#include <iostream>
#include <stdlib.h>
#include <string.h>
using namespace std;
typedef struct Node{
    int i;        
    char title[100];   
    struct Node *left;
    struct Node *right;
}Node;

Node* makeNode(int i, char *title) {
    Node *newNode = new Node;
    newNode->i = i;
    strcpy(newNode->title, title);
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

int soSanh(Node *a, Node *b) {
    if (a == NULL && b == NULL) return 1;
    if (a != NULL && b != NULL) {
        return (
            (a->i == b->i) &&           
            (strcmp(a->title, b->title) == 0) &&   
            soSanh(a->left, b->left) &&     
            soSanh(a->right, b->right)        
        );
    }
    return 0;
}
int main() {
    Node *book1 = makeNode(1, "Giai Thuat");
    book1->left = makeNode(2, "Chuong 1");
    book1->right = makeNode(3, "Chuong 2");
    book1->left->left = makeNode(4, "Muc 1.1");
    Node *book2 = makeNode(1, "Giai Thuat");
    book2->left = makeNode(2, "Chuong 1");
    book2->right = makeNode(3, "Chuong 2");
    book2->left->left = makeNode(4, "Muc 1.1");
    Node *book3 = makeNode(1, "Giai Thuat Copy");
    book3->left = makeNode(99, "Chuong Khac");
    if (soSanh(book1, book2)) {
        cout<<"Hai cuon sach 1 va 2 la ban copy cua nhau\n";
    } else {
        cout<<"Hai cuon sach 1 va 2 KHAC nhau\n";
    }
    if (soSanh(book1, book3)) {
        cout<<"Ket luan: Hai cuon sach 1 va 3 la ban copy cua nhau\n";
    } else {
        cout<<"Hai cuon sach 1 va 3 KHAC nhau\n";
    }
    return 0;
}