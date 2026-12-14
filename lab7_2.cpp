#include <iostream>

using namespace std;

int main()
{
    int num;
    int Even = 0;
    int Odd = 0;

    while (num != 0)
    {
        cout << "Enter an integer: ";
        cin >> num;

        if (num != 0 and num % 2 == 0)
        {
            Even = Even + 1;
        }
        if (num != 0 and num % 2 != 0)
        {
            Odd = Odd + 1;
        }
    }
    cout << "#Even numbers = " << Even << "\n";
    cout << "#Odd numbers = " << Odd;
    return 0;
}