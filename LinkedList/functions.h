#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

struct ListNode
{
   int val;
   ListNode *next;
   ListNode() : val(0), next(nullptr) {}
   ListNode(int x) : val(x), next(nullptr) {}
   ListNode(int x, ListNode *next) : val(x), next(next) {}
};


void displayList(ListNode *head)
{
   while (head)
   {
      cout << head->val << ", ";
      head = head->next;
   }

   cout << endl;
}

void deleteList(ListNode *head)
{
   while (head)
   {
      ListNode *t = head;
      head = head->next;
      delete t;
   }
}

#endif // FUNCTIONS_H