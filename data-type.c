/// Data type
        /// Integer (int)           ............................-3,-2,-1,0,1,2,3,.................................
        /// Floating Value (float)    1.0, 1.50, 0.75, 0.0008
        /// Double Value (double)    0.00000005, 4.78389390
        /// Long Integer (long)       1126873408934
        /// Character (char)          'a', 'b', 'g'
        /// String (str)                 'sth', 'jgk', 'bsl', 'bnp'



///____________many more to discuss____________

#include<stdio.h>

int main(){
    int i = 15;
    float f = 0.678;
    double d = 0.00000487;
    long l = 2024878006;
    char c = 'k';

    printf("I = %d\n",i);
    printf("I = %x\n",i);
    printf("I = %o\n",i);
    //printf("I = %b\n",i);
    printf("F = %.3f\n",f);
    printf("D = %f\n",d);
    printf("L = %d\n",l);
    printf("C = %c\n",c);
}
