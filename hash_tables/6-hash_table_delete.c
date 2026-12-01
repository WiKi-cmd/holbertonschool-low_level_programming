#include "hash_tables.h"

/**
 * hash_table_delete - deletes the hash table
 * @ht: hash table we want to delete
 */
void hash_table_delete(hash_table_t *ht)
{
	hash_node_t *temp;
	hash_node_t *next;
	unsigned long int i;

	if (ht == NULL)
		return;
	if (ht->array != NULL)
	{
		for (i = 0; i < ht->size; i++)
		{
			temp = ht->array[i];
			while (temp)
			{
				next = temp->next;
				free(temp->key);
				free(temp->value);
				free(temp);
				temp = next;
			}
		}
		free(ht->array);
	}
	free(ht);
}
