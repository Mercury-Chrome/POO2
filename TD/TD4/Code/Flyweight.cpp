// État intrinsèque partagé
class SharedState {
private:
    std::string texture;
    std::string model3D;

public:
    SharedState(const std::string& tex, const std::string& model)
        : texture(tex)
        , model3D(model) 
    {}
};

// Flyweight
class GraphicObject {
private:
    std::shared_ptr<SharedState> shared_state;

public:
    GraphicObject(const std::shared_ptr<SharedState>& state)
        : shared_state(state) 
    {}

    void draw(int x, int y, float rotation) {
        std::cout << "Drawing at position (" << x << "," << y << ")\n";
    }
};

// Fabrique de Flyweight
class FlyweightFactory {
private:
    std::unordered_map<std::string, std::shared_ptr<GraphicObject>> flyweights;

public:
    std::shared_ptr<GraphicObject> getFlyweight(const std::string& key) {
        if (flyweights.find(key) == flyweights.end()) {
            auto state = std::make_shared<SharedState>(
                "texture_" + key,
                "model_" + key
            );
            flyweights[key] = std::make_shared<GraphicObject>(state);
        }
        return flyweights[key];
    }
};