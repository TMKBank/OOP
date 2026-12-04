#include <iostream>

constexpr auto MAX = 50;

using namespace std;

class Matrix
{
private:
	int _n;
	int** _a;

public:
	Matrix()
	{
		_a = nullptr;
		_n = 0;
	}

	Matrix(int a[MAX][MAX], int n)
	{
		if (n > 0 && n <= MAX)
		{
			try
			{
				_n = n;
				_a = new int* [n];
				for (int i = 0; i < n; ++i)
				{
					_a[i] = new int[n];
					for (int j = 0; j < n; ++j)
						_a[i][j] = a[i][j];
				}
			}
			catch (const std::bad_alloc& e)
			{
				std::cout << e.what() << '\n';

				if (_a) {
					for (int i = 0; i < _n; ++i)
						if (_a[i])
						{
							delete[] _a[i];
							_a[i] = nullptr;
						}

					delete[] _a;
					_a = nullptr;
				}

				_a = nullptr;
				_n = 0;
			}
		}
		else
		{
			_a = nullptr;
			_n = 0;
		}
	}

	Matrix(const Matrix& other)
	{
		int** a = other._a, n = other._n;
		if (a && n > 0)
		{
			try
			{
				_n = n;
				_a = new int* [n];
				for (int i = 0; i < n; ++i)
				{
					_a[i] = new int[n];
					for (int j = 0; j < n; ++j)
						_a[i][j] = a[i][j];
				}
			}
			catch (const std::bad_alloc& e)
			{
				std::cout << e.what() << '\n';

				if (_a) {
					for (int i = 0; i < _n; ++i)
						if (_a[i])
						{
							delete[] _a[i];
							_a[i] = nullptr;
						}

					delete[] _a;
					_a = nullptr;
				}

				_a = nullptr;
				_n = 0;
			}
		}
		else
		{
			_a = nullptr;
			_n = 0;
		}
	}

	~Matrix()
	{
		if (_a) {
			for (int i = 0; i < _n; ++i)
				if (_a[i])
				{
					delete[] _a[i];
					_a[i] = nullptr;
				}

			delete[] _a;
			_a = nullptr;
		}

		_n = 0;
	}

	Matrix& operator=(Matrix other)
	{
		std::swap(other._a, _a);
		std::swap(other._n, _n);
		return *this;
	}

	int getAt(int r, int c)
	{
		while (r < 0) r += _n;
		while (c < 0) c += _n;
		r = r % _n;
		c = c % _n;
		return _a[r][c];
	}

	 bool setN(int n)
	 {
		 if (n < 0) return false;
		 if (n == _n) return true;
		 
		 if (n == 0) {
			 if (_a) {
				 for (int i = 0; i < _n; ++i)
					 if (_a[i])
					 {
						 delete[] _a[i];
						 _a[i] = nullptr;
					 }

				 delete[] _a;
				 _a = nullptr;
			 }

			 _n = 0;
			 return true;
		 }

		 int** temp_a = nullptr;

		 try
	 	 {
			 temp_a = new int* [n];
			 for (int i = 0; i < n; ++i) 
			 {
				 temp_a[i] = new int[n];
				 for (int j = 0; j < n; ++j) {
					 temp_a[i][j] = 0;
				 }
			 }

			 int min = (_n < n) ? _n : n;

			 for (int i = 0; i < min; ++i) {
				 for (int j = 0; j < min; ++j)
					 temp_a[i][j] = _a[i][j];
			 }

			 if (_a) {
				 for (int i = 0; i < _n; ++i)
					 if (_a[i])
					 {
						 delete[] _a[i];
						 _a[i] = nullptr;
					 }

				 delete[] _a;
				 _a = nullptr;
			 }

			 _a = temp_a;
			 _n = n;

			 return true;
	 	 }
	 	 catch (const std::bad_alloc &)
	 	 {
			 if (temp_a) {
				 for (int i = 0; i < n; ++i)
					 if (temp_a[i])
					 {
						 delete[] temp_a[i];
						 temp_a[i] = nullptr;
					 }

				 delete[] temp_a;
				 temp_a = nullptr;
			 }

		 	return false;
	 	 }
	 }

	 friend std::istream& operator>>(std::istream& iDev, Matrix& m) {
		 int n = -1;

		 do {
			 cout << "Moi thay nhap kich thuoc cua ma tran: ";
			 iDev >> n;
		 } while (n < 0);

		 int** temp_a = nullptr;

		 try
		 {

			 temp_a = new int* [n];
			 for (int i = 0; i < n; ++i)
			 {
				 temp_a[i] = new int[n];
				 for (int j = 0; j < n; ++j) {
					 cout << "Moi thay nhap phan tu o vi tri [" << i << "][" << j << "]: ";
					 iDev >> temp_a[i][j];
				 }
			 }

			 if (m._a) {
				 for (int i = 0; i < m._n; ++i)
					 if (m._a[i])
					 {
						 delete[] m._a[i];
						 m._a[i] = nullptr;
					 }

				 delete[] m._a;
				 m._a = nullptr;
			 }

			 m._a = temp_a;
			 m._n = n;
		 }
		 catch (const std::bad_alloc&)
		 {
			 cout << "Cap phat mang that bai!";

			 if (temp_a) {
				 for (int i = 0; i < n; ++i)
					 if (temp_a[i])
					 {
						 delete[] temp_a[i];
						 temp_a[i] = nullptr;
					 }

				 delete[] temp_a;
				 temp_a = nullptr;
			 }
		 }

		 return iDev;
	 }

	 friend std::ostream& operator<<(std::ostream& oDev, const Matrix& m) {
		 oDev << '[';
		 
		 for (int i = 0; i < m._n; ++i) {
			 for (int j = 0; j < m._n; ++j) {
				 oDev << m._a[i][j];
				 if (j < m._n - 1)
					 oDev << '\t';
			 }
			 if(i < m._n - 1)
				 oDev << '\n';
		 }

		 oDev << ']';

		 return oDev;
	 }
};


int main() {
	int a[][MAX] = { {10,11,12,13,14},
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