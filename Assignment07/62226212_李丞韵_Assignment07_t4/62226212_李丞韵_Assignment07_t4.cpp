#include <iostream>
using namespace std;

unsigned getLength(char string[])
{
	char currentChar = string[0];
	unsigned length = 0;
	while (currentChar != '\0') {
		length++;
		currentChar = string[length];
	}

	return length;
}

void random(char string[], bool chosen[], unsigned unchosed, unsigned len)
{
	static char tempString[16] = {};
	// 递归到最后一个字符，换行准备输出
	if (unchosed == 0) {
		cout << tempString;
		cout << endl;
		return;
	}

	// 复制已选择信息的快照
	bool chosen_copy[16];
	for (int i = 0;i < len;i++) {
		chosen_copy[i] = chosen[i];
	}

	// 产生新的一位字符
	for (int i = 0;i < len;i++) {
		if (chosen_copy[i])
			continue;

		chosen_copy[i] = true;
		tempString[len - unchosed] = string[i];
		random(string, chosen_copy, unchosed - 1, len);
		chosen_copy[i] = false;
	}
}

int main() {
	char string[16] = "";
	cout << "请输入一串字符" << endl;
	cin.getline(string, 15);

	int length = getLength(string);
	if (length > 6) {
		cout << "输入长度不合法" << endl;
		return -1;
	}

	bool chosen[16]{};
	for (int i = 0;i < length;i++)
		chosen[i] = false;

	random(string, chosen, length, length);

	return 0;
}
/*
可以在调用函数时创建一个临时的数组，在第一次遇到某种字符时记录，同一函数内循环时再遇到直接continue
*/