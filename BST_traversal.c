#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node* createtree(int a[],int index,int size)
{
    if(index>=size)
    {
        return NULL;
    }
    struct node* root=(struct node*)malloc(sizeof(struct node));
    root->data=a[index];
    root->left=createtree(a,index*2+1,size);
    root->right=createtree(a,index*2+2,size);
    return root;
}
struct node* insertnode(struct node* root, int value) {
    if (root == NULL) {
        struct node* NN = (struct node*)malloc(sizeof(struct node));
        NN->data = value;
        NN->left = NN->right = NULL;
        return NN;
    }
    if (root->data < value) {
        root->right = insertnode(root->right, value);
    }
    if (root->data > value) {
        root->left = insertnode(root->left, value);
    }
    return root;
}
void inorder(struct node*root)
{
    if(root == NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}
void preorder(struct node*root)
{
    if(root == NULL)
    return;
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct node*root)
{
    if(root == NULL)
    return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}
int main()
{
    int n;
    scanf("%d",&n);
    int i;
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    struct node* root=createtree(a,0,n);
    printf("Inorder: ");
    inorder(root);
    printf("\nPreorder: ");
    preorder(root);
    printf("\nPostorder: ");
    postorder(root);
    printf("\n");

    
}
