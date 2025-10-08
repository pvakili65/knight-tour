#include <iostream>
#include <string>
using namespace std;

class Stack1{
    private:
        struct Node{
            int datax;
            int datay;
            Node* next;
            string lastMove;
            bool IsDeadEnd;
            Node(int x,int y,string move){
                datax=x;
                datay=y;
                lastMove=move;
                IsDeadEnd=false;
                next=nullptr;
            }
        };
        Node* head;
        int size;
    public:
        Stack1(){
            size=0;
            head=nullptr;
        }
        ~Stack1(){
            while(size!=0){
                Node* current=head;
                head=current->next;
                delete current;
                size--;
            }
        }
        void Push(int x, int y,string move){
            Node* newNode= new Node(x,y,move);
            if(head==nullptr){
                head=newNode;
                size++;
                return;
            }
            newNode->next=head;
            head=newNode;
            size++;
        }
        Node* Pop(){
            if(IsEmpty()){
                return nullptr;
            }
            Node* current=head;
            head=current->next;
            Node* temp=new Node(current->datax, current->datay, current->lastMove);
            delete current;
            size--;
            return temp;
        }
        Node* Peek(){
            if(IsEmpty()){
                return nullptr;
            }
            return head;
        }
        bool IsEmpty(){
            if(size==0){
                return true;
            }
            return false;
        }
        int GetLength(){
            return size;
        }
        void AlterSuccess(bool s){
            if(IsEmpty()){
                return;
            }
            head->IsDeadEnd=s;
        }
};