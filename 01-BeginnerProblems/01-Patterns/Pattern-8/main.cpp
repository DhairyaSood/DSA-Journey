#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=n; i>0; i--){
        for(int j=i; j<n; j++){
            cout << " ";
        }
        for(int k=0; k<(2*i-1); k++){
            cout << "*";
        }
        for(int l=i; l<n; l++){
            cout << " ";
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