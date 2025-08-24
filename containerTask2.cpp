#include <string>
#include <algorithm>
using namespace std;

class TextEditor {
private:
    string text;
    int cursorPos;
    
    string getLeftText() {
        int len = cursorPos;
        int start = max(0, cursorPos - 10);
        return text.substr(start, cursorPos - start);
    }
    
public:
    TextEditor() {
        text = "";
        cursorPos = 0;
    }
    
    void addText(string newText) {
        text.insert(cursorPos, newText);
        cursorPos += newText.length();
    }
    
    int deleteText(int k) {
        int actualDeleted = min(k, cursorPos);
        text.erase(cursorPos - actualDeleted, actualDeleted);
        cursorPos -= actualDeleted;
        return actualDeleted;
    }
    
    string cursorLeft(int k) {
        cursorPos = max(0, cursorPos - k);
        return getLeftText();
    }
    
    string cursorRight(int k) {
        cursorPos = min((int)text.length(), cursorPos + k);
        return getLeftText();
    }
};