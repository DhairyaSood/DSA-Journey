#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<i+1; j++){
            cout << i+1;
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