// Interface Observable (Sujet)
interface Observable {
    void ajouterObservateur(Observateur obs);
    void supprimerObservateur(Observateur obs);
    void notifierObservateurs();
}

// Interface Observateur
interface Observateur {
    void mettreAJour(String message);
}

// Classe Observable concrète
class Artiste implements Observable {
    private List<Observateur> observateurs = new ArrayList<>();
    private String dernierAlbum;

    public void publierAlbum(String nomAlbum) {
        this.dernierAlbum = nomAlbum;
        notifierObservateurs();
    }

    @Override
    public void ajouterObservateur(Observateur obs) {
        observateurs.add(obs);
    }

    @Override
    public void supprimerObservateur(Observateur obs) {
        observateurs.remove(obs);
    }

    @Override
    public void notifierObservateurs() {
        for (Observateur obs : observateurs) {
            obs.mettreAJour("Nouvel album : " + dernierAlbum);
        }
    }
}

// Classe Observateur concrète
class Fan implements Observateur {
    private String nom;

    public Fan(String nom) {
        this.nom = nom;
    }

    @Override
    public void mettreAJour(String message) {
        System.out.println(nom + " a reçu la notification : " + message);
    }
}