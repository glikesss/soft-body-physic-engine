#include <stdio.h>
#include "../src/physic/objects.h"


int main()
{
    alocate_all_points();

    for (int i = 0; i < 10; i++){
        add_point(MVector3(0, 0, 0), 10);
    }

    printf("len - %zu\njoints - %zu\n", all_points.len, ((Point*)get_list_value(&all_points, 3))->joint_id.len);
    delete_point(3);

    printf("end\n");


    return 0;
}
