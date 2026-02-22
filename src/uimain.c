#include<stdio.h>
#include<string.h>

int main ()
  
{
  /* Prints [Tokenizer] and  a version number for the personal interest of
     figuring out versioning systems. */
  puts("[Tokenizer Vers. 0.1.0]"); 
  while (1) {
    fputs("> ", stdout);
    fflush(stdout);
    char imp[200];
    
    fgets(imp, 200, stdin); // Gets user input
    imp[strcspn(imp, "\n")] = 0; // Removes the newline from the end of inputs

    // Program Terminating Block
    if ((strcmp(imp, "quitpls") == 0) || (strcmp(imp, "exitpls") == 0)) {
      fputs("Exiting [Tokenizer]...", stdout);
      goto done;
    }
    printf("%s \n", imp);
  }
 done:
  return 0;
}
