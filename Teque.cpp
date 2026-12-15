#include <iostream>
#include <string>
using namespace std;




int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    struct element{
        int value;
        element* next = nullptr;
    };

    struct tqueue{
        element* front;
        element* back;

    };

    int n;
    cin >>n;
    tqueue newtqueue;
    int nb_element = 0;
    for(int i = 0; i<n;i++){
        string input;
        int val;
        cin >> input >> val;
        if(input == "push_front"){
            
        }else if(input == "push_back"){

        }else if(input == "push_middle"){

        }else if(input == "get"){
            
        }
    }

    return 0;
}