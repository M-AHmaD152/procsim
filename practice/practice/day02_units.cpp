#include <iostream>
#include <string>

using namespace std;
int main(void)
{
    const double KELVIN_OFFSET = 273.15;
    const double PA_PER_BAR = 100000.0;

    double tempC;
    double pressureBar;

    cout<<"Enter the Temperature in Degree Celsius: ";
    cin>>tempC;

    cout<<"Enter the Pressure in Bar: ";
    cin>>pressureBar;

    double tempK = tempC + KELVIN_OFFSET;
    double pressurePa = pressureBar * PA_PER_BAR;

    cout<<"Temperature: "<<tempK<<" K\n";
    cout<<"Pressure: "<<pressurePa<<" Pa\n";
    return 0;
}
