#include <cassert>
#include <iostream>
#include "valid-palindrome.cpp"
int main(){ Solution s; assert(s.isPalindrome("A man, a plan, a canal: Panama")); assert(!s.isPalindrome("race a car")); assert(s.isPalindrome(" ")); std::cout << "All local assertions passed\n"; }
