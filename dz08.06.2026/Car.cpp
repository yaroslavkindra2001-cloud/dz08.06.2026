#include "Car.h"

Car::Car()
{
    brand = nullptr;
    year = 0;
    engine = 0;

    cout << "Default constructor\n";
}

Car::Car(const char* b, int y, double e)
{
    brand = new char[strlen(b) + 1];
    strcpy_s(brand, strlen(b) + 1, b);

    year = y;
    engine = e;

    cout << "Constructor with params\n";
}

Car::Car(const Car& other)
{
    brand = new char[strlen(other.brand) + 1];
    strcpy_s(brand, strlen(other.brand) + 1, other.brand);

    year = other.year;
    engine = other.engine;

    cout << "Copy constructor\n";
}

Car::~Car()
{
    delete[] brand;
    cout << "Destructor\n";
}

void Car::SetBrand(const char* b)
{
    delete[] brand;

    brand = new char[strlen(b) + 1];
    strcpy_s(brand, strlen(b) + 1, b);
}

void Car::SetYear(int y)
{
    year = y;
}

void Car::SetEngine(double e)
{
    engine = e;
}

const char* Car::GetBrand() const
{
    return brand;
}

int Car::GetYear() const
{
    return year;
}

double Car::GetEngine() const
{
    return engine;
}

void Car::Input()
{
    char temp[100];

    cout << "Enter mark: ";
    cin.getline(temp, 100);

    SetBrand(temp);

    cout << "Enter year: ";
    cin >> year;

    cout << "Enter engine: ";
    cin >> engine;

    cin.ignore();
}

void Car::Print() const
{
    cout << "\Mark: " << brand << endl;
    cout << "Year: " << year << endl;
    cout << "Engine: " << engine << endl;
}