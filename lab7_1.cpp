#include <iostream>
#include <string>
using namespace std;

int main(){
    string password;
    int count = 0;
    bool good = false;

    cout << "Create a password: ";
    cin >> password;

    for(int i = 0; i < password.length(); i++){
        if(password[i] == '7'){
            count++;
        }
        else{
            if(count == 3){
                good = true;
            }
            count = 0;
        }
    }

    if(count == 3){
        good = true;
    }

    if(good){
        cout << "Good password.";
    }
    else{
        cout << "Bad password.";
    }

    return 0;
}
