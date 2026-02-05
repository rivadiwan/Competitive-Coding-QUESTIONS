#include <iostream>
using namespace std;

void run_test_case(){
    int limit;
    cin >> limit;
    if(limit <= 4){
        cout << -1 << endl;
        return;
    }
    for(int k = 1; k <= limit; k+=2){
        if(k == 5) continue;
        cout << k << " ";
    }
    
    cout << "4 5 "; 
    for(int k = 2; k <= limit; k+=2){
        if(k == 4) continue;
        cout << k << " ";
    }
    cout << endl;
}

int main(){
    int cases;
    cin >> cases;
    while(cases--){
        run_test_case();
    }
    return 0;
}
