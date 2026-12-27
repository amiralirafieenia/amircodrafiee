
#include <iostream>
using namespace std;

int main() {
    int totalSeconds;
    int hours, minutes, seconds;

    cout << "Enter seconds: ";
    cin >> totalSeconds;

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    seconds = totalSeconds % 60;

    cout << hours << ":" << minutes << ":" << seconds;

    return 0;
}
