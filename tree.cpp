#include <stdio.h>
#include <string.h>

struct Node {
    char name[20];
    struct Node *left;
    struct Node *right;
};

struct Node nodes[10];
int index = 0;

struct Node* createNode(char name[]) {
    strcpy(nodes[index].name, name);
    nodes[index].left = NULL;
    nodes[index].right = NULL;
    return &nodes[index++];
}

int search(struct Node* root, char target[]) {
    if (root == NULL)
        return 0;

    if (strcmp(root->name, target) == 0)
        return 1;

    return search(root->left, target) || search(root->right, target);
}

int main() {
    struct Node* root = createNode("Root");
    root->left = createNode("Documents");
    root->right = createNode("Pictures");

    root->left->left = createNode("Notes.txt");
    root->left->right = createNode("Resume.pdf");

    if(search(root, "Resume.pdf"))
        printf("File Found");
    else
        printf("File Not Found");

    return 0;
}
