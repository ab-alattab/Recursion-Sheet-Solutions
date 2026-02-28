#include <iostream>
using namespace std;

void print(int n) 
{
    if (n == 0) return;

    print(n / 10);
    cout<< n % 10 << " ";
}

int main() {
    int t;
    cout << "Enter the number For Test:" << endl;
    cin >> t; 

    while (t--) 
    {
        int n;
        cout << "enter the number:" << endl;
        cin >> n; 

        if (n == 0) 
        {
            cout << 0;
        }
        else 
        {
            print(n);
        }
        cout << endl; 
    }
    return 0;
}