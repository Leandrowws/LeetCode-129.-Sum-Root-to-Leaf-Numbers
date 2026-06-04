#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct TreeNode* Inserir(struct TreeNode* root, int val) {
    if(root==NULL) {
        struct TreeNode* aux= (struct TreeNode*)malloc(sizeof(struct TreeNode));
        aux->val = val;
        aux->left = NULL;
        aux->right = NULL;
        return aux;
    } else {
        if(val < root->val) {
            root->left = Inserir(root->left, val);
        } else {
            root->right = Inserir(root->right, val);
        }
        return root;
    }
}

void sumNumbersAux(struct TreeNode* root, int numeroAtual, int* soma) {
    if(root==NULL) {
        return;
    }

    numeroAtual = numeroAtual * 10 + root->val;

    if(root->left == NULL && root->right == NULL) {
        *soma += numeroAtual;
    } 

    sumNumbersAux(root->left, numeroAtual, soma);
    sumNumbersAux(root->right, numeroAtual, soma);
}



int sumNumbers(struct TreeNode* root) {
    int soma = 0;
    sumNumbersAux(root, 0, &soma);
    return soma;
}

int main() {
    
    struct TreeNode* arv = NULL;

    arv = Inserir(arv, 5);
    arv = Inserir(arv, 2);
    arv = Inserir(arv, 7);

    printf("Soma dos numeros formados pelo caminho raiz-folha: %d", sumNumbers(arv));

    return 0;
}
