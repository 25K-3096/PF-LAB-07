#include <stdio.h>

int main(){
    char str[50];
    int i=0;
    int vowels=0, consonants=0;
    char ch;
    printf("Enter a word: ");
    scanf("%s", str);
    while(str[i] != '\0'){
        ch = str[i];
        if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||
           ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            vowels = vowels + 1;
        }
        else{
            consonants +=1;
        }
        i +=1;
    }
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d", consonants);
    return 0;
}

