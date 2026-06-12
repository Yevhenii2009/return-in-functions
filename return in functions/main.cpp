#include <iostream>
#include <string>
#include <initializer_list>
#include<vector>
#include "return.h"

using namespace std;
int main()
{
	const int x = 2;
	const int *y = &x;
	consta(x);
	int a = 1;
	int b = 1;
	int c = 50;
	swap(b, c);
	cout << square(b) << endl;
	new_val(b);
	cout << b << endl;
	//Exersices
    int ia[10];

    for (int i = 0; i != 10; ++i)
        get(ia, i) = i;

    for (int i = 0; i != 10; ++i)
        cout << ia[i] << ' ';

    cout << endl;
	//=========================
	vector<int> nums{ 1, 2, 3, 4, 5 };

	printVector(nums);
		return 0;
}
