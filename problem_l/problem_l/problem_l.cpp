#include <iostream>
using namespace std;
int summation(int arr[],int n)
{
	if (n <= 0)
		return 0;
	return arr[n-1] + summation(arr,n - 1);
}
int main()
{
	int num;
	cout << "Enter The Number :" << endl;
	cin >> num;
	int arr[1000];
	for (int i = 0;i < num;i++)
	{
		cout << "enter the number " << i + 1 << ":" << endl;
		cin >> arr[i];
	}
	cout <<"The Result = "<< summation(arr, num) << endl;
	return 0;
}