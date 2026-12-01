#include<iostream>
using namespace std;

struct Book
{
    string title;
    int bookId,copies;
};

int main()
{
    Book b;
    cin>>b.title>>b.bookId>>b.copies;

    cout<<"Title "<<b.title<<" | ID "<<b.bookId<<" | Copies "<<b.copies;

    return 0;
}