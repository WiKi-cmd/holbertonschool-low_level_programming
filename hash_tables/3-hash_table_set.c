#include "hash_tables.h"

/**
* hash_table_set - adds an element to the hash table
* @ht: the hash table
* @key: key of the new element
* @value: value associated with the key
*
* Return: 1 for success 0 otherwise
*/
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	hash_node_t *new;
	hash_node_t *temp;
	unsigned long int ikey;
	char *val_copy;

	if (key == NULL || value == NULL || strlen(key) == 0 || ht == NULL)
		return (0);
	ikey = key_index((const unsigned char *)key, ht->size);
	val_copy = strdup(value);
	if (val_copy == NULL)
		return (0);
	temp = ht->array[ikey];
	while (temp)
	{
		if (strcmp(temp->key, key) == 0)
		{
			free(temp->value);
			temp->value = val_copy;
			return (1);
		}
		temp = temp->next;
	}
	new = malloc(sizeof(hash_node_t));
	if (new == NULL)
	{
		free(val_copy);
		return (0);
	}
	new->key = strdup(key);
	if (new->key == NULL)
	{
		free(val_copy);
		free(new);
		return (0);
	}
	new->value = val_copy;
	new->next = ht->array[ikey];
	ht->array[ikey] = new;
	return (1);
}
