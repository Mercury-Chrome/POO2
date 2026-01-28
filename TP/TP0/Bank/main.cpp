#include "CompteBancaire.h"

int main() {

    CompteBancaire a("Anmol", 1000.0);

    a.afficher();

    a.deposer(200);
    double money = a.retire(400);
    a.deposer(money);

    a.afficher();

    return 0;
}
