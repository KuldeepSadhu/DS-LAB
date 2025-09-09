#include<stdio.h>
void main(){
    char a;
    printf("Enter any alphabet : ");
    scanf("%c", &a);
    if((a=='a') || (a=='e') || (a=='i') || (a=='o') || (a=='u') ||
       (a=='A') || (a=='E') || (a=='I') || (a=='O') || (a=='U')) {
        printf("The alphabet %c is a vowel.\n", a);
    } else {
        printf("The alphabet %c is a consonant.\n", a);
    }
}