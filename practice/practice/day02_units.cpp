#include <iostream>
#include <string>

using namespace std;
int main(void)
{
    const double KELVIN_OFFSET = 273.15;
    const double PA_PER_BAR = 100000.0;

    double tempC;
    double tempF;
    double pressureBar;

    cout<<"Enter the Temperature in Degree Celsius: ";
    cin>>tempC;

    cout<< "Enter the Temperature in Fahrenheit: ";
    cin>>tempF;

    cout<<"Enter the Pressure in Bar: ";
    cin>>pressureBar;

    // in C --> Kelvin
    double tempK = tempC + KELVIN_OFFSET;
    double K = (tempF -32)*5/9 + 273;

    double pressurePa = pressureBar * PA_PER_BAR;
    double pressureK_Pa = pressurePa / 1000;
    double pressure_psi = pressureBar * 14.5038;
    cout<<"______________________\n";
    cout<<"Temperature: "<<tempK<<" K\n";
    cout<<"Temperature F to K: "<<K<<" K\n";

    cout<<"Pressure: "<<pressurePa<<" Pa\n";
    cout<<"Pressure: "<<pressureK_Pa<<"kPa\n";
    cout<<"Pressure: "<<pressure_psi<<"psi\n";

    return 0;
}
