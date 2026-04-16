#include <iostream>
using namespace std;

/*	14. Write a function ToUpper that takes as input a char and checks whether it is a
		lower case or upper case and converts it to uppercase if it is not.
		Write your implementation using pass by reference once 
		and another time pass by pointer (use function overloading to do this).
		Write a main program to test your functions.
*/

/********************************** TASK 1 ************************************
 * Write the two function prototypes for ToUpper here that take a char as input
 * The first prototype should use the Pass by Pointer method.
 * The second prototype should use the Pass by reference method.
*******************************************************************************/
//Function prototypes

char* ToUpper(char* input);
char ToUpper(char input);

int main()
{
	char myInput1 = 'a', myInput2 = 'b';
	
	ToUpper(&myInput2);		// function call to ToUpper using Pass by Pointer method
	ToUpper(myInput1);		// function call to ToUpper using Pass by Reference method
	
	cout << "myInput1 is now " << myInput1 << endl;
	cout << "myInput2 is now " << myInput2 << endl;
	
	return 0;
}


//Function definitions

/********************************** TASK 2 ************************************
 * Define the ToUpper function using Pass by Pointer here
*******************************************************************************/

char* ToUpper(char* _pInput) {
	if (*_pInput >= 'a' && *_pInput <= 'z') 
	{
		return (_pInput -= 32);
	}
}

/********************************** TASK 3 ************************************
 * Define the ToUpper function using Pass by Reference here
*******************************************************************************/

char ToUpper(char input) {
	if (input >= 'a' && input <= 'z') {
		return (input -= 32);
	}
}