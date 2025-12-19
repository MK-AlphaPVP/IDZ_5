#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	setlocale(LC_ALL, "rus");
	
	int n;

	cout << "Введите размерность необходимой квадратной матрицы: ";
	cin >> n;

	if (n < 3 || n > 10)
	{
		cout << "Ошибка. Вы ввели не соотвествующую условию размерность (3 <= n <= 10). ";
		return 1;

	}
	int matrix[10][10];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {

			if (i == j) {
				matrix[i][j] = n;
			}

			else {
				matrix[i][j] = n - abs(i - j);
			}


		}
	}

	cout << "Полученная матрица:" << endl;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {

			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}



	return 0;

}