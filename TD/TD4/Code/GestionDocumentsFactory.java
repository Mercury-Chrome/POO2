// Interface Document
abstract class Document {
    protected String contenu;
    
    public void setContenu(String contenu) {
        this.contenu = contenu;
    }
    
    public abstract void afficherContenu();
    public abstract void sauvegarder();
}

// Classe DocumentPDF
class DocumentPDF extends Document {
    @Override
    public void afficherContenu() {
        System.out.println("Affichage du PDF: " + contenu);
    }

    @Override
    public void sauvegarder() {
        System.out.println("Sauvegarde du document au format PDF");
    }
}

// Classe DocumentWord
class DocumentWord extends Document {
    @Override
    public void afficherContenu() {
        System.out.println("Affichage du Word: " + contenu);
    }

    @Override
    public void sauvegarder() {
        System.out.println("Sauvegarde du document au format Word");
    }
}

// Classe DocumentFactory
class DocumentFactory {
    public static Document creerDocument(String type) {
        if (type.equals("PDF")) {
            return new PDFFactory().creerDocument();
        } else if (type.equals("Word")) {
            return new WordFactory().creerDocument();
        }
        return null;
    }
}

interface DocumentFactoryInterface {
    Document creerDocument();
}

// Classe PDFFactory
class PDFFactory implements DocumentFactoryInterface {
    @Override
    public Document creerDocument() {
        return new DocumentPDF();
    }
}

// Classe WordFactory
class WordFactory implements DocumentFactoryInterface {
    @Override
    public Document creerDocument() {
        return new DocumentWord();
    }
}

public class GestionDocuments {
    // Méthode pour tester
    public void executerDemo() {
        Document pdf = DocumentFactory.creerDocument("PDF");
        pdf.setContenu("Contenu du PDF");
        
        Document word = DocumentFactory.creerDocument("Word");
        word.setContenu("Contenu du Word");
        
        pdf.afficherContenu();
        pdf.sauvegarder();
        
        word.afficherContenu();
        word.sauvegarder();
    }

    // Méthode main pour tester
    public static void main(String[] args) {
        GestionDocuments gestion = new GestionDocuments();
        gestion.executerDemo();
    }
}
