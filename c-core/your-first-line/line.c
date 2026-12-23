#include <unistd.h>

int main(void)
{
    write(1, "I write C.\n", 11);
    return 0;
}
