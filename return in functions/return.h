#pragma once
#include <iostream>
#include <string>
#include <initializer_list>
#include<vector>
using namespace std;
//Examples
int sum_list(initializer_list<int> numbers);
void consta(int x);
void swap(int& v1, int& v2);
int square(int x);
int new_val(int& x);
//Exercises
string::size_type str_subrange(const string& str1, const string& str2);
int& get(int* arry, int index);
void printVector(const vector<int>& v, size_t index = 0);