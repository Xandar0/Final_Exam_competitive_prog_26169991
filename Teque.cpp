#include <iostream>
#include <string>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    struct element{
        int value;
        struct element* next;
    };

    element* tqueue = nullptr;
    int n;
    cin >>n;
    int nb_element = 0;
    for(int i = 0; i<n;i++){
        string input;
        int val;
        cin >> input >> val;
        if(input == "push_front"){
            element* newelem = new(element);
            newelem->value = val;
            newelem->next = tqueue;
            tqueue = newelem;
            nb_element++;
        }else if(input == "push_back"){
            element* newelem = new(element);
            newelem->value = val;
            newelem->next = nullptr;
            if(tqueue == nullptr){
                tqueue = newelem;
                
            }else{
                element* current = tqueue;
                while(current->next != nullptr){
                    current = current->next;
                }
                current->next = newelem;
            }
            nb_element++;
        }else if(input == "push_middle"){
            if(tqueue == nullptr){
                tqueue = newelem;
                
            }else{
                int pos_middle = (nb_element+1)/2;
                element* current = tqueue;
                element * before = nullptr;
                element* newelem = new(element);
                newelem->value = val;
                newelem->next = nullptr;
                for(int i = 0; i < pos_middle-1;i++){
                    current = current->next;
                }
                before = current->next;
                current->next = newelem;
                newelem->next = before;
            }
            nb_element++;
        }else if(input == "get"){
            element * current = tqueue;
            int i = 0;
            while(i < val){
                current = current->next;
                i++;
            }
            cout << current->value << endl;
        }
    }

    return 0;
}