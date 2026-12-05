#!/usr/bin/env bash
# Baut ein Projekt (Drill oder Probetestat) mit g++ und dem Kurs-Testrahmen.
#
#   TOOLS/build.sh DRILLS/A_Templates/A01_groesstes          # Ihr Stand
#   TOOLS/build.sh PROBETESTATE/Testat_01 --loesung          # mit Musterloesung
#
# Ergebnis: ausfuehrbare Testdatei, Pfad wird am Ende ausgegeben.
# Die Musterloesung wird nur in den Build-Ordner kopiert, Ihre Dateien bleiben unveraendert.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
if [[ $# -lt 1 ]]; then
    echo "Aufruf: TOOLS/build.sh <projektordner> [--loesung]" >&2
    exit 2
fi

EINGABE="${1%/}"
MIT_LOESUNG=0
[[ "${2:-}" == "--loesung" ]] && MIT_LOESUNG=1

if [[ -d "$EINGABE" ]]; then
    PROJ="$(cd "$EINGABE" && pwd)"
elif [[ -d "$ROOT/$EINGABE" ]]; then
    PROJ="$ROOT/$EINGABE"
else
    echo "Ordner nicht gefunden: $EINGABE" >&2
    exit 2
fi
REL="${PROJ#"$ROOT"/}"
BUILD="$ROOT/.build/${REL//\//_}$([[ $MIT_LOESUNG == 1 ]] && echo _loesung)"
rm -rf "$BUILD"
mkdir -p "$BUILD"

kopiere_dateien() { # alle Dateien ausser Markdown flach kopieren
    local ordner="$1"
    [[ -d "$ordner" ]] || return 0
    find "$ordner" -maxdepth 1 -type f ! -name '*.md' ! -name '*.txt' ! -name 'CMakeLists.txt' \
        -exec cp {} "$BUILD/" \;
}

if [[ -d "$PROJ/tests" ]]; then # Probetestat: include/ src/ tests/
    kopiere_dateien "$PROJ/include"
    kopiere_dateien "$PROJ/src"
    kopiere_dateien "$PROJ/tests"
    if [[ $MIT_LOESUNG == 1 ]]; then
        kopiere_dateien "$ROOT/LOESUNGEN/$REL/include"
        kopiere_dateien "$ROOT/LOESUNGEN/$REL/src"
    fi
else
    kopiere_dateien "$PROJ"
    [[ $MIT_LOESUNG == 1 ]] && kopiere_dateien "$ROOT/LOESUNGEN/$REL"
fi

# Kurs-Testrahmen ergaenzen, falls er fehlt
for f in alltest.h gtest_main.cpp; do
    [[ -f "$BUILD/$f" ]] || cp "$ROOT/TOOLS/kurs/$f" "$BUILD/"
done

if ! compgen -G "$BUILD/test_*.cpp" >/dev/null; then
    echo "In $REL gibt es keine Unit-Tests (Papieraufgabe?)." >&2
    exit 3
fi

cd "$BUILD"
echo "== Baue $REL $([[ $MIT_LOESUNG == 1 ]] && echo '(mit Musterloesung)')"
g++ -std=c++17 -Wall -Wextra -pedantic -g ./*.cpp -o test -lgtest -pthread
echo "== Fertig: $BUILD/test"
