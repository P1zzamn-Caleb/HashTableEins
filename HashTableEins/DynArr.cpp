/*
// Group Members: Caleb Ellis, Tori Dean, Chloe Byrd, Jay Goodroe
//Date: February 27. 2026
// Purpose: CS 355 DynArr Group Assignment
// Description: This file contains the implementation of the DynArr class, including dynamic memory management and all array operations.
*/
#include "DynArr.h"
#include "iomanip"
/*
//Author: Tori Dean
//Name: DynArr
//Purpose: To dynamically allocate a 2D array with the specified number of rows and columns and initializes all elements to 0.
//Incoming: int rVal (number of rows), int cVal (number columns)
//Outgoing: Allocates memory from 2D array
//Return: None
*/

DynArr::DynArr(int rVal, int cVal) :table(nullptr), rowMax(rVal), colMax(cVal), row(-1), col(-1) {
	//cout << "Constructor" << endl;
	table = new int* [rowMax];
	for (int r = 0; r < rowMax; r++) {
		table[r] = new int[colMax];
		for (int c = 0; c < colMax; c++) {
			table[r][c] = 0;
		}
	}
}
/*
//Author: Tori Dean
//Name: Insert
//Purpose: Inserts a value into the 2D array at the specified row and column.
//Incoming: int val (value to insert), int r (row index), int c (column index)
//Outgoing: Modifies the array at the specified location
//Return: void
*/
void DynArr::Insert(int val, int r, int c) {
	//cout << "Inserting..." << endl;
	row = r;	col = c;
	table[r][c] = val;
}
/*
//Author: Tori Dean
//Name: Remove
//Purpose: Removes the most recently inserted value and resets that position to 0.
//Incoming: int& val (reference variable to store removed value)
//Outgoing: Updates val and changes array.
//Return: bool (true if it is removed successfully, false otherwise)
*/
bool DynArr::Remove(int& val) {
	//cout << "Removing..." << endl;
	if (row != -1 && col != -1) {
		val = table[row][col];
		table[row][col] = 0;
		row = col = 0;
		return true;
	}
	return false;
}
/*
//Author: Jay Goodroe
//Name: Search
//Purpose: const int val (value to search for), int& rLoc (row reference)
//Incoming: const int val (value to search for), in& rLoc (row reference), int& cLoc (column reference)
//Outgoing: Updates rLoc and cLoc if value is found
//Return: bool
*/
bool DynArr::Search(const int val, int& rLoc, int& cLoc) {
	//cout << "Searching..." << endl;
	if (row == -1 && col == -1)
		return false;

	for (int r = 0; r < rowMax; r++) {
		for (int c = 0; c < colMax; c++) {
			if (table[r][c] == val)
			{
				rLoc = r;
				cLoc = c;
				return true;
			}
		}
	}
	row = col = 0;
	return false;
}
/*
//Author: Jay Goodroe
//Name: PrintRowMajor
//Purpose: Shows the 2D array in row-major order.
//Incoming: None
//Outgoing: Outputs array contents
//Return: void
*/
void DynArr::PrintRowMajor()const {
	//cout << "Printing by row..." << endl;
	for (int r = 0; r < rowMax; r++) {
		for (int c = 0; c < colMax; c++)
		{
			cout << setw(3) << table[r][c] << " ";
		}
		cout << endl;
	}
	cout << endl;
}
/*
//Author: Jay Goodroe
//Name: PrintColMajor
//Purpose: Displays the 2D array in column-major order.
//Incoming: None
//Outgoing: Outputs array contents
//Return: void
*/
void DynArr::PrintColMajor()const {
	//cout << "Printing by column..." << endl;
	for (int c = 0; c < colMax; c++) {
		for (int r = 0; r < rowMax; r++)
		{
			cout << setw(3) << table[r][c] << " ";
		}
		cout << endl;
	}
	cout << endl;
}
/*
//Author: Chloe Byrd
//Name: ~DynArr (Destructor)
//Purpose: Deallocates all dynamically allocated memory for the 2D array.
//Incoming: None
//Outgoing: Frees memory
//Return: None
*/
DynArr::~DynArr() {
	if (table != nullptr) {
		for (int r = 0; r < rowMax; r++) {
			delete[] table[r]; // delete each row
		}
		delete[] table; // delete array of pointers

		table = nullptr;
		rowMax = colMax = 0;
		row = col = -1;
	}
}
/*
//Author: Chloe Byrd
//Name: DynArr (Copy Constructor)
//Purpose: Creates a deep copy of another DynArr object.
//Incoming: const DynArr& base (object to copy)
//Outgoing: Allocates new memory and copies all values.
//Return: None
*/
DynArr::DynArr(const DynArr& base) {
	rowMax = base.rowMax;
	colMax = base.colMax;
	row = base.row;
	col = base.col;

	table = new int* [rowMax];
	for (int r = 0; r < rowMax; r++) {
		table[r] = new int[colMax];
		for (int c = 0; c < colMax; c++) {
			table[r][c] = base.table[r][c];
		}
	}
}
/*
//Author: Chloe Byrd
//Name: operator=
//Purpose: Assigns one DynArr object to another using deep copy.
//Incoming: const DynArr& base (object to copy)
//Outgoing: Reallocates memory and copies values
//Return: DynArr& (reference to current object)
*/

DynArr& DynArr::operator=(const DynArr& base) {
	if (this != &base) {
		for (int r = 0; r < rowMax; r++) {
			delete[] table[r];
		}
		delete[] table;
		table = nullptr;

		rowMax = base.rowMax;
		colMax = base.colMax;
		row = base.row;
		col = base.col;

		table = new int* [rowMax];
		for (int r = 0; r < rowMax; r++) {
			table[r] = new int[colMax];
			for (int c = 0; c < colMax; c++) {
				table[r][c] = base.table[r][c];
			}
		}
	}
	return *this;
}

int DynArr::GetRowCount()const
{
	return rowMax;
}
int DynArr::GetColCount()const
{
	return colMax;
}