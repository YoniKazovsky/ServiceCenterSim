using namespace std;
#include "Window.h"

// constructor
Window::Window() {
  isAvailable = true;
}

// deconstructor
Window::~Window() {}

// mutator methods
void Window::setAvailability(bool isAvailable) {
  this->isAvailable = isAvailable;
}

// accessor methods
bool Window::getAvailability() const { return isAvailable; }