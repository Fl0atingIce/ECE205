#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

const double G = 6.673e-8;//gravitational constant

double get_force(double m1kg, double m2kg, double dcm){
    double m1g = m1kg * 1000.0;//kg to g
    double m2g = m2kg * 1000.0;

    //F = G*m1*m2 / d^2
    return (G * m1g * m2g) / pow(dcm, 2.0);
}

int main(){
    double m1, m2, d;
    double f;
    char again = 'y';

    while (again == 'y' || again == 'Y'){
        cout << "Enter mass 1 (kg): ";
        cin >> m1;

        cout << "Enter mass 2 (kg): ";
        cin >> m2;

        cout << "Enter distance (cm): ";
        cin >> d;

        f = get_force(m1, m2, d);
        cout << scientific << setprecision(4);
        cout << "Force (dynes) = " << f << endl;
        cout << "Run again? (y/n): ";
        cin >> again;
        cout << endl;
    }
    return 0;
}
