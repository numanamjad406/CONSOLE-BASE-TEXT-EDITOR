#include "BSAI25033_MyString.h"
#include <iostream>
#include <conio.h>
#include <windows.h>
#include<fstream>
using namespace std;
MyString::MyString()
{
	arr = new char[1];
	arr[0] = '\0';
	size = 0;
}
MyString::MyString(char c)
{
	size = 1;
	arr = new char[2];
	arr[0] = c;
	arr[1] = '\0';
}


MyString::MyString(int n, char c)
{
	size = n;
	arr = new char[size + 1];
	for (int i = 0; i < size; i++)
	{
		arr[i] = c;
	}
	arr[size] = '\0';
}
MyString::MyString(const MyString& S)
{
	size = S.size;

	if (S.arr != nullptr)
	{
		arr = new char[size + 1];

		for (int i = 0; i < size; i++)
		{
			arr[i] = S.arr[i];
		}

		arr[size] = '\0';
	}
	else
	{
		arr = nullptr;
	}
}

int MyString::get_size(const char* p)
{
	int i = 0;
	while (p[i] != '\0')
	{
		i++;
	}
	return i;
}


MyString::MyString(const char* str)
{
	size = 0;
	while (str[size] != '\0')
	{
		size++;
	}

	arr = new char[size + 1];

	for (int i = 0; i < size; i++)
	{
		arr[i] = str[i];
	}

	arr[size] = '\0';
}

void MyString::Print()const
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i];
	}
}
int MyString::Lenght()
{
	int i = 0;
	while (arr[i] != '\0')
	{
		i++;
	}
	return i;
}
void MyString::remove_at(int index)
{
	if (index < 0 || index >= size)
		return;

	for (int i = index; i < size - 1; i++)
	{
		arr[i] = arr[i + 1];
	}

	arr[size - 1] = '\0'; 
	size--;               
}
void MyString::insert_at(int n, char c)
{
	char* As = new char[size + 2]; 
	int j = 0;

	for (int i = 0; i < size + 1; i++) 
	{
		if (i == n)
		{
			As[i] = c;
		}
		else
		{
			As[i] = arr[j++];
		}
	}

	As[size + 1] = '\0'; 
	delete[] arr;        
	arr = As;
	size++;              
}

void MyString::insertat_front(char c)
{
	char* As = new char[size + 1];
	As[0] = c;

	for (int i = 1; i <= size; i++)
	{

		As[i] = arr[i - 1];
	}
	size = size + 1;
	arr = As;

}

char MyString::charat(int n)const
{
	return arr[n];

}
MyString::~MyString()
{
	delete[] arr;
}

void MyString::shallowcopy(const MyString& a)
{

	this->arr = a.arr;
	this->size = a.size;
}
int MyString::stoi()const
{
	int sum = 0;
	for (int i = 0; i < size; i++)
	{
		int v = arr[i] - '0';
		sum = sum * 10;
		sum += v;
	}
	return sum;
}
MyString MyString::itos(int num)
{
	MyString S;

	
	if (num == 0)
	{
		S.size = 1;
		S.arr = new char[2];
		S.arr[0] = '0';
		S.arr[1] = '\0';
		return S;
	}

	int temp = num;
	int digits = 0;

	
	while (temp != 0)
	{
		temp /= 10;
		digits++;
	}

	S.size = digits;
	S.arr = new char[digits + 1];

	
	int i = digits - 1;
	while (num != 0)
	{
		int d = num % 10;
		S.arr[i--] = d + '0';
		num /= 10;
	}

	S.arr[digits] = '\0';
	return S;
}

MyString MyString::reverse()const
{
	MyString S;
	S .size = size;
	S.arr = new char[size];
	
	for (int i = 0; i <size; i++)
	{
		S.arr[i] = arr[size-i-1];
	}
	return S;
}
MyString MyString:: Trim() const
{
	MyString S;
	int count = 0;
	for (int i = 0; i < size; i++)
	{
		if (!((arr[i] >= 'A' && arr[i] <= 'Z') || (arr[i] >= 'a' && arr[i] <= 'z')))

			count++;
	}
	S.size = size - count;

	S.arr = new char[S.size+1];
	int j = 0;
	for (int i = 0; i < size; i++)
	{

		if ((arr[i] >= 'A' && arr[i] <= 'Z') or  (arr[i] >= 'a' && arr[i] <= 'z'))
		{
			S.arr[j++] = arr[i];
		}
		
	}
	return S;
}  


MyString MyString::ToUpper() const
{
	MyString S;
	S.size = size;
	S.arr = new char[S.size+1];
	for (int i = 0; i < S.size; i++)
	{
		if (arr[i] >= 'a' && arr[i] <= 'z')
			S.arr[i] = arr[i] - 32;
		else
			S.arr[i] = arr[i];

		
	}
	return S;
}

