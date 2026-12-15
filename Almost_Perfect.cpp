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

        for(int i=2; i<=n/2;i++){
            cout << i << " : " << n%i << endl;
            if(n%i == 0){ 
                //int j = 1;
                //while(i*j<n){
                //    j++;
                //    sum+=i*j;
                //    cout << sum << endl;
                //}
                sum+=i;
            }         
        }
        if(sum == n){
            cout << n << " perfect" << endl;
        }else if((sum <= n+2) && (sum>= n-2))  
            cout << n << "almost perfect" << endl;
        else{
            cout << n << " not perfect" << endl;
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