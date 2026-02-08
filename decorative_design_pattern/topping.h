#include"Pizza.h"
#include<memory>
class toppings : public basePizza{
    protected:
    shared_ptr<basePizza> pizza;
    
    public:
    toppings(shared_ptr<basePizza> p) : pizza(p) {}
};

class cheese : public toppings{
    public:
    cheese(shared_ptr<basePizza> p) : toppings(p) {}
    string getDiscption() override{
        return pizza->getDiscption() + " with extra cheese";
    }
    int cost() override{
        return pizza->cost() + 50;
    }
};

class olives : public toppings{
    public:
    olives(shared_ptr<basePizza> p) : toppings(p) {}
    string getDiscption() override{
        return pizza->getDiscption() + " with olives";
    }
    int cost() override{
        return pizza->cost() + 30;
    }
};