#include <iostream>
using namespace std;

int main() {
    int hours, minutes, totalMinutes;

    cout << "Input hours: ";
    cin >> hours;
    cout << "Input minutes: ";
    cin >> minutes;
    
    hours = hours * 60;
    totalMinutes = hours + minutes;

    cout << "Total: " << totalMinutes << " minutes" << endl;

    return 0;
}