#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);    
    long long l,d,n;
    cin >> l >> d >> n;

    vector<int> wire(l+1,0);
    for(int i = 0; i < n;i++){
        int pos;
        cin >> pos;
        for(int j = pos-d; j < pos+d; j++){
            wire[j] = 1;
        }
    }
    int bird_add = 0;
    for(int i = 5; i <= l; i++){
        if(wire[i] == 0){
            cout << i << endl;
            bird_add++;
            i+=d;
        }
    }

    cout << bird_add << endl;
    return 0;
}