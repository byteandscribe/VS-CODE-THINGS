#include <stdio.h>

int main() {
    char DOW;

    printf("Enter day of week: ");
    scanf(" %c", &DOW);  

    if (DOW == 'M')
        printf("DOW: Monday\n");
    else if (DOW == 'T')
        printf("DOW: Fuesday\n");
    else if (DOW == 'W')
        printf("DOW: Wednesday\n");
    else if (DOW == 'H')
        printf("DOW: Thursday\n");
    else if (DOW == 'F')
        printf("DOW: Friday\n");
    else if (DOW == 'S')
        printf("DOW: Saturday\n");
    else if (DOW == 'U')
        printf("DOW: Sunday\n");
    else
        printf("Invalid day of week input.\n");
}
