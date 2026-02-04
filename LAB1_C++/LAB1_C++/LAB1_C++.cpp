#include <iostream>
#include "Class.h"
#include <string>
int main()
{
    String_Class word;

    std::cout << "Write a word: "; 
    std::cin >> word.value;

    std::cout << "Length of the word is: "<< word.Get_Length()<<std::endl;

    word.Sort_Descending();

    std::cout << "Sorted word: " << word.value <<std::endl;

    
}

