#include <iostream>
using namespace std;
void pyramid(int height);
int main()
{
	int height = 5;
	pyramid(height);
	system("pause");
	return 0;
}
// fungsi pyramid()
// menggambar piramida menggunakan karakter ASCII 178
// parameter: height – tinggi piramida
// return: void
void pyramid(int height)
{
	// base case
	if (height == 0)
		return;

	//  recursive call (cetak baris sebelumnya dulu)
	pyramid(height - 1);

	// cetak spasi
	for (int j = 0; j < height - 1; j++)
	{
		cout << " ";
	}

	// cetak karakter ASCII 178
	for (int k = 0; k < (2 * height - 1); k++)
	{
		cout << char(178);
	}
	cout << endl;
}