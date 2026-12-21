
#include <iostream>
using namespace std;

void HitungLuasSegitiga()
{
    float alas, tinggi, luas;

    cout << "\nPanjang alas segitiga? ";
    cin >> alas;

    cout << "Tinggi segitiga? ";
    cin >> tinggi;

    luas = (alas * tinggi) / 2.0;

    cout << "Luas segitiga = " << luas << endl;
}

int main()
{
    int i, N;

    cout << "Banyaknya segitiga? ";
    cin >> N;

    for (i = 1; i <= N; i++)
    {
        HitungLuasSegitiga();
    }

    return 0;
}
