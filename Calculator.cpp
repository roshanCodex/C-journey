#include<iostream> 
using namespace  std;

int main(){

    int a,b;
    char optr;


    cout<<"Enter first number: ";
    cin>>a;

    cout<<"\n Choose operation (+,-,*,/): ";
    cin>>optr;

    cout<<"\n Enter second number:";
    cin>>b;

    switch(optr){

     case '+':
     cout<<"Addition is: "<<a+b;
     break;

     case  '-':
     cout<<"Substraction is: "<<a-b;
     break;


     case '*':
     cout<<"Multiplication is: "<<a*b;
     break;


     case '/':
     if(b != 0){
       cout<<"Division is: "<<a/b;
     }else{
      cout<<"Number cannot divide by zero!!";
     }
  break;

     default:{
        cout<<"Invalid operator!!";
     }
       }
return 0;
    }
