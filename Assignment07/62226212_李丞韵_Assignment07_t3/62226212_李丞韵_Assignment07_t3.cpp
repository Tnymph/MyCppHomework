#include <iostream>
using namespace std;


struct pSumDetail
{
	int callCount;
	double sum;
};
pSumDetail pSum(double x, unsigned n, pSumDetail& temp)
{
	static int callCount = 0;
	static double term = -1;

	term *= -x;
	temp.sum += term;
	callCount++;

	if (callCount < n)
		pSum(x, n, temp);

	return {callCount,temp.sum};
}

int main() {
	cout << "请输入x、n" << endl;
	pSumDetail temp = {0,0};
	double x = 0;
	int n = 1;
	cin >> x >> n;

	if (n <= 0) {
		cout << "请输入正整数n" << endl;
		return -1;
	}

	temp = pSum(x, n, temp);
	cout << "函数值为" << temp.sum << endl;
	cout << "调用次数为: " << temp.callCount << endl;

	return 0;
}