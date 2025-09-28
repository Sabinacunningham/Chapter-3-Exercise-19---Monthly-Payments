// Chapter 3 Exercise 19 - Monthly Payments.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sabina Cunningham
//Requirements: Build monthly payments calculator


#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    double loanAmount, annualRate, monthlyRate, monthlyPayment;
    int numberOfPayments; 

    cout << "Enter loan amount: $";
    cin >> loanAmount;

    cout << "Enter annual interest rate (e.g. 12 for 12%): ";
    cin >> annualRate;

    cout << "Enter number of payments: ";
    cin >> numberOfPayments;

    monthlyRate = annualRate / 12 / 100;

    monthlyPayment = (monthlyRate * pow(1 + monthlyRate, numberOfPayments)) / (pow(1 + monthlyRate, numberOfPayments) - 1) * loanAmount;

    double totalPaid = monthlyPayment * numberOfPayments;
    double interestPaid = totalPaid - loanAmount;

    cout << fixed << setprecision(2);
    cout << "\nLoan Amount:    $" << loanAmount << endl;
    cout << "Monthly Interest Rate : " << monthlyRate * 100 << "%" << endl;
    cout << "Number of Payments: " << numberOfPayments << endl;
    cout << "Monthly Payment: $" << monthlyPayment << endl;
    cout << "Amount Paid Back: $" << totalPaid << endl;
    cout << "Interest Paid: $" << interestPaid << endl;


    
}


