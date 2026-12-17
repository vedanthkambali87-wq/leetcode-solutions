#include <cassert>
#include <iostream>
#include "merge-two-sorted-lists.cpp"
int main(){ Solution s; ListNode a(1),b(4),c(2); a.next=&b; auto h=s.mergeTwoLists(&a,&c); assert(h==&a && a.next==&c && c.next==&b); assert(!s.mergeTwoLists(nullptr,nullptr)); std::cout << "All local assertions passed\n"; }
