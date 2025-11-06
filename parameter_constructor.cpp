#include<iostream>
using namespace std;
class sample{
	private:
		int x;
		public:
			sample(int m)
			{
				x=m;
			}
			void show()
			{
				cout<<"x"<<x;
			}
};
int main()
{
	sample s(60);
	s.show();
	return 0;
}
