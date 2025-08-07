using namespace std;

#include "Office.h"

Office::Office(int windowNum) {
  this->type = type;
  numWindows = windowNum;
  windows = new Window[numWindows]; 

  // Create each window
  for (int i = 0; i < numWindows; i++) {
    windows[i] = Window();
  }
}

// deconstructor
Office::~Office() {
  delete[] windows;
}

// accessor methods
int Office::getNumWindows() const { return numWindows; }

char Office::getType() const { return type; }

bool Office::getWindowAvailability(int windowIndex) const {
  return windows[windowIndex].getAvailability();  
}

void Office::updateWindowAvailability(int windowIndex, bool isAvailable) {
  windows[windowIndex].setAvailability(isAvailable); 
}
