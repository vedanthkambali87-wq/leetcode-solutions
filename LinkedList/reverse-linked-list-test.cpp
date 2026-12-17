#include <cassert>
#include <iostream>
#include "reverse-linked-list.cpp"
int main(){ Solution s; ListNode a(1),b(2),c(3); a.next=&b;b.next=&c; assert(s.reverseList(&a)==&c); assert(c.next==&b && b.next==&a && !a.next); assert(!s.reverseList(nullptr)); std::cout << "All local assertions passed\n"; }
