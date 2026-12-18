#include <stdlib.h>
#ifndef DINAMIC_MEMORY_H
#define DINAMIC_MEMORY_H

#define PTR_SIZE sizeof(void*)

typedef unsigned char S_BYTE;

typedef enum 
{
    LIST_STATUS_OK,
    LIST_STATUS_MEMORY_ALLOCATION_ERROR,
    LIST_STATUS_INVALID_LIST,
    LIST_STATUS_INVALID_INDEX,
    LIST_STATUS_ELEMENT_DOES_NOT_EXIST
} ListStatus;


typedef struct
{
    void** start;
    size_t el_size;
    size_t size;
    size_t len;
} List;


extern size_t LIST_SIZE_MIN;

void swap(void* a, void* b, size_t size);
int is_eq(void* a, void* b, size_t el_size);

ListStatus create_list    (List* list, size_t el_size);
void*      get_list_value (List* list, size_t index);
ListStatus delete_el      (List* list, size_t index);
size_t     find_el        (List* list, void* el_to_find);
ListStatus add_el         (List* list, void* el_to_add);

#endif
