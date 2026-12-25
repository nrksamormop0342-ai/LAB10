
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double loan, rate, pay;
    double prevBalance, interest, total;
    double payment, newBalance;
    int year = 1;

    cout << "Enter initial loan: ";
    cin >> loan;

    cout << "Enter interest rate per year (%): ";
    cin >> rate;

    cout << "Enter amount you can pay per year: ";
    cin >> pay;

    cout << setw(13) << left << "EndOfYear#";
    cout << setw(13) << left << "PrevBalance";
    cout << setw(13) << left << "Interest";
    cout << setw(13) << left << "Total";
    cout << setw(13) << left << "Payment";
    cout << setw(13) << left << "NewBalance";
    cout << "\n";

    cout << fixed << setprecision(2);

    prevBalance = loan;

    while (prevBalance > 0) {
        interest = prevBalance * rate / 100;
        total = prevBalance + interest;

        if (total <= pay)
            payment = total;
        else
            payment = pay;

        newBalance = total - payment;

        cout << setw(13) << left << year;
        cout << setw(13) << left << prevBalance;
        cout << setw(13) << left << interest;
        cout << setw(13) << left << total;
        cout << setw(13) << left << payment;
        cout << setw(13) << left << newBalance;
        cout << "\n";

        prevBalance = newBalance;
        year++;
    }

    return 0;
}
