#define _HAS_STD_BYTE 0 
#include<iostream>
#include<fstream>
#include <string>
using namespace std;
class MyString 
{
	char* arr;
	int size;
public:
 class Iterator 
 {
	 char* ptr; 
	 public:
	 Iterator(char* p=nullptr):ptr{p}
	 {}
	 char& get()
	 {
		 return *ptr;
	 }
	 void next()
	 {
		 ptr++;
	 }
	 void prev()
	 {
		 ptr--;
	 }
	 bool equals(const Iterator& other)
	 {
		 return ptr == other.ptr;
	 }
	 void advance(int n) 
	 {
		 ptr += n; 
	 }
	 int distanceTo(const Iterator& other) const 
	 {
		 return (int)(other.ptr - ptr);
	 }
 };
	Iterator begin()
	{
		return Iterator(arr);
	 }
	Iterator end()
	{
		return Iterator(arr + size);
	}
	Iterator Find(char c)
	{
		for (Iterator i = begin(); !i.equals(end()); i.next())
		{
			if (i.get() == c)
			{
				return i;
			}
		}

		return end();
	}
	Iterator FindFrom(Iterator start, char c)
	{
		Iterator i = start;

		while (!i.equals(end())) 
		{
			if (i.get() == c)
			{
				return i;   
			}
			
			i.next();
		}

		return end();         
	}
	void EraseRange(Iterator start, Iterator end)
	{
		
		int startIndex = begin().distanceTo(start);

		int endIndex = begin().distanceTo(end);

		
		int removeLen = endIndex - startIndex;

		if (removeLen <= 0) 
		{
			return;
		}

		char* newArr = new char[size - removeLen + 1];

		
		for (int i = 0; i < startIndex; i++)
		{
			newArr[i] = arr[i];
		}

		
		for (int i = endIndex; i < size; i++)
		{
			newArr[i - removeLen] = arr[i];
		}

		size -= removeLen;
		newArr[size] = '\0';

		delete[] arr;
		arr= newArr;
	}
	void InsertAt(Iterator pos, const MyString& str)
	{
		int index = 0;
		for (Iterator i = begin(); !i.equals(pos); i.next())
		{
			index++;
		}

		char* newArr = new char[size + str.size + 1];

		for (int i = 0; i < index; i++)
		{
			newArr[i] = arr[i];
		}

		for (int i = 0; i < str.size; i++)
		{
			newArr[index + i] = str.arr[i];
		}

		for (int i = index; i < size; i++)
		{
			newArr[i + str.size] = arr[i];
		}

		size += str.size;

		newArr[size] = '\0';

		delete []arr;

		arr = newArr;
	}
	MyString SubstrIter(Iterator start, Iterator end)
	{
		MyString result(" ");

		for (Iterator i = start; !i.equals(end); i.next())
		{
			char temp[2];
			temp[0] = i.get();
			temp[1] = '\0';

			result.InsertAt(result.end(), MyString(temp));
		}

		return result;
	}
	MyString();
	MyString(char p);
	MyString(int n, char c);
	MyString(const MyString& S);
	MyString(const char* array);
	void Print()const;
	int get_size(const char* p);
	int  Lenght();
	void insert_at(int i, char c);
	void insertat_front(char c);
	char charat(int i)const;
	~MyString();
	void shallowcopy(const MyString& a);
	int stoi()const;
	MyString itos(int n);
	MyString Trim() const;
	MyString reverse()const;
	MyString ToUpper() const;
	MyString ToLOWER() const;
	void Clear();
	bool IsGreater(const MyString& M) const;
	bool IsLess(const MyString&	M) const;
	bool IsEqual(const MyString& M) const;
	MyString Replace(const MyString& oldS, const MyString& newS) const;

	MyString Substring(int start,
		int len) const;
	int IndexOf(char c) const;
	int LastIndexOf(char c) const;
	bool Contains(const MyString& substr) const;
	MyString Concat(const MyString& other) const;
	MyString* Split(char delimiter, int& count) const;
	void read(ifstream& rdr);
	void split(int pos, MyString& second);
	MyString(ifstream& file);
	void remove_at(int index);
	
};
