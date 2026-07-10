//filename: librarymanagerfunctions.hpp

#include <cctype>
#include <iostream>
#include <string>
#include <vector>

class Book
{
    std::string name;
    std::string writer;

    public:
    Book(std::string input_name, std::string input_writer);
    std::string getname();
    std::string getwriter();
};

void user_greeting(char &input);
void user_continuance(char &confirm);
void say_goodbye();
void list_books(std::vector<Book> &library);
void take_book_details(std::string &name, std::string &writer);
void delete_a_book(std::vector<Book> &library, int &index);
void search_for_book(std::vector<Book> &library);