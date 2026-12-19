#include <iostream>
using namespace std;
int main()
{
    //1
	//int arr[3][4] = { {1,2,3,4},{5,-66,7,8},{-9,-1,-11,12} };
	//int b = 0;
	//for (int i = 0; i < 3; i++) {
	//	for (int j = 0; j < 4; j++) {
	//		if (arr[i][j] < 0) {
	//			b++;
	//			cout << "Number of numbers less than 0: " << b << endl;

	//		}
	//	}

	//}
	// 
	//2
	//int arr2[3][3] = { {0,2,3},{4,-45,6},{7,-8,9} };
	//int c = 0;
	//for (int i = 0; i <3; i ++) {
	//	for (int j = 0; j < 3; j++) {
	//		if (arr2[i][j] == 0) {
	//			c++;
	//			cout << "Number of zeros: " << c << endl;
	//		}
	//	}
	//}



	//3
	//int arr3[7][3];
	//int d = 0;



	//4
	//int arr4[4][5] = { {1,2,3,4,5},{-7,8,-9,-1,-3},{11,12,13,14,15},{16,17,18,19,20} };
	//int posit = 0;
	//for (int i = 0; i < 4; i++) {
	//	for (int j = 0; j < 5; j++) {
	//		if (arr[i][j] > 0) {
	//			posit++;
	//			cout << "Number of positive numbers: " << posit << endl;
	//		}
	//	}
	//}



	//5
	//double arr5[5][4] = {
	//{ 1.5,  -2.3,   4.0,   0.75 },
	//{ -8.1,  3.14,  0.0,  -5.6  },
	//{ 12.4, -0.5,   7.8,   2.2  },
	//{ -3.9,  6.7,  -1.1,   9.05 },
	//{ 0.25, -4.4,   5.3,  -6.8  }
	//};

	//double dobutok = 1;

	//for (int i = 0; i < 5; i++) {
	//	for(int j = 0; j < 4; j++) {
	//		if (arr5[i][j] > 0) {
	//			dobutok *=arr5[i][j];
	//		}
	//	}
	//	cout << "Dobutok: " << dobutok << endl;
	//}

	//6
	//double arr5[5][4] = {
	//{ 1.5,  -2.3,   4.0,   0.75 },
	//{ -8.1,  3.14,  0.0,  -5.6  },
	//{ 12.4, -0.5,   7.8,   2.2  },
	//{ -3.9,  6.7,  -1.1,   9.05 },
	//{ 0.25, -4.4,   5.3,  -6.8  }
	//};

	//double dobutok = 1;

	//for (int i = 0; i < 5; i++) {
	//	for(int j = 0; j < 4; j++) {
	//		if (arr5[i][j] < 0) {
	//			dobutok *=arr5[i][j];
	//		}
	//	}
	//	cout << "Dobutok: " << dobutok << endl;
	//}

	//7

	//int arr[4][4] = { {1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16} };
	//int zal = 0;

	//for (int i = 0; i < 4; i++) {
	//	for (int j = 0; j < 4; j++) {
	//		if (arr[i][j] % 6 == 1) {
	//			zal++;
	//			
	//		}
	//	}
	//}
	//cout << "Number of numbers with remainder 1 when divided by 6: " << zal << endl;


	//8 
	//int arr[5][6] = { {1,2,3,4,5,6},{7,8,9,10,11,12},{13,14,15,16,17,18},{19,20,21,22,23,24},{25,26,27,28,29,30} };
	//int min = arr[0][0];
	//for (int i = 0; i < 5; i++) {
	//	for (int j = 0; j < 6; j++) {
	//		if (arr[i][j] < min) {
	//			min = arr[i][j];
	//		}
	//	}
	//}
	//cout << "Minimum number in the array: " << min << endl;

	//9
	/*int arr[5][6] = {{1,2,3,4,5,6},{7,8,9,10,11,12},{13,14,15,16,17,18},{19,20,21,22,23,24},{25,26,27,28,29,30}};
	int max = arr[0][0];
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 6; j++) {
			if (arr[i][j] > max) {
				max = arr[i][j];
			}
		}
	}
	cout << "Maximum number in the array: " << max << endl;*/

	//10
	int arr[5][4] = {
		{  1,  -4,   7,  12 },
		{ 13,   0,  -8,  19 },
		{  5,  25, -11,   3 },
		{ 31,  -2,  14,   6 },
		{ -9,  10,  37,  -1 }
	};


	int sum = 0;

	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 4; j++) {
			if (arr[i][j] < 0) {
				sum += arr[i][j];
			}
		}
	}
	cout << "Sum of negative numbers in the array: " << sum << endl;








}
