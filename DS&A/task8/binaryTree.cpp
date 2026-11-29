#include <iostream>
#include <queue>
#include <vector>


class node{
    public:
    node* leftChild;
    int data;
    node* rightChild;

    node(int value) : leftChild(nullptr), data(value), rightChild(nullptr){} 
};


class binaryTree{
    public:
    node* root;
    int leafs = 0; 

    binaryTree() : root(nullptr){}
    
    void creatTree(std::vector<int>& v){
        std::queue<node*> q;
        std::vector<node*> nodes;
        if (v.empty())
        {
            return; 
        }
        
        for (int num : v) {
        nodes.push_back(new node(num));
        }
        root = nodes[0];
        for (int i = 0; i < nodes.size(); i++)
        {
            int left = 2 * i + 1;
            int right = 2 * i + 2;
            if (left < nodes.size())
            {
                nodes[i]->leftChild = nodes[left]; 
            }
            if (right < nodes.size())
            {
                nodes[i]->rightChild = nodes[right]; 
            }

        }
        
    }
    void treeTraverse(node* root){
        if (root)
        {
            std::cout << root->data << " ";
            treeTraverse(root->leftChild);
            treeTraverse(root->rightChild);
        }
        
    }
    int leafNodes(node* root){
        if (root)
        {
            leafNodes(root->leftChild);
            leafNodes(root->rightChild);

        }
        
    }
    /*
    int  leafNodes(node* root){
        while (!(root->leftChild == nullptr && root->rightChild == nullptr))
        {
         
        leafNodes(root->leftChild);
        leafNodes(root->rightChild);
    }
    if (root->leftChild == nullptr && root->rightChild == nullptr)
    {
        
    
    leafs++;
}
return leafs;
}
*/
};


int main(){

    binaryTree tree;

    std::vector<int> values = {1, 2, 3, 4, 5, 6, 7};

    tree.creatTree(values);

    //std::cout << "Tree Preorder Traversal: ";
    //tree.treeTraverse(tree.root);

    std::cout << "\nNumber of leaf nodes: "<< tree.leafNodes(tree.root)<<std::endl;

    return 0;
}
