// proxyClass.cpp : Defines the entry point for the application.
//

#include "proxyClass.h"
using namespace std;

// Abstract base class for the real object and the proxy
class Item {
public:
    virtual void process() = 0;
};

// Real object implementation
class RealItem : public Item {
public:
    RealItem()
    {
        cout << "RealItem constructonr" << endl;
    }
    void process() override {
        std::cout << "Real item is being processed." << std::endl;
    }
};

// Proxy implementation
class ProxyItem : public Item {
private:
    RealItem* realItem;

    // Lazy initialization of the real item
    void initializeRealItem() {
        if (realItem == nullptr) {
            realItem = new RealItem();
        }
    }

public:
    ProxyItem() : realItem(nullptr) {}

    void process() override {
        cout << "ProxyItem " << endl;
        initializeRealItem();
        std::cout << "Proxy is processing the request." << std::endl;
        realItem->process();
    }
};

int main() {
    // Client code
    Item* item = new ProxyItem();
    item->process();

    delete item;

    return 0;
}
