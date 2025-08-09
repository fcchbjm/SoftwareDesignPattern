#include <iostream>
#include <memory>

class Fruit
{
public:
    virtual void name() = 0;
};

class Apple : public Fruit
{
public:
    void name() override
    {
        std::cout << "Apple" << std::endl;
    }
};

class Banana : public Fruit
{
public:
    void name() override
    {
        std::cout << "Banana" << std::endl;
    }
};

/*
//简单工厂模式 - 简单粗暴，直观易懂
//违背开闭原则 - 对拓展开放，对修改关闭
class FruitFactory
{
public:
    static std::shared_ptr<Fruit> create(const std::string name)
    {
        if(name == "Apple")
        {
            return std::make_shared<Apple>();
        }
        else if(name == "Banana")
        {
            return std::make_shared<Banana>();
        }
        else
        {
            std::cout << "FruitFactory::create::else" << std::endl;
            return nullptr;
        }
    }
};
*/

/*
class FruitFactory
{
public:
    virtual std::shared_ptr<Fruit> create() = 0;
};

class AppleFactory : public FruitFactory
{
public:
    std::shared_ptr<Fruit> create() override
    {
        return std::make_shared<Apple>();
    }
};

class BananaFactory : public FruitFactory
{
public:
    std::shared_ptr<Fruit> create() override
    {
        return std::make_shared<Banana>();
    }
};
*/

class Animal
{
public:
        virtual void name() = 0;
};

class Lamp : public Animal
{
public:
    void name() override
    {
        std::cout << "Lamp" << std::endl;
    }
};

class Dog : public Animal
{
public:
    void name() override
    {
        std::cout << "Dog" << std::endl;
    }
};

class Factory
{
public:
    virtual std::shared_ptr<Fruit> getFruit(const std::string name) = 0;
    virtual std::shared_ptr<Animal> getAnimal(const std::string name) = 0;
};

class FruitFactory : public Factory
{
public:
    std::shared_ptr<Fruit> getFruit(const std::string name)
    {
        if(name == "Apple")
        {
            return std::make_shared<Apple>();
        }
        else if(name == "Banana")
        {
            return std::make_shared<Banana>();
        }
        else
        {
            //return std::make_shared<Fruit>();
            return nullptr;
        }
    }
    std::shared_ptr<Animal> getAnimal(const std::string name)
    {
        //return std::make_shared<Animal>();
        return nullptr;
    }
};

class AnimalFactory : public Factory
{
public:
    std::shared_ptr<Animal> getAnimal(const std::string name)
    {
        if(name == "Dog")
        {
            return std::make_shared<Dog>();
        }
        else if(name == "Lamp")
        {
            return std::make_shared<Lamp>();
        }
        else
        {
            //return std::make_shared<Animal>();
            return nullptr;
        }
    }
    std::shared_ptr<Fruit> getFruit(const std::string name)
    {
        //return std::make_shared<Fruit>();
        return nullptr;
    }
};

class FactoryProducer
{
public:
    static std::shared_ptr<Factory> create(const std::string name)
    {
        if(name == "Fruit")
        {
            return std::make_shared<FruitFactory>();
        }
        else if(name == "Animal")
        {
            return std::make_shared<AnimalFactory>();
        }
        else
        {
            //return std::make_shared<Factory>();
            return nullptr;
        }
    }
};

int main()
{
    
    /*
    std::shared_ptr<Fruit> fruit = FruitFactory::create("Apple");
    fruit->name();
    fruit = FruitFactory::create("Banana");
    fruit->name();
    */
    
    /*
    std::shared_ptr<FruitFactory> fruitfactory(new AppleFactory());
    std::shared_ptr<Fruit> fruit = fruitfactory->create();
    fruit->name();
    fruitfactory.reset(new BananaFactory());
    fruit = fruitfactory->create();
    fruit->name();
    */

    std::shared_ptr<Factory> fruitfactory = FactoryProducer::create("Fruit");
    std::shared_ptr<Fruit> fruit = fruitfactory->getFruit("Apple");
    fruit->name();
    fruit = fruitfactory->getFruit("Banana");
    fruit->name();

    std::shared_ptr<Factory> animalfactory = FactoryProducer::create("Animal");
    std::shared_ptr<Animal> animal = animalfactory->getAnimal("Dog");
    animal->name();
    animal = animalfactory->getAnimal("Lamp");
    animal->name();

    return 0;
}