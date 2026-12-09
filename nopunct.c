#include <stdio.h>
#include <ctype.h>

/*cut out punctuation of of document*/

int main(){
   char str[100];

   while(fgets(str,100,stdin)){
      int i=0;
      while(str[i] != '\0'){
         if(ispunct(str[i]))
            str[i] = ' ';
         i++;
      }
      printf("%s", str);
   }

   return 0;
}
