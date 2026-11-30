#include <iostream>
using namespace std;

struct Node
{
    string fileName;
    Node *left, *right;
};


Node* createNode(string name)
{
    Node* newNode = new Node;
    newNode->fileName = name;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}


Node* insert(Node* root, string name)
{
    if (root == NULL)
        return createNode(name);

    if (name < root->fileName)
        root->left = insert(root->left, name);
    else
        root->right = insert(root->right, name);

    return root;
}


bool search(Node* root, string name)
{
    if (root == NULL)
        return false;

    if (root->fileName == name)
        return true;

    if (name < root->fileName)
        return search(root->left, name);
    else
        return search(root->right, name);
}


void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->fileName << " ";
    inorder(root->right);
}

int main()
{
    Node* root = NULL;
    int n;
    string name, searchName;

    cout << "Enter number of files: ";
    cin >> n;

    cout << "Enter file names:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> name;
        root = insert(root, name);
    }

    cout << "\nFiles in alphabetical order:\n";
    inorder(root);

    cout << "\n\nEnter file name to search: ";
    cin >> searchName;

    if (search(root, searchName))
        cout << "File found.";
    else
        cout << "File not found.";

    return 0;
}
