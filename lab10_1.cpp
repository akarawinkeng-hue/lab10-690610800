#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double loan, rate, annualPayment;

    cout << "Enter initial loan: ";
    cin >> loan;
    cout << "Enter interest rate per year (%): ";
    cin >> rate;
    cout << "Enter amount you can pay per year: ";
    cin >> annualPayment;

    const int w = 13;
    cout << left
         << setw(w) << "EndOfYear#"
         << setw(w) << "PrevBalance"
         << setw(w) << "Interest"
         << setw(w) << "Total"
         << setw(w) << "Payment"
         << setw(w) << "NewBalance"
         << "\n";

    cout << fixed << setprecision(2);

    int year = 1;
    double prevBalance = loan;

    while (prevBalance > 0.0) {
        double interest = prevBalance * (rate / 100.0);
        double total = prevBalance + interest;

        double payment = annualPayment;
        if (total < annualPayment) {
            payment = total;
        }

        double newBalance = total - payment;
        if (newBalance < 1e-9) {
            newBalance = 0.0;
        }

        cout << setw(w) << year
             << setw(w) << prevBalance
             << setw(w) << interest
             << setw(w) << total
             << setw(w) << payment
             << setw(w) << newBalance
             << "\n";

        prevBalance = newBalance;
        year++;
    }

    return 0;
}
