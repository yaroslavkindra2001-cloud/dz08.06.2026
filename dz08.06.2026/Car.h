#pragma once
#include <iostream>
using namespace std;

class Car
{

private:
    char* brand;
    int year;
    double engine;



public:
    Car();
    Car(const char* b, int y, double e);
    Car(const Car& other);
    ~Car();



    void SetBrand(const char* b);
    void SetYear(int y);
    void SetEngine(double e);


    const char* GetBrand() const;
    int GetYear() const;
    double GetEngine() const;



    void Input();
    void Print() const;
};