#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=n; i>0; i--){
        for(int j=0; j<i; j++){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    cout << "enter n ";
    int x;
    cin >> x;
    pattern(x);

    return 0;
}