// Chapter 10 of C++ How to Program
// taxi.cpp
#include <iostream>

using std::cout;
using std::endl;

#include "taxi2.h"

// constructor
Taxi::Taxi(double fuel)
    : Vehicle(4, 6, "yellow", fuel, 5)
{
    customers = false;

} // end class Taxi constructor

// function setCustomers definition
void Taxi::setCustomers(bool c)
{
    customers = c;

} // end function setCustomers

// function hasCustomers definition
bool Taxi::hasCustomers() const
{
    return customers;

} // end function hasCustomers

// function print definition
void Taxi::print() const
{

    Vehicle::print();

    if (customers)
        cout << "\tThe taxi currently has passengers.\n";

    else
        cout << "\tThe taxi currently has no passengers.\n";

    cout << "\tclass name: " << getClassName() << "\n";

} // end function print

// function horn definition
void Taxi::horn() const
{
    cout << endl << "beep beep";

} // end function horn

// return className
string Taxi::getClassName() const
{
    return "Taxi";

} // end function getClassName
void Taxi::setColor(string color)
{
    Vehicle::setColor(color);

} // end function setColor

// function setFuelLevel definition
void Taxi::setFuelLevel(double amount)
{
    Vehicle::setFuelLevel(amount);

} // end function setFuelLevel

// return color
string Taxi::getColor() const
{
    return Vehicle::getColor();

} // end function getColor

// return fuelLevel 
double Taxi::getFuelLevel() const
{
    return Vehicle::getFuelLevel();

} // end function getFuelLevel

// return transmissionType
int Taxi::getTransmissionType() const
{
    return Vehicle::getTransmissionType();

} // end function getTransmissionType

// return numberOfDoors
int Taxi::getNumberOfDoors() const
{
    return Vehicle::getNumberOfDoors();

} // end function getNumberOfDoors

// return numberOfCylinders
int Taxi::getNumberOfCylinders() const
{
    return Vehicle::getNumberOfCylinders();

} // end function getNumberOfCylinders 


/**************************************************************************
 * (C) Copyright 1992-2003 by Deitel & Associates, Inc. and Prentice      *
 * Hall. All Rights Reserved.                                             *
 *                                                                        *
 * DISCLAIMER: The authors and publisher of this book have used their     *
 * best efforts in preparing the book. These efforts include the          *
 * development, research, and testing of the theories and programs        *
 * to determine their effectiveness. The authors and publisher make       *
 * no warranty of any kind, expressed or implied, with regard to these    *
 * programs or to the documentation contained in these books. The authors *
 * and publisher shall not be liable in any event for incidental or       *
 * consequential damages in connection with, or arising out of, the       *
 * furnishing, performance, or use of these programs.                     *
 *************************************************************************/

