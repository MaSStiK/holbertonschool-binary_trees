#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_sibling - Finds the sibling of a node
 * @node: Pointer to the node to find the sibling
 *
 * Return: Pointer to the sibling node or NULL if no sibling exists
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	binary_tree_t *sibling, *temp;

	if (node == NULL || node->parent == NULL)
		return (NULL);

	temp = node;
	node = node->parent;

	if (node->left == temp)
		sibling = node->right;
	else
		sibling = node->left;

	return (sibling);
}
