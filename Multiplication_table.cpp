#include<iostream>
using namespace std;
int main()
{
    int num ;
     
    cout << "Enter the number whose table are want" << endl;
    cin >> num ;

    cout << "Number is  =  " << num << endl;

    for (int i = 1 ; i <= 10 ; i++)
    {
        cout << num << " X " << i << " = " << num*i << endl;
        }
        return 0;
}