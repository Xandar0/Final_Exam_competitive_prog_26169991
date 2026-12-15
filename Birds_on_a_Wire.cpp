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
    int act_pos = d;
    while(act_pos < l-d){
        if(wire[act_pos] == 0){
            cout << act_pos << endl;
            bird_add++;
            act_pos+=d;
        }else{
            act_pos++;
        }
    }

    cout << bird_add << endl;
    return 0;
}