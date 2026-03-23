#include <unistd.h>
#include <string.h>

int main(void)
    {
        char name[] = "Zachariah Simpkins\n";

        write(STDOUT_FILENO, name, strlen(name));

        return 0;
    }
