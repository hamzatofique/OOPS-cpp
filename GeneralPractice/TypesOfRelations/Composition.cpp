#include <iostream>
#include <string>
using namespace std;

class Engine {
private:
    int horsepower;

public:
    Engine(int hp) : horsepower(hp) {}

    void start() const {
        cout << "Engine started with " << horsepower << " horsepower." << endl;
    }
};

class Car {
private:
    string model;
    Engine engine;

public:
    Car(const string& carModel, int horsepower)
        : model(carModel), engine(horsepower) {}

    void start() const {
        cout << "Starting " << model << "..." << endl;
        engine.start();
    }
};

int main() {
    Car car("Toyota", 150);
    car.start();

    return 0;
}   