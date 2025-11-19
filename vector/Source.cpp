#include <iostream>
#include <vector>
using namespace std;

int main()
{
	srand(time(0));
	vector<double>vec{ 1.1,2.2,3.3,4.4,5.5 };
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.push_back(6.6);
	vec.push_back(7.7);
	vec.push_back(8.8);
	vec.push_back(9.9);
	vec.push_back(10.10);
	cout << endl << endl;
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.insert(vec.begin(), 1.2);
	vec.insert(vec.begin(), 1.3);
	vec.insert(vec.begin(), 1.4);
	vec.insert(vec.begin(), 1.5);
	vec.insert(vec.begin(), 1.6);
	vec.insert(vec.begin(), 1.7);
	vec.insert(vec.begin(), 1.8);
	vec.insert(vec.begin(), 1.9);
	vec.insert(vec.begin(), 0.2);
	vec.insert(vec.begin(), 0.1);
	cout << endl << endl;
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
}