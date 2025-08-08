

#include <iostream>
#include<string>
using namespace std;

int main()
{
    int num;

    cout << "enter the number : ";
    cin >> num;

    string result = (num % 2 == 0) ? "even" : "odd";

    cout << result;

    return 0;
}
