#pragma once
#include "myStackArr.h"
#include <string>

class WebBrowser
{
private:
	myStackArr<string> history;
	myStackArr<string> forwardSt;
public:
	void visit(const string& url);
	string back();
	string forward();
	string currentPage();
};

