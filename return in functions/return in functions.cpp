#include <iostream>
#include <string>
#include <initializer_list>
#include<vector>
#include "return.h"

using namespace std;
//Examples
int sum_list(initializer_list<int> numbers)
{
    int sum = 0;

    for (const auto& num : numbers)
    {
        sum += num;
    }

    return sum;
}

void consta(int x)
{
    x = 3;
    cout << x << endl;
    }

void swap(int& v1, int& v2)
{
    if (v1 == v2)
        return;

    int tmp = v2;
    v2 = v1;
    v1 = tmp;

    cout << v1 << " SWAP " << v2 << endl;
}

int square(int x)
{

    return x * x;

}

int new_val(int& x)
{
    return x = 100;
}
//Exercises
string::size_type str_subrange(const string& str1, const string& str2)
{
    if (str1.size() == str2.size())
        return 0;
    else if (str1.size() < str2.size())
        return -1;
    else
        return 1;
}

int& get(int* arry, int index)
{
    return arry[index];
}

void printVector(const vector<int>& v, size_t index = 0)
{
    if (index == v.size())
        return;

    cout << v[index] << ' ';

    printVector(v, index + 1);
}

