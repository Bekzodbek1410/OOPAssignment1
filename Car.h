//
// Created by User on 08/10/2025.
//

#ifndef OOPASSIGNMENT1_CAR_H
#define OOPASSIGNMENT1_CAR_H
#include "Vehicle.h"

using namespace std;

class Car: public Vehicle{
private:
    int doors;
public:
    Car(string b, int y,int d): Vehicle(b,y),doors(d){}

    void displayInfo() const override{
        Vehicle::displayInfo();
        cout<<"Doors: "<<doors<<endl;
    }
    ~Car(){
        cout<<"Car is destroyed"<<endl;
    }
};

#endif //OOPASSIGNMENT1_CAR_H
