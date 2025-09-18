/* File name: chpt2ex10.cpp
Programmer: Luis Huerta
Date: September 17, 2025
Requirements: Create a program that calculates the mpg of a vehicle */
#include <iostream>
using namespace std;

int main()
{

    double gallons = 15.0;
    double miles = 375.0;
    double mpg;


    mpg = miles / gallons;


    cout << "The vehicle gets " << mpg << " miles per gallon." << endl;

    return 0;
}