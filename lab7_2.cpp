#include<iostream>
using namespace std;

int main(){
    int a[10];
    int b = 0 ,c = 0 ,d = 0;
    while(a[b] != 0){
    if(b != 0){
    b++;
    }
    cout << "Enter an integer: ";
    cin >> a[b];
        if (a[b]%2 == 0 and a[b] != 0){
        c++;
    }else{
        if(a[b] != 0){
        d++;
        }
    }
    }
    cout << "#Even numbers = " << c <<"\n";
    cout << "#Odd numbers = " << d;
    return 0;
}