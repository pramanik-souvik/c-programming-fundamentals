/// There are two types of commenting in C-programming language.
        /// Single line Comment. (//)
        /// Multi line Comment. (/* */)

///Highlighting. (///)


#include<stdio.h>

int main(){
    printf("// This is used for single-line commenting.\n");
    printf("/// This is used for highlighting.\n");
    printf("The rest of the program won't show. Because the multi-line comment is given.\n");
    /*printf("// This is used for single-line commenting.\n");
    printf("/// This is used for highlighting.\n");
    printf("The rest of the program won't show. Because the multi-line comment is given.\n");*/
    printf("/**/ Anything written in this section will be commented or that won't hamper the code.");

    return 0;
}
