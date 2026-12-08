#include <iostream>
#include <fstream>
using namespace	std;

struct fraction {
	int up = 0;
	int down = 0;
};

void transform(fraction& num)
{
	if (num.down < 0) {
		num.up = -num.up;
		num.down = -num.down;
	}

	int up = abs(num.up);
	int down = abs(num.down);
	int commonFactor = 1;
	int maxFactor = min(up, down);

	for (int i = 1;i <= maxFactor;i++) {
		if (up % i == 0 && down % i == 0) {
			commonFactor = i;
		}
	}

	num.up /= commonFactor;
	num.down /= commonFactor;
}

fraction sum(const fraction& a, const fraction& b)
{
	fraction sum = {
		a.up * b.down + b.up * a.down,
		a.down * b.down
	};
	transform(sum);
	return sum;
}

void output(fraction& num)
{
	if (num.up == 0) {
		cout << 0;
		return;
	}
	if (num.down == 1) {
		cout << num.up;
		return;
	}

	cout << num.up << '/' << num.down;
}

int main() {
	// 分数的获取
	fraction a;
	fraction b;
	cout << "请输入第一个分数：" << endl;
	cin >> a.up >> a.down;
	cout << "请输入第二个分数：" << endl;
	cin >> b.up >> b.down;
	cout << endl;

	// 检查数字合法性
	if (a.down == 0 || b.down == 0) {
		cout << "输入错误，分母不可以为0！" << endl;
		return -1;
	}

	// 通分计算
	transform(a);
	transform(b);
	fraction sum = ::sum(a, b);

	// 输出结果
	output(a);
	cout << " + (";
	output(b);
	cout << ") = (";
	output(sum);
	cout << ')';

	return 0;
}