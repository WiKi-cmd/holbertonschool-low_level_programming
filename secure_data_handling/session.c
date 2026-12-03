#include <stdlib.h>
#include <string.h>
#include "session.h"

session_t *session_create(const char *id, unsigned int uid, const unsigned char *data, size_t data_len)
{
	session_t *s;

	/*added next 2 following lines in task 1*/
	if (id == NULL)
		return NULL;
	s = (session_t *)malloc(sizeof(*s));
	if (!s)
		return NULL;
	/* previous line before modification in task 1
	s->id = (char *)id;
	*/
	/*added line 19 to 25 in task 1*/
	s->id = malloc(sizeof(char) * (strlen(id) + 1));
	if (s->id == NULL)
	{
		free(s);
		return NULL;
	}
	memcpy(s->id, id, strlen(id) + 1);

	s->uid = uid;
	/* added dat != NULL in condition in task 1*/
	if (data_len > 0 && data != NULL) {
		s->data = (unsigned char *)malloc(data_len);
		if (!s->data) {
			/*added next 2 following lines in task 1*/
			free(s->id);
			free(s);
			return NULL;
		}
		memcpy(s->data, data, data_len);
		s->data_len = data_len;
	} else {
		s->data = NULL;
		s->data_len = 0;
	}

	return s;
}

int session_set_data(session_t *s, const unsigned char *data, size_t data_len)
{
	unsigned char *tmp;
	unsigned char *dtmp;

	if (!s)
		return 0;

	if (data_len == 0) {
		free(s->data);
		s->data = NULL;
		s->data_len = 0;
		return 1;
	}
	/*added next 2 following lines in task 2*/
	if (data == NULL)
		return 0;

	/*added next 9 following lines task 2*/
	dtmp = malloc(sizeof(char) * data_len);
	if (dtmp == NULL)
		return 0;
	memcpy(dtmp, data, data_len);
	tmp = (unsigned char *)realloc(s->data, data_len);
	if (tmp == NULL)
	{
		free(dtmp);
		return 0;
	}
	s->data = tmp;
	/* removed lines in task 2
	if (!s->data) {
		s->data_len = 0;
		return 0;
	}
	*/
	/*changed data to dtmp in memcopy()*/
	memcpy(s->data, dtmp, data_len);
	s->data_len = data_len;
	free(dtmp);
	return 1;
}

void session_destroy(session_t *s)
{
	if (!s)
		return;

	free(s->id);

	free(s->data);
	free(s);
}
