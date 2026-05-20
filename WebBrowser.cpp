#include "WebBrowser.h"

void WebBrowser::visit(const string& url)
{
	history.push(url);

	while (!forwardSt.isEmpty()) {
		forwardSt.pop();
	}
	cout << "Visit: " << url << endl;
}

string WebBrowser::back()
{
    if (history.isEmpty()) {
        return "No history!";
    }

    string current = history.top();
    history.pop();

    forwardSt.push(current);

    if (history.isEmpty()) {
        return "No previous page!";
    }

    return history.top();
}

string WebBrowser::forward()
{
    if (forwardSt.isEmpty()) {
        return "No next page!";
    }

    string next = forwardSt.top();
    forwardSt.pop();

    history.push(next);

    return next;
}

string WebBrowser::currentPage()
{
    if (history.isEmpty()) {
        return "No page opened!";
    }

    return history.top();
}
