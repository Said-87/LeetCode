class Solution {
public:
    Node* connect(Node* root) {
        Node* curr = root;

        while (curr != NULL) {
            Node* nextLevel = NULL;
            Node* prev = NULL;

            while (curr != NULL) {
                if (curr->left != NULL) {
                    if (prev != NULL)
                        prev->next = curr->left;
                    else
                        nextLevel = curr->left;

                    prev = curr->left;
                }

                if (curr->right != NULL) {
                    if (prev != NULL)
                        prev->next = curr->right;
                    else
                        nextLevel = curr->right;

                    prev = curr->right;
                }

                curr = curr->next;
            }

            curr = nextLevel;
        }

        return root;
    }
};