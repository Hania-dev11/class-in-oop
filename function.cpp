#include<iostream>
using namespace std;
class student
{
	protected:
		int x;
	public:
		void display(int y)
		{
		x=y;
			cout<<"The number displayed is="<<y<<endl;
		}
	};
	int main()
	{
		student s;
		s.display(10);
	return 0;
	
}
