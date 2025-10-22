//Program:     Lab #5 Babbage's Cabbage's Part 1
//Author:      Julie Knox
//Due Date:    10/14/25
//Description: A program that prompts the user for their first and last
//             name, amount of hours worked, and the hourly pay rate. It
//             then calculates and neatly displays gross pay, taxes,
//             parking deduction, and net pay.

//Libraries
#include <iostream>
#include <iomanip>
#include <string>

//Constants
#define DEDUCT 10.75 //weekly parking deduction rate
#define TAX_RATE 0.134 //13.4% of gross pay

//Promises
void input_subsystem(std::string &first_name, std::string &last_name,
                     double &hours, double &hourly_rate);
void input_name(std::string &first_name, std::string &last_name);
void input_hours(double &hours);
void input_hourly_rate(double &hourly_rate);

void processing_subsystem(double hours, double hourly_rate,
                          double &gross_pay, double  &taxes,
                          double &net_pay);
void processing_gross_pay(double hours, double hourly_rate,
                          double &gross_pay);
void processing_taxes(double gross_pay, double &taxes);
void processing_net_pay(double gross_pay, double taxes, double &net_pay);

void output_summary(std::string first_name, std::string last_name,
                    double hours, double hourly_rate, double gross_pay,
                    double taxes, double net_pay);

int main() {
    std::string first_name,
                last_name;
    
    double hours,
           hourly_rate,
           gross_pay,
           taxes,
           net_pay;
    
    input_subsystem(first_name, last_name, hours, hourly_rate);
    processing_subsystem(hours, hourly_rate, gross_pay, taxes, net_pay);
    output_summary(first_name, last_name, hours, hourly_rate, gross_pay,
                   taxes, net_pay);
    
    return 0;
}

//
// A module that calls the necessary input modules to collect name,
// weekly hours, and hourly rate.
//
void input_subsystem(std::string &first_name, std::string &last_name,
                     double &hours, double &hourly_rate)
{
    input_name(first_name, last_name);
    input_hours(hours);
    input_hourly_rate(hourly_rate);
}

//
// A module that prompts and collects the user for their first and
// last name.
//
void input_name(std::string &first_name, std::string &last_name)
{
    std::cout << "Enter employee's first name:  ";
    std::cin >> first_name;
    std::cout << "Enter employee's last name:   ";
    std::cin >> last_name;
}

//
// A module that prompts and collects the user for the amount of hours
// worked in a week.
//
void input_hours(double &hours)
{
    std::cout << "Enter number of hours worked: ";
    std::cin >> hours;
}

//
// A module that prompts and collects the user for their hourly rate.
//
void input_hourly_rate(double &hourly_rate)
{
    std::cout << "Enter hourly pay rate:        ";
    std::cin >> hourly_rate;
}

//
// A module that calls the necessary processing modules to calculate
// gross pay, taxes, and net pay.
//
void processing_subsystem(double hours, double hourly_rate,
                          double &gross_pay, double  &taxes,
                          double &net_pay)
{
    processing_gross_pay(hours, hourly_rate, gross_pay);
    processing_taxes(gross_pay, taxes);
    processing_net_pay(gross_pay, taxes, net_pay);
}

//
// A module that calculates gross pay with the user provided amount of
// hours and their hourly rate.
//
void processing_gross_pay(double hours, double hourly_rate,
                          double &gross_pay)
{
    gross_pay = hours * hourly_rate;
}

//
// A module that calculates the amount of taxes with the constant tax
// rate and gross pay.
//
void processing_taxes(double gross_pay, double &taxes)
{
    taxes = TAX_RATE * gross_pay;
}

//
// A module that calculates the net pay with the user provided gross pay
// taxes, and the constant parking deduction rate.
//
void processing_net_pay(double gross_pay, double taxes, double &net_pay)
{
    net_pay = gross_pay - taxes - DEDUCT;
}

//
// A module that neatly outputs the user provided name, amount of hours
// and hourly rate as well as the calculated gross pay, taxes, parking
// deduction, and net pay.
//
void output_summary(std::string first_name, std::string last_name,
                    double hours, double hourly_rate, double gross_pay,
                    double taxes, double net_pay)
{
    std::cout << std::endl
              << "#==========================#" << std::endl
              << "# EMPLOYEE PAYROLL SUMMARY #" << std::endl
              << "# " << std::setw(19) << std::left
              << last_name + ", " + first_name
              //above was taught to me in CIS Tutoring Lab 10/9/25
              << "      #"
              << std::endl
              << "#==========================#"
    << std::endl;
    
    std::cout << std::fixed << std::setprecision(2);
    
    std::cout << std::setw(13) << std::left << "  Hours"
              << std::setw(13) << std::right << hours
              << std::endl
    
              << std::setw(13) << std::left << "  Hourly Rate"
              << std::setw(13) << std::right << hourly_rate
              << " " << std::endl
    
              << std::setw(13) << std::left << "  Gross Pay"
              << std::setw(13) << std::right << gross_pay
              << " " << std::endl
    
              << std::setw(13) << std::left << "  Taxes"
              << std::setw(13) << std::right << taxes
              << " " << std::endl
    
              << std::setw(13) << std::left << "  Deduct"
              << std::setw(13) << std::right << DEDUCT
              << " " << std::endl
    
              << std::setw(13) << std::left << "  Net Pay"
              << std::setw(13) << std::right << net_pay
              << " " << std::endl
    << std::endl;
}
