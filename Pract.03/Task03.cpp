#include <iostream>;
using namespace std;
int Task03() 
{
	int num{}, squared{}, reversed{};
	cin >> num;
	squared = num * num;
	while (squared != 0)
	{
		reversed = reversed * 10 + squared % 10;
		squared /= 10;
	}
	cout<<reversed;
	return 0;
}