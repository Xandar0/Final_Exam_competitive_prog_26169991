#include <iostream>
#include <vector>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >>n;

    vector<pair<int,int>> train;
    for(int i = 0; i<n;i++){
        pair<int,int> car;
        cin >> car.first;
        car.second = i+1;

    }
    


    return 0;
}