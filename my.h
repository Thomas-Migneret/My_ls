#ifndef MY_H
    #define MY_H

void my_putchar(char c);
int my_putstr(const char *str);
char *my_revstr(char *str);
int my_put_nbr(int nb);
void my_adress(int a);
void my_put_min_hexa(int a);
void my_put_maj_hexa(int a);
void my_science(int n);
void my_science_maj(int n);
int my_count(int);
void my_flottante(double n);
void my_flottante_maj(double n);
void my_float(float nb);
int my_compte_nbr(int n);
int my_getnbr(char a);
char *my_get_char(int n);
int my_printf(const char *format, ...);
int my_unsigned(int nb);
int my_ls(int argc, char **argv);
char *my_strdup(char const *src);
int my_strlen(const char *str);
void my_putspaces(int n);
typedef struct infos_s {
    int rows;
    int cols;
    int maxlen;
    int count;
} infos_t;

#endif /* MY_H */
