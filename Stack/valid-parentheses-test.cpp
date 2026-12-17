#include <cassert>
#include <iostream>
#include "valid-parentheses.cpp"
int main(){ Solution s; assert(s.isValid("()[]{}")); assert(!s.isValid("([)]")); assert(!s.isValid(")")); std::cout << "All local assertions passed\n"; }
