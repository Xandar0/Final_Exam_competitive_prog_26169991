#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);    
    long long l,d,n;
    cin >> l >> d >> n;
    long long min = 1000000000000;
    if(n==0){
        min=7;
    }
    vector<int> wire(l+1,0);
    for(int i = 0; i < n;i++){
        int pos;
        cin >> pos;
        for(int j = pos-d; j < pos+d; j++){
            wire[j] = 1;
        }
        if(pos-d < min){
            min = pos-d;
        }
    }

    int max_bird_add = 0;

    for(int i = 6; i<= min; i++){
        cout << i << endl;
        int act_pos = i;
        int bird_add = 0;
        while(act_pos <= l-6){
            if(wire[act_pos] == 0){
                bird_add++;
                act_pos+=d;
            }else{
                act_pos+=d;
            }
        }
        if(bird_add > max_bird_add){
            max_bird_add= bird_add;
        }
    }

    cout << max_bird_add << endl;
    return 0;
}