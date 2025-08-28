#include<iostream>
using namespace std;
int main(){
    int a ;
    cout<<"enter a number: ";
    cin>>a;
    if (a%5==0 && a%11==0){
        cout<<"it is divisible";
    }
    else{
        cout<<"it is not divisible";
    }
    return 0;
}