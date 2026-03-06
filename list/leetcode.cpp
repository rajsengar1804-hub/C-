// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// question -3
// class Solution {
// public:
//     ListNode* deletenNodesafterm(ListNode* head, int m, int n) {
//         ListNode* prev = head;

//         while (prev != nullptr) {
//             // move m nodes ahead
//             for (int i = 1; i < m && prev != nullptr; i++)
//                 prev = prev->next;

//             // if end reached, stop
//             if (prev == nullptr || prev->next == nullptr)
//                 break;

//             ListNode* curr = prev->next;

//             // move n nodes ahead
//             for (int i = 1; i < n && curr != nullptr; i++)
//                 curr = curr->next;

//             // if no more nodes to delete, stop
//             if (curr == nullptr)
//                 break;

//             // your logic preserved exactly
//             ListNode* prevnext = prev->next;
//             prevnext->next = nullptr;

//             prev->next = curr->next;
//             prev = curr->next;

//             if (curr->next != nullptr)
//                 curr->next = nullptr;
//         }

//         return head;
//     }
// };



// question -3
// void index(node*head,int k){
//         node*curr=head ;
//         node*second=head ;
//        for(int i=1;i<k &&curr!=NULL;i++){// if we have k value greter than linked list size thatswhy we add curr!=NULL
//            curr=curr->next;
//        }
//        node *first=curr ;
//        while(curr->next!=NULL){
//             curr=curr->next;
//             second=second->next;
//        }
//        swap(second->data,first->data);
//     }


// question -3 
// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode(int x) : val(x), next(NULL) {}
//  * };
//  */

// class Solution {
// public:
//     int getsize(ListNode* head) {
//         int size = 0;
//         while (head != NULL) {
//             head = head->next;
//             size++;
//         }
//         return size;
//     }

//     ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
//         int len1 = getsize(headA);
//         int len2 = getsize(headB);

//         int d = abs(len1 - len2);

//         ListNode* head1 = headA;
//         ListNode* head2 = headB;

//         if (len1 > len2) {
//             for (int i = 0; i < d; i++) head1 = head1->next;
//         } else if (len2 > len1) {
//             for (int i = 0; i < d; i++) head2 = head2->next;
//         }

//         while (head1 != NULL && head2 != NULL) {
//             if (head1 == head2) return head1;
//             head1 = head1->next;
//             head2 = head2->next;
//         }

//         return NULL;
//     }
// };


