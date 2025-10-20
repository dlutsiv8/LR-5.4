

#include <iostream>
#include <cmath>
using namespace std;
double P0(const int N)
{
	double p = 1;
	for (int k = 1; k <= N; k++)
		p *= k * k * 1.0 / (N * N) * cos(1.0 * N * N / (k * k));
	return p;
}
double P1(const int N, const int k)
{
	if (k > N)
		return 1;
	else
		return k * k * 1.0 / (N * N) * cos(1.0 * N * N / (k * k)) * P1(N, k + 1);
}
double P2(const int N, const int k)
{
	if (k < 1)
		return 1;
	else
		return k * k * 1.0 / (N * N) * cos(1.0 * N * N / (k * k)) * P2(N, k - 1);
}
double P3(const int N, const int k, double t)
{
	t = t * k * k * 1.0 / (N * N) * cos(1.0 * N * N / (k * k));
	if (k >= N)
		return t;
	else
		return P3(N, k + 1, t);
}
double P4(const int N, const int k, double t)
{
	t = t * k * k * 1.0 / (N * N) * cos(1.0 * N * N / (k * k));
	if (k <= 1)
		return t;
	else
		return P4(N, k - 1, t);
}

int main()
{
	int N;
	cout << "N = "; cin >> N;
	cout << "(iter) P0 = " << P0(N) << endl;
	cout << "(rec up ++) P1 = " << P1(N, 1) << endl;
	cout << "(rec up --) P2 = " << P2(N, N) << endl;
	cout << "(rec down ++) P3 = " << P3(N, 1, 1) << endl;
	cout << "(rec down --) P4 = " << P4(N, N, 1) << endl;
	return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
