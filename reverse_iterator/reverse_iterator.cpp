#include <iostream>
#include <vector>
#include <list>
#include <string>

using namespace std;

// Print section title
void printTitle(const string& title)
{
    cout << "\n==============================\n";
    cout << title << endl;
    cout << "==============================\n";
}

// iterator
void demoIterator()
{
    printTitle("ITERATOR");

    vector<int> numbers = { 10, 20, 30 };

    vector<int>::iterator it = numbers.begin();

    *it = 100; // Modify first element

    while (it != numbers.end())
    { 
        cout << *it << " ";
        ++it;
    }

    cout << endl;
}

// const_iterator
void demoConstIterator()
{
    printTitle("CONST_ITERATOR");

    vector<int> numbers = { 10, 20, 30 };

    vector<int>::const_iterator it = numbers.begin();

    while (it != numbers.end())
    {
        cout << *it << " ";
        ++it;
    } 

    cout << endl;

    // *it = 50; // Error: cannot modify element
}

// reverse_iterator
void demoReverseIterator()
{
    printTitle("REVERSE_ITERATOR");

    vector<int> numbers = { 10, 20, 30, 40 };

    vector<int>::reverse_iterator it = numbers.rbegin();

    while (it != numbers.rend())
    {
        cout << *it << " ";
        ++it;
    }

    cout << endl;
}

// size_type
void demoSizeType()
{
    printTitle("SIZE_TYPE");

    vector<int> numbers = { 5, 10, 15, 20 };

    vector<int>::size_type size = numbers.size();

    cout << "Size = " << size << endl;

    for (vector<int>::size_type i = 0; i < size; ++i)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;
}

// value_type
void demoValueType()
{
    printTitle("VALUE_TYPE");

    vector<int>::value_type number = 500;

    cout << "Value = " << number << endl;
}

// reference
void demoReference()
{
    printTitle("REFERENCE");

    vector<int> numbers = { 10, 20, 30 };

    vector<int>::reference ref = numbers[1];

    ref = 999;

    for (int n : numbers)
        cout << n << " ";

    cout << endl;
}

// const_reference
void demoConstReference()
{
    printTitle("CONST_REFERENCE");

    vector<int> numbers = { 10, 20, 30 };

    vector<int>::const_reference ref = numbers[2];

    cout << "Value = " << ref << endl;

    // ref = 50; // Error
}

// difference_type
void demoDifferenceType()
{
    printTitle("DIFFERENCE_TYPE");

    vector<int> numbers = { 10, 20, 30, 40, 50 };

    auto first = numbers.begin();
    auto last = numbers.end();

    vector<int>::difference_type distance = last - first;

    cout << "Distance = " << distance << endl;
}

// list iterator
void demoList()
{
    printTitle("LIST");

    list<string> words = { "Apple", "Banana", "Orange" };

    list<string>::const_iterator it = words.begin();

    while (it != words.end())
    {
        cout << *it << endl;
        ++it;
    }
}

// Main
int main()
{
    demoIterator();
    demoConstIterator();
    demoReverseIterator();
    demoSizeType();
    demoValueType();
    demoReference();
    demoConstReference();
    demoDifferenceType();
    demoList();

    return 0;
}