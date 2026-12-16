// simple calculator using  
#include <iostream>
using namespace std;
int main( ){
 
 float  a ; 
 
 float num, b ;


cout << " Enter the first num :"<< endl;

cin>> a ;

cout << " Enter the second num :" << endl;
 
cin>> b;

cout << "\n1. adition:";
cout <<"\n2. Subtraction:";
cout << "\n3.Multiplaction:";
cout << "\n4. Division:";
cout << "\n5. Moduluos:"<< endl;

cout << "Enter your choice :" << endl;

 
cin >> num;


  if (num == 1)
  {
    cout << "Addition = " << a+b << endl;

  }else if( num == 2)
  {
    cout << "Subtractioc =" << a-b << endl;
  }else if ( num == 3)
  {
    cout << "Multiplication =" << a*b << endl;

  }else if ( num == 4)

  {     if ( a !=0 ){ 
    cout << "Division =" << a/b << endl;
  }else {
    cout << " not Division possible:"<< endl;
  }
  }else if ( num == 5){
    cout << " Modulos :"<< int(a) % int(b) <<endl;
  }else {
    cout << " IN vaild :"<< endl ;
  }
return 0;


}
 

