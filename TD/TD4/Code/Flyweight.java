// État intrinsèque partagé
class EtatPartage {
    private final String texture;
    private final String modele3D;

    public EtatPartage(String texture, String modele3D) {
        this.texture = texture;
        this.modele3D = modele3D;
    }
}

// Flyweight
class ObjetGraphique {
    private final EtatPartage etatPartage;

    public ObjetGraphique(EtatPartage etatPartage) {
        this.etatPartage = etatPartage;
    }

    public void dessiner(int x, int y, float rotation) {
        // Utilise etatPartage avec les coordonnées spécifiques
        System.out.println("Dessin à la position (" + x + "," + y + ")");
    }
}

// Fabrique de Flyweight
class FlyweightFactory {
    private Map<String, ObjetGraphique> flyweights = new HashMap<>();

    public ObjetGraphique getFlyweight(String cle) {
        if (!flyweights.containsKey(cle)) {
            flyweights.put(cle, new ObjetGraphique(
                    new EtatPartage("texture_" + cle, "modele_" + cle)));
        }
        return flyweights.get(cle);
    }
}
