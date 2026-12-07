#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_uncle - Finds the uncle of a node
 * @node: Pointer to the node to find the uncle
 *
 * Return: Pointer to the uncle node or NULL if no uncle exists
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *uncle, *temp;

	if (node == NULL || node->parent == NULL || node->parent->parent == NULL)
		return (NULL);

	temp = node->parent;
	node = node->parent->parent;

	if (node->left == temp)
		uncle = node->right;
	else
		uncle = node->left;

	return (uncle);
}
