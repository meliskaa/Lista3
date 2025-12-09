#ifndef FIBONACCI_H
#define FIBONACCI_H

using ull = unsigned long long;

class Fibonacci
{
public:
	void FStart();
private:
	ull FiboR(int n);
	void Fibo3(int n);
	void FiboTab(int n);
};
#endif // !FIBONACCI_H
