#include <iostream>
using namespace std;

int main() {
	char line1[101]{};
	char line2[101]{};
	bool deletePoint[100]{};
	int p1 = 0;

	cout << "输入两行字符，第二行不可为空" << endl;
	cin.getline(line1, 101);
	cin.getline(line2, 101);

	if (line2[0] == '\0') {
		cout << "第二行不可为空";
		return -1;
	}

	int length1 = 0;
	for (;line1[length1] != '\0'; length1++);
	int length2 = 0;
	for (;line2[length2] != '\0'; length2++);

	if (length1 == 0) {
		cout << "第一行字符已被完全删除！";
		return 0;
	}

	for (;line1[p1] != '\0'; p1++) {
		deletePoint[p1] = true;
		int p2 = 0;
		for (; line2[p2] != '\0'; p2++) {
			if (line2[p2] != line1[p1 + p2]) {
				deletePoint[p1] = false;
				p2 = 0;
				break;
			}
		}
	}

	char newLine[101]{};
	int newP = 0;
	for (int i = 0; line1[newP] != '\0'; newP++) {
		if (deletePoint[newP]) {
			newP += length2 - 1;
			continue;
		}
		newLine[i] = line1[newP];
		i++;
	}

	if (newLine[0] == '\0') {
		cout << "第一行字符已被完全删除！" << endl;
		return 0;
	}

	for (int i = 0; newLine[i] != '\0'; i++)
		cout << newLine[i];

	return 0;
}
/*
不正确
	aabcbc, 删除abc
	甲剩余: abc
	乙剩余：空串
	因为原串中删除一个字串后，删除部分前后可能连接起来，形成一个新的符合要求的字串

并不总能符合
	ababcc
	第一次删除abc, 剩余abc, 从b开始查找, 找不到符合要求的字串

	若字串长度大于1，则每次成功删除后，都从max(0,i - L + 1)处开始新一轮查找
*/