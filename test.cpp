#include <iostream>
using namespace std;

int main()
{
    long long  a, b;
    cin >> a >> b;
    if(b >=a && b <= a*6)
    {
        cout << "yes" << endl;
    }
    else
    {
        cout << "no" << endl;
    }
    return 0;
}