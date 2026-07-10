//filename: librarymanager.cpp

#include <cctype>
#include <fstream>
#include <iostream>
#include <ostream>
#include <string>
#include <vector>

#include "librarymanagerfunctions.hpp"

int main (void)
{   
    std::vector<Book> user_library;
    while (true)
    {
        char user_input;
        char user_confirmation;  
        do
        {
            user_greeting(user_input);
        }   while (user_input < '1' || user_input > '7');

        std::cout << "\n";
        
        if (user_input == '1')
        {
            std::string nameinput; std::string writerinput;
            take_book_details(nameinput, writerinput);
            
            Book newbook = Book(nameinput, writerinput);
            user_library.push_back(newbook);

            user_continuance(user_confirmation);
            if (user_confirmation == 'n' || user_confirmation == 'N') 
            {
                say_goodbye(); 
                return 0;
            }
            else if (user_confirmation == 'y' || user_confirmation == 'Y') 
                continue;
        }

        if (user_input == '2')
        {
            list_books(user_library);

            user_continuance(user_confirmation);
            if (user_confirmation == 'n' || user_confirmation == 'N') 
            {
                say_goodbye(); 
                return 0;
            }
            else if (user_confirmation == 'y' || user_confirmation == 'Y') 
                continue;
        }

        if (user_input == '3')
        {
            int book_deletion_index;
            delete_a_book(user_library, book_deletion_index);

            user_continuance(user_confirmation);
            if (user_confirmation == 'n' || user_confirmation == 'N') 
            {
                say_goodbye(); 
                return 0;
            }
            else if (user_confirmation == 'y' || user_confirmation == 'Y') 
                continue;
        }
        
        if (user_input == '4')
        {
            search_for_book(user_library);

            user_continuance(user_confirmation);
            if (user_confirmation == 'n' || user_confirmation == 'N') 
            {
                say_goodbye(); 
                return 0;
            }
            else if (user_confirmation == 'y' || user_confirmation == 'Y') 
                continue;
        }

        if (user_input == '5')
        {
            std::string writefilename;
            std::cout << "Enter the name of the file you'd like to create and write to: ";
            getline(std::cin, writefilename);
            writefilename += ".txt";
            std::ofstream output(writefilename);

            for (size_t i = 0, n = user_library.size(); i < n; i++)
            {
                if (i == (n - 1))
                {
                    output << user_library[i].getname() << " written by " << user_library[i].getwriter() << ".";
                    continue;
                }
                output << user_library[i].getname() << " written by " << user_library[i].getwriter() << ", ";
            }

            output.close();

            user_continuance(user_confirmation);
            if (user_confirmation == 'n' || user_confirmation == 'N') 
            {
                say_goodbye(); 
                return 0;
            }
            else if (user_confirmation == 'y' || user_confirmation == 'Y') 
                continue;
        }

        if (user_input == '6')
        {
            std::string readfilename;
            std::string readbuffer;
            std::cout << "Please enter the name of the filename you'd like to read from: ";
            getline(std::cin, readfilename);
            readfilename += ".txt";
            std::ifstream externalfile(readfilename);
            externalfile >> readbuffer;
            externalfile.close();

            user_continuance(user_confirmation);
            if (user_confirmation == 'n' || user_confirmation == 'N') 
            {
                say_goodbye(); 
                return 0;
            }
            else if (user_confirmation == 'y' || user_confirmation == 'Y') 
                continue;
        }

        if (user_input == '7')
        {
            return 0;
        }
    }

}