
#include <iostream>
using namespace std;

void Tukar(int *A, int *B)
{
    int temp;

    temp = *A;
    *A = *B;
    *B = temp;
}

int main()
{
    int X, Y, Z;

    cout << "X = ";
    cin >> X;

    cout << "Y = ";
    cin >> Y;

    if (X < Y)
    {
        Tukar(&X, &Y);
    }

    Z = X - Y;

    cout << "Z = " << Z << endl;

    return 0;
}
