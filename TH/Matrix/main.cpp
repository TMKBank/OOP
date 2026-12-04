#include "Matrix.h"

#include <iostream>
using namespace std;

int main()
{
	int a[][55] = { {10,11,12,13,14},
					{15,16,17,18,19},
					{20,21,22,23,24},
					{25,26,27,28,29},
					{30,31,32,33,34} };
	int na = sizeof(a) / sizeof(a[0]);
	Matrix M, N(a, na);
	cout << "Matrix N\n";
	cout << N << '\n';
	int r, c;
	cout << "Nhap r : ";
	cin >> r;
	cout << "Nhap c : ";
	cin >> c;
	cout << "N[" << r << "][" << c << "]: " << N.getAt(r, c) << "\n";
	//////////////////////////////////////////////////////////////////////////
	cin >> M;
	cout << "Matrix M(original)\n";
	cout << M << '\n';
	//////////////////////////////////////////////////////////////////////////
	int newN;
	cout << "Nhap kich thuoc moi cho ma tran M : ";
	cin >> newN;
	M.setN(newN);
	cout << "Matrix M(resized)\n";
	cout << M << '\n';
	return 0;
}