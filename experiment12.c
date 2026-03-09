#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *left,*right;
}*root=NULL,*tr,*temp,*parent;

void insert(int x){
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = x;
    temp->left = temp->right = NULL;

    if (root == NULL){
        root = temp;
    } else {
        tr = root;
        while (tr != NULL){
            parent = tr;
            if (tr->data > x){
                tr = tr->left;
            } else if (tr->data < x){
                tr = tr->right;
            } else {
                printf("Error: Duplicate value\n");
                return;
            }
        }

        if (x > parent->data){
            parent->right = temp;
        } else {
            parent->left = temp;
        }
    }
}

void search(int x){
    int found=0;
    tr=root;
    while(tr!=NULL){
        if(tr->data==x){
            found=1;
            break;
        }else if(x > tr->data){
            tr=tr->right;
        }else{
            tr=tr->left;
        }
    }
    if(found==1){
        printf("Found\n");
    }else{
        printf("not found\n");
    }
}

void inorder(struct node *root){
    if(root != NULL){
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root){
    if(root != NULL){
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root){
    if(root != NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main(){
    int op,num;
    printf("1)INSERT\n2)SEARCH\n3)INORDER\n4)PREORDER\n5)POSTORDER\n6)EXIT\n");
    while(1){
        printf("\nEnter option : ");
        scanf("%d",&op);

        if(op==1){
            printf("Enter num : ");
            scanf("%d",&num);
            insert(num);
        }
        else if(op==2){
            printf("Enter num to be searched : ");
            scanf("%d",&num);
            search(num);
        }
        else if(op==3){
            printf("Inorder traversal: ");
            inorder(root);
            printf("\n");
        }
        else if(op==4){
            printf("preorder traversal: ");
            preorder(root);
            printf("\n");
        }
        else if(op==5){
            printf("postorder traversal: ");
            postorder(root);
            printf("\n");
        }
        else if(op==6){
            printf("program exited\n");
            return 0;
        }
        else
            printf("invalid option\n");
    }
    return 0;
}
