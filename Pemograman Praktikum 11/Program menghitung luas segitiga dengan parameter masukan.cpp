
#include <iostream>
using namespace std;

void HitungLuasSegitiga(float alas, float tinggi)
{
    float luas;

    luas = (alas * tinggi) / 2.0;

    cout << "Luas segitiga = " << luas << endl;
}

int main()
{
    int i, N;
    float a, t;

    cout << "Banyaknya segitiga? ";
    cin >> N;

    for (i = 1; i <= N; i++)
    {
        cout << "\nPanjang alas segitiga? ";
        cin >> a;

        cout << "Tinggi segitiga? ";
        cin >> t;

        HitungLuasSegitiga(a, t);
    }

    return 0;
}
