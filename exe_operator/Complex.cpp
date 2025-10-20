#include "Complex.h"
#include<math.h>
Complex::Complex(float x, float y)
{
	this->re = x;
	this->img = y;
}
Complex::~Complex()
{
	cout << "destructeur" << endl;
}



void Complex::afficher()const
{
	if(this->img>=0)
	cout << this->re << " +i" <<this-> img<<"i"<<endl;
	else
		cout << this->re << " -" <<-this->img << "i" << endl;
}
///
bool Complex::operator==(const Complex&a) const
{
	return this->re==a.re && this->img==a.img;
}

bool Complex::operator!=(const Complex&c) const
{
	return!(*this==c);
}


//
Complex& Complex::operator+=(const Complex& c)
{
	this->re += c.re;
	this->img += c.img;
	return*this;
}

Complex& Complex::operator-=(const Complex& c)
{

	this->re -= c.re;
	this->img -= c.img;
	return*this;// TODO: insérer une instruction return ici
}


	






Complex Complex::operator+(const Complex& a) const
{
	return Complex(this->re+a.re , this->img+a.img);
}

Complex Complex::operator-(const Complex&a) const
{
	return Complex(this->re - a.re, this->img - a.img);
}

Complex Complex::operator*(const Complex&a) const
{

	return Complex((this->re * a.re)-(this->img*a.img), (this->re*a.img)+(a.re*this->img));
}

Complex Complex::operator/(const Complex&a) const
{
	float denomi = a.re * a.re + a.img * a.img;

	return Complex((this->re*a.re + this->img*a.img)/denomi,(this->img*a.re - this->re*a.img)/denomi);
}
