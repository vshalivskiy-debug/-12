#include <iostream>
#include <string>
using namespace std;

// Старий клас
class OldPrinter {
public:
    void OldPrint() {
        cout << "Друк старим способом.\n";
    }
};

// Бажаний інтерфейс
class IPrinter {
public:
    virtual void Print() = 0;
    virtual ~IPrinter() {}
};

// Адаптер
class PrinterAdapter : public IPrinter {
private:
    OldPrinter oldPrinter;

public:
    void Print() override {
        oldPrinter.OldPrint();
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    IPrinter* printer = new PrinterAdapter();
    printer->Print();

    delete printer;
    return 0;
}