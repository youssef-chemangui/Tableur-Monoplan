#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

void printInt(void *ptr) {
    int *p = (int *)ptr;
    printf("%d ", *p);
}

int main(void) {
    node_t *l = list_create();  

    printf("TEST 1 : liste vide \n");
    printf("Attendu : (rien)\nRésultat : ");
    list_print(l, printInt);
    printf("OK\n\n");

    int a = 1, b = 2, c = 3, d = 4;

    printf("TEST 2 : insertion en tête (list_insert) \n");
    l = list_insert(l, &c);  
    l = list_insert(l, &b);  
    l = list_insert(l, &a);  
    printf("Attendu : 1 2 3\nRésultat : ");
    list_print(l, printInt);
    printf("OK\n\n");

    printf(": ajout en queue (list_append) \n");
    l = list_append(l, &d);  
    printf("Attendu : 1 2 3 4\nRésultat : ");
    list_print(l, printInt);
    printf("OK\n\n");

    printf(" suppression au milieu (list_remove) \n");
    l = list_remove(l, &b);  
    printf("Attendu : 1 3 4\nRésultat : ");
    list_print(l, printInt);
    printf("OK\n\n");

    printf(" suppression en tête avec list_remove \n");
    l = list_remove(l, &a);  
    printf("Attendu : 3 4\nRésultat : ");
    list_print(l, printInt);
    printf("OK\n\n");

    printf("list_head_remove (supprime juste la tête) \n");
    l = list_headRemove(l);  
    printf("Attendu : 4\nRésultat : ");
    list_print(l, printInt);
    printf("OK\n\n");

    printf(" on vide complètement la liste \n");
    l = list_headRemove(l);  
    printf("Attendu : (rien)\nRésultat : ");
    list_print(l, printInt);
    printf("OK\n\n");

    printf(" on essaye de supprimer dans une liste vide \n");
    l = list_remove(l, &a);  
    printf("Doit rester vide : ");
    list_print(l, printInt);
    printf("OK\n\n");


    printf(" TEST FINAL : destruction complète \n");
    list_destroy(l);
    l = NULL;  
    printf("Liste détruite → plus rien à afficher\n");
    list_print(l, printInt);
    printf(" rien ne s'affiche = tout est bon ! OK\n");

}