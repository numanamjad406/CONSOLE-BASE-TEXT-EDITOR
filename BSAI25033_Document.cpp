#include "BSAI25033_Document.h"
#include<fstream>
using namespace std;
void Document::hideConsoleCursor()
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO cursorInfo;
	GetConsoleCursorInfo(hConsole, &cursorInfo);
	cursorInfo.bVisible = false;
	SetConsoleCursorInfo(hConsole, &cursorInfo);
}
void Document::color(int k)
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, k);
}
void gotoRowCol(int rpos, int cpos)
{
	COORD scrn;
	HANDLE hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
	scrn.X = cpos;
	scrn.Y = rpos;
	SetConsoleCursorPosition(hOutput, scrn);
}
Document::Document()
{
	lineCount = 1;
	lines = new MyString * [1];
	lines[0] = new MyString();
	cursorRow = 0;
	cursorCol = 0;
	history = new MyString * *[200];
	historyIndex = -1;
	totalHistory = 0;
	saveHistory();   
}
Document::~Document()
{
	for (int i = 0; i < lineCount; i++)
	{

		delete lines[i];
	}
	delete[] lines;
}
void Document::insertChar(char ch)
{
	lines[cursorRow]->insert_at(cursorCol, ch);
	cursorCol++;
	printCurrentLine();
}
void Document::insertNewLine()
{
	MyString* newLine = new MyString();

	lines[cursorRow]->split(cursorCol, *newLine);

	MyString** temp = new MyString * [lineCount + 1];

	for (int i = 0; i <= cursorRow; i++)
	{
		temp[i] = lines[i];
	}

	temp[cursorRow + 1] = newLine;

	for (int i = cursorRow + 1; i < lineCount; i++)
	{
		temp[i + 1] = lines[i];
	}

	delete[] lines;
	lines = temp;

	lineCount++;
	cursorRow++;
	cursorCol = 0;

	printDocument();
}
void Document::printDocument()
{
	system("cls");

	for (int i = 0; i < lineCount; i++)
	{
		lines[i]->Print();
		cout << endl;
	}
	gotoRowCol(cursorRow, cursorCol);

}
void Document::printCurrentLine()
{
	gotoRowCol(cursorRow, 0);
	lines[cursorRow]->Print();

}
void Document::Up()
{
	if (cursorRow > 0)
	{
		cursorRow--;

		if (cursorCol > lines[cursorRow]->Lenght())
			cursorCol = lines[cursorRow]->Lenght();
	}

}
void Document::Down()
{
	if (cursorRow < lineCount - 1)
	{
		cursorRow++;

		if (cursorCol > lines[cursorRow]->Lenght())
			cursorCol = lines[cursorRow]->Lenght();
	}

}
void Document::left()
{
	if (cursorCol > 0)
	{
		cursorCol--;
	}
	else if (cursorRow > 0)
	{
		cursorRow--;
		cursorCol = lines[cursorRow]->Lenght();
	}

}
void Document::right()
{
	if (cursorCol < lines[cursorRow]->Lenght())
	{
		cursorCol++;
	}
	else if (cursorRow < lineCount - 1)
	{
		cursorRow++;
		cursorCol = 0;
	}

}
void Document::backspace()
{
	if (cursorCol > 0)
	{
		lines[cursorRow]->remove_at(cursorCol - 1);
		cursorCol--;

	}
	if (cursorRow > 0 and cursorCol == 0)
	{
		cursorRow -= 1;
		cursorCol = lines[cursorRow]->Lenght();
	}
	gotoRowCol(cursorRow, cursorCol);


}
void Document::autoremovespaces()
{
	if (cursorCol > 0)
	{
		lines[cursorRow]->remove_at(cursorCol - 1);
		cursorCol-=4;

	}
	if (cursorRow > 0 and cursorCol == 0)
	{
		cursorRow -= 4;
		cursorCol = lines[cursorRow]->Lenght();
	}
	gotoRowCol(cursorRow, cursorCol);


}


void Document::b()
{
	MyString* line = lines[cursorRow];
	while (cursorCol > 0 && line->charat(cursorCol - 1) == ' ')
		cursorCol--;
	while (cursorCol > 0 && line->charat(cursorCol - 1) != ' ')
		cursorCol--;
}
void Document::w()
{
	MyString* line = lines[cursorRow];
	int len = line->Lenght();
	while (cursorCol < len && line->charat(cursorCol) != ' ') cursorCol++;
	while (cursorCol < len && line->charat(cursorCol) == ' ') cursorCol++;
}
void Document::scrolldown()
{
	int mid = lineCount / 2;

	if (cursorRow < mid)
		cursorRow = mid;
	else
		cursorRow = lineCount - 1;


	gotoRowCol(cursorRow, cursorCol);
}
void Document::scrollup()
{
	int mid = lineCount / 2;

	if (cursorRow > mid)
		cursorRow = mid;
	else
		cursorRow = 0;


	gotoRowCol(cursorRow, cursorCol);
}
void Document::del_with_x()
{
	MyString* line = lines[cursorRow];

	if (cursorCol < line->Lenght())
	{
		line->remove_at(cursorCol);
	}

	printDocument();
}

