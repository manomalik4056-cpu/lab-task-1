/*#include<iostream>
using namespace std;
const double  PI = 3.1415;
double area(double r);
double area(double l, double w);
double area(double a, double b, double c);
double area(char flag, double b, double h);
int main()
{
	double n1,are,areaof,circle,rtri;
	double n2,n3;
	char flag;
	cout << "Enter first number=";
	cin >> n1;
	cout << "Enter Second Number=";
	cin >> n2;
	cout << "Enter third Number=";
	cin >> n3;
	cout << "Enter the character=";
	cin >> flag;
	 are=area(flag,n1,n2);
	 cout << "Area of triangle=" << are << endl;
	 areaof = area(n1, n2);
	 cout << "Area of reactangle=" << areaof << endl;
	 circle = area(n1);
	 cout << "Area of circle=" << circle << endl;
	 rtri = area(n1, n2, n3);
	 cout << "Area of right Triangle=" << rtri << endl;
}
double area(double r)
{
	double circle;
	circle = PI * (r * r);
	return circle;
}
double area(double l, double w)
{
	double rect;
	rect = l * w;
	return rect;
}
double area(double a, double b, double c)
{
	if (a + b > c && b + c > a && c + a > b)
	{
		double sq;
		double s = (a + b + c) / 2.0;
		sq = s * (s - a) * (s - b) * (s - c);
		return sqrt(sq);
	}
	else
		return -1;

}
double area(char flag, double b, double h)
{
	if (flag == 'T')
	{
		double area;
		area = 1 / 2.0 * b * h;
		return area;
	}
	else
		return -1;
}*/


#include<iostream>
using namespace std;
int gcd(int a, int b);
int lcm(int a,int b,int g);
int main()
{
	int a, b,g;
	cout << "Enter first Integer=";
	cin >> a;
	cout << "Enter second integer=";
	cin >> b;
	g = gcd(a, b);
	cout << "Greatest Common Factor=" << g << endl;
	cout << "LCM=" << lcm(a, b, g) << endl;

}
int gcd(int a, int b)
{
	if (b == 0)
		return b;
	else
		 return gcd(a, a % b);

}
int lcm(int a, int b, int g)
{
	if (a == 0 || b == 0)
		return 0;
	else
	return (a * b) / g;
}