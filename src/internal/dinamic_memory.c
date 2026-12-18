#include <stdlib.h>
#include <stdio.h>
#include "dinamic_memory.h"
#include <stddef.h>

size_t LIST_SIZE_MIN = 256;

void swap(void* a, void* b, size_t el_size)
{
    S_BYTE* pa = (S_BYTE*)a;
    S_BYTE* pb = (S_BYTE*)b;

    S_BYTE tmp;

    for (size_t i = 0; i < el_size; i++)
    {
        tmp = pa[i];
        pa[i] = pb[i];
        pb[i] = tmp;
    }
}

ListStatus create_list(List* list, size_t el_size)
{
    list -> start = malloc(el_size * LIST_SIZE_MIN);
    if (list -> start == NULL) {
        return LIST_STATUS_MEMORY_ALLOCATION_ERROR;
    }
    list -> el_size = el_size;
    list -> size    = LIST_SIZE_MIN;
    list -> len     = 0;
    return LIST_STATUS_OK;
}

void* get_list_value(List* list, size_t index)
{
    if (index >= list -> len)
        {
            return NULL;
        }
    return *((void**)
            ((S_BYTE**)
             (list -> start) + index * PTR_SIZE));
}

size_t find_el(List* list, void* el_to_find)
{
    size_t i = 0;
    // find element
    while( get_list_value(list, i) != el_to_find 
        && i < list->len )
        {
            i++;
        }
    // it returns lenght of list if onject doesn't exist 
    i +=      (i == (list->len - 1) 
          && !(get_list_value(list, i) != el_to_find) );
    return i;
}

ListStatus delete_el(List* list, size_t index)
{
    // check if index is not out of range
    if (index >= list->len)
        {
            return LIST_STATUS_INVALID_INDEX;
        }
    free(get_list_value(list, index));
    

    // смещение элементов 
    for (size_t i = index; i < list -> len - 1; i++)
        {

            swap(list->start + PTR_SIZE *  i,
                 list->start + PTR_SIZE * (i + 1),
                 list -> el_size);
            printf("swapped\n");
        } 


    // 
    if ( list -> len <= (list -> size)/2 && 
        (list -> size) > LIST_SIZE_MIN)
        {
            void* tmp;
            if (realloc(tmp, (list -> size)/2))
                {
                    return LIST_STATUS_MEMORY_ALLOCATION_ERROR;
                }
            list -> start = tmp;
        }
    (list->len)--;
    return LIST_STATUS_OK;
}


ListStatus add_el(List* list, void* el_to_add)
{ 
    if (list -> size == list -> len)
        {
            void **tmp = realloc(list -> start, (list -> size) * 2);
            if (tmp == NULL)
                {
                    return LIST_STATUS_MEMORY_ALLOCATION_ERROR;
                }
            list -> start = tmp;
        }
    *( (list -> start) + (sizeof(void*)) * (list -> len) ) = el_to_add; 
    list->len ++;
    return LIST_STATUS_OK;
}
