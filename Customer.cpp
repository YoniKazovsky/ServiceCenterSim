#include "Customer.h"

Customer::Customer(int t1, int t2, int t3, const string order) {


  // Sets the office order
  officeOrder = order;
  
  // Sets the correct value for t1
  if (order[0] == 'R') {
    timeAtRegistrar = t1;
  } else if (order[0] == 'C') {
    timeAtCashier = t1;
  } else {
    timeAtFinancialAid = t1;
  }

  // Sets the correct value for t2
  if (order[1] == 'R') {
    timeAtRegistrar = t2;
  } else if (order[1] == 'C') {
    timeAtCashier = t2;
  } else {
    timeAtFinancialAid = t2;
  }
  
  // Sets the correct value for t3
  if (order[2] == 'R') {
    timeAtRegistrar = t3;
  } else if (order[2] == 'C') {
    timeAtCashier = t3;
  } else {
    timeAtFinancialAid = t3;
  }
  
}

//accessor methods
int Customer::getTimeAtRegistrar() const {
  return timeAtRegistrar;
}
int Customer::setTimeAtRegistrar(int i){
  timeAtRegistrar = i;
}

int Customer::getTimeAtCashier() const {
  return timeAtCashier;
}
int Customer::setTimeAtCashier(int i){
  timeAtCashier = i;
}

int Customer::getTimeAtFinancialAid() const {
  return timeAtFinancialAid;
}
int Customer::setTimeAtFinancialAid(int i){
  timeAtFinancialAid = i;
}

const string& Customer::getOfficeOrder() const {
  return officeOrder;
}