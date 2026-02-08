#include <string>
#include <memory>
using namespace std;

class basePizza{
    public:
    virtual string getDiscption() = 0;
    virtual int cost() = 0;
    virtual ~basePizza() = default;
};

class famhouse : public basePizza{
    public:
    string getDiscption() override{
        return "farmhouse pizza";
    }
    int cost() override{
        return 200;
    }
};

class veggiesPizza : public basePizza{
    public:
    string getDiscption() override{
       return "veggies pizza";
    }
    int cost() override{
       return 100;
    }
};