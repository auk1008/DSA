#include "functions.h"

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

   /*
   ListNode *deleteMiddle(ListNode *head)
   {
      if (!head || !head->next) return nullptr; 
      

      int index = length(head) / 2;
      int i = 0;
      ListNode *t = head;

      while (i != index - 1)
      {
         t = t->next;
         i++;
      }

      ListNode *del = t->next;
      t->next = del->next;
      delete del;

      return head;
   }*/



   ListNode* deleteMiddle (ListNode* head) { 

      if (!head || !head->next) return nullptr; 
      
      ListNode* prev = head; 
      ListNode* slow = head; 
      ListNode* fast = head; 

      while (fast && fast->next) { 
         prev = slow; 
         slow = slow->next; 
         fast = fast->next->next; 
      }

      if (prev) 
         prev->next = slow->next; 

      delete slow; 
      return head; 
   }
};

int main()
{

   ListNode *head = new ListNode(2);
   ListNode *temp = head;

   temp->next = new ListNode(1);
   // temp->next->next = new ListNode(3);
   // temp->next->next->next = new ListNode(4);
   // temp->next->next->next->next = new ListNode(5);

   displayList(head);

   Solution s;
   head = s.deleteMiddle(head);

   displayList(head);
   deleteList(head);

   return 0;
}