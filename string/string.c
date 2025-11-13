#include <stdio.h>
#include <string.h>

int main(){
  char message[] = "My message inside a string";
  printf("%s", message);

  char text[100];
  int textSize;

  printf("Type a text: ");

  if(fgets(text, sizeof(textSize), stdin) != NULL){
    size_t len = strlen(text);
    if(len > 0 && text[len-1] == '\n'){
      text[len-1] = '\0';
    }

    textSize = strlen(text);

    printf("String content: *%s*.\n", text);
    printf("String length: *%d* characters.\n", textSize);
  }
  else{
    printf("Some error occured!");
  }
}
