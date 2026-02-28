#include <iostream>
using namespace std;

int count(char arr[], int i)
{
	if (arr[i] == '\0')
		return 0;

	char c = arr[i];
	
	if (c == 'a' || c == 'o' || c == 'e' || c == 'u' || c == 'i' || c == 'A' || c == 'O' || c == 'E' || c == 'U' || c == 'I')
		return 1 + count(arr, i + 1);

	return count(arr, i + 1);
}
int main()
{
	char arr[200];
	cin.getline(arr, 200);
	cout << count(arr, 0);

	return 0;
}