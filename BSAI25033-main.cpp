#include "BSAI25033_Document.h"
#include<fstream>
#include<iostream>  
using namespace std;

int main()
{
    cout << endl << "            WELCOME TO MY TEXT EDITOR            " << endl;

    cout << endl << "INSTRUCTIONS  =>  " << endl
        << "  * Press Space       : Insert Space    " << endl
        << "  * Press Enter       : New Line        " << endl
        << "  * Press Esc         : Exit Editor     " << endl
        << "  * Press S           : Start Writing   " << endl;

    cout << endl << "EDITING KEYS  =>  " << endl
        << "  * Backspace         : Delete character before cursor " << endl
        << "  * Delete            : Delete character at cursor     " << endl
        << "  * Tab               : Insert 4 spaces                " << endl
        << "  * Shift + Tab       : Remove 4 spaces                " << endl;

    cout << endl << "CURSOR MOVEMENT  =>  " << endl
        << "  * h  : Move Left          " << endl
        << "  * l  : Move Right         " << endl
        << "  * j  : Move Down          " << endl
        << "  * k  : Move Up            " << endl
        << "  * w  : Next Word          " << endl
        << "  * b  : Previous Word      " << endl
        << "  * 0  : Start of Line      " << endl
        << "  * $  : End of Line        " << endl
        << "  * gg : First Line         " << endl
        << "  * G  : Last Line          " << endl
        << "  * Ctrl + d : Scroll Down  " << endl
        << "  * Ctrl + u : Scroll Up    " << endl;

    cout << endl << "DELETION COMMANDS  =>  " << endl
        << "  * x   : Delete character under cursor " << endl
        << "  * dd  : Delete current line           " << endl
        << "  * D   : Delete to end of line         " << endl
        << "  * dw  : Delete word                   " << endl;

    cout << endl << "COPY & PASTE  =>  " << endl
        << "  * Ctrl + C  : Copy selected text      " << endl
        << "  * Ctrl + X  : Cut selected text       " << endl
        << "  * Ctrl + V  : Paste at cursor         " << endl;

    cout << endl << "UNDO / REDO  =>  " << endl
        << "  * u        : Undo last action         " << endl
        << "  * Ctrl + r : Redo last undone action  " << endl;

    char i;
    cout << endl << "Press S to Start Writing : ";
    cin >> i;

    if (i == 's' || i == 'S')
    {
        system("cls");
    }
    
    Document doc;
    doc.mainloop();
    return 0;
}

