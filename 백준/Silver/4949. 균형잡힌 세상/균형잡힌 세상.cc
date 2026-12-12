#include <stdio.h>

int main() {
	char buf[128];

	while (fgets(buf, 128, stdin)) {
		if (buf[0] == '.') break;

		char stack[128];
		int top = -1;
		int result = 1;
		for (int i = 0; buf[i] != '\0'; i++) {
			if (buf[i] == '(' || buf[i] == '{' || buf[i] == '[') stack[++top] = buf[i];
			
			else if (buf[i] == ')') {
				if (top >= 0 && stack[top] == '(') top--;
				else { result = 0; break; }
			}
			else if (buf[i] == '}') {
				if (top >= 0 && stack[top] == '{') top--;
				else { result = 0; break; }
			}
			else if (buf[i] == ']') {
				if (top >= 0 && stack[top] == '[') top--;
				else { result = 0; break; }
			}
		}

		if (result == 1 && top == -1) printf("yes\n");
		else printf("no\n");

	}
	
	return 0;
}