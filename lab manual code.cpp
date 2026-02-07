#include <iostream>
using namespace std;

struct Book
{
    int isbn;
    string title;
    string author;
    int year;
    Book *pre;
    Book *next;
};

Book *bookStart = NULL;

void insertBook(int isbn, string title, string author, int year)
{
    Book *temp = new Book;
    temp->isbn = isbn;
    temp->title = title;
    temp->author = author;
    temp->year = year;
    temp->pre = NULL;
    temp->next = NULL;

    if (bookStart == NULL)
        bookStart = temp;
    else
    {
        Book *cur = bookStart;
        while (cur->next != NULL)
            cur = cur->next;

        cur->next = temp;
        temp->pre = cur;
    }
}

void searchBook(int isbn)
{
    Book *cur = bookStart;
    while (cur != NULL)
    {
        if (cur->isbn == isbn)
        {
            cout << "Book Found: "
                 << cur->isbn << " "
                 << cur->title << " "
                 << cur->author << " "
                 << cur->year << endl;
            return;
        }
        cur = cur->next;
    }
    cout << "Book not found\n";
}

void modifyBook(int isbn)
{
    Book *cur = bookStart;
    while (cur != NULL)
    {
        if (cur->isbn == isbn)
        {
            cout << "New Title: ";
            cin >> cur->title;
            cout << "New Author: ";
            cin >> cur->author;
            cout << "New Year: ";
            cin >> cur->year;
            cout << "Book Updated\n";
            return;
        }
        cur = cur->next;
    }
    cout << "Book not found\n";
}

void displayBooks()
{
    Book *cur = bookStart;
    int count = 0;

    while (cur != NULL)
    {
        cout << cur->isbn << " "
             << cur->title << " "
             << cur->author << " "
             << cur->year << endl;
        count++;
        cur = cur->next;
    }
    cout << "Total Books: " << count << endl;
}
struct Song
{
    int id;
    string title;
    string artist;
    int duration;
    Song *pre;
    Song *next;
};

Song *songStart = NULL;
Song *current = NULL;

void insertSong(int id, string title, string artist, int duration)
{
    Song *temp = new Song;
    temp->id = id;
    temp->title = title;
    temp->artist = artist;
    temp->duration = duration;
    temp->pre = NULL;
    temp->next = NULL;

    if (songStart == NULL)
    {
        songStart = temp;
        current = temp;
    }
    else
    {
        Song *cur = songStart;
        while (cur->next != NULL)
            cur = cur->next;

        cur->next = temp;
        temp->pre = cur;
    }
}

void displaySongs()
{
    Song *cur = songStart;
    int count = 0, totalTime = 0;

    while (cur != NULL)
    {
        cout << cur->id << " "
             << cur->title << " "
             << cur->artist << " "
             << cur->duration << endl;
        totalTime += cur->duration;
        count++;
        cur = cur->next;
    }
    cout << "Total Songs: " << count << endl;
    cout << "Total Duration: " << totalTime << endl;
}

void playNext()
{
    if (current != NULL && current->next != NULL)
    {
        current = current->next;
        cout << "Now Playing: " << current->title << endl;
    }
    else
        cout << "No next song\n";
}

void playPrevious()
{
    if (current != NULL && current->pre != NULL)
    {
        current = current->pre;
        cout << "Now Playing: " << current->title << endl;
    }
    else
        cout << "No previous song\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n1. Library Management";
        cout << "\n2. Music Playlist";
        cout << "\n0. Exit\n";
        cin >> choice;

        if (choice == 1)
        {
            insertBook(101, "PF", "Ali", 2022);
            insertBook(102, "DS", "Ahmed", 2023);
            displayBooks();
            searchBook(102);
            modifyBook(101);
            displayBooks();
        }
        else if (choice == 2)
        {
            insertSong(1, "SongA", "Artist1", 4);
            insertSong(2, "SongB", "Artist2", 5);
            insertSong(3, "SongC", "Artist3", 3);
            displaySongs();
            playNext();
            playPrevious();
        }

    } while (choice != 0);

    return 0;
}