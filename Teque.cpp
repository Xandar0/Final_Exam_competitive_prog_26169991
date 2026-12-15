#include <iostream>
#include <string>
using namespace std;




int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    struct element{
        int indx;
        int value;
        element*next = nullptr;
    };

    struct tqueue{
        element* front = nullptr;
        element* back = nullptr;
    };

    int n;
    cin >>n;
    tqueue newtqueue;
    for(int i = 0; i<n;i++){
        string input;
        int val;
        cin >> input >> val;
        if(input == "push_front"){
            
        }else if(input == "push_back"){

        }else if(input == "push ")


    }

    return 0;
}