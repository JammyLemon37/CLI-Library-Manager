//filename: librarymanagerfunctions.cpp

#include <cctype>
#include <iostream>
#include <ostream>
#include <string>
#include <vector>

#include "librarymanagerfunctions.hpp"

void user_greeting(char &input)
{
    std::cout <<    "\nHello welcome to your homepage. What would you like to do?\n" 
                    "1. Add a book\n2. List all books\n3. Delete a book\n4. Search through books"
                    "\n5. Save your books to a new file\n6. Read books from a file\n7. Exit application"
                    "\nPlease enter a number: ";

    std::cin >> input;
}

Book::Book(std::string input_name, std::string input_writer)
{
    name = input_name; writer = input_writer;
}

void user_continuance(char &confirm)
{
    bool repeat = false;
    do
    {
        if (repeat)
            std::cout << "\nInvalid input. Enter either y or n" << std::endl;
        std::cout << "\nWould you like to continue using the application? y/n: ";
        std::cin >> confirm;
        repeat = true;
    } while (confirm != 'Y' && confirm != 'y' && confirm != 'n' && confirm != 'N');
}

void say_goodbye()
{
    std::cout << "\nThank you for using the application today. Goodbye!" << std::endl;
}

std::string Book::getname()
{
    return name;
}

std::string Book::getwriter()
{
    return writer;
}

void list_books(std::vector<Book> &library)
{
    if (library.empty())
    {
        std::cout << "You have no books in your library yet.\n";
        return;
    }

    std::cout << "Here is a list of all the books currently in your library from this session\n";
    for (size_t i = 0, n = library.size(); i < n; i++)
    {
        std::cout << (i + 1) << ". " << library[i].getname() << " written by " << library[i].getwriter() << std::endl;
    }
}

void take_book_details(std::string &name, std::string &writer)
{
    std::cout << "Enter book name: ";
    std::getline(std::cin, name);
    std::cout << "Enter writer name: ";
    std::getline(std::cin, writer);
}

void delete_a_book(std::vector<Book> &library, int &index)
{
    if (library.empty())
    {
        std::cout << "You have no books in your library yet.\n";
        return;
    }
    list_books(library);
    std::cout << "Enter the number of the book you'd like to delete: "; 
    std::cin >> index;
    library.erase(library.begin() + (index - 1));
    std::cout << "Book deleted!\n\n";
    list_books(library);
}

void search_for_book(std::vector<Book> &library)
{
    char search_letter;
    bool repeat = false;
    do 
    {
        if (repeat)
            std::cout << "Invalid input. enter a letter between a and z inclusive";
        std::cout << "Please enter the first letter in the name of the book you'd like to search for: ";
        std::cin >> search_letter;
        search_letter = tolower(search_letter);
        repeat = true;
    }   while (search_letter < 'a' || search_letter > 'z');

    std::string targetname;
    bool book_found = false;
    for (size_t i = 0, n = library.size(); i < n; i++)
    {
        targetname = library[i].getname();
        if (targetname[0] == search_letter)
        {
            std::cout << targetname << " written by " << library[i].getwriter() << "\n";
            book_found = true;
        }
    }
    if (!book_found)
    {
        std::cout << "Unable to find any books in your library beginning with that letter\n";
    }
}