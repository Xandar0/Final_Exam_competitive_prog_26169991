#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> number_test;
    int n;
    while(cin >> n){
        number_test.push_back(n);
    } 
    int size;
    size = *max_element(number_test.begin(), number_test.end());

    vector<int> dp(size+1,0);
    dp[1] = 1;
    dp[2]
    for(int i = 2; i < size/2;i++){
        
    }

    for(int i = )

    return 0;
}