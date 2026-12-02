#include "Stack.h"
#include <string>

bool isValiedBrackets(std::string str){
	myStack::Stack<char> brackets;
	for (int i = 0;i < str.size();i++) {
		if (str[i] == '{' || str[i] == '[' || str[i] == '(') {
			brackets.push_back(str[i]);
		}
		else if (str[i] == '}' || str[i] == ']' || str[i] == ')') {
			if (brackets.isEmpty()) {
				return false;
			}
			else {
				char open = brackets.top();
				if (open == '{' && str[i] == '}' ||
					open == '[' && str[i] == ']' || 
					open == '(' && str[i] == ')') {
					brackets.pop_back();
				}
				else {
					return false;
				}
			}
		}
	}
	if (brackets.isEmpty()) {
		return true;
	}
	else {
		return false;
	}
}
int main()
{
	//myStack::Stack<int>nums;
	//nums.showStack();//empty
	//nums.push_back(8);
	//nums.push_back(88);
	//nums.push_back(78);
	//nums.push_back(67);
	//nums.showStack();//8 88 78 67

	////розвантаження стеку - обробка стеку
	//cout << "==============================" << endl;

	//while (!nums.isEmpty()) {
	//	cout << "TOP: " << nums.top() << endl;
	//	nums.showStack();//8 88 78 67
	//	cout << endl;

	//	nums.pop_back();//8 88 78 
	//}

	cout << "[()]{}" << isValiedBrackets("[()]{}") << endl;
	cout << "][ " << isValiedBrackets("][") << endl;
	cout << "[({)]} " << isValiedBrackets("[({)]}") << endl;
}