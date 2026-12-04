//#include <iostream>
//using namespace std;
//
//int main()
//
//{
//
//	char ch = 'C';
//
//	//C-Style cast : data type name in ()
//	cout << ch << "is" << (int)ch << endl;
//
//	//Predstandard ++ cast : value in ()
//	cout << ch << "is" << int(ch) << endl;
//
//	//Both are still supported in C++, although static_cast is preffered 
//
//	return 0;
//}
//



// This program demonstrates using the getline function
// to read character data into string object.

//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//
//{
//	string name;
//	string city;
//
//	cout << "Please enter your name:";
//	getline(cin, name);
//
//	cout << "Enter the city you live in:";
//	getline(cin, city);
//
//	return 0;
//}

//#include<iostream>
//#include<string>
//using namespace std;
//
//int main()
//
//{
//	// To find the length of a string:
//	string state = "Texas";
//	int size = state.length();
//	cout << state << "has" << size << "characters" << endl;
//
//	//To concatenate (join) multiple strings:
//	string greeting1 = "Hello";
// 
//	string greeting2;
//	string name1 = "Joe";
//	string name2 = "Smith";
//
//	greeting2 = greeting1 + name1;  //comcatenate (join) strings
//	greeting1 = greeting1 + name2;
//
//	cout << greeting2 << endl;
//	cout << greeting1 << endl;
//
//	string greeting3 = "Hello";
//	greeting3 += name2;
//	cout << greeting3 << endl;
//
//	return 0;
//}

//#include <iostream>
//#include <cmath>
//using namespace std;
//
//int main()
//{
//	int number;
//srand(25);               //initializes the random number generator with x = 25
//	number = rand();         //return a random int
//
//	cout << "Random number:" << number << endl;
//	
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int main()
//{
//	bool found = false;   //flag,initialized before use
//	int num = 45;
//
//	if (num == 45)
//		found = true;     //flag signals the condition was met
//
//	if (found)
//		cout << "The number was found." << endl;
//	else
//		cout << "The number was not found." << endl;
//
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int x = 12, y = 5, z = -4;
//
//	cout << boolalpha;  // display true/false instead of 0/1
//	
//	cout << "(x > y) && (y > z) :" << ((x > y) && (y > z)) << endl;
//	cout << "(x > y) && (z > y) :" << ((x > y) && (z > y)) << endl;
//	cout << "(x <= z) || (y == z) :" << ((x <= z) || (y == z)) << endl;
//	cout << "!(x >= z) : " << (!(x >= z)) << endl;
//
//	return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//	char employed, recentGrad;
//
//	cout << "Are you employed? (Y/N)";
//	cin >> employed;
//	cout << "Did you graduate in the past two years? (Y/N)";
//	cin >> recentGrad;
//
//	// Determoine the user's loan qualifications.
//	if (employed == 'Y' && recentGrad == 'Y')
//
//	{ 
//		cout << "You qualify for the special"
//			<< "Interest rate.\n";
//	}
//	 
//// do for NOT,OR
//		
//}

#include <iostream>
using namespace std;

int main()
{

}