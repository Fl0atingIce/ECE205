#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    // Constants for pay calculations
    const double BASE = 36.75;// Base pay
    const double OT = 1.5;// Overtime multiplier
    
    // Tax rates
    const double SS_RATE = 0.06;// Social Security 
    const double FED_RATE = 0.15;// Federal tax
    const double STATE_RATE = 0.04;// State tax
    const double LOCAL_RATE = 0.01;// Local tax
    
    // Deductions
    const double UNION_FEE = 20.0;// Fixed union fee every week
    const double HEALTH_FEE = 40.0;// Health insurance

    // Variables for input
    double hrs;// Hours worked this week
    int dep;// Number of dependents

    // Get input
    cout << "Enter hours worked in a week: ";
    cin >> hrs;
    cout << "Enter number of dependents: ";
    cin >> dep;

    // Calculate regular and overtime hours
    double regH = hrs;// Regular hours
    double otH = 0.0;// Overtime hours
    
    if (hrs > 40.0){
        regH = 40.0;// First 40 hours
        otH = hrs - 40.0;// over 40
    }

    // Calculate gross pay
    double gross = regH * BASE + otH * (BASE * OT);

    // Calculate all the deductions
    double ss = gross * SS_RATE;
    double fed = gross * FED_RATE;
    double st = gross * STATE_RATE;
    double loc = gross * LOCAL_RATE;
    
    double unionDues = UNION_FEE;
    double health = 0.0;
    
    // Health insurance only if 2more dependents
    if (dep >= 2){ 
        health = HEALTH_FEE;
    }
    // Calculate final pay
    double takeHome = gross - ss - fed - st - loc - unionDues - health;

    // Display everything
    cout << fixed << setprecision(2);
    cout << "\nGross Pay: " << gross << endl;
    cout << "Social Security (6%): " << ss << endl;
    cout << "Federal Income (15%): " << fed << endl;
    cout << "State Tax (4%): " << st << endl;
    cout << "Bethlehem Local (1%): " << loc << endl;
    cout << "Union Dues: " << unionDues << endl;
    cout << "Health Insurance: " << health << endl;
    cout << "Net Take-home Pay: " << takeHome << endl;

    return 0;
}