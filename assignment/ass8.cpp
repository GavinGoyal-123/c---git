#include<iostream>
using namespace std;
int main(){
    int n,table;
    cout<<"enter a number: ";
    cin>>n;
    for(int i=1; i<=10; i++){
        table=n*i;
        cout<<table;
        cout<<"\n";
    }
    cout<<"\n";
    return 0;
}