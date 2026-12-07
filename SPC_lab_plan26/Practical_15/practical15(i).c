#include <stdio.h> 

int main() 

{ 

    char a; 

    printf("Enter an alphabet:\n"); 

    scanf("%c",&a); 

    if ((a>='A' && a<='Z') || (a>='a' && a<='z')) 

        { 

    switch (a) 

    { 

        case 'a': case 'e': case 'i': case 'o': case 'u': 

        case 'A': case 'E': case 'I': case 'O': case 'U': 

        printf("its a vowel\n"); 

        break; 

        default: printf("its a consonant"); 

    } 

        } 

    else 

    { 

        printf("invalid alphabet"); 

    } 

    return 0; 

} 