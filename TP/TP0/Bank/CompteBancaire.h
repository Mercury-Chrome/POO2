#ifndef COMPTEBANCAIRE_H
#define COMPTEBANCAIRE_H

#include <string>
#include <iostream>

class CompteBancaire {
    private:
        std::string titulaire;
        double solde;
    
    public:
        CompteBancaire(std::string t, double s);
        void deposer(double montant);
        double retire(double combien);
        void afficher();
};

#endif  // COMPTEBANCAIRE_H
