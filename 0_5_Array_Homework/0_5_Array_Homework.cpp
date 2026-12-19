// 0_5_Array_Homework.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    //  1 
	const int size = 10;
	int arr[size]{};
	int mnoz = 1;
	for (int i = 0; i < size; i++)
	{
		cout << "Enter " << i + 1 << " number : ";
		cin >> arr[i];

		mnoz *= arr[i];
	}
	cout << "You entered: ";
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;
	cout << "Mnozhennya chysel = " << mnoz;

	// 2
	int arr2[size] = { -8, 17, 42, 0, 35, -3, 21 };
	int negativeCount = 0;
	int positiveCount = 0;
	for (int i = 0; i < size; i++)
	{
		if (arr2[i] < 0)
		{
			cout << arr2[i] << " ";
			negativeCount++;
		}
		else if (arr2[i] > 0)
		{
			cout << arr2[i] << " ";
			positiveCount++;
		}
	}
	cout << endl;
	cout << "Number of negative elements: " << negativeCount << endl;
	cout << "Number of positive elements: " << positiveCount << endl;

	//	3 
	 long arr3[size] = { 12, -5, 8, 21, 14, 7, 10 };
	 int sum = 0;
	 for (int i = 0; i < size; i++)
	 {
		 if (arr3[i] % 2 == 0)
		 {
			 sum += arr3[i];
		 }
	 }
	 cout << "Sum of even elements: " << sum << endl;

	 // 4
	 const int size = 10;
	 int arr[size];

	 
	 for (int i = 0; i < size; i++)
	 {
		 arr[i] = 1 << (i + 1); // 2^(i+1)
	 }

	 // Виведення у прямому порядку
	 cout << "Direct order: ";
	 for (int i = 0; i < size; i++)
	 {
		 cout << arr[i] << " ";
	 }

	 cout << endl;

	 // Виведення у зворотному порядку
	 cout << "Reverse order: ";
	 for (int i = size - 1; i >= 0; i--)
	 {
		 cout << arr[i] << " ";
	 }

	 return 0;

	 // 5
	 int arr5[size] = { -8, 17, 42, 0, 35, -3, 21 };
	 for (int i = 0; i < size; i++)
	 {
		 if (arr5[i] < 0)
		 {
			 arr5[i] = arr5[i] * -1;
		 }
	 }
 }
