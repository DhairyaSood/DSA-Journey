#include <iostream>
using namespace std;

void pattern(int n){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            cout << "*";
        }
        cout << "\n";
    }
}

int main(){
    cout << "enter the size of the square pattern ";
    int x;
    cin >> x;
    pattern(x);

    return 0;
}