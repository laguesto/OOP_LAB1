using LAB1_C_;

String_Class word = new String_Class();

Console.Write("Write a word: ");

word.Set_Word(Console.ReadLine());

Console.Write("Length of the word is: " + word.Get_Length());

Console.WriteLine();

word.Sort_Descending();
Console.Write("Sorted word: " + word.Get_Word());