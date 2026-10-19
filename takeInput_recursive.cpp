#include<iostream>
using namespace std;

template <typename T>
class TreeNode{
    public:
        T data;
        vector<TreeNode<T>*> children;
        TreeNode (T data){
            this->data = data;
        }
};

//Recursive Print
void printTree(TreeNode<int>* root){
    cout<<root->data<<": ";

    for(int i=0; i<root->children.size(); i++){
        cout<<root->children[i]->data<<", ";
    }
    cout<<endl;

    for(int i=0; i<root->children.size(); i++){
        printTree(root->children[i]);
    }
}

// Recursively TAKE INPUT

TreeNode<int>* takeInput(){
    int rootData;
    cout<<"Enter Data: "<<endl;
    cin>>rootData;

    TreeNode<int>* root =new TreeNode<int>(rootData);
    int n;
    cout<<"Enter number of children of "<<rootData<<endl;
    cin>>n;

    for(int i=1; i<=n; i++){
        TreeNode<int>* child = takeInput();
        root->children.push_back(child);
    }
    return root;
}

// Take Input LEVELWISE --> Iterative 

TreeNode<int>* takeInputLevelWise(){
    int rootData;
    cout<<"Enter root data"<<endl;
    cin>>rootData;

    TreeNode<int>* root = new TreeNode<int>(rootData);
    queue<TreeNode<int>*> q ;
    q.push(root);

    while(!q.empty()){
        TreeNode<int>* f = q.front();
        q.pop();

        cout<<"Enter number children of "<<f->data<<endl;
        int n;
        cin>>n;

        for(int i=1; i<=n; i++){
            int childData;
            cout<<"Enter "<<i<<" th child of "<<f->data<<endl;
            cin>>childData;

            TreeNode<int>* child = new TreeNode<int>(childData);

            q.push(child);
            f->children.push_back(child);
        }
    }
    return root;
}

// Print Nodes level wise

void printTreeLevelWise(TreeNode<int>* root){
    queue<TreeNode<int>* > q;
    q.push(root);

    while(!q.empty()){
        TreeNode<int>* f = q.front();
        q.pop();

        cout<<f->data<<": ";
        for(int i=0; i<f->children.size(); i++){
            cout<<f->children[i]->data<<" ,";
        }
    
    cout<<endl;

    for(int i=1; i<f->children.size(); i++){
        q.push(f->children[i]);
    }
}
} 

//Count Nodes

int countNodes(TreeNode<int>* root){
    int ans = 1;

    for(int i=0; i<root->children.size(); i++){
        ans += countNodes(root->children[i]);
    }
    return ans;
}


int main(){
    // TreeNode<int>*root = takeInput();

    TreeNode<int>* root = takeInputLevelWise();

    printTreeLevelWise(root);
    // printTree(root);
    return 0;
}