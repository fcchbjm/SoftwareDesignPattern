#include <iostream>

//饿汉模式
//核心思想：在类加载时立即初始化单例对象
/*
class SingLeton
{
    public:
    static SingLeton& getInstance()
    {
        return _eton;
    }

    int getData()
    {
        return _data;
    }

    protected:


    private:
    int _data;
    private:
    static SingLeton _eton;
    SingLeton()
    :_data(666) 
    {
        std::cout << "单例对象构造" << std::endl;
    };
    ~SingLeton() {};
    SingLeton(const SingLeton& eton) = delete;
};

SingLeton SingLeton::_eton;
*/

//懒汉模式
//核心思想：延迟初始化，仅在首次请求时创建实例
class SingLeton
{
    public:
    static SingLeton& getInstance()
    {
        static SingLeton _eton;
        return _eton;
    }

    int getData()
    {
        return _data;
    }

    protected:


    private:
    int _data;
    private:
    SingLeton()
    :_data(666) 
    {
        std::cout << "单例对象构造" << std::endl;
    };
    ~SingLeton() {};
    SingLeton(const SingLeton& eton) = delete;
};

int main()
{
    std::cout << SingLeton::getInstance().getData() << std::endl;
    return 0;
}