class Vehicle {
public:
    virtual string getType() = 0;
};

class Car : public Vehicle {
public:
    string getType() override {
        return "Car";
    }
};

class Bike : public Vehicle {
public:
    string getType() override {
        return "Bike";
    }
};

class Truck : public Vehicle {
public:
    string getType() override {
        return "Truck";
    }
};

class VehicleFactory {
public:
    virtual Vehicle* createVehicle() = 0;
};

class CarFactory : public VehicleFactory {
    // Write your code here
public:
    Vehicle* createVehicle() override {
        Vehicle* c = new(Car);
        return c;
    }
};

class BikeFactory : public VehicleFactory {
    // Write your code here
public:
    Vehicle* createVehicle() override {
        Vehicle* c = new(Bike);
        return c;
    }
};

class TruckFactory : public VehicleFactory {
    // Write your code here
public:
    Vehicle* createVehicle() override {
        Vehicle* c = new(Truck);
        return c;
    }
};
