#include <iostream>

using namespace std;

void print(int n)
{
	if (n == 0)
		return;
	cout << "I love Recursion" << endl;
	print(n - 1);
}
int main()
{
	int n;
	cout << "Enter The Number You Want to repeat " << endl;
	cin >> n;
	print(n);
	
	
	return 0;
}