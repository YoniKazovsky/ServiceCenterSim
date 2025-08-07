#ifndef SERVICE_CENTER_H
#define SERVICE_CENTER_H

#include <ctime>
#include <unistd.h>
#include <fstream>
#include <string>
#include <iostream>

using namespace std;

#include "Customer.h"
#include "Office.h"
#include "Window.h"
#include "ListQueue.h"

class ServiceCenter {
  public:
    ServiceCenter(string inputFileName);
    ~ServiceCenter();
    void updateCurrentTick();

    double getTotalWaitTime(int officeIndex) const;
    double getLongestWaitTime(int officeIndex) const;
    double getTotalIdleTime(int officeIndex) const;
    double getLongestIdleTime(int officeIndex) const;
    int getStudentsOver10Min() const;
    int getWindowsIdleOver5Min() const;
  
  private:
    clock_t currentTicks;
    ListQueue<Customer> registrarQueue;
    ListQueue<Customer> cashierQueue;
    ListQueue<Customer> financialAidQueue;

    double totalWaitTime[3] = {0}; // Total wait time for each office
    double longestWaitTime[3] = {0}; // Longest wait time for each office
    double totalIdleTime[3] = {0}; // Total idle time for each office
    double longestIdleTime[3] = {0}; // Longest idle time for each office
    int studentsOver10Min = 0; // Number of students waiting over 10 minutes across all offices
    int windowsIdleOver5Min = 0; // Number of windows idle for over 5 minutes across all offices
};

#endif