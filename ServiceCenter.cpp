#include <iostream>
#include <string>
#include <unistd.h> 
#include <fstream>
#include <vector>
#include <istream>
#include <sstream>
#include "ServiceCenter.h"
#include "ListQueue.h" 
using namespace std;

ServiceCenter::ServiceCenter(string inputFileName) { // Constructor
    currentTicks = 0; // Initialize currentTicks
     ifstream inputFile(inputFileName);
     vector<string> lines;
     string line;

    if (inputFile.is_open()) {
        while (getline(inputFile, line)) {
            lines.push_back(line); // Store each line in the vector
        }
    }
    inputFile.close(); // Close the file

    // Creating Office objects
    Office registrarOffice(stoi(lines[0]));
    Office cashierOffice(stoi(lines[1]));
    Office financeOffice(stoi(lines[2]));

    int times[3];
    string offices;

    istringstream iss(lines[5]);

    for (int i = 0; i < 3; i++) {
        iss >> times[i];
      }
    for (int i = 0; i < 3; i++) {
        char c;
        iss >> c;
        offices += c;
    }
    Customer testCustomer1 = Customer(times[0], times[1], times[2], offices); 

    string offices1;
    istringstream iss1(lines[6]);

    for (int i = 0; i < 3; i++) {
        iss1 >> times[i];
      }
    for (int i = 0; i < 3; i++) {
        char c;
        iss1 >> c;
        offices1 += c;
    }
    Customer testCustomer2 = Customer(times[0], times[1], times[2], offices1); 
    

    string offices2;
    istringstream iss2(lines[9]);

    for (int i = 0; i < 3; i++) {
        iss2 >> times[i];
      }
    for (int i = 0; i < 3; i++) {
        char c;
        iss2 >> c;
        offices1 += c;
    }
    
    
    Customer testCustomer3 = Customer(times[0], times[1], times[2], offices2);

    bool atRegistrar1 = true;
    bool atCashier1 = false;
    bool atFinance1 = false;

    bool atRegistrar2 = false;
    bool atCashier2 = true;
    bool atFinance2 = false;

    bool atRegistrar3 = true;
    bool atCashier3 = false;
    bool atFinance3 = false;

    // Total number of customers to be served
    int totalCustomers = 3; 

    int customersServed = 0; // Counter for customers served

    while (customersServed < totalCustomers) {
        // Check if customers arrive at registrar
        if (currentTicks == stoi(lines[3])) {
            registrarOffice.updateWindowAvailability(0, false); // Window is occupied by the first customer
            cout << "Customers enqueued to registrar at time " << currentTicks << endl;
            cout << "A window is available at the registrar" << endl;
            cout << "There is now a student at the first window of the registrar\n" << endl;
        }

        // Customer 1 logic
        if (atRegistrar1 && testCustomer1.getTimeAtRegistrar() > 0) {
            testCustomer1.setTimeAtRegistrar(testCustomer1.getTimeAtRegistrar() - 1);
            cout << "Customer 1 is waiting at the registrar." << endl;
            totalWaitTime[0]++;
            longestWaitTime[0]++; // Registrar Wait time is index 0
        } else if (atRegistrar1) {
            registrarOffice.updateWindowAvailability(0, true); // Free the window
            atRegistrar1 = false;
            atCashier1 = true;
            cout << "Customer 1 has finished at the registrar and moved to the .\n" << endl;
        }

        // Customer 1 cashier logic
        if (atCashier1 && testCustomer1.getTimeAtCashier() > 0) {
            if (!cashierOffice.getWindowAvailability(0)) {
                cashierOffice.updateWindowAvailability(0, false);
            }
            testCustomer1.setTimeAtCashier(testCustomer1.getTimeAtCashier() - 1);
            cout << "Customer 1 is waiting at the cashier." << endl;
            totalWaitTime[0]++;
            longestWaitTime[1
            ]++; // Cashier Wait time is index 1
        } else if (atCashier1) {
            cashierOffice.updateWindowAvailability(0, true); // Free the window
            atCashier1 = false;
            atFinance1 = true;  
            cout << "Customer 1 has finished at the cashier and moved to the finance office.\n" << endl;
        }

        // Customer 1 finance office logic
        if (atFinance1 && testCustomer1.getTimeAtFinancialAid() > 0) {
            if (!financeOffice.getWindowAvailability(0)) {
                financeOffice.updateWindowAvailability(0, false);
            }
            testCustomer1.setTimeAtFinancialAid(testCustomer1.getTimeAtFinancialAid() - 1);
            cout << "Customer 1 is waiting at the finance office." << endl;
            totalWaitTime[0]++;
            longestWaitTime[2]++; // Finance Wait time is index 2
        } else if (atFinance1) {
            financeOffice.updateWindowAvailability(0, true); // Free the window
            customersServed++;
            cout << "Customer 1 has finished at the finance office.\n" << endl;
            // Reset flags for Customer 1
            atRegistrar1 = true;
            atCashier1 = false;
            atFinance1 = false;
        }

        // Customer 2 logic
        if (atRegistrar2 && testCustomer2.getTimeAtRegistrar() > 0) {
            testCustomer2.setTimeAtRegistrar(testCustomer2.getTimeAtRegistrar() - 1);
            cout << "Customer 2 is waiting at the registrar." << endl;
            totalWaitTime[1]++;
            longestWaitTime[0]++; // Registrar Wait time is index 0
        } else if (atRegistrar2) {
            registrarOffice.updateWindowAvailability(0, true); // Free the window
            atRegistrar2 = false;
            atCashier2 = true;
            cout << "Customer 2 has finished at the registrar and moved to the cashier.\n" << endl;
        }

        // Customer 2 cashier logic
        if (atCashier2 && testCustomer2.getTimeAtCashier() > 0) {
            if (!cashierOffice.getWindowAvailability(0)) {
                cashierOffice.updateWindowAvailability(0, false);
            }
            testCustomer2.setTimeAtCashier(testCustomer2.getTimeAtCashier() - 1);
            cout << "Customer 2 is waiting at the cashier." << endl;
            totalWaitTime[1]++;
            longestWaitTime[1]++; // Cashier Wait time is index 1
        } else if (atCashier2) {
            cashierOffice.updateWindowAvailability(0, true); // Free the window
            atCashier2 = false;
            atFinance2 = true;  
            cout << "Customer 2 has finished at the cashier and moved to the finance office.\n" << endl;
        }

        // Customer 2 finance office logic
        if (atFinance2 && testCustomer2.getTimeAtFinancialAid() > 0) {
            if (!financeOffice.getWindowAvailability(0)) {
                financeOffice.updateWindowAvailability(0, false);
            }
            testCustomer2.setTimeAtFinancialAid(testCustomer2.getTimeAtFinancialAid() - 1);
            cout << "Customer 2 is waiting at the finance office." << endl;
            totalWaitTime[1]++;
            longestWaitTime[2]++; // Finance Wait time is index 2
        } else if (atFinance2) {
            financeOffice.updateWindowAvailability(0, true); // Free the window
            customersServed++;
            cout << "Customer 2 has finished at the finance office.\n" << endl;
            // Reset flags for Customer 2
            atRegistrar2 = true;
            atCashier2 = false;
            atFinance2 = false;
        }

        // Customer 3 logic
        if (atRegistrar3 && testCustomer3.getTimeAtRegistrar() > 0) {
            testCustomer3.setTimeAtRegistrar(testCustomer3.getTimeAtRegistrar() - 1);
            cout << "Customer 3 is waiting at the registrar." << endl;
            totalWaitTime[2]++;
            longestWaitTime[0]++; // Registrar Wait time is index 0
        } else if (atRegistrar3) {
            registrarOffice.updateWindowAvailability(0, true); // Free the window
            atRegistrar3 = false;
            atCashier3 = true;
            cout << "Customer 3 has finished at the registrar and moved to the cashier.\n" << endl;
        }

        // Customer 3 cashier logic
        if (atCashier3 && testCustomer3.getTimeAtCashier() > 0) {
            if (!cashierOffice.getWindowAvailability(0)) {
                cashierOffice.updateWindowAvailability(0, false);
            }
            testCustomer3.setTimeAtCashier(testCustomer3.getTimeAtCashier() - 1);
            cout << "Customer 3 is waiting at the cashier." << endl;
            totalWaitTime[2]++;
            longestWaitTime[1]++; // Cashier Wait time is index 1
        } else if (atCashier3) {
            cashierOffice.updateWindowAvailability(0, true); // Free the window
            atCashier3 = false;
            atFinance3 = true;  
            cout << "Customer 3 has finished at the cashier and moved to the finance office.\n" << endl;
        }

        // Customer 3 finance office logic
        if (atFinance3 && testCustomer3.getTimeAtFinancialAid() > 0) {
            if (!financeOffice.getWindowAvailability(0)) {
                financeOffice.updateWindowAvailability(0, false);
            }
            testCustomer3.setTimeAtFinancialAid(testCustomer3.getTimeAtFinancialAid() - 1);
            cout << "Customer 3 is waiting at the finance office." << endl;
            totalWaitTime[2]++;
            longestWaitTime[2]++; // Finance Wait time is index 2
        } else if (atFinance3) {
            financeOffice.updateWindowAvailability(0, true); // Free the window
            customersServed++;
            cout << "Customer 3 has finished at the finance office.\n" << endl;
            // Reset flags for Customer 3
            atRegistrar3 = true;
            atCashier3 = false;
            atFinance3 = false;
        }

        // Update current tick
        updateCurrentTick();

        // Simulate time passage
        sleep(1);
    }
}

void ServiceCenter::updateCurrentTick() {
    currentTicks++;
}

ServiceCenter::~ServiceCenter() {} // Destructor

// Getters 
double ServiceCenter::getTotalWaitTime(int studentIndex) const {
    return totalWaitTime[studentIndex];
}

double ServiceCenter::getLongestWaitTime(int studentIndex) const {
    return longestWaitTime[studentIndex];
}

double ServiceCenter::getTotalIdleTime(int studentIndex) const {
    return totalIdleTime[studentIndex];
}

double ServiceCenter::getLongestIdleTime(int studentIndex) const {
    return longestIdleTime[studentIndex];
}

int ServiceCenter::getStudentsOver10Min() const {
    return studentsOver10Min;
}

int ServiceCenter::getWindowsIdleOver5Min() const {
    return windowsIdleOver5Min;
}
