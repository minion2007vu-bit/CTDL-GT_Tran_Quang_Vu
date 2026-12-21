#include<stdio.h>
#include<stdlib.h>
 struct Node {
    int key;
    struct Node* lp;
    struct Node* rp;
 };
 // hàm tạo node

 struct Node* createNode(int _key){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp -> key = _key; //trùng tên vẫn được!
    temp -> lp = NULL;
    temp -> rp = NULL;
    return temp;
 }

// hàm tạo cây tìm kiếm

void insertBST(struct Node** root, int _key){
    if(*root == NULL)
    *root = createNode(_key);
    else{
        if(_key < (*root) -> key){
            insertBST(&(*root)->lp, _key);
        }
        else if(_key > (*root) -> key){
            insertBST(&(*root)->rp, _key);
        }
        else
            return;
    }    
}
void hienthigiua(struct Node* root){
    if (root == NULL) return;
    hienthigiua(root->lp);
    printf("%d", root->key);
    hienthigiua(root->rp);
}

int main(){
    struct Node* bst = NULL;
    int a[7] = { 45, 30, 70, 15, 60, 35, 90 };
    for(int i = 0; i < 7; i++){
        insertBST(&bst, a[i]);
    }
    hienthigiua(bst);
}