#pragma once
#include<iostream>
#include<string>
using namespace std;

class stock
{
private:
	string name;
	double price;

public:
	stock(string n = "Default", double p = 0);
	~stock();
	double getprice() const;
	string getname() const;
	bool operator<(const stock& other) const;
	bool operator>(const stock& other) const;
	friend ostream& operator<<(ostream& os, const stock& other);
};