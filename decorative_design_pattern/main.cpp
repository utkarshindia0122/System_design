#include <iostream>
#include <memory>
#include "topping.h"

using namespace std;

int main(){
    shared_ptr<basePizza> pizza1 = make_shared<famhouse>();
    cout << pizza1->getDiscption() << " costs " << pizza1->cost() << endl;
    shared_ptr<basePizza> pizza2 = make_shared<veggiesPizza>();
    cout << pizza2->getDiscption() << " costs " << pizza2->cost() << endl;  
    shared_ptr<basePizza> pizza3 = make_shared<cheese>(pizza1);
    cout << pizza3->getDiscption() << " costs " << pizza3->cost() << endl;  
    shared_ptr<basePizza> pizza4 = make_shared<olives>(pizza2);
    cout << pizza4->getDiscption() << " costs " << pizza4->cost() << endl;  

    return 0;
}