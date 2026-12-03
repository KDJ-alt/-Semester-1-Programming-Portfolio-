// ConsoleApplication1.newlab!!kdj.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std;

int main()
{
    /* int wholenumber = 5;
    double decimalnumber = 2.0;
    double result;

    result = wholenumber / decimalnumber;

    cout << "result: " << result << endl;

    return 0; */



    //NEXT
    


    //oh no, no talking?? how new and unreal and unbelieveable. 


    //over flow: when a value is too large vs, under flow: when a value is too small

    /*short num = 32767;
    cout << "Before overflow: " << num << endl;

    num = num + 1;
    cout << "After overflow: " << num << endl;

    return 0; */



    //NEXT
    


    // do the one above for underflow but idk how TT

    /*short num = -0.000002200022;
    cout << "Before overflow: " << num << endl;

    num = num - 1;
    cout << "After overflow: " << num << endl;

    return 0; */




    //NEXT



    //TYPE CONVERSION ->> TYPE CASTING!!!! used for manual data type conversions (explicitly)

    /* int books;
    int months;
    double perMonth;

    cout << "How many books do you plan to read? ";
    cin >> months; .. //she didnt let us finish ffs */



    //NEXT



    /* char ch = 'C';

    cout << ch << " is " << (int)ch << endl; //C-STYLE CAST: data type name in ()

    cout << ch << "is" << int(ch) << endl; //PRESTANDARD C++ CAST: cast value in ()
    
    return 0;*/


    //NEXT



    //CHARS + STRING objs

   /* char ch;

    cout << "strike any key to continue";
    cin >> ch;
    //the one above blocks off some keys like shift and space, it doesnt continue


    cin.get();
    cout << "strike any key to continue";
    cin.get(ch); */
    //this one with .get() does



    //NEXT



 /* string name;
    string city;

    cout << "name?: ";
    getline(cin, name);

    cout << "city?: ";
    getline(cin, city);

    return 0; */
    //and error shows up if we dont use libary <string>



    //NEXT



    //meow meow meow meow meow meow meoow meooow meeooooww meowwwh meoowwwe meoowwww meooowwaaa merewwwowww meeowwweeeww meerowww


    //char ch;
    //int score;

    //cout << "enter your test score: ";
    //cin >> score;

    //cin.ignore();
    //cin.ignore(10, '\n');

    //cout << "please Enter to see your score...";
    //cin.get(ch);

    ////doesnt show the grade: logic_error :D cause we're tryna use two ways together idk man

    //return 0;



    //NEXTTT



    /*string state = "Texas";
    int size = state.length();
    cout << state << " has " << size << " characters." << endl;

    string greeting1 = "hello, ";
    string greeting2;

    string name1 = "Joe ";
    string name2 = "Smith";

    greeting2 = greeting1 + name1;
    greeting1 = greeting1 + name2;


    cout << greeting2 << endl;
    cout << greeting1 << endl;
    */



//NEXTTTT


    
    /* double s = -4.0;
    double area, root, value;

    area = pow(s, 2);
    root = sqrt(16.0);
    value = abs(-9);

    cout << "Area is: " << area << endl;
    cout << "Square Root is: " << root << endl;
    cout << "Absolute Value is: " << value << endl;

    return 0;
    
    */
    
    
    //NEXTTT.......sob



    /* int number;
    srand(25); //this number has a set random int, if we remove it then we'll actually be getting a random int
    number = rand();

    cout << "random number: " << number << endl;
    return 0;
 */




//NEXTT




   /*  bool found = false;
    int number = 45;

    if (number == 45)
        found = true;


    if (found)
        cout << "The number was found." << endl;

    else
        cout << "Number was not found." << endl;

    return 0;
 */


    //Now we'll use LOGICAL OPERATORS, YAYYYYYY!!!!......I feel so depressed..


    /* int x = 12, y = 5, z = -4;
    
    cout<<boolalpha; //shows True/False instead of 1/0 :D

    cout << "(x > y) && (y > z) : " << ((x > y) && (y > z)) << endl;
    cout << "(x > y) && (z > y) : " << ((x > y) && (z > y)) << endl;
    cout << "(x <= y) || (y == z) : " << ((x <= y) || (y == z)) << endl;
    cout << "(x <= z) || (y != z) : " << ((x <= z) || (y != z)) << endl;
    cout << "!(x >= z) : " << (!(x >= z)) << endl;

    return 0; */





    //NEXTTTT




 /* char employed, recentGrad;

    cout << "did you graduate in the past two years? (Y/N)";
    cin >> recentGrad;

    cout << "r u empoyed? (Y/N)";
    cin >> employed;

    if (employed == 'Y' && recentGrad == 'Y')
    {
        cout << "you quaify for the special " 
            << "interst rate.\n";
    }
    else
    {
        cout << "you dont quaify!";
    } */


}








