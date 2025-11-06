#include<iostream>
using namespace std;
class box
{
	private:
		int length,breadth,height;
		public:
			void get(int l,int b,int h);
			int show();
};
void box::get(int l,int b,int h)
{
	length=l;
	breadth=b;
	height=h;
	
}
int box::show()
{
	return(length*breadth*height);
}
int main(){
	box r;
	r.get(4,5,6);
	cout<<"area of box"<<r.show();
	return 0;
}
