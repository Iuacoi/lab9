#include <iostream>
#include <string>
using namespace std;

int main(){
string cha;
long long boun;
int age, h;
    cout << "Enter your age: ";
    cin >> age;
    if(age<=25){
        cout << "Enter your height: ";
        cin >> h;
        if(h<100){
            cha = "Chopper";
        }else if(h<180){
            cha = "Usopp";
        }else{
            cout << "Enter your bounty: ";
            cin >> boun;
            if(boun>1100000000){
                cha = "Zoro";
            }else
                cha = "Sanji";
        }
    }else if(age<=60){
        cout << "Enter your bounty: ";
        cin >> boun;
        if(boun>500000000){
            cha = "Jinbe";
        }else
        cha = "Franky";
    }else{
    cha = "Brook";
    }

    cout << "Your character = " << cha;
    return 0;
}