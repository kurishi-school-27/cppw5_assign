#include <iostream>
using namespace std;

double calculateBilling(double hourlyRate, int totalMinutes, bool isLowIncome) {
    int freeMinutes;
    double rateMultiplier;

    if (isLowIncome) {
        freeMinutes = 30;
        rateMultiplier = 0.40;
    } else {
        freeMinutes = 20;
        rateMultiplier = 0.70;
    }

    if (totalMinutes <= freeMinutes) {
        return 0.0;
    } else {
        int extraMinutes = totalMinutes - freeMinutes;
        double billableHours = extraMinutes / 60.0;
        return hourlyRate * rateMultiplier * billableHours;
    }
}

int main() {
    double hourlyRate;
    int totalMinutes;
    char lowIncomeInput;
    bool isLowIncome;

    cout << "Enter hourly rate: ";
    cin >> hourlyRate;

    cout << "Enter total consulting time (in minutes): ";
    cin >> totalMinutes;

    cout << "Does the person have low income? (Y/N): ";
    cin >> lowIncomeInput;

    isLowIncome = (lowIncomeInput == 'Y' || lowIncomeInput == 'y');

    double bill = calculateBilling(hourlyRate, totalMinutes, isLowIncome);

    cout << "Billing amount: $" << bill << endl;

    return 0;
}
