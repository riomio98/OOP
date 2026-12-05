#!/usr/bin/env bash
# Baut ein Projekt und laesst seine Unit-Tests laufen.
#
#   TOOLS/test.sh DRILLS/E_Datenstrukturen/E01_reihe_insert_remove
#   TOOLS/test.sh DRILLS/E_Datenstrukturen/E01_reihe_insert_remove --gtest_filter=*E01_5*
#   TOOLS/test.sh PROBETESTATE/Testat_02 --loesung            # Musterloesung pruefen
#   TOOLS/test.sh --alle [--loesung] [--valgrind]             # alles durchlaufen, Uebersicht am Ende
#
# Hinweis Kurs-Testrahmen: Eine unerwartete Ausnahme oder ein fehlschlagendes EXPECT ausserhalb von
# SuspendMemCheck kann den ganzen Lauf abbrechen. Dann einzelne Tests mit --gtest_filter starten.
set -uo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"

if [[ "${1:-}" == "--alle" ]]; then
    shift
    OPTION=""
    VALGRIND=0
    for a in "$@"; do
        [[ "$a" == "--loesung" ]] && OPTION="--loesung"
        [[ "$a" == "--valgrind" ]] && VALGRIND=1
    done
    printf "%-52s %-12s %s\n" "Projekt" "Build" "Tests"
    while IFS= read -r ordner; do
        rel="${ordner#"$ROOT"/}"
        if ! compgen -G "$ordner/test_*.cpp" >/dev/null && ! compgen -G "$ordner/tests/test_*.cpp" >/dev/null; then
            printf "%-52s %-12s %s\n" "$rel" "-" "Papieraufgabe"
            continue
        fi
        if ! "$ROOT/TOOLS/build.sh" "$rel" $OPTION >/dev/null 2>&1; then
            printf "%-52s %-12s %s\n" "$rel" "FEHLER" "-"
            continue
        fi
        build="$ROOT/.build/${rel//\//_}$([[ -n $OPTION ]] && echo _loesung)"
        ausgabe="$(cd "$build" && timeout 60 ./test 2>&1)"
        ok=$(grep -c '^\[       OK \]' <<<"$ausgabe")
        gesamt=$(grep -c '^\[ RUN      \]' <<<"$ausgabe")
        ergebnis="$ok/$gesamt gruen"
        if [[ $VALGRIND == 1 ]]; then
            if (cd "$build" && valgrind -q --error-exitcode=99 --leak-check=full ./test >/dev/null 2>&1); then
                ergebnis="$ergebnis, valgrind sauber"
            else
                ergebnis="$ergebnis, valgrind FEHLER"
            fi
        fi
        printf "%-52s %-12s %s\n" "$rel" "ok" "$ergebnis"
    done < <({ find "$ROOT/DRILLS" -mindepth 2 -maxdepth 2 -type d; \
               find "$ROOT/PROBETESTATE" -mindepth 1 -maxdepth 1 -type d; } | sort)
    exit 0
fi

if [[ $# -lt 1 ]]; then
    echo "Aufruf: TOOLS/test.sh <projektordner> [--loesung] [gtest-Optionen]" >&2
    exit 2
fi

PROJEKT="$1"
shift
OPTION=""
GTEST_ARGS=()
for a in "$@"; do
    if [[ "$a" == "--loesung" ]]; then
        OPTION="--loesung"
    else
        GTEST_ARGS+=("$a")
    fi
done

"$ROOT/TOOLS/build.sh" "$PROJEKT" $OPTION || exit $?
if [[ -d "$PROJEKT" ]]; then
    rel="$(cd "$PROJEKT" && pwd)"
    rel="${rel#"$ROOT"/}"
else
    rel="${PROJEKT%/}"
fi
build="$ROOT/.build/${rel//\//_}$([[ -n $OPTION ]] && echo _loesung)"
cd "$build" && ./test "${GTEST_ARGS[@]}"
