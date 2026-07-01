#define _HAS_STD_BYTE 0 
#include "BSAI25033_MyString.h"
#include <iostream>
#include <conio.h>  
#include <windows.h>
#include<fstream>
class Document {
    MyString** lines;
    int lineCount;
    int cursorRow;
    int cursorCol;
public:
    Document();
    ~Document();
    MyString*** history;
    int historyLineCount[200];
    int historyIndex;
    int totalHistory;
    MyString clipboard;
    int selStart = -1;
    int selEnd = -1;
    bool selecting = false;
    void hideConsoleCursor();
    void color(int k);
    void insertChar(char C);
    void insertNewLine();
    void printDocument();
    void printCurrentLine();
    void mainloop();
    void Up();
    void Down();
    void left();
    void right();
    void backspace();
    void autoremovespaces();
    void scrolldown();
    void scrollup();
    void b();
    void w();
    void del_with_x();
    void del_with_D();
    void del_with_dw();
    void del_with_dd();
    void undo();
    void redo();  
    void saveHistory();


};
