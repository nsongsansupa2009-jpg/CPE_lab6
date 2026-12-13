#include<iostream>
#include<string>

using namespace std;

int main(){
    string P ;
    cout << "Create a password: ";
    cin >> P ;
    P = "x" + P + "x";
    int i=1, t=0  ;
    while(i<=7){
        if( P[i] == '7' and P[i+1] == '7' and P[i+2] =='7'){
            if(P[i-1] == '7' or P[i+3] == '7'){
                t = 0;
                break;
            }
            t++ ;
            }
        i++ ;
        }
    if(t>=1){
        cout << "Good password.";
    } else{
        cout << "Bad password." ;
    }

  return 0;
}