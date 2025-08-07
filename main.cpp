using namespace std;
#include "DblList.h"
#include "ListQueue.h"
#include "ServiceCenter.h"

int main() {
  ServiceCenter *serCenter = new ServiceCenter("inputFile.txt");

  cout << endl;
  // Student wait time
  cout << "Total student Wait time: " << serCenter->getTotalWaitTime(0) + serCenter->getTotalWaitTime(1) + serCenter->getTotalWaitTime(2) << " tick(s)" << endl;
  cout << "Student 1 wait time: " << serCenter->getTotalWaitTime(0) << endl;
  cout << "Student 2 wait time: " << serCenter->getTotalWaitTime(1) << endl;
  cout << "Student 3 wait time: " << serCenter->getTotalWaitTime(2) << endl; 

  cout << endl;
  // Idle Times
  int tIdle = serCenter->getTotalIdleTime(0) + serCenter->getTotalIdleTime(1) + serCenter->getTotalIdleTime(2);
  cout << "Total student idle time: " << tIdle << endl;
  if (serCenter->getTotalIdleTime(0) >= serCenter->getTotalIdleTime(1) && serCenter->getTotalIdleTime(0) >= serCenter->getTotalIdleTime(2)) {
    cout << "Longest idle time: " << serCenter->getTotalIdleTime(0) << endl;
  } else if (serCenter->getTotalIdleTime(1) >= serCenter->getTotalIdleTime(0) && serCenter->getTotalIdleTime(0) >= serCenter->getTotalIdleTime(2)) {
    cout << "Longest idle time: " << serCenter->getTotalIdleTime(1) << endl;
  } else {
    cout << "Longest idle time: " << serCenter->getTotalIdleTime(2) << endl;
  }

  cout << endl;

  // Longest wait times
  cout << "Registrar Wait Time: " << serCenter->getLongestWaitTime(0) << endl;
  cout << "Cashier Wait Time: " << serCenter->getLongestWaitTime(1) << endl;
  cout << "Finance Wait Time: " << serCenter->getLongestWaitTime(2) << endl;

  cout << endl;
  // Long wait times
  cout << "Number of students waiting over 10 minutes across all offices: " << serCenter->getStudentsOver10Min() << endl;
  cout << "Number of windows idle for over 5 minutes across all offices: " << serCenter->getWindowsIdleOver5Min() << endl;

  delete serCenter;

  return 0;
}