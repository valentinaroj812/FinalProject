/*
Program Name: Currency Converter
Purpose: Extend programming functionality and experience
Author: Rania Valentina Rojas Ortiz
Date Last Modified: 07/31/2025
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int fromCurrency, toCurrency;
    double amount, result;

    // Exchange rates relative to USD
    const double USD = 1.0;
    const double ITALY = 0.93;
    const double FRANCE = 0.91;
    const double ENGLAND = 0.78;
    const double RUSSIA = 92.0;

    bool running = true;

    while (running) {
        // Menu: Convert From
        cout << "\nSelect currency to convert from:\n";
        cout << "1 - USA\n";
        cout << "2 - Italy\n";
        cout << "3 - France\n";
        cout << "4 - England\n";
        cout << "5 - Russia\n";
        cout << "6 - Exit\n";
        cout << "Your choice: ";
        cin >> fromCurrency;

        // Exit condition
        if (fromCurrency == 6) {
            cout << "Exiting program.\n";
            break;
        }

        // Validate input
        if (fromCurrency < 1 || fromCurrency > 6) {
            cout << "Invalid selection. Please try again.\n";
            continue;
        }

        // Menu: Convert To
        cout << "Select currency to convert to:\n";
        cout << "1 - USA\n";
        cout << "2 - Italy\n";
        cout << "3 - France\n";
        cout << "4 - England\n";
        cout << "5 - Russia\n";
        cout << "6 - Exit\n";
        cout << "Your choice: ";
        cin >> toCurrency;

        if (toCurrency == 6) {
            cout << "Exiting program.\n";
            break;
        }

        if (toCurrency < 1 || toCurrency > 6) {
            cout << "Invalid selection. Please try again.\n";
            continue;
        }

        // Ask for amount
        cout << "Enter the amount to convert: ";
        cin >> amount;

        // Validate amount
        if (amount < 0) {
            cout << "Amount cannot be negative. Please try again.\n";
            continue;
        }

        // Get exchange rates
        double rates[] = {USD, ITALY, FRANCE, ENGLAND, RUSSIA};
        double fromRate = rates[fromCurrency - 1];
        double toRate = rates[toCurrency - 1];

        // Convert amount to USD then to target currency
        double amountInUSD = amount / fromRate;
        result = amountInUSD * toRate;

        // Display result
        cout << "Conversion amount from ";
        switch (fromCurrency) {
            case 1: cout << "USA"; break;
            case 2: cout << "Italy"; break;
            case 3: cout << "France"; break;
            case 4: cout << "England"; break;
            case 5: cout << "Russia"; break;
        }
        cout << " to ";
        switch (toCurrency) {
            case 1: cout << "USA"; break;
            case 2: cout << "Italy"; break;
            case 3: cout << "France"; break;
            case 4: cout << "England"; break;
            case 5: cout << "Russia"; break;
        }
        cout << ": " << result << endl;
    }

    return 0;
}
