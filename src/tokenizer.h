#ifndef _TOKENIZER_
#define _TOKENIZER_
#include <stdio.h>
#include <stdlib.h>


/* Return true (non-zero) if c is a whitespace characer
   ('\t' or ' ').  
   Zero terminators are not printable (therefore false) */
int space_char(char c) {
  if (c == ' ' || c == '\t') {
    return 1;
  }
  return 0;
}

/* Return true (non-zero) if c is a non-whitespace 
   character (not tab or space).  
   Zero terminators are not printable (therefore false) */ 
int non_space_char(char c) {
  if (c != ' ' || c != '\t') {
    return 1;
  }
  return 0;
}

/* Returns a pointer to the first character of the next 
   space-separated token in zero-terminated str.  Return a zero pointer if 
   str does not contain any tokens. */
char *token_start(char *str) {
  while (*str != '\0' && space_char(*str)) {
    str++;
  }
  if (*str == '\0') {
    return 0;
  }
  return str;
}

/* Returns a pointer terminator char following *token */
char *token_terminator(char *token) {
  while (non_space_char(*token)) {
    token++;
  }
    return token;
}

/* Counts the number of tokens in the string argument. */
int count_tokens(char *str) {
  int count = 0;
  char *ptr = token_start(*str);

  while (ptr != 0) {
    count++;
    ptr = token_start(token_terminator(ptr));
  }
  return count;
}

/* Returns a fresly allocated new zero-terminated string 
   containing <len> chars from <inStr> */
char *copy_str(char *inStr, short len) {
     char *toStr = malloc(len+1);
     char *p = toStr;

     for (int i = 0; i < len; i++) {
       toStr[i] = inStr[i];
     }
     toStr[len] = '\0';
     return toStr;
}

/* Returns a freshly allocated zero-terminated vector of freshly allocated 
   space-separated tokens from zero-terminated str.

   For example, tokenize("hello world string") would result in:
     tokens[0] = "hello"
     tokens[1] = "world"
     tokens[2] = "string" 
     tokens[3] = 0
*/
char **tokenize(char *str) {
  int count = count_tokens(str);
  char **tokens = malloc(sizeof(char*) * (count + 1));

  char *ptr = token_start(str);
  int i = 0;

  while (ptr != 0) {
    char *end = token_terminator(ptr);
    int len = end - ptr;

    tokens[i] = copy_str(ptr, len);

    i++;
    ptr = token_start(end);
  }

  tokens[i] = 0;  // NULL terminate the array
  return tokens;
}

/* Prints all tokens. */
void free_tokens(char **tokens) {
  int i = 0;
  while (tokens[i] != 0) {
    free(tokens[i]);
    i++;
  }
  free(tokens);
}

void print_tokens(char **tokens) {
  int i = 0;
  while (tokens[i] != 0) {
    printf("%s\n", tokens[i]);
    i++;
  }
}

#endif
