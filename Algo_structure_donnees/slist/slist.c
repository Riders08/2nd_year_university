#include "slist.h"

#include <stdint.h>

struct _slist_t
{
  size_t value;
  struct _slist_t *next;
};

slist_t *
slist_append (slist_t *list, size_t value)
{
  return NULL;
}

slist_t *
slist_prepend (slist_t *list, size_t value)
{
  return NULL;
}

void
slist_delete (slist_t *list)
{
}

size_t
slist_length (slist_t *list)
{
  return 0;
}

size_t
slist_get (slist_t *list, size_t index)
{
  return 0;
}

size_t
slist_print (slist_t *list, FILE *fd)
{
  return 0;
}

slist_t *
slist_copy (slist_t *list)
{
  return NULL;
}

slist_t *
slist_concat (slist_t *list1, slist_t *list2)
{
  return NULL;
}

slist_t *
slist_insert_at (slist_t *list, size_t index, size_t value)
{
  return NULL;
}

slist_t *
slist_remove (slist_t *list, size_t index)
{
  return NULL;
}

slist_t *
slist_find (slist_t *list, size_t value)
{
  return NULL;
}

size_t
slist_find_index (slist_t *list, size_t value)
{
  return 0;
}

slist_t *
slist_reverse (slist_t *list)
{
  return NULL;
}

slist_t *
slist_sort (slist_t *list)
{
  return NULL;
}
