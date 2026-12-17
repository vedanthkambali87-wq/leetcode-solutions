#include <cassert>
#include <iostream>
#include "min-stack.cpp"
int main(){ MinStack s; s.push(-2);s.push(0);s.push(-3);assert(s.getMin()==-3);s.pop();assert(s.top()==0);assert(s.getMin()==-2);s.push(-2);s.pop();assert(s.getMin()==-2); std::cout << "All local assertions passed\n"; }
