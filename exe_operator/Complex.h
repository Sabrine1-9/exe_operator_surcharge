#pragma once
#include<iostream>
using namespace std;

class Complex{
private:
	float re;
	float img;
public:
	Complex(float, float);
	~Complex();
	void afficher()const;
	bool operator==(const Complex&) const;
	bool operator!=(const Complex&) const;
	//
	Complex& operator+=(const Complex& c);
	Complex& operator-=(const Complex& c);
	

	//
	Complex operator+(const Complex&) const;
	Complex operator-(const Complex&) const;
	Complex operator*(const Complex&) const;
	Complex operator/(const Complex&) const;
	
};

