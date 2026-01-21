///O(n) time complexity
#include<iostream>
using namespace std;
struct Node{

    int data;
    struct Node *link; ///Node *link
};
void add_at_the_end(struct Node* prev_node, int data)///previous or ptr
{
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node)); /// create the new node, let the address of new node is new_node = 4000
    new_node->data = data;
    new_node->link = NULL;///new_node->link = NULL

    while(prev_node->link != NULL) /// previous->link != NULL
    {
        prev_node = prev_node->link; /// prev-node = 3000
    }
    prev_node->link = new_node;   ///prev_node->link = new_node}
}
void print_data(Node *curr)///curr = 1000, now traverse pointing to 1st node
{
    if(curr == NULL)
    {
        cout << "Linked list is empty\n";
        return;
    }

    while(curr != NULL)
    {
        cout << curr->data << " ";
        curr = curr->link;
    }
    cout << endl;

}
int main()
{
   struct Node *head = NULL; /// means list is empty;

    head = (struct Node*)malloc(sizeof(struct Node)); /// new Node create a node on the heap memory and return the address of the node,let 1st node address is 1000
    head->data = 45;    /// let head = 1000, head contain the 1st node address
    head->link = NULL;

    struct Node *current = (struct Node*)malloc(sizeof(struct Node)); /// let current = 2000, 2nd node address
    current->data = 98;
    current->link = NULL;

    head->link  = current;  ///link 1st node with 2nd node, now 1st node contain 2nd node address 2000

    current = (struct Node*)malloc(sizeof(struct Node)); /// now current pointer pointing to 3rd node, let 3rd node address is 3000
    current->data = 3;    /// current = 3000
    current->link  = NULL;

    head->link ->link  = current; /// using head we access the third node link
                                ///head = 1000
                                ///head->next = 2000 2nd node address
                                ///head->next->next = 3000 3rd node address

     print_data(head);
    ///call the function
    add_at_the_end(head,67);  ///passing the address of the 1st node 1000
    cout << "After adding the last node " << endl;
    print_data(head);


}


