#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //vector<int> number_test;
    int n;
    while(cin >> n){
        int sum = 1;

        for(int i=2; i<n/2;i++){
            if(){
                sum+=i*j
            }
            
        }
        if(sum == n){
            cout << n << " perfect";
        }else if((sum <= n+2) && (sum>= n-2))  
            cout << n << "almost perfect";
        else{
            cout << n << " not perfect";
        }
        //number_test.push_back(n);
    } 
    // int size;
    // size = *max_element(number_test.begin(), number_test.end());

    // vector<int> dp(size+1,0);
    // dp[1] = 1;
    // for(int i = 2; i < size/2;i++)



    return 0;
}