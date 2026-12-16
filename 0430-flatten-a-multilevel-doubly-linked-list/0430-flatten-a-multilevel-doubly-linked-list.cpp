/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        for(Node* temp=head;temp;temp=temp->next){
            Node* next=temp->next;

            if(temp->child){
                Node* children=temp->child;
                children->prev=temp;
                temp->next=children;

                while(children->next) children=children->next;
                children->next=next;
                if(next) next->prev=children;
                temp->child=NULL;
            }
        }

        return head;
    }
};