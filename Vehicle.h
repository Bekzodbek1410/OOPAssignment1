//
// Created by User on 08/10/2025.
//

#ifndef OOPASSIGNMENT1_VEHICLE_H
#define OOPASSIGNMENT1_VEHICLE_H
#include <iostream>
using namespace std;

class Vehicle{
private:
    string brand;
    int year;
    static int totalVehicles
public:
    Vehicle(string b,int y): brand(b),year(y) {
     totalVehicles++
    }
    virtual void displayInfo() const{
        cout<<"Brand: "<< brand<<endl;
        cout<<"Year: "<<year<<endl;
    }
    static getTotal() {return totalVehicles;}
    ~Vehicle(){
        cout<<"Vehicle is destroyed"<<endl;
    }
};
int Vehicle::totalVehicles = 0;



#endif //OOPASSIGNMENT1_VEHICLE_H
