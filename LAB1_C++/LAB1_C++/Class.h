#pragma once
#include <string>

class String_Class
{
 private:
	std::string value;
public: 


	String_Class();

	std::string Get_Word();
	void Set_Word(const std::string str);

	int Get_Length();


	void Sort_Descending();



};

