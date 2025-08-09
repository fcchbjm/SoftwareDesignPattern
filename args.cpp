#include <iostream>

void myprintf()
{
    std::cout << std::endl;
}

template<typename T, typename ...Args>
void myprintf(const T &v, Args &&...args)
{
    std::cout << v;
    if(sizeof ...(args) > 0)
    {
        myprintf(std::forward<Args>(args)...);
    }
    else
    {
        myprintf();
    }
}

int main()
{
    myprintf(1, 2, 3);
    myprintf(4, 5, 6);
    myprintf("Hello", "world");
    return 0;
}