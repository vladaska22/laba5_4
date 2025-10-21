#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
double term(int k) {
	return 1.0 / pow(2 * k + 1, 2);
}
// Ітераційний
double S0(int N) {
	double sum = 0.0;
	for (int k = 1; k <= N; ++k) {
		sum += term(k);
	}
	return sum;
}
// підйом,зростає
double S1(int k, int N) {
	if (k > N) {
		return 0;
	}
	return term(k) + S1(k + 1, N);
}
// підйом,спадає
double S2(int k) {
	if (k < 1) {
		return 0;
	}
	return term(k) + S2(k - 1);
}
// спуск,зростає
double S3(int k, int N, double current_sum) {
	if (k > N) {
		return current_sum;
	}
	return S3(k + 1, N, current_sum + term(k));
}
// спуск,спадає
double S4(int k, double current_sum) {
	if (k < 1) {
		return current_sum;
	}
	return S4(k - 1, current_sum + term(k));
}
int main() {
	int N;
	cout << "N= ";
	cin >> N;
	cout << fixed << setprecision(8) << endl;
	cout << "(iter) S0 = " << S0(N) << endl;
	cout << "(rec up ++) S1 = " << S1(1, N) << endl;
	cout << "(rec up --) S2 = " << S2(N) << endl;
	cout << "(rec down ++) S3 = " << S3(1, N, 0.0) << endl;
	cout << "(rec down --) S4 = " << S4(N, 0.0) << endl;
	return 0;
}