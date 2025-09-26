// Lap 44-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Numbers sorted in descending order


#include <iostream>
using namespace std;


int main()
{
	int arr[10] = { 6,55,1,5,8,1,6,9,8,7 };
	for (int i = 0; i < 9; i++) {
		for (int j=0; j < 9 - i; j++) {
			if (arr[j] < arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j+1] = temp;
			}
		}
	}
	cout << "\nNumbers sorted in descending order:\n";
	for (int i = 0; i < 10; i++) {
		cout << arr[i]<<" ";
	}
	cout << endl;
}

