/// Task-1
/*
Print this:
    Name: Jane Doe
    Birth Date: 01 , January , 2000
    Adress: 123 Example Road,\"Sample City\"\n
    E-mail: jane.doe@example.com\n
    ****    ****    ****    ****
*/

#include <stdio.h>

int main()
{
    printf("Name: Jane Doe\n");                                     // new line
    printf("Birth Date: 01 , January , 2000\n");                        // new line
    printf("Adress: 123 Example Road,\"Sample City\"\n");                  // new line, handle critical sings
    printf("E-mail: jane.doe@example.com\n");                  // new line
    printf("****    ****\t****\t****");                               // tab line
    return 0 ;
}

/*
Outcome:
            1. New Line
            2. Handle Critical Sings
            3. Tab Line
*/


