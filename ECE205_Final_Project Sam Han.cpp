/*
    ECE 205 Spring 2026 Final Project
    Infix Expression -> Postfix Expression -> Binary Expression Tree -> Evaluation
*/

#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <stack>
#include <cctype>
#include <sstream>

using namespace std;

struct Node{
    string value;
    Node* left;
    Node* right;
};

//Check token
bool isOperator(const string& token){
    return token == "+" || token == "-" || token == "*" || token == "/";
}

//operator precedence
int precedence(const string& op){
    if (op == "+" || op == "-")
        return 1;
    if (op == "*" || op == "/")
        return 2;
    return 0;
}

//Break expression into tokens like numbers, operators, parentheses
vector<string> tokenize(const string& exp){
    vector<string> tokens;

    for (int i = 0; i < static_cast<int>(exp.length()); i++){
        char ch = exp[i];

        if (isspace(ch)){
            continue;
        }
        else if (isdigit(ch)){
            string number = "";
            while (i < static_cast<int>(exp.length()) && isdigit(exp[i])){
                number += exp[i];
                i++;
            }
            i--;
            tokens.push_back(number);
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '(' || ch == ')'){
            string temp = "";
            temp += ch;
            tokens.push_back(temp);
        }
    }

    return tokens;
}

//Shunting yard algorithm: infix to postfix
vector<string> infixToPostfix(const vector<string>& tokens){
    vector<string> postfix;
    stack<string> ops;

    for (int i = 0; i < static_cast<int>(tokens.size()); i++){
        string token = tokens[i];

        if (isdigit(token[0])){  //Numbers go straight to output
            postfix.push_back(token);
        }
        else if (token == "("){
            ops.push(token);
        }
        else if (token == ")"){
            //Pop until matching '('
            while (!ops.empty() && ops.top() != "("){
                postfix.push_back(ops.top());
                ops.pop();
            }
            if (!ops.empty())
                ops.pop();
        }
        else if (isOperator(token)){
            //Pop higher or equal precedence operators
            while (!ops.empty() && ops.top() != "(" &&
                   precedence(ops.top()) >= precedence(token)){
                postfix.push_back(ops.top());
                ops.pop();
            }
            ops.push(token);
        }
    }

    //Pop remaining operators
    while (!ops.empty()){
        postfix.push_back(ops.top());
        ops.pop();
    }

    return postfix;
}

//Create a new tree node
Node* createNode(const string& value){
    Node* newNode = new Node;
    newNode->value = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

//Build expression tree from postfix
Node* buildExpressionTree(const vector<string>& treePost){
    stack<Node*> treeStack;

    for (int i = 0; i < static_cast<int>(treePost.size()); i++){
        string token = treePost[i];

        if (!isOperator(token)){
            treeStack.push(createNode(token));
        }
        else{
            Node* right = treeStack.top();
            treeStack.pop();
            Node* left = treeStack.top();
            treeStack.pop();

            Node* opNode = createNode(token);
            opNode->left = left;
            opNode->right = right;

            treeStack.push(opNode);
        }
    }

    return treeStack.top();
}

//just get postfix order for output
void postorderTraversal(Node* root, vector<string>& result){
    if (root != nullptr){
        postorderTraversal(root->left, result);
        postorderTraversal(root->right, result);
        result.push_back(root->value);
    }
}

double evaluatePostfix(const vector<string>& postfix){
    stack<double> values;

    for (int i = 0; i < static_cast<int>(postfix.size()); i++){
        string token = postfix[i];

        if (!isOperator(token)){
            values.push(stod(token));
        }
        else{
            double right = values.top();
            values.pop();
            double left = values.top();
            values.pop();

            double answer = 0;
            if (token == "+")
                answer = left + right;
            else if (token == "-")
                answer = left - right;
            else if (token == "*")
                answer = left * right;
            else if (token == "/")
                answer = left / right;

            values.push(answer);
        }
    }

    return values.top();
}

//Print tokens with spaces
void printTokens(const vector<string>& tokens){
    for (int i = 0; i < static_cast<int>(tokens.size()); i++){
        cout << tokens[i];
        if (i < static_cast<int>(tokens.size()) - 1)
            cout << " ";
    }
    cout << endl;
}

//Free memory
void deleteTree(Node* root){
    if (root != nullptr){
        deleteTree(root->left);
        deleteTree(root->right);
        delete root;
    }
}

//Process one expression: tokenize -> postfix -> tree -> evaluate
void processExpression(const string& exp){
    vector<string> tokens = tokenize(exp);
    vector<string> postfix = infixToPostfix(tokens);
    Node* root = buildExpressionTree(postfix);

    //Get postfix order from tree (just for display)
    vector<string> treePost;
    postorderTraversal(root, treePost);

    double answer = evaluatePostfix(treePost);

    cout << "Infix: " << exp << endl;
    cout << "Postfix: ";
    printTokens(postfix);
    cout << "Tree postorder: ";
    printTokens(treePost);
    cout << "Answer: " << fixed << setprecision(2) << answer << endl;
    cout << endl;

    deleteTree(root);
}

int main(){
    string exp;

    cout << "Enter infix: ";
    getline(cin, exp);
    cout << endl;
    processExpression(exp);

    cout << "More tests:" << endl << endl;

    processExpression("( 16 + 2 ) * 5 - 28 / 4");
    processExpression("8 + 4 * 3");
    processExpression("( 10 + 5 ) * ( 8 - 3 )");

    return 0;
}