#include <stdio.h>
#include <stdlib.h>
int main()
{
int x = 10;
int *p = &x;
printf("Valor dentro de p:%d, endereco de memoria de p:%p, endereco de memoria de x atribuido a p:%p", *p, &p, p);
}
//O %d passa o endereço do valor dentro do ponteiro *p
//O %p passa o endereço de do próprio p através do &p
//O %p passa o enreço da variavel x que está atribuido a p