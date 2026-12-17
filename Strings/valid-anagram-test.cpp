#include <cassert>
#include <iostream>
#include "valid-anagram.cpp"
int main(){ Solution s; assert(s.isAnagram("anagram","nagaram")); assert(!s.isAnagram("rat","car")); std::cout << "All local assertions passed\n"; }
