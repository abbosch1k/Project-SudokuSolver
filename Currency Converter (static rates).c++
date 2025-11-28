#include <iostream>
using namespace std;

int main(){
    double usd;
    cout<<"Enter USD: ";
    cin>>usd;
    cout<<"EUR: "<<usd*0.92<<endl;
    cout<<"JPY: "<<usd*147.5<<endl;
    cout<<"GBP: "<<usd*0.78<<endl;
    return 0;
}
