#include <iostream>

using namespace std;

void sum(float num1,float num2);
void substract(float num1,float num2);
void product(float num1,float num2);
void divide(float num1,float num2);

int main() 
{
 // system ("cls");
 // system ("color A4");

    float num1 , num2;
    
    char op ;  
    
    cout << "Enter First Numbers : ";
    
    cin >> num1;

    cout <<"Enter Second Number : ";

    cin >> num2;
    
    cout << "Enter an operator (+, -, *, / ): ";

    cin >> op;
    
    if (op == '+')
        {
            sum(num1 , num2);
        }
    else if (op == '-')
        {
        substract(num1 , num2);
        }
    else if (op == '*')    
    {
        product(num1 , num2);
    }
    else if (op == '/')
    {
        if(num2 != 0)
            {
                divide(num1 , num2);
            }
        else
            {
                cout << " Division By zero is not allowed " << endl;
            }
    }
    else 
        {   
        cout <<" Invalid Operator " << endl;
        }
return 0;
}

void sum(float num1,float num2){
    cout << "The sum of " << num1 << " and " << num2 <<" is " << num1+num2 << "\n";
}

void substract(float num1,float num2){
    cout << "The Difference of " <<num1 << " and " << num2 <<" is " << num1-num2 << endl;
}
void product(float num1,float num2){
    cout << " The product of " << num1 <<" and " << num2 <<" is " << num1*num2 << endl ;
}
void divide(float num1,float num2){
    if(num2 != 0)
            {
                cout << "The quotient of " << num1 <<" and " << num2 << " is " << num1/num2 << endl ;
            }
        else
            {
                cout << " Division By zero is not allowed " << endl;
            }
}





