

#include <iostream>
using namespace std;

int main()
{
    double payrate, hoursWorked, paycheck;
    std::cout << "Please enter your payrate: ";
    std::cin >> payrate;
    std::cout << "Please enter your hours worked: ";
    std::cin >> hoursWorked;
    paycheck = payrate * hoursWorked;
    std::cout << "You worked " << hoursWorked << " hours this week." << endl;
    std::cout << "With a rate of " << payrate << " dollars per hour." << endl;
    std:cout << "Your paycheck is " << paycheck << " dollars." << endl;
    
    return 0;
}


