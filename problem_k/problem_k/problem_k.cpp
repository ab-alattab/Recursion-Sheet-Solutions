#include <iostream>
using namespace std;
int print_max(int arr[], int i , int n)
{
	if (i > n)
		return arr[i];

	int max_num = print_max(arr, i + 1, n);

	if (arr[i] > max_num)
		return arr[i];
	else
		return max_num;

}
int main()
{
	int n;
	cout << "enter the size of array" << endl;
	cin >> n;

	int arr[1000];
	for (int i = 0;i < n;i++)
	{
		cout << "Please Enter The Number"<<i + 1 << ":" << endl;
		cin >> arr[i];
	}
	
	cout <<"The Maximmum Number Is :" << print_max(arr, 0, n);

	return 0;

}