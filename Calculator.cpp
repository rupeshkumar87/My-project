#include<iostream>
using namespace std;
void calculator( long double a,long double b,char operation)
{
    long double ans;
 switch(operation)
 {
    case '+':
    ans=a+b;
    break;
    
    case '-':
    ans= a-b;
    break;
     
    case '*':
    ans=a*b;
    break;

    case '/':
    if(b==0)
   { cout<<a<<" can't divide by 0"<<endl;
    return;
}
    else{
        ans=a/b;
        break;
    }

    default:
    cout<<"Invalid operation"<<endl;
    return;

 }
 cout<< ans<<endl;
 
}

int main()
{
    long double a,b;
    char operation;
    cout<<"Enter Number : "<<endl;
    cin>>a>>operation>>b;
    calculator(a,b,operation);
    return 0;
}