using namespace std;

#ifndef OFFICE_H
#define OFFICE_H

#include "Window.h"
#include "ListQueue.h"
#include <cctype>
#include <exception>
#include <iostream>


class Office {
private:
  int numWindows;
  char type;
  Window *windows; 
public:
  Office(int windowNum); 
  ~Office(); 

  //Accessor Methods
  int getNumWindows() const;
  char getType() const;
  bool getWindowAvailability(int windowIndex) const;
  // Mutator Methods
  void updateWindowAvailability(int windowIndex, bool isAvailable);
};

#endif