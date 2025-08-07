#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <iostream>
#include <string>
using namespace std;

class Customer {
public:
  Customer(int t1, int t2, int t3, const string order);

  //accessor methods
  int getTimeAtRegistrar() const;
  int setTimeAtRegistrar(int i);
  int getTimeAtCashier() const;
  int setTimeAtCashier(int i);
  int getTimeAtFinancialAid() const;
  int setTimeAtFinancialAid(int i);
  const string& getOfficeOrder() const;


private:
  int timeAtRegistrar;
  int timeAtCashier;
  int timeAtFinancialAid;
  string officeOrder;
};

#endif
