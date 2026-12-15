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
        int front;
        int back;
        int indx_middle = front+back/2 +1;
    };

    int n;
    cin >>n;
    tqueue newtqueue;
    for(int i = 0; i<n;i++){
        string input;


    }

    return 0;
}