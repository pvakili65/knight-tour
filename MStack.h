#include <iostream>
#include <string>
using namespace std;

class MStack{
    private:
        struct Node{
            
            Node* next;
            string move;
            bool success;
            Node(string newMove,bool s){
                move=newMove;
                success=s;
                next=nullptr;
            }
        };
        Node* head;
        int size;
    public:
        MStack(){
            size=0;
            head=nullptr;
        }
        ~MStack(){
            while(size!=0){
                Node* current=head;
                head=current->next;
                delete current;
                size--;
            }
        }
        void Push(string move,bool s){
            Node* newNode= new Node(move,s);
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
            Node* temp=new Node(current->move,current->success);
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
            head->success=s;
        }
};