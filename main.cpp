#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <iomanip>

// Entity representing a book creator
struct Author
{
    int id;
    std::string firstName;
    std::string lastName;
};

// Entity representing a book record
struct Book
{
    int id;
    int authorId; // Relational link to Author.id
    std::string titleBook;
    double price;
};

int main()
{
    // Pre-defined catalog of authors
    std::vector<Author> authors{{1, "Ray", "Dalio"}, {2, "Walter", "Issacson"}};
    // Dynamic list to store book entries
    std::vector<Book> books{};

    char answerReset{};
    bool keepRunning{true};

    while (keepRunning)
    {
        int optionNumber{};
        bool isValid{false};

        // Creating a fresh object for each iteration
        Book newbook{};

        // Validation loop for selecting a valid Author ID
        do
        {
            std::cout << "\n--- Author Available ---\n";

            for (const auto &author : authors)
            {
                std::cout << '(' << author.id << ')' << author.firstName << " " << author.lastName << " ";
            }

            std::cout << "\nSelect an author: ";
            std::cin >> optionNumber;

            // Check if the entered ID exists in the authors vector
            for (const auto &author : authors)
            {
                if (author.id == optionNumber)
                {
                    isValid = true;
                    break;
                }
            }

            if (!isValid)
                std::cout << "Invalid ID. Please try again.\n";

        } while (!isValid);

        // Assigning validated data and metadata
        newbook.authorId = optionNumber;
        newbook.id = books.size() + 1;

        std::cout << "Enter the book title: ";
        std::getline(std::cin >> std::ws, newbook.titleBook);

        std::cout << "Enter the price's book: ";
        std::cin >> newbook.price;

        // Adding the record to the collection
        books.push_back(newbook);

        std::cout << "\nAdd another book? (y/n): ";
        std::cin >> answerReset;

        if (answerReset == 'n' || answerReset == 'N')
        {
            keepRunning = false;
        }
    }

    // --- REPORT SECTION ---
    std::cout << "\n--- Inventory Report ---\n";
    for (const auto &book : books)
    {
        // Using find_if to retrieve the author name based on the book's authorId
        auto it = std::find_if(authors.begin(), authors.end(), [book](const Author &a)
                               { return a.id == book.authorId; });

        // Ensure the iterator is valid before dereferencing
        if (it != authors.end())
        {
            std::cout << book.id << ". Book: " << book.titleBook
                      << " | Author: " << it->firstName << " " << it->lastName
                      << " | Price: $" << std::fixed << std::setprecision(2) << book.price << "\n";
        }
    }

    // Calculating the total value of all books using std::accumulate
    double totalSum = std::accumulate(books.begin(), books.end(), 0.0, [](double currentTotal, const Book &b)
                                      { return currentTotal + b.price; });

    std::cout << "\n"
              << std::string(30, '-') << "\n";
    std::cout << "Total Collection Value: $" << std::fixed << std::setprecision(2) << totalSum << "\n";

    return 0;
}