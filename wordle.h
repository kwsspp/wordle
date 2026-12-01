#ifndef WORDLE_H
#define WORDLE_H

#define WORD_LEN 5
#define MAX_TRIES 6

void to_upper_str(char *str);
int is_valid_input(const char *str);
void check_guess(const char *secret, const char *guess, char *status);
void print_result(const char *guess, const char *status);

#endif
