#define GUN_SOURCE

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

//不定参宏函数
#define LOG(fmt, ...) printf("[c][%s:%d]:" fmt, __FILE__, __LINE__, ##__VA_ARGS__);

void PrintNum(int count, ...)
{
    va_list ap;
    va_start (ap, count);
    for(int i = 0; i < count; ++i)
    {
        int num = va_arg(ap, int);
        printf("PrintNum[%d]:%d\n", i, num);
    }
    va_end(ap);
}

void myprintf(char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    char* res = NULL;
    int ret = vasprintf(&res, fmt, ap);
    if(ret != EOF)
    {
        printf(res);
        free(res);
    }
    va_end(ap);
}

int main()
{
    //printf("111" "222");
    LOG("Hello world\n");
    PrintNum(5, 5, 1, 2, 4, 3);
    PrintNum(6, 6, 5, 1, 2, 4, 3);
    myprintf("%s %d\n", "Hello", 666);
    return 0;
}