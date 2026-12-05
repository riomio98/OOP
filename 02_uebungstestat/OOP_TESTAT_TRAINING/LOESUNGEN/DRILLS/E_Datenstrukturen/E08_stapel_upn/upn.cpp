#include "upn.h"

#include <sstream>
#include <stdexcept>

#include "Stapel.h"

namespace {
bool ist_operator(const std::string& token) {
    return token == "+" || token == "-" || token == "*" || token == "/";
}

double rechne(double links, double rechts, const std::string& op) {
    if (op == "+") {
        return links + rechts;
    }
    if (op == "-") {
        return links - rechts;
    }
    if (op == "*") {
        return links * rechts;
    }
    if (rechts == 0.0) {
        throw std::runtime_error("UPN: Division durch 0");
    }
    return links / rechts;
}
} // namespace

double berechne_upn(const std::string& ausdruck) {
    Stapel<double> stapel;
    std::istringstream eingabe{ausdruck};
    std::string token;
    while (eingabe >> token) {
        if (ist_operator(token)) {
            if (stapel.size() < 2) {
                throw std::runtime_error("UPN: ungueltig");
            }
            double rechts = stapel.pop(); // zuerst kommt der RECHTE Operand
            double links = stapel.pop();
            stapel.push(rechne(links, rechts, token));
        } else {
            try {
                std::size_t gelesen = 0;
                double zahl = std::stod(token, &gelesen);
                if (gelesen != token.size()) {
                    throw std::runtime_error("UPN: ungueltig");
                }
                stapel.push(zahl);
            } catch (const std::invalid_argument&) {
                throw std::runtime_error("UPN: ungueltig");
            }
        }
    }
    if (stapel.size() != 1) {
        throw std::runtime_error("UPN: ungueltig");
    }
    return stapel.pop();
}
