#include "binary_trees.h"

/**
 * subtree_height - Measures the height of a subtree for balance calculation
 * @tree: Pointer to the root node of the subtree
 *
 * Return: Height of the subtree, or -1 if tree is NULL
 */
static int subtree_height(const binary_tree_t *tree)
{
	int left_h;
	int right_h;

	if (tree == NULL)
		return (-1);

	left_h = subtree_height(tree->left);
	right_h = subtree_height(tree->right);

	if (left_h > right_h)
		return (1 + left_h);

	return (1 + right_h);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (subtree_height(tree->left) - subtree_height(tree->right));
}
