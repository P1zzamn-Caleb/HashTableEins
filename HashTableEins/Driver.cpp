/*
// Group Members: Caleb Ellis, Tori Dean, Chloe Byrd, Jay Goodroe
//Date: February 27. 2026
// Purpose: CS 355 DynArr Group Assignment
// Description: This file contains the main driver program that interacts with the user and performs operations on DynArr class.
*/
#include "DynArr.h"

char getMenuInput();
void performDesiredOp(char inVal, DynArr* arr);

int main()
{
	char menuInput = ' ';
	int inVal = 0, rowCount = 0, colCount = 0;

	cout << "How big do you want your 2D array, enter 2 numbers separated by a space: " << endl;
	cin >> rowCount;
	cin >> colCount;

	DynArr* arr = new DynArr(rowCount, colCount);

	while (menuInput != 'Q' && menuInput != 'q')
	{
		menuInput = getMenuInput();
		performDesiredOp(menuInput, arr);
	}


	return 0;
}


char getMenuInput()
{
	char input;

	cout << "Select an option:" << endl;
	cout << "\"+\" - Insert" << endl;
	cout << "\"-\" - Remove" << endl;
	cout << "\"R\" - Print by row" << endl;
	cout << "\"C\" - Print by column" << endl;
	cout << "\"?\" - Search" << endl;
	cout << "\"Q\" - Quit" << endl;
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
	int inVal = 0, r = -1, c = -1, removedVal = 0;

	switch (input)
	{
		case '+':
			cout << "Insert A value to be added to the array: ";
			cin >> inVal;
			while (r<0 || r >= arr->GetRowCount())
			{
				cout << "Input desired row: (0-" << (arr->GetRowCount()-1) << ") ";
				cin >> r;
			}
			while (c<0 || c >= arr->GetColCount())
			{
				cout << "Input desired col: (0-" << (arr->GetColCount()-1) << ") ";
				cin >> c;
			}

			arr->Insert(inVal, r, c);
			break;
		case '-':
			arr->Remove(removedVal);
			cout << removedVal << endl;
			break;
		case 'R':
			arr->PrintRowMajor();
			break;
		case 'C':
			arr->PrintColMajor();
			break;
		case '?' :
			cout << "Input A value to be searched for: ";
			cin >> inVal;
			arr->Search(inVal, r, c);
			if (arr->Search(inVal, r, c))
				cout << endl << "Found @ " << r << ':' << c << endl;
			else
				cout << endl << "Not Found" << endl;
			break;
		case 'Q':
			break;
		default:
			cout << "INVALID INPUT! TRY AGAIN!" << endl;
	}
}
