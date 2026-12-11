#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int a , b = 0 , c = 0 ;
    cout << "Create a password: ";
    cin >> a;
    while (b < 9 and c != 4){
        if(a%10 == 7) {
            c++;
        }
        a = a/10;
        b++;
    }
    if(c == 3){
    cout << "Good password.";
    }else{
    cout << "Bad password.";
    }
    return 0;
}