#include <iostream>

using namespace std;

void triple(int &x)
{
    x = x * 3;
}

int main()
{
    int num = 10;

    triple(num);

    cout << "Updated value with * 3: " << num;

    return 0;
}