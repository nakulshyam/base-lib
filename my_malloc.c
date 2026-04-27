#include <unistd.h>
#include <stdio.h>
#include <string.h>

int main () {
  const char* message = "This is my heap message";
  const size_t message_bytes = strlen(message)*sizeof(char);
  char *memory = (char*) sbrk(message_bytes);

  strcpy(memory, message);

  return 0;
}
