#include <iostream>
#include "Class.h"
#include <string>
int main()
{
    String_Class word;
    std::string value;

    std::cout << "Write a word: "; 
    std::cin >> value;
    word.Set_Word(value);

    std::cout << "Length of the word is: "<< word.Get_Length()<<std::endl;

    word.Sort_Descending();

    std::cout << "Sorted word: " << word.Get_Word() <<std::endl;

    
}

