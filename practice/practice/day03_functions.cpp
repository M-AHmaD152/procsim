#include <iostream>
#include <string>

using namespace std;
double const GAS_CONST = 8.314;

double celsiusToKelvin(double tempC)
{
    return tempC + 273.15;
}
double barToPa(double P_bar_Pa)
{
    return P_bar_Pa * 100000.0;
}
double ideal_gas_pressure(double n, double T, double V)
{
    return (n*GAS_CONST*T)/V;
}
double paToBar(double P_Pa_bar)
{
    return P_Pa_bar/ 100000;
}

double idealGasVolume(double n, double T, double P)
{
    return (n * GAS_CONST * T)/ P;
}
double molesFromMass(double massKg, double molarMass)
{
    return massKg / molarMass;
}
int main(void)
{
    double CelsiusToKelvin = celsiusToKelvin(25);
    double moles = molesFromMass(2, 28.014);
    double pressureBar = paToBar(0.5);
    double pressurePa = idealGasPressure(1, CelsiusToKelvin, 0.022414);
    double volumeM3 = idealGasVolume(moles, CelsiusToKelvin, barToPa());

    cout<<"Gas Pressure: "<<pressurePa<<"Pa\n";
    cout<<"Gas Volume: "<<volumeM3<<"m^3\n";
    cout<<"Gas Pressure: "<<pressureBar<<"bar\n";
    return 0;
}