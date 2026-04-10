#include <iostream>
#include <vector>

#include "Circle.h"
#include "CutCircle.h"
#include "CutSquare.h"
#include "Figure.h"
#include "Square.h"

using namespace std;

void menu() {
    cout << "\n1. add circle\n";
    cout << "2. add square\n";
    cout << "3. add cut circle\n";
    cout << "4. add cut square\n";
    cout << "5. show all\n";
    cout << "6. delete by id\n";
    cout << "7. test total area\n";
    cout << "0. exit\n";
    cout << "cmd: ";
}

void show_all(vector<Figure*>& a) {
    if (a.size() == 0) {
        cout << "empty\n";
        return;
    }

    for (size_t i = 0; i < a.size(); i++) {
        cout << i + 1 << ") ";
        a[i]->print();
    }
}

void test_area(vector<Figure*>& a) {
    if (a.size() == 0) {
        cout << "no objects\n";
        return;
    }

    double s = 0;
    for (size_t i = 0; i < a.size(); i++) {
        Figure* p = a[i];
        s += p->area();
    }

    cout << "total area = " << s << "\n";
}

void del(vector<Figure*>& a, int id) {
    for (size_t i = 0; i < a.size(); i++) {
        if (a[i]->get_id() == id) {
            delete a[i];
            a.erase(a.begin() + i);
            cout << "deleted\n";
            return;
        }
    }

    cout << "not found\n";
}

int main() {
    vector<Figure*> a;
    int cmd;

    cout << "Task3 figures\n";

    while (true) {
        menu();
        cin >> cmd;

        if (!cin) {
            cout << "input error\n";
            return 0;
        }

        if (cmd == 0) {
            break;
        }

        if (cmd == 1) {
            double r;
            cout << "radius: ";
            cin >> r;
            if (r > 0) {
                a.push_back(new Circle(r));
            }
        }

        if (cmd == 2) {
            double x;
            cout << "side: ";
            cin >> x;
            if (x > 0) {
                a.push_back(new Square(x));
            }
        }

        if (cmd == 3) {
            double r, c;
            cout << "radius: ";
            cin >> r;
            cout << "cut side: ";
            cin >> c;
            if (r > 0 && c > 0) {
                a.push_back(new CutCircle(r, c));
            }
        }

        if (cmd == 4) {
            double x, c;
            cout << "side: ";
            cin >> x;
            cout << "cut side: ";
            cin >> c;
            if (x > 0 && c > 0) {
                a.push_back(new CutSquare(x, c));
            }
        }

        if (cmd == 5) {
            show_all(a);
        }

        if (cmd == 6) {
            int id;
            cout << "id: ";
            cin >> id;
            del(a, id);
        }

        if (cmd == 7) {
            test_area(a);
        }
    }

    for (size_t i = 0; i < a.size(); i++) {
        delete a[i];
    }

    return 0;
}
