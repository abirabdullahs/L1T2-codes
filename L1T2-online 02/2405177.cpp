#include <iostream>
using namespace std;
class Product
{
private:
    string name;
    string id;
    double price;

public:
    void display()
    {
        cout << "Name :" << name << ", " << "ID :" << id << ", price: " << price << endl;
    }

    Product()
    {
        id = -1;
        name = "";
        price = 0;
    }

    Product(string name, string id, double price)
    {
        this->name = name;
        this->id = id;
        this->price = price;
    }

    void setProductId(int Id)
    {
        id = Id;
    }
    void setProductPrice(double Price)
    {
        price = Price;
    }
    double getProductPrice()
    {
        return price;
    }

    string getProductId()
    {
        return id;
    }

    void setProductName(string Name)
    {
        name = Name;
    }

    string getproductname()
    {
        return name;
    }
};

class Cart
{
private:
    Product *products;
    int itemCount;
    int maxItems;
    int next_id;

public:
    Cart(int maxItems)
    {
        products = new Product[maxItems];
        this->maxItems = maxItems;
        next_id = -1;
        itemCount = 0;
    }
    void addProduct(Product p)
    {
        if (itemCount >= maxItems)
            return;

        p.setProductId(next_id);
        products[itemCount] = p;
        next_id++;
        itemCount++;
    }

    void updatePrice(string id, double newPrice)
    {
        bool found = false;
        for (int i = 0; i < itemCount; i++)
        {
            if (id == products[i].getProductId())
            {
                products[i].setProductPrice(newPrice);
                found = true;
                break;
            }
        }

        if (!found)
            cout << "No item matches" << endl;
    }
    Product getMostExpensive()
    {
        double max = -1;
        string idx = "-1";
        for (int i = 0; i < itemCount; i++)
        {
            if (products[i].getProductPrice() > max)
            {
                max = products[i].getProductPrice();
                idx = products[i].getProductId();
            }
        }

        for (int i = 0; i < itemCount; i++)
        {
            if (idx == products[i].getProductId())
            {
                return (products[i]);
            }
        }
    }

    void showCart()
    {
        for (int i = 0; i < itemCount; i++)
        {
            products[i].display();
        }
    }
    Cart(const Cart &item)
    {
        itemCount = item.itemCount;
        maxItems = item.maxItems;
        next_id = item.next_id;

        products = new Product[maxItems];
        for (int i = 0; i < itemCount; i++)
        {
            products[i] = item.products[i];
        }
    }

    ~Cart()
    {
        delete[] products;
    }
};

int main()
{
    Cart c1(5);
    Product p1("Gaming Laptop", "GL-501", 125000);
    Product p2("Mechanical Keyboard", "MK-02", 4500);
    Product p3("Wireless Mouse", "WM-10", 1200);
    c1.addProduct(p1);
    c1.addProduct(p2);
    c1.addProduct(p3);
    cout << "Cart 1 Contents:\n";
    c1.showCart();
    // Test Copy Constructor (Deep Copy)
    Cart c2 = c1;
    // Modify c2: Eid Discount on Laptop, and add a Monitor
    c2.updatePrice("GL-501", 110000);
    c2.addProduct(Product("Curved Monitor", "CM-24", 28000));
    cout << "\nCart 1 Most Expensive:\n";
    c1.getMostExpensive().display(); // Should be 125000 BDT
    cout << "\nCart 2 Contents (After Discount & Add):\n";
    c2.showCart(); // Laptop is 110000, Monitor added
    cout << "\nCart 2 Most Expensive:\n";
    c2.getMostExpensive().display(); // Should be 110000 BDT
    return 0;
}