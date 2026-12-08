#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	const int maxLength = 20;
	char rawInput[maxLength + 1] = {};

	cout << "请输入数字：\n";
	cin >> rawInput;
	if (rawInput[maxLength] != '\0') {
		cout << "输入超长" << endl;
		return -1;
	}

	int sign = 1;
	int pos = 0;
	int decimalPoint = maxLength + 2;
	double sum = 0;

	// 判断是否为符号
	if (rawInput[0] == '+')
		pos = 1;
	if (rawInput[0] == '-') {
		sign = -1;
		pos = 1;
	}

	// 跳过前导零
	for (;(rawInput[pos] == '0') && (pos < maxLength);pos++);
	if (pos == maxLength - 1) {
		cout << 0 << endl;
		return 0;
	}
	int startPos = pos;

	// 记录整数部分，利用ASCII转化
	for (;(rawInput[pos] != '.') && (rawInput[pos] != '\0') && (pos < maxLength);pos++) {
		sum *= 10;
		sum += int(rawInput[pos]) - 48;
	}
	if (pos == maxLength - 1) {
		cout << sum << endl;
		return 0;
	}
	
	// 记录小数部分，原理同上
	decimalPoint = pos;
	for (pos += 1;(rawInput[pos] != '\0') && (pos < maxLength);pos++) {
		sum += double(int(rawInput[pos]) - 48) / pow(10 , (pos - decimalPoint));
	}

	// 加符号输出
	sum *= sign;
	cout << setprecision(pos - startPos + 1) << sum << endl;

	return 0;
}