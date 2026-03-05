#include "DynArr.h"
/*
// Author: Caleb Ellis
// Name: getMenuInput()
// Purpose: Gets input from the menu
// Incoming: none
// Outgoing: input char
// Return: char input
*/
char getMenuInput()
{
	char input;

	cout << "Select an option:" << endl;
	cout << "+" << endl;
	cout << "-" << endl;
	cout << "Print - R (by row) or C (by column)" << endl;
	cout << "Search - ? " << endl;
	cout << "Quit - Q" << endl;
	cin >> input;
	input = toupper(input);
	return input;
}
/*
// Author: Caleb Ellis
// Name: performDesiredOp
// Purpose: Performs the user’s desired operation
// Incoming: input char and DynArr pointer
// Outgoing: none
// Return: none
*/
void performDesiredOp(char input, DynArr* arr)
{
	int inVal = 0, r = 0, c = 0, removedVal = 0;

	switch (input)
	{
		case ' + ':
			cout << "Insert A value to be added to the array: ";
			cin >> inVal;
			cout << "Input desired row: ";
			cin >> r;
			cout << "Input desired col: ";
			cin >> c;
			arr->Insert(inVal, r, c);
			break;
		case ' - ':
			arr->Remove(removedVal);
			cout << removedVal;
			break;
		case 'R':
			arr->PrintRowMajor();
			break;
		case 'C':
			arr->PrintColMajor();
			break;
		case ' ? ' :
			cout << "Input A value to be searched for: ";
			cin >> inVal;
			arr->Search(inVal, r, c);
			if (arr->Search(inVal, r, c))
				cout << endl << "Found" << endl;
			else
				cout << endl << "Not Found" << endl;
			break;
		case 'Q':
			break;
		default:
			cout << "INVALID INPUT! TRY AGAIN!" << endl;
	}
}
