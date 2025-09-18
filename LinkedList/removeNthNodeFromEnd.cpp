
#include <iostream>
using namespace std;

struct ListNode {
   int val;
   ListNode *next;
   ListNode() : val(0), next(nullptr) {}
   ListNode(int x) : val(x), next(nullptr) {} 
   ListNode(int x, ListNode *next) : val(x), next(next) {}
};


class Solution
{
public:
   int length(ListNode *head)
   {
      int count = 0;
      while (head)
      {
         head = head->next;
         count += 1;
      }
      return count;
   }

   ListNode *removeNthFromEnd(ListNode *head, int n)
   {

      int index = length(head) - n;
      ListNode *t = head;

      if (index == 0) { 
         head = head->next;
         delete t; 
         return head;  
      }


      int i = 0;
      while (i != index - 1)
      {
         t = t->next;
         i += 1;
      }

      ListNode* del = t->next; 
      t->next = del->next; 
      delete del; 

      return head; 
   }
};




void displayList(ListNode* head)
{
   while (head) {
      cout << head->val << ", ";  
      head = head->next; 
   }

   cout << endl; 
}


void deleteList (ListNode* head) 
{ 
   while (head) { 
      ListNode* t = head;
      head = head->next; 
      delete t; 
   }
}



int main()
{

   ListNode* head = new ListNode(1); 
   ListNode* temp = head; 

   temp->next = new ListNode(2); 
   temp->next->next = new ListNode(3); 
   temp->next->next->next = new ListNode(4); 
   temp->next->next->next->next = new ListNode(5); 


   Solution s; 
   head = s.removeNthFromEnd(head, 1); 

   displayList(head); 
   deleteList(head); 



   return 0;
}