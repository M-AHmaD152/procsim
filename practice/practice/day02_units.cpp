#include <iostream>
#include <string>

using namespace std;
int main(void)
{
    const double KELVIN_OFFSET = 273.15;
    const double PA_PER_BAR = 100000.0;
    const double PA_PER_KPA = 1000.0;
    const double PSI_PER_BAR = 14.5038;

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
    double tempK_fromF = (tempF -32)*5/9 + KELVIN_OFFSET;

    double pressurePa = pressureBar * PA_PER_BAR;
    double pressureK_Pa = pressurePa / PA_PER_KPA;
    double pressure_psi = pressureBar * PSI_PER_BAR;
    
    cout<<"\n______________________\n\n";
    cout<<"Temperature: "<<tempK<<" K\n";
    cout<<"Temperature F to K: "<<tempK_fromF<<" K\n";

    cout<<"Pressure: "<<pressurePa<<" Pa\n";
    cout<<"Pressure: "<<pressureK_Pa<<"kPa\n";
    cout<<"Pressure: "<<pressure_psi<<"psi\n";

    return 0;
}
