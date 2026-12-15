#include <iostream>
#include <string>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    struct element{
        int value;
        struct element* next;
    }element;

    element* tqueue = nullptr;
    int n;
    cin >>n;
    int nb_element = 0;
    for(int i = 0; i<n;i++){
        string input;
        int val;
        cin >> input >> val;
        if(input == "push_front"){
            element* new = malloc(val*sizeof(int));
        }else if(input == "push_back"){

        }else if(input == "push_middle"){

        }else if(input == "get"){
            
        }
    }

    return 0;
}