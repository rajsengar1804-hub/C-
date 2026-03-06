// // Online C++ compiler to run C++ program online
// #include <iostream>
// using namespace std ;
// class node {
//     public :
//     int data ;
//     node *next ;
//     node (int val){
//         data=val;
//         next=NULL;
//     }
//     ~node(){
//         if(next!=NULL){
//             delete next ;
//             next =NULL ;
//         }
//     }
// };
// class list {
//     public :
//     node *head ;
//     node *tail ;
//     list(){
//         head=tail=NULL;
//     }
//     ~list(){
//         if(head!=NULL){
//             delete head ;
//             head =NULL ;
//         }
//     }
//     void push_front(int val ){
//         node*newnode=new node(val);
//         if(head==NULL){
//             head =tail =newnode ;
//         }
//         else {
//             newnode->next=head ;
//             head =newnode ;
//         }
//     }
//     void push_back(int val ){
//         node*newnode=new node(val);
//         if(head==NULL){
//             head =tail =newnode ;
//         }
//         else {
//             tail->next=newnode ;
//             tail=newnode ;
//         }
//     }
//     void printall(){
//         node *temp=head ;
//         while (temp!=NULL){
//             cout<<temp->data;
//             temp=temp->next;
//         }
//     }
//     void insert(int val ,int pos ){
//         node *newnode=new node( val);
//         node *temp=head ;
//         for(int i=1;i<pos-1;i++){
//             temp=temp->next;
//         }
//         newnode->next=temp->next;
//         temp->next=newnode ;
//     }
//     void pop_front(){
//         node *temp=head ;
//         head =head->next ;
//         temp->next =NULL;
//         delete temp ;
//     }
//     void pop_back(){
//          node *temp=head ;
//         while(temp->next!=tail){
//             temp=temp->next;
//         }
//         temp->next =NULL ;
//         delete tail ;
//         tail=temp;
//     }
// };
// int main() {
//   list ll; 
//   ll.push_front(1);
//   ll.push_front(2);
//   ll.push_front(3);
//   ll.push_back(0);
//   ll.push_back(-1);
//   ll.printall();
//   ll.insert(8,3);
//   cout<<endl;
// ll.printall();
// ll.pop_back();
// cout<<endl;
// ll.printall();

//     return 0;
// }








// new code 

// #include <iostream>
// using namespace std;

// class node {
// public:
//     int data;
//     node* next;
//     node(int val) {
//         data = val;
//         next = NULL;
//     }
//     ~node() {
//         if (next != NULL) {
//             delete next;
//             next = NULL;
//         }
//     }
// };

// class list {
//     node* head;
//     node* tail;
// public:
//     list() {
//         head = tail = NULL;
//     }
//     ~list() {
//         if (head != NULL) {
//             delete head;
//             head = NULL;
//         }
//     }

//     void push_front(int val) {
//         node* newnode = new node(val);
//         if (head == NULL) {
//             head = tail = newnode;
//         } else {
//             newnode->next = head;
//             head = newnode;
//         }
//     }

//     void push_back(int val) {
//         node* newnode = new node(val);
//         if (head == NULL) {
//             head = tail = newnode;
//         } else {
//             tail->next = newnode;
//             tail = newnode;
//         }
//     }

//     void printall() {
//         node* temp = head;
//         while (temp != NULL) {
//             cout << temp->data << " ";
//             temp = temp->next;
//         }
//     }

//     void pop_front() {
//         if (head == NULL) return;
//         node* temp = head;
//         head = head->next;
//         temp->next = NULL;
//         delete temp;
//         if (head == NULL) tail = NULL;
//     }

//     void pop_back() {
//         if (head == NULL) return; // empty
//         if (head->next == NULL) { // one element
//             delete head;
//             head = tail = NULL;
//             return;
//         }
//         node* temp = head;
//         while (temp->next->next != NULL) {
//             temp = temp->next;
//         }
//         delete tail;
//         tail = temp;
//         tail->next = NULL;
//     }

//     void insert(int pos, int val) {
//         node* newnode = new node(val);
//         if (pos == 1) {
//             newnode->next = head;
//             head = newnode;
//             if (tail == NULL) tail = newnode;
//             return;
//         }
//         node* temp = head;
//         for (int i = 1; i < pos - 1 && temp != NULL; i++) {
//             temp = temp->next;
//         }
//         if (temp == NULL) {
//             cout << "Position out of range" << endl;
//             delete newnode;
//             return;
//         }
//         newnode->next = temp->next;
//         temp->next = newnode;
//         if (temp == tail) tail = newnode;
//     }

//     int search(int key) {
//         node* temp = head;
//         int pos = 0;
//         while (temp != NULL) {
//             if (temp->data == key) return pos;
//             temp = temp->next;
//             pos++;
//         }
//         return -1;
//     }

// private:
//     int helper(node* temp, int key) {
//         if (temp == NULL) return -1;
//         if (temp->data == key) return 0;
//         int idx = helper(temp->next, key);
//         if (idx == -1) return -1;
//         return idx + 1;
//     }

// public:
//     int recursearch(int key) {
//         node* temp = head;
//         return helper(temp, key);
//     }
//     // list* reverse (){
//     //     node*prev=NULL;
//     //     node*curr=head ;
//     //     while(curr!=NULL){
//     //         node*next=curr->next;
//     //         curr->next=prev;
//     //         prev=curr;
//     //         curr=next;
//     //     }
//     //     head=prev;
//     //     return list;
//     // }
//     void random(int n){
//         int pos=0;
//          node* temp = head;
//         while (temp != NULL) {
//             temp = temp->next;
//             pos++;
//         }
//         int size=((pos+1)-n);
//         node*prev=head;
//         for(int i=1;i<size-1;i++){
//             prev=prev->next;
//         }
//         prev->next=prev->next->next;
//     }
//      bool palindrome(){
//          node* temp = head;
//         while (temp->next->next != NULL) {
//             temp = temp->next;
//         }
//         node*first=head ;
//         node *test=head;
//         while(first!=last){
//             if(first->data=last->data){
//                 return yes ;
//             }
//             first=first->next;
            
//         }
        
//     }
// };

// int main() {
//     list ll;
//     ll.push_front(3);
//     ll.push_front(2);
//     ll.push_front(1);
//     ll.push_back(4);
//     // ll.random(2);
//     ll.printall();
//     ll.palindrome();

//     // ll.printall(); cout << endl;

//     // cout << "Recursive search for 2 → " << ll.recursearch(2) << endl;
//     // ll.pop_back();
//     // ll.pop_front();
//     // ll.printall(); cout << endl;
//     // cout<<ll.reverse();
//     // ll.printall();

//     return 0;
// }








//zigzag 




// #include <iostream>
// using namespace std;

// class node {
// public:
//     int data;
//     node *next;
//     node(int val) {
//         data = val;
//         next = NULL;
//     }
// };

// class list {
// public:
//     node *head;
//     node *tail;
//     list() {
//         head = tail = NULL;
//     }

//     void push_front(int val) {
//         node *newnode = new node(val);
//         if (head == NULL) {
//             head = tail = newnode;
//         } else {
//             newnode->next = head;
//             head = newnode;
//         }
//     }

//     void push_back(int val) {
//         node *newnode = new node(val);
//         if (head == NULL) {
//             head = tail = newnode;
//         } else {
//             tail->next = newnode;
//             tail = newnode;
//         }
//     }

//     // ✅ Fixed: use the passed argument rhead instead of head
//     node *reverse(node *rhead) {
//         node *curr = rhead;
//         node *prev = NULL;
//         while (curr != NULL) {
//             node *next = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = next;
//         }
//         return prev;
//     }

//     node *midsplit(node *head) {
//         node *slow = head;
//         node *fast = head;
//         node *prev = NULL;
//         while (fast != NULL && fast->next != NULL) {
//             prev = slow;
//             slow = slow->next;
//             fast = fast->next->next;
//         }
//         if (prev != NULL)
//             prev->next = NULL;
//         return slow;
//     }

//     void zigzag() {
//         node *righthead = midsplit(head);
//         node *rightrev = reverse(righthead);

//         node *left = head;
//         node *right = rightrev;
//         node *tail = NULL;

//         while (left != NULL && right != NULL) {
//             node *nextleft = left->next;
//             node *nextright = right->next;

//             left->next = right;
//             right->next = nextleft;

//             tail = right;
//             left = nextleft;
//             right = nextright;
//         }

//         if (right != NULL) {
//             tail->next = right;
//         }

//         // return head;
//     }

//     void print() {
//         node *temp = head;
//         while (temp != NULL) {
//             cout << temp->data << " ";
//             temp = temp->next;
//         }
//         cout << endl;
//     }
// };

// int main() {
//     list ll;
//     ll.push_front(5);
//     ll.push_front(4);
//     ll.push_front(3);
//     ll.push_front(2);
//     ll.push_front(1);

//     ll.print();
//     ll.zigzag();
//     ll.print();

//     return 0;
// }

// zigzag 
// #include <iostream>
// using namespace std;

// class node {
// public:
//     int data;
//     node *next;
//     node(int val) {
//         data = val;
//         next = NULL;
//     }
// };

// class list {
// public:
//     node *head;
//     node *tail;
//     list() {
//         head = tail = NULL;
//     }

//     void push_front(int val) {
//         node *newnode = new node(val);
//         if (head == NULL) {
//             head = tail = newnode;
//         } else {
//             newnode->next = head;
//             head = newnode;
//         }
//     }

//     void push_back(int val) {
//         node *newnode = new node(val);
//         if (head == NULL) {
//             head = tail = newnode;
//         } else {
//             tail->next = newnode;
//             tail = newnode;
//         }
//     }

//     
//     node *reverse(node *rhead) {
//         node *curr = rhead;
//         node *prev = NULL;
//         while (curr != NULL) {
//             node *next = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = next;
//         }
//         return prev;
//     }

//     node *midsplit(node *head) {
//         node *slow = head;
//         node *fast = head;
//         node *prev = NULL;
//         while (fast != NULL && fast->next != NULL) {
//             prev = slow;
//             slow = slow->next;
//             fast = fast->next->next;
//         }
//         if (prev != NULL)
//             prev->next = NULL;
//         return slow;
//     }

//     node *zigzag(node *head) {
//         node *righthead = midsplit(head);
//         node *rightrev = reverse(righthead);

//         node *left = head;
//         node *right = rightrev;
//         node *tail = NULL;

//         while (left != NULL && right != NULL) {
//             node *nextleft = left->next;
//             node *nextright = right->next;

//             left->next = right;
//             right->next = nextleft;

//             tail = right;
//             left = nextleft;
//             right = nextright;
//         }

//         if (right != NULL) {
//             tail->next = right;
//         }

//         return head;
//     }

//     void print() {
//         node *temp = head;
//         while (temp != NULL) {
//             cout << temp->data << " ";
//             temp = temp->next;
//         }
//         cout << endl;
//     }
// };

// int main() {
//     list ll;
//     ll.push_front(5);
//     ll.push_front(4);
//     ll.push_front(3);
//     ll.push_front(2);
//     ll.push_front(1);

//     ll.print();
//     ll.head = ll.zigzag(ll.head);
//     ll.print();

//     return 0;
// }
