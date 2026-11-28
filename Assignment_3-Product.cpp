#include <iostream>
using namespace std;
class Product
{
    public:
    string product_ID;
    string p_name;
    float price;
    int mon_sales[12];
    public:
    void input()
    {
        cout << "Enter product ID: ";
        cin >> product_ID;
        cout << "Enter product name: ";
        cin >> p_name;
        cout<<"Enter price per unit: ";
        cin >> price;
        cout << "Enter monthly sales for 12 months: ";
        for (int i = 0; i < 12; i++)
        {
            cin >> mon_sales[i];
        }
    }
    int total_sales()
    {
        int total = 0;
        for (int i = 0; i < 12; i++)
        {
            total += mon_sales[i];
        }
        return total;
    }
    float total_bill()
    {
        return total_sales() * price;
    }
    void display()
    {
        cout << "Product ID: " << product_ID << endl;
        cout << "Product Name: " << p_name << endl;
        cout << "Price per unit: " << price << endl;
        cout << "Total Sales: " << total_sales() << endl;
        cout << "Total Bill: " << total_bill() << endl;
    }
};
int main()
{
    int n;
    cout << "Enter number of products: ";
    cin >> n;
    Product pr[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter details for product " << i + 1 << ":" << endl;
        pr[i].input();
    }
    for (int i = 0; i < n; i++)
    {
        cout << "Details for product " << i + 1 << ":" << endl;
        pr[i].display();
    }
    return 0;
}