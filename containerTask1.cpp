#include <iostream>
#include <string>
#include <vector>
using namespace std;


class BrowserHistory {
private:
    vector<string> history;
    int curIndex;

public:
    BrowserHistory(string homepage) {
            history.push_back(homepage);
            curIndex = 0;
    }
    
    void visit(string url) {
        history.erase(history.begin() + curIndex + 1, history.end());
        history.push_back(url);
        curIndex++;
    }
    
    string back(int steps) {
        curIndex = max(0, curIndex - steps);
        return history[curIndex];
    }
    
    string forward(int steps) {
        curIndex = min((int)history.size()-1, curIndex +steps);
        return history[curIndex];
    }
};