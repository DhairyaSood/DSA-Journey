#include <iostream>
using namespace std;

void pattern(int n){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<i+1; j++){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    int x;
    cout << "enter the size ";
    cin >> x;
    pattern(x);

    return 0; 
}