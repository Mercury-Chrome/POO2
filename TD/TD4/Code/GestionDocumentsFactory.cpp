#include <iostream>
#include <string>
#include <memory>
// Abstract Document class
class Document {
protected:
    std::string contenu;
public:
    virtual ~Document() = default;
    
    void setContenu(const std::string& nouveauContenu) {
        contenu = nouveauContenu;
    }
    
    virtual void afficherContenu() = 0;
    virtual void sauvegarder() = 0;
};

// DocumentPDF class
class DocumentPDF : public Document {
public:
    void afficherContenu() override {
        std::cout << "Affichage du PDF: " << contenu << std::endl;
    }

    void sauvegarder() override {
        std::cout << "Sauvegarde du document au format PDF" << std::endl;
    }
};

// DocumentWord class
class DocumentWord : public Document {
public:
    void afficherContenu() override {
        std::cout << "Affichage du Word: " << contenu << std::endl;
    }

    void sauvegarder() override {
        std::cout << "Sauvegarde du document au format Word" << std::endl;
    }
};

// DocumentFactory interface
class DocumentFactoryInterface {
public:
    virtual ~DocumentFactoryInterface() = default;
    virtual Document* creerDocument() = 0;
};

// DocumentFactory class
class DocumentFactory {
public:
    static Document* creerDocument(const std::string& type) {
        if (type == "PDF") {
            return (new PDFFactory())->creerDocument();
        } else if (type == "Word") {
            return (new WordFactory())->creerDocument();
        }
        return nullptr;
    }
};

// PDFFactory class
class PDFFactory : public DocumentFactoryInterface {
public:
    Document* creerDocument() override {
        return new DocumentPDF();
    }
};

// WordFactory class
class WordFactory : public DocumentFactoryInterface {
public:
    Document* creerDocument() override {
        return new DocumentWord();
    }
};
class GestionDocuments {
public:
    // Demo method
    void executerDemo() {
        Document* pdf = DocumentFactory::creerDocument("PDF");
        pdf->setContenu("Contenu du PDF");
        
        Document* word = DocumentFactory::creerDocument("Word");
        word->setContenu("Contenu du Word");
        
        pdf->afficherContenu();
        pdf->sauvegarder();
        
        word->afficherContenu();
        word->sauvegarder();
        
        delete pdf;
        delete word;
    }
};
