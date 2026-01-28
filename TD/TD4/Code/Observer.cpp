// Interface Observable
class IObserver;

class IObservable {
public:
    virtual ~IObservable() = default;
    virtual void addObserver(IObserver* observer) = 0;
    virtual void removeObserver(IObserver* observer) = 0;
    virtual void notifyObservers() = 0;
};

// Interface Observateur
class IObserver {
public:
    virtual ~IObserver() = default;
    virtual void update(const std::string& message) = 0;
};

// Classe Observable concrète
class Artist : public IObservable {
private:
    std::vector<IObserver*> observers;
    std::string latestAlbum;

public:
    void releaseAlbum(const std::string& albumName) {
        latestAlbum = albumName;
        notifyObservers();
    }

    void addObserver(IObserver* observer) override {
        observers.push_back(observer);
    }

    void removeObserver(IObserver* observer) override {
        observers.erase(
            std::remove(observers.begin(), observers.end(), observer),
            observers.end()
        );
    }

    void notifyObservers() override {
        for (auto observer : observers) {
            observer->update("New album: " + latestAlbum);
        }
    }
};

// Classe Observateur concrète
class Fan : public IObserver {
private:
    std::string name;

public:
    Fan(const std::string& name) : name(name) {}

    void update(const std::string& message) override {
        std::cout << name << " received notification: " << message << std::endl;
    }
};
