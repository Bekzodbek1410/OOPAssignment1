//
// Created by User on 08/10/2025.
//

#ifndef OOPASSIGNMENT1_ELECTRICCAR_H
#define OOPASSIGNMENT1_ELECTRICCAR_H
#include "Car.h"
using namespace std;

class ElectricCar:public Car {
private:
    int batteryRange;
public:
    ElectricCar(string b,int y,int d,int bat):Car(b,y,d),batteryRange(bat){}

    void displayInfo() const override{
        Car::displayInfo();
        cout<<"Battery Range: "<<batteryRange<<endl;
    }
    ~ElectricCar(){
        cout<<"Electric car is destroyed"<<endl;
    }
};



#endif //OOPASSIGNMENT1_ELECTRICCAR_H
