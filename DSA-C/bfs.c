#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
struct Node* createNode(int value ){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}
struct Node* insert(struct Node* root,int value){
    if(root == NULL){
        return createNode(value);
    }else if(value < root->data){
       root->left = insert(root->left,value);
    }else if(value > root->data){
      root->right =  insert(root->right,value);
    }
}
struct Node* findMin(struct Node* root){
    while(root->left != NULL){
        root = root->left;
        return root;
    }
}
struct Node* search(struct Node* root,int key){
    if(root==NULL || root->data == key){
        return root;
    }if(key<root->data){
        return search(root->left,key);
    }else{
        return search(root->right,key);
    }
}
struct Node* deleteNode(struct Node* root,int key){
    if(root == NULL ){
        return root;
    }
    if(key < root->data){
        root->left = deleteNode(root->left,key);
    }else if(key > root->data){
        root->right = deleteNode(root->right,key);
    }else{
        if(root->left == NULL){
            struct Node* temp = root->right;
            free(root);
            return temp;
        }else if(root->right == NULL){
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        struct Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right,temp->data);
    }
    return root;
}
void inorder(struct Node* root){
    if(root != NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

int main(){
    struct Node* root = NULL;
    int choice,value;
    while(1){
        printf("1.insert\n");
        printf("2.search\n");
        printf("3.delete\n");
        printf("4.display\n");
        printf("5.exit\n");
        printf("Enter Your Choice\n");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter the value to insert : ");
                scanf("%d",&value);
                root = insert(root,value);
                break;
            case 2:
                printf("Enter the value to search :");
                scanf("%d",&value);
                if(search(root,value)){
                    printf("%d is found\n",value);
                }else{
                    printf("%d is not found\n",value);
                }
                break;
            case 3:
                printf("Enter the value to delete :");
                scanf("%d",&value);
                root= deleteNode(root,value);
                printf("%d is deleted\n",value);
                break;
            case 4:
                printf("Inorder Traversal\n");
                inorder(root);
                printf("\n");
                break;  
            case 5:
                exit(0);
            default:
                printf("Wrong Choice\n");          
        }
    }
    return 0;
}