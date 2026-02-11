using System;
using Lab2Library;

namespace Lab2
{
    class Program
    {
        static void Main()
        {
            MyString str_1 = new MyString();

            Console.WriteLine("Введіть, будь ласка, рядок з чисел:");
            string input1 = Console.ReadLine()!;
            str_1.SetValue(input1);

            Console.WriteLine("Початковий рядок: " + str_1.GetValue());
            Console.WriteLine("Довжина рядка: " + str_1.Length());

            str_1.RemoveFives();
            Console.WriteLine("Рядок після видалення '5': " + str_1.GetValue());
            Console.WriteLine("Довжина рядка після видалення '5': " + str_1.Length());


            Console.WriteLine("Введіть, будь ласка, рядок з чисел:");
            string input2 = Console.ReadLine()!;
            MyString str_2 = new MyString(input2);

            Console.WriteLine("Початковий рядок: " + str_2.GetValue());
            Console.WriteLine("Довжина рядка: " + str_2.Length());

            str_2.RemoveFives();
            Console.WriteLine("Рядок після видалення '5': " + str_2.GetValue());
            Console.WriteLine("Довжина рядка після видалення '5': " + str_2.Length());


            MyString str_3 = new MyString(str_2);

            Console.WriteLine("Скопійований рядок: " + str_3.GetValue());
            Console.WriteLine("Довжина скопійованого рядка: " + str_3.Length());
        }
    }
}
