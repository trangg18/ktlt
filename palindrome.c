#include <stdio.h>
#include <string.h>  //ham strlen()
#include <stdbool.h> //trong c mac dinh ko co bool, true, false

bool is_palindrome(char string[]);

int main(void){
      char str[1000]; //cho str luu toi da 1000 ky tu
      fgets(str, sizeof(str), stdin); //sizeof(str) cho C biet dc luu toi da bao nhieu, cu the: sizeof(str)-1, ky tu cuoi cho '\0'

      if (is_palindrome(str)){
            printf("%s\n-is a palindrome", str);
      }
      else{
            printf("%s\n-is not a palindrome",str);
      }
      return 0;
}

bool is_palindrome(char string[]){
      int middle = strlen(string) / 2;
      int len = strlen(string);
      for (int i=0; i < middle; i++){
            if (string[i] != string[len-i-1]){
                  return false;
            }
      }
      return true;
}
