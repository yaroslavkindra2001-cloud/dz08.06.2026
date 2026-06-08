#include <iostream>
#include "Car.h"

using namespace std;

int main()
{
    Car car1;
    car1.Input();
    car1.Print();
    Car car2("BMW", 2022, 3.0);
    car2.Print();
    Car car3(car2);
    car3.Print();

}