using System;
using System.Collections.Generic;
using System.ComponentModel.DataAnnotations;
using System.Text;

namespace LAB1_C_
{
    internal class String_Class
    {
        private string value;

        public String_Class()
        {
            value = " ";

        }

        public void Set_Word(string str)
        {
            value = str;
        }
        public string Get_Word()
        {
            return value;
        }

        public int Get_Length()
        {
            return value.Length; 
        }

        public void Sort_Descending()
        {
            char[] arr = value.ToCharArray(); 
            Array.Sort(arr);                 
            Array.Reverse(arr);               
            value = new string(arr);
        }

    }
}
