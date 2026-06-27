#include <iostream>
using namespace std;

int main()
{
    long long seconds;
    cin >> seconds;
    long long hours = seconds / 3600;
    int minutes = (seconds % 3600) / 60;
    int remaining_seconds = (seconds % 3600) % 60;
    cout << hours << " " << minutes << " " << remaining_seconds;
    return 0;
}