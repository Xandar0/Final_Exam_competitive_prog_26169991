#include <iostream>
#include <string>
using namespace std;




int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    struct element{
        int indx;
        int value;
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

        if(input == "push_front"){
            
        }


    }

    return 0;
}