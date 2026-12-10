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

	binary_tree_insert_right(root->left, 54);
	binary_tree_insert_right(root, 128);

	printf("root: %d\n", root->n);
	printf("root->left->right: %d (parent: %d)\n",
		root->left->right->n, root->left->right->parent->n);
	printf("root->right: %d (parent: %d)\n",
		root->right->n, root->right->parent->n);
	printf("root->right->right: %d (parent: %d)\n",
		root->right->right->n, root->right->right->parent->n);

	return (0);
}
