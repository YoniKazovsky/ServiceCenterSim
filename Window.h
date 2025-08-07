using namespace std;


#ifndef WINDOW_H
#define WINDOW_H
#include "Customer.h"
#include "ListQueue.h"
#include <cctype>
#include <exception>
#include <iostream>

class Window {
private:
  bool isAvailable;  

public:
  Window();  // default const
  ~Window(); // destructor
  //Mutator method
  void setAvailability(bool isAvailable);

  //Accessor method
  bool getAvailability() const;
  
};

#endif