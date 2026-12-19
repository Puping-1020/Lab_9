#include<bits/stdc++.h>
using namespace std;

int main(){
    int age, h;
    long long bounty;
    string character;
    cout << "Enter your age: " ;
    cin >> age;
    if(age <= 25){
        cout << "Enter your height: ";
        cin >> h;
        if(h<100){
            character = "Chopper";
        }
        else if ( h<180){
            character ="Usopp";
        }
        else{
            cout << "Enter your bounty: ";
            cin >> bounty;
            if(bounty>1.1*1e6*1e3){
                character ="Zoro";
            }
            else{
                character ="Sanji";
            }
        }
    }
    else if(age <=60){
        cout << "Enter your bounty: ";
        cin >> bounty;
        if(bounty >500*1e6){
             character ="Jinbe";
        }
        else{
             character ="Franky";
        }
    }
    else{
        character ="Brook";
    }


cout << "Your character = " << character;


    
}