void Document::del_with_D()
{
	MyString* line = lines[cursorRow];

	while (cursorCol < line->Lenght())
	{
		line->remove_at(cursorCol);
	}

	printDocument();
}
void Document::del_with_dw()
{
	MyString* line = lines[cursorRow];


	while (cursorCol < line->Lenght() &&
		line->charat(cursorCol) != ' ')
	{
		line->remove_at(cursorCol);
	}

	printDocument();
}
void Document::del_with_dd()
{
	if (lineCount == 1)
	{
		delete lines[0];
		lines[0] = new MyString();
		cursorRow = 0;
		cursorCol = 0;
	}
	else
	{
		delete lines[cursorRow];

		for (int i = cursorRow; i < lineCount - 1; i++)
		{
			lines[i] = lines[i + 1];
		}

		lineCount--;

		if (cursorRow >= lineCount)
			cursorRow = lineCount - 1;

		cursorCol = 0;
	}


	printDocument();
}
void Document::redo()
{
	if (historyIndex >= totalHistory - 1)
	{
		return;
	}
	historyIndex++;
	for (int i = 0; i < lineCount; i++)
	{
		delete lines[i];
	}
	delete[] lines;
	lineCount = historyLineCount[historyIndex];
	lines = new MyString * [lineCount];

	for (int i = 0; i < lineCount; i++)
	{
		lines[i] = new MyString(*history[historyIndex][i]);
	}

	printDocument();
}
void Document::undo()
{
	if (historyIndex <= 0)
	{
		return;
	}

	historyIndex--;

	for (int i = 0; i < lineCount; i++)
	{
		delete lines[i];
	}
	delete[] lines;

	lineCount = historyLineCount[historyIndex];
	lines = new MyString * [lineCount];

	for (int i = 0; i < lineCount; i++)
	{
		lines[i] = new MyString(*history[historyIndex][i]);
	}

	printDocument();
}
void Document::saveHistory()
{
	totalHistory = historyIndex + 1;

	MyString** copy = new MyString * [lineCount];

	for (int i = 0; i < lineCount; i++)
	{
		copy[i] = new MyString(*lines[i]);
	}

	historyIndex++;

	history[historyIndex] = copy;
	historyLineCount[historyIndex] = lineCount;

	totalHistory = historyIndex + 1;
}
void Document::Document::mainloop()
{
	enum Mode { NORMAL, INSERT, COMMAND };
	Mode mode = NORMAL;

	printDocument();

	while (true)
	{
		if (_kbhit())
		{
			int ch = _getch();

		
			if (ch == ':')
			{
				mode = NORMAL;
				gotoRowCol(cursorRow, cursorCol);
				continue;
			}

			if (mode == NORMAL)
			{
			    if (ch == 'h') left();
				else if (ch == 'l') 
					right();
				else if (ch == 'j')
					Down();
				else if (ch == 'k') 
					Up();
				else if (ch == 'i')
					mode = INSERT;     
				else if (ch == ':')
					mode = COMMAND;    

				
				else if (ch == 'w')  
				{
					w();
				}
				else if (ch == 'b') 
				{
					b();
				}
				else if (ch == '0') 
					cursorCol = 0;                  
				else if (ch == '$')
					cursorCol = lines[cursorRow]->Lenght(); 
			
				if (ch == 'g' )
				{
					cursorRow = 0;
					if (cursorCol > lines[cursorRow]->Lenght())
					{
						cursorCol = lines[cursorRow]->Lenght();
					}
				}

		
				else if (ch == 'G')
				{
					cursorRow = lineCount - 1;
					if (cursorCol > lines[cursorRow]->Lenght())
					{
						cursorCol = lines[cursorRow]->Lenght();
					}
				}
				else if (ch == 21)   
				{
					scrollup();
				}
				else if (ch == 4)   
				{
					scrolldown();
				}
				else if (ch == 'x')
				{
					saveHistory();
					del_with_x();
				}
					else if (ch == 'D')
				{
					saveHistory();
					
					del_with_D();
				}
				
				
				else if (ch == 'd')
				{
					int next = _getch();

				
					if (next == 'd')
					{
						saveHistory();
						del_with_dd();
					}
					
					else if (next == 'w')
					{
						saveHistory();
						del_with_dw();
					}
				}
				else if (ch == 'p')
				{
					undo();
				}
				else if (ch == 'u')
				{
					undo();
				}
				else if (ch == 18)   
				{
					redo();
				}
				gotoRowCol(cursorRow, cursorCol);
			}
			else if (mode == INSERT)
			{
				if (ch == 13) 
				{
					saveHistory();
					insertNewLine();
				}
				else if (ch >= 32 && ch <= 126)
				{
					saveHistory();
					insertChar(ch);
				}
				else if (ch == 8) 
				{
					saveHistory();
					backspace();
				}
				
				else if (ch == 224)
				{
					char arrow = _getch();
					if (arrow == 72) 
					{
						Up();
					}
					else if (arrow == 80)
					{
						Down();
					}
					else if (arrow == 75) 
					{
						left();
					}
					else if (arrow == 77)
					{
						right();
					}
				}

				printDocument();
			}
			else if (mode == COMMAND)
			{
				if (ch == 'i')
				{
					mode = INSERT;
				}

				gotoRowCol(cursorRow, cursorCol);
			}
		}
	}
}