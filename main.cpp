#include<iostream>

int sub(int a, int b) {
	int sum = (a < b) ? b - a : a - b;
	return sum;
}

int main(){
	int a = 5, b = 4;
	std::cout<< sub(a,b) << std::endl;
}
