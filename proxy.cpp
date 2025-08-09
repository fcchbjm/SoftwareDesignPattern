#include <iostream>

class RentHouse
{
public:
    virtual void rentHouse() = 0;
};

//房东
class Landlord : public RentHouse
{
public:
    void rentHouse()
    {
        std::cout << "House Rented" << std::endl;
    }
};

//中介
class Intermediary : public RentHouse
{
public:
    void rentHouse()
    {
        std::cout << "Send House Rent Message" << std::endl;
        std::cout << "Show The Tenants Around The House" << std::endl;
        _landlord.rentHouse();
        std::cout << "Building Maintenance And Logistics Support" << std::endl;
    }
private:
    Landlord _landlord;
};

int main()
{
    Intermediary intermediary;
    intermediary.rentHouse();
    return 0;
}