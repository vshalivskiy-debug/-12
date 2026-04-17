#include <iostream>
#include <string>
using namespace std;

// Підсистема 1
class BookSystem {
public:
    void FindBook() {
        cout << "Пошук книги у каталозі.\n";
    }
};

// Підсистема 2
class UserSystem {
public:
    void CheckUser() {
        cout << "Перевірка користувача.\n";
    }
};

// Підсистема 3
class IssueSystem {
public:
    void IssueBook() {
        cout << "Оформлення видачі книги.\n";
    }
};

// Фасад
class LibraryFacade {
private:
    BookSystem bookSystem;
    UserSystem userSystem;
    IssueSystem issueSystem;

public:
    void TakeBook() {
        cout << "=== Робота через Facade ===\n";
        bookSystem.FindBook();
        userSystem.CheckUser();
        issueSystem.IssueBook();
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    LibraryFacade facade;
    facade.TakeBook();

    return 0;
}