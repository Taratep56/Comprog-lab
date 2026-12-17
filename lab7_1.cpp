#include <iostream>

using namespace std;


int main()
{
  string pass;
  cout << "Create a password: ";
  cin >> pass;
  if (pass[0] == '7' and pass[1] == '7' and pass[2] == '7' and pass[3] != '7')
  {
    cout << "Good password.";
    return 0;
  }

  int i = 0;
  while (i < 4)
  {
    if (pass[i] != '7' and pass[i + 1] == '7' and pass[i + 2] == '7' and pass[i + 3] == '7' and pass[i + 4] != '7')
    {
      cout << "Good password.";
      return 0;
    }
    i++;
  }

  if (pass[5] != '7' and pass[6] == '7' and pass[7] == '7' and pass[8] == '7')
  {
    cout << "Good password.";
    return 0;
  }

  cout << "Bad password.";

  return 0;
}