MyString MyString::ToLOWER() const
{
	MyString S;
	S.size = size;
	S.arr = new char[S.size + 1];
	for (int i = 0; i < S.size; i++)
	{
		if (arr[i] >= 'A' && arr[i] <= 'Z')
			S.arr[i] = arr[i] + 32;
		else
			S.arr[i] = arr[i];


	}
	return S;
}
void MyString::Clear()
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = ' ';
	}
}
bool MyString::IsGreater(const MyString& M) const
{
	if (this->size > M.size )
	{
		return true;
	}
	if (this->size == M.size)
	{
		for (int i = 0; i < size; i++)
		{
			if (arr[i] > M.arr[i])
			{
				return true;
			}
		}
	}
	return false;
}
bool MyString::IsLess(const MyString& M) const
{
	if (this->size < M.size)
	{
		return true;
	}
	if (this->size == M.size)
	{
		for (int i = 0; i < size; i++)
		{
			if (arr[i] < M.arr[i])
			{
				return true;
			}
		}
	}
	return false;
}
bool MyString::IsEqual(const MyString& M) const
{
	if(size != M.size) 
	{
		return false;
	}
	if (this->size == M.size)
	{
		for (int i = 0; i < size; i++)
		{
			if (arr[i] ==M.arr[i])
			{
				return true;
			}
		}
	}
	return false;
}
MyString MyString::Replace(const MyString& oldStr, const MyString& newStr) const
{
	int oldLen = oldStr.size;
	int newLen = newStr.size;

	
	if (oldLen == 0)
	{
		return *this;
	}

	int count = 0;

	for (int i = 0; i <= size - oldLen; )
	{
		bool match = true;

		for (int j = 0; j < oldLen; j++)
		{
			if (arr[i + j] != oldStr.arr[j])
			{
				match = false;
				break;
			}
		}

		if (match)
		{
			count++;
			i += oldLen;
		}
		else
			i++;
	}

	
	int newSize = size + count * (newLen - oldLen);

	MyString result;
	result.size = newSize;
	result.arr = new char[newSize + 1];

	
	int i = 0, k = 0;

	while (i < size)
	{
		bool match = true;

		if (i <= size - oldLen)
		{
			for (int j = 0; j < oldLen; j++)
			{
				if (arr[i + j] != oldStr.arr[j])
				{
					match = false;
					break;
				}
			}
		}
		else
			match = false;

		if (match)
		{
			for (int j = 0; j < newLen; j++)
				result.arr[k++] = newStr.arr[j];

			i += oldLen;
		}
		else
		{
			result.arr[k++] = arr[i++];
		}
	}

	result.arr[newSize] = '\0';
	return result;
}


MyString MyString::Substring(int  start,  int len) const
{
	MyString p;


	p.size =  len;
	p.arr =  new char[len + 1];

	for (int j  = 0;  j < len;  j++)
	{

		p.arr[j] = arr[start + j];

	}

	p .arr[len] =  '\0';

	return p;
}
int MyString::IndexOf(char c) const
{
	for (int i = 0; i < size; i++)
	{
		if (arr[i] == c )
		{
			return i;
		}
	}
	return -1;
}
int MyString::LastIndexOf(char c) const
{
	{
		int p = 0,count=0;
		for (int i = 0; i < size; i++)
		{
			if (arr[i] == c)
			{
				p = i;
			}
			else
				count++;
			
		}
		
			
			if (count== size)
			{
				return -1;
			}
		
		return p;
	}
}
bool MyString::Contains(const MyString& substr) const
{
	if (substr.size == 0)
	{
		return true;
	}

	for (int i = 0; i <= size - substr.size; i++)
	{
		bool match = true;

		for (int j = 0; j < substr.size; j++)
		{
			if (arr[i + j] != substr.arr[j])
			{
				match = false;
				break;
			}
		}

		if (match)
			return true;
	}

	return false;
}

MyString  MyString::Concat(const MyString& other) const
{

	MyString S;
	S.size = size + other.size;
	S.arr = new char[S.size+1];
	int i;
	for (i =0; i < size; i++)
	{
		S.arr[i] = arr[i];
	}
	for (int j = 0; j < other.size; j++)
	{
		S.arr[i+j] = other.arr[j];
	}
	S.arr[S.size] = '\0';
	return S;
}

void MyString::read(ifstream& rdr)
{

	char array[1000]; 
	rdr.getline(array, 1000);

	
	int len = 0;
	while (array[len] != '\0') 
	{
		len++;
	}

	delete[] arr;

	arr = new char[len + 1];
	size = len;

	for (int i = 0; i < size; i++)
	{
		arr[i] = array[i];
	}

}

MyString::MyString(ifstream& file)
{
	read(file);
}
void MyString::split(int pos, MyString& s)
{
	int newSize = size - pos;
	s.arr = new char[newSize + 1];
	s.size = newSize;

	for (int i = 0; i < newSize; i++)
	{
		s.arr[i] = arr[pos + i];
	}

	s.arr[newSize] = '\0';

	
	size = pos;
	arr[pos] = '\0';
}
