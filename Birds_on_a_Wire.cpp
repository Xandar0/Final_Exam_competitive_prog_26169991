#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long l,d,n;
    cin >> l >> d >> n;

    if(n==0){
        cout << (l-12)/d +1 << endl;
        return 0;
    }

    vector<long long> birds(n);
    for(long long i = 0; i < n;i++){
        long long pos;
        cin >> pos;
        birds[i] = pos; 
    }

    sort(birds.begin(),birds.end());
    long long bird_add = 0;

    long long left = birds[0]-d;
    if(left>=6){
        bird_add += (left-6)/d +1;
    }

    for(long long i=0; i<n-1;i++){
        long long start = birds[i]+d;
        long long end = birds[i+1]-d;
        if(end>=start){
            bird_add += (end-start)/d+1;
        }
    }

    long long right = birds[n-1]+d;
    if(l-6 >= right){
                bird_add += ((l - 6) - right) / d + 1;
    }
    cout << bird_add << endl;
    return 0;
}