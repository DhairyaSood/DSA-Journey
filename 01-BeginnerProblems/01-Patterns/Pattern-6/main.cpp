#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=n; i>0; i--){
        for(int j=1; j<i+1; j++){
            cout << j;
        }
        cout << "\n";
    }
}

int main(){
    int x;
    cout << "enter n ";
    cin >> x;
    pattern(x);

    return 0;
}