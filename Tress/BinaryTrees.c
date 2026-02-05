#include<stdio.h>
#include<stdlib.h>
struct Node{

    int data;
    struct Node * left;
    struct Node * right;
};

struct Node* createNode(int data){
    struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("memory allocation failed\n");
        exit(1);
    }
    newNode -> data = data;
    newNode -> left = NULL;
    newNode -> right = NULL;
    return newNode;
}

// preorder root left right
void preorder(struct Node* root){
    if(root == NULL){
        return;
    }
    printf("%d,",root->data);
    preorder(root->left);
    preorder(root->right);
}
void inorder(struct Node* root){
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d,",root->data);
    inorder(root->right);
    
}

void postorder(struct Node* root){
    if (root == NULL)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d,",root->data);
    
}

struct Node* insert(struct Node* root,int data){
    if(root == NULL){
       return createNode(data);
        
    }
    if(data < root->data){
       root -> left =  insert(root->left,data);
    } else if(root -> data  < data){
       root -> right =  insert(root->right,data);
    }
     
    return root;
    
}

struct Node* search(struct Node* root, int key){
    if (root == NULL || root ->data == key)
    {
       return root;
    }
    if (root -> data > key)
    {
       return search(root->left, key);
    }
    else{
       return search(root->right,key);
    }
}

int main(){
    struct Node* root = NULL;
    int elements [] = {1,1,2,3,4,5};
    int n = 6;
    for (int i = 0; i < n; i++)
    {
      //  printf("%d\n",root->data);
        root = insert(root,elements[i]);
    }
    preorder(root);
    printf("\n");
    inorder(root);
    printf("\n");
    postorder(root);
    printf("\n");
    if(search(root,3) != NULL){
        printf("found %d\n",3);
    } else {
        printf("Did not find anything\n");
    }
    return 0;
}