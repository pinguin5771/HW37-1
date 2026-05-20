#include "myStackArr.h"
#include "WebBrowser.h"

int main()
{
    //--------------------------------task 1-------------------
    WebBrowser browser;

    browser.visit("google.com");
    browser.visit("youtube.com");
    browser.visit("github.com");

    cout << "\nCurrent page: " << browser.currentPage() << endl;
    cout << "\nBack -> " << browser.back() << endl;
    cout << "Back -> " << browser.back() << endl;
    cout << "\nForward -> " << browser.forward() << endl;
    cout << "\nCurrent page: " << browser.currentPage() << endl;





	return 0;
}