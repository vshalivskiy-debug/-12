#include <iostream>
#include <string>
using namespace std;

// Інтерфейс бази даних
class IDataBase {
public:
    virtual void Save() = 0;
    virtual ~IDataBase() {}
};

// Реалізація бази даних
class MySQLDataBase : public IDataBase {
public:
    void Save() override {
        cout << "Збереження даних у MySQL.\n";
    }
};

// Сервіс
class UserService {
private:
    IDataBase* db;

public:
    // Впровадження залежності через конструктор
    UserService(IDataBase* database) {
        db = database;
    }

    void AddUser() {
        cout << "Додавання користувача.\n";
        db->Save();
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    IDataBase* database = new MySQLDataBase();
    UserService service(database);

    service.AddUser();

    delete database;
    return 0;
}