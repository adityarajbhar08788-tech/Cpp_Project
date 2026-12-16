// simple calculator using  
#include <iostream>
using namespace std;
int main( ){
 
 float  a ; 
 
 float  b ;

 int choise;  //   operation  choise 

 int Choise; // loop choise

cout << " Enter 1 to start calculator:"<< endl;
cin   >>  Choise ;
while (  Choise ==1){
  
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

cin >> choise;
  


  
  if (choise == 1)
  {
    cout << "Addition = " << a+b << endl;

  }else if( choise == 2)
  {
    cout << "Subtractioc =" << a-b << endl;
  }else if ( choise == 3)
  {
    cout << "Multiplication =" << a*b << endl;

  }else if ( choise == 4)

  {     if ( b !=0 ){ 
    cout << "Division =" << a/b << endl;
  }else {
    cout << " not Division possible:"<< endl;
  }
  }else if ( choise == 5){
    if (int(b) != 0){
    cout << " Modulos :"<< int(a) % int(b) <<endl;
    }else {
      Cout << "Not modulous posible :" 
    }
  }else {
    cout << " IN vaild :"<< endl ;
  }
  
  
    cout << " Do you wnat to continue ?  "<< endl;
    
    cin>> Choise;
}  
   return 0;


}
 
