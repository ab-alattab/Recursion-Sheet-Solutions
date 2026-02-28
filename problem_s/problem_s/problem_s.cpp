#include <iostream>
#include <iomanip>
using namespace std;

int get_avg(int arr[], int i, int n)
{
	if (i == n)
		return 0;

	return arr[i] + get_avg(arr, i + 1, n);

}
int main()
{
	int n;
	cout << "Please Enter The Size Of Array :" << endl;
	cin >> n;
	int arr[1000];
	for (int i = 0; i < n;i++)
	{
		cout << "Please Enter The Number" << i + 1 << ":" << endl;
		cin >> arr[i];

	}
	
	float total = get_avg(arr, 0, n);
	float avrage = total / n;
	cout <<"The avrage Is :" << fixed << setprecision(6) << avrage << endl;

	return 0;
}