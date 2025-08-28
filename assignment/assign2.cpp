#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    int sum = int(a+b+c);
    cout<<"Enter marks: ";
    cin>> a;
    if (a >= 33){
        cout<<"pass\n";
    }
    else{
        cout<<"fail\n";
    }
    cout<<"Enter marks: ";
    cin>> b;
    if (b >= 33){
        cout<<"pass\n";
    }
    else{
        cout<<"fail\n";
    }
    cout<<"Enter marks: ";
    cin>> c;  // individual pass fail
    if (c >= 33){
        cout<<"pass\n";
    }
    else{
        cout<<"fail\n";
    }
    // overall pass fail
    if (a >= 33 && b>= 33 && c>= 33){
        cout<<"pass\n";
    }
    
    else{
        cout<<"fail\n";
    }
    return 0;
}