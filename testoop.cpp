#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Matryoshka {
protected:
    string id;
    double basePrice;
    int nestingLevel;
    vector<Matryoshka*> innerDolls;
public:
    Matryoshka(string id, double basePrice, int level)
        : id(id), basePrice(basePrice), nestingLevel(level) {}

    virtual ~Matryoshka() {
        for (auto d : innerDolls) delete d;
    }

    void addInner(Matryoshka* doll) {
        innerDolls.push_back(doll);
    }

    virtual double calculatePrice() const {
        // giá thực tế của doll này
        double actualPrice = basePrice * pow(0.8, nestingLevel);
        double total = actualPrice;

        // cộng giá của tất cả inner dolls
        for (auto d : innerDolls) {
            total += d->calculatePrice();
        }
        return total;
    }

    virtual void print() const = 0;
};

class GeishaDoll : public Matryoshka {
public:
    GeishaDoll(string id, double basePrice, int level)
        : Matryoshka(id, basePrice, level) {}

    void print() const override {
        cout << "Geisha Doll " << id << " (level " << nestingLevel << ")" << endl;
    }
};

int main() {
    Matryoshka* outer = new GeishaDoll("G0", 100.0, 0);
    Matryoshka* inner1 = new GeishaDoll("G1", 100.0, 1);
    Matryoshka* inner2 = new GeishaDoll("G2", 100.0, 2);

    outer->addInner(inner1);
    inner1->addInner(inner2);

    outer->print();
    cout << "Total price: " << outer->calculatePrice() << endl;

    delete outer;
}
