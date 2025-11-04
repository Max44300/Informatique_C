#include <stdio.h>
#include <stdlib.h>
#include <string.h>

size_t compter_voyelles(const char*);
void inverser_chaine(const char*);

int main()
{
    char str[]="Coucou je vais faire un match de foot";
    printf("%ld\n", compter_voyelles(str));
    return EXIT_SUCCESS;
}


size_t compter_voyelles(const char* str)
{
    size_t s=0;
    char voy[]="aeiouy";
    for (size_t i=0; i<strlen(str); i++){
        if (strchr(voy, str[i]) != nullptr){
            s+=1;
        }
    }
    return s;
}

void inverser_chaine(const char* str)
{
    for (size_t i=0; i<strlen(str); i++){
        
    }
}