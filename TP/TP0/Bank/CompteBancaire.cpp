#include "CompteBancaire.h"

CompteBancaire::CompteBancaire(std::string t, double s) : titulaire(t), solde(s) {}

void CompteBancaire::deposer(double montant) {
    solde += montant;
}

double CompteBancaire::retire(double combien) {
    if (combien <= solde) {
        solde -= combien;
        return combien;
    } else {
        return 0.0;
    }
}
void CompteBancaire::afficher() {
    std::cout << "Titulaire : " << titulaire << std::endl;
    std::cout << "\tSolde :" << solde << "\n" << std::endl;
}
