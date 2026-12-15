#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long l,d,n;
    cin >> l >> d >> n;
    //long long min = 1000000;
    // if(n==0){
    //     min=6;
    // }
    vector<long long> wire(l+1,0);
    for(long long i = 0; i < n;i++){
        long long pos;
        cin >> pos;
        for(long long j = pos-d+1; j < pos+d; j++){
            wire[j] = 1;
        }
        //if(pos < min){
        //    min = pos;
        //} 
    }

    long long max_bird_add = 0;

    //for(long long i = 6; i<= min; i++){
        long long act_pos = 6;
        long long bird_add = 0;
        while(act_pos <= l-6){
            if(wire[act_pos] == 0){
                bird_add++;
                act_pos+=d;
            }else{
                act_pos++;
            }
        }
        //if(bird_add > max_bird_add){
        //    max_bird_add= bird_add;
        //}
    //}

    cout << max_bird_add << endl;
    return 0;
}