#include "hash_tables.h"

/**
* hash_table_get - returns the value associated with the key
* @ht: hash table we search
* @key: key wez are looking for
*
* Return: value associated with the key or NULL if key not found
*/
char *hash_table_get(const hash_table_t *ht, const char *key)
{
	unsigned long int ikey;

	if (key == NULL || strlen(key) == 0 || ht == NULL)
		return (NULL);
	ikey = key_index((const unsigned char *)key, ht->size);
	while (ht->array[ikey])
	{
		if (strcmp(ht->array[ikey]->key, key) == 0)
		{
			return (ht->array[ikey]->value);
		}
		ht->array[ikey] = ht->array[ikey]->next;
	}
	return (NULL);
}
