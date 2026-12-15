#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);    
    long long l,d,n;
    cin >> l >> d >> n;

    vector<int> bird(l,0);
    for(int i = 0; i < n;i++){
        int pos;
        cin >> pos;
        bird[pos] = 1;
    }

    int bird_add = 0;


    cout << bird_add << endl;
    return 0;
}