#include <iostream>
using namespace std;

class Vehicle {
public:
    void changeGear() {
        cout << "In Vehicle changeGear" << endl;
    }
};

class LandVehicle : virtual public Vehicle {
public:
    void Move() {
        cout << "I am moving function of Land Vehicle" << endl;
    }
};

class WaterVehicle : virtual public Vehicle {
public:
    void Float() {
        cout << "I am float function of Water Vehicle" << endl;
    }
};

class AmphibiousVehicle : virtual public LandVehicle, virtual public WaterVehicle {
}; 

int main() {
    AmphibiousVehicle amphibious;

    amphibious.Float();
    amphibious.Move();
    
    return 0;
}