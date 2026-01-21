 #include<iostream>
 using namespace std;
 class Node
 {
    public:
     int value;
     Node* next;
 };
 ///insertAtTheBeginning
 void insertAtTheFront(Node**head_ref,int newValue)
 {
     ///1.prepare the node
     Node*new_node  = new Node();
     new_node->value = newValue;
     new_node->next = *head_ref;

     *head_ref = new_node;
 }
 void insertAtTheEnd(Node**head_ref,int newValue)
 {
     ///1.prepare a node
     Node* new_node = new Node();
     new_node->value = newValue;
     new_node->next = NULL;

     ///2.if Linked list is empty,then add the last node with head node
     if(*head_ref == NULL)
     {
         *head_ref = new_node;
         return;
     }
     ///3.Find the last node
     Node* lastNode = *head_ref;
     while(lastNode->next != NULL)
     {
         lastNode = lastNode->next;
     }
     lastNode->next = new_node;
 }
 void printList(Node**head_ref)
 {
     Node*traverse = *head_ref;
     while(traverse  != NULL)
     {
         cout << traverse->value << " ";
         traverse = traverse->next;
     }
     cout << endl;
 }
 int main()
 {
     Node*head = NULL;

     insertAtTheFront(&head,1);
     insertAtTheFront(&head,2);
     insertAtTheFront(&head,3);
     insertAtTheEnd(&head, 5);
     insertAtTheEnd(&head, 7);
     printList(&head);
 }
