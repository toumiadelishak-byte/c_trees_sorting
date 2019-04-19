#include <stdio.h>
#include "binary_tree.h"
#include "bst.h"

extern void bubble_sort(int arr[], int n);
extern void quick_sort(int arr[], int low, int high);
extern void merge_sort(int arr[], int l, int r);

static void print_arr(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    /* --- Tris --- */
    int a[] = {64,34,25,12,22,11,90};
    int n = 7;

    printf("=== Tri a bulles ===\n");
    int b[7]; for(int i=0;i<n;i++) b[i]=a[i];
    bubble_sort(b, n); print_arr(b, n);

    printf("=== Tri rapide ===\n");
    int c[7]; for(int i=0;i<n;i++) c[i]=a[i];
    quick_sort(c, 0, n-1); print_arr(c, n);

    printf("=== Tri fusion ===\n");
    int d[7]; for(int i=0;i<n;i++) d[i]=a[i];
    merge_sort(d, 0, n-1); print_arr(d, n);

    /* --- BST --- */
    printf("\n=== Arbre Binaire de Recherche ===\n");
    Node *bst = NULL;
    int vals[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) bst = bst_insert(bst, vals[i]);
    printf("Inorder (tri croissant) : ");
    bst_print_sorted(bst);

    Node *found = bst_search(bst, 40);
    printf("Recherche 40 : %s\n", found ? "trouve" : "non trouve");

    bst = bst_delete(bst, 30);
    printf("Apres suppression de 30 : ");
    bst_print_sorted(bst);

    free_tree(bst);
    return 0;
}
