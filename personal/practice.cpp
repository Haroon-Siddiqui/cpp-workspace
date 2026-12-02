#include <iostream>
#include <string>

using namespace std;

int main()
{
    
    int num, sum = 0;
    cout <<"Enter a number: ";
    cin >> num;

    while (num > 0)
    {
        int temp;
        temp = num % 10;
        sum = sum + temp;
        num = num / 10;
    }
    cout << sum;
}