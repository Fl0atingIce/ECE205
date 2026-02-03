#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    // Basic
    double rate = 0.015;// 1.5% monthly interest
    double monthly = 50;// pay 50 each month
    
    double balance = 1000;
    double totalInterest = 0;
    double totalPaid = 0;
    int months = 0;
    
    cout << "Month  Interest  Principal  Balance  TotalInt  TotalPaid" << endl;
    cout << "--------------------------------------------------------" << endl;
    cout << fixed << setprecision(2);
    
    // Keep paying until balance is 0
    while (balance > 0){
        months = months + 1;
        
        // Calculate interest
        double interest = balance * rate;
        
        // how much to pay
        double payment = monthly;// usually pay $50
        
        // Last payment check
        if (balance + interest < payment){
            payment = balance + interest;
        }
        
        // Calculate principal
        double principal = payment - interest;      
        balance = balance - principal;
        totalInterest = totalInterest + interest;
        totalPaid = totalPaid + payment;
        
        // Print
        cout << months << "      "
             << interest << "      "
             << principal << "      "
             << balance << "      "
             << totalInterest << "      "
             << totalPaid << endl;
    }
    
    // Final results
    cout << endl;
    cout << "Took " << months << " months to pay off" << endl;
    cout << "Total interest: " << totalInterest << endl;
    cout << "Total paid: " << totalPaid << endl;
    
    return 0;
}