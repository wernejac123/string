#include <stdio.h>
#include <ctype.h>

int main(){
   char str[100];

   while(fgets(str,100,stdin)){
      int i=0;
      while(str[i] != '\0'){
         if(isupper(str[i]))
            str[i] = (char)tolower(str[i]);
         i++;
      }
      printf("%s", str);
   }

   return 0;
}
