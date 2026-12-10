#include <stdio.h>
#include <stdlib.h>
#include "binary_trees.h"

/**
 * main - Entry point
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	binary_tree_t *root;

	root = binary_tree_node(NULL, 98);
	root->left = binary_tree_node(root, 12);
	root->right = binary_tree_node(root, 402);

	binary_tree_insert_left(root->right, 128);
	binary_tree_insert_left(root, 54);

	printf("root: %d\n", root->n);
	printf("root->left: %d (parent: %d)\n",
		root->left->n, root->left->parent->n);
	printf("root->left->left: %d (parent: %d)\n",
		root->left->left->n, root->left->left->parent->n);
	printf("root->right->left: %d (parent: %d)\n",
		root->right->left->n, root->right->left->parent->n);

	return (0);
}
