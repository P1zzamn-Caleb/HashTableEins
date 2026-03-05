/*
// Group Members: Caleb Ellis, Tori Dean, Chloe Byrd, Jay Goodroe
//Date: February 27. 2026
// Purpose: CS 355 DynArr Group Assignment
// Description: This header file defines the DynArr class, its data member, and its public member functions.
*/
#ifndef DYNARR_H
#define DYNARR_H
#include <iostream>
using namespace std;

class DynArr {
private:
	int** table; //matrix, dyn allocation (loop)
	int rowMax;
	int colMax;
	int row;
	int col;
public:
	DynArr(int r, int c);
	void Insert(int val, int r, int c);
	bool Remove(int& val);
	bool Search(const int val, int& rLoc, int& cLoc);
	void PrintRowMajor()const;
	void PrintColMajor()const;
	// BIG 3:
	~DynArr();
	DynArr(const DynArr& base);
	DynArr& operator=(const DynArr& base);

	int GetRowCount()const;
	int GetColCount()const;
};
#endif
