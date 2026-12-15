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

    cout << size << endl;



    return 0;
}