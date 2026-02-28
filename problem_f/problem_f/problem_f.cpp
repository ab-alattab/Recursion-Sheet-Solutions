#include <iostream>
using namespace std;

void print_evenNum(int arr[], int i, int n)
{
	if (i >= n)
		return;
	print_evenNum(arr, i + 2, n);
	cout << arr[i];
}
int main()
{
	int n;
	cout << "Please Enter The Number :" << endl;
	cin >> n;
	int arr[1000];
	for (int i = 0; i < n;i++)
	{
		cin >> arr[i];
	}
	print_evenNum(arr, 0, n);

	return 0;
}