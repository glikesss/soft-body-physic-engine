#include "../globals.h"
#include "../internal/ivector.h"
#include "../internal/dinamic_memory.h"
#include <stdio.h>
#include "objects.h"

List all_joints;
List all_points;


ListStatus alocate_all_joints()
{
    return create_list( &all_joints, sizeof(ElasticJoint*) );
}

ListStatus alocate_all_points()
{
    return create_list( &all_points, sizeof(Point*) );
}

ListStatus set_id(List* global_object_list, size_t* id)
{
    *id = global_object_list -> len;
    return LIST_STATUS_OK;
}

ListStatus add_point(Vector3 position, double mass)
{
    Point p;
    p.position = position;
    p.mass = mass;
    create_list(&p.joint_id, sizeof(ElasticJoint *));
    set_id(&all_points, &(p.id));
    return add_el(&all_points, &p);
}

ListStatus delete_point(size_t point_id)
{
    // delete point from global id list, does not free memore of point 
    printf("delete point from global id list, does not free memore of point\n");
    //if (point_id >= (&all_points)->len){
     //   return LIST_STATUS_INVALID_INDEX;
   // }
    
    printf("Get point");
    Point* point = (Point *)get_list_value(&all_points, point_id);
    printf("Gotten point");
    
    for (size_t i = point_id; i < all_points.len - 1; i++)
        {

            printf( "P1 - %zu, P2 - %zu/n", ((Point*)get_list_value(&all_points, i))->id, 
                    ((Point*)get_list_value(&all_points, i+1))->id);


            swap(&((Point*)get_list_value(&all_points, i))->id   ,
                 &((Point*)get_list_value(&all_points, i+1))->id   ,
                 all_points.el_size);
            printf("Swapped");
            printf( "P1 - %zu, P2 - %zu/n", ((Point*)get_list_value(&all_points, i  ))->id, 
                    ((Point*)get_list_value(&all_points, i+1))->id);
        }                              
    
    // deletion of all linked joints
    for (size_t i = 0; i < (point->joint_id).len; i++){
        delete_joint(             
                    *(size_t*)get_list_value( &(point -> joint_id), i)
                    );            
        }                         
    // free point memory          
    free(point);                  
                                  
    
                                  
    return LIST_STATUS_OK;
}

ListStatus delete_joint(size_t joint_id)
{
    ElasticJoint *joint = ((ElasticJoint*)get_list_value(&all_joints, joint_id));
    
    Point* p1 = &(joint -> p1);
    Point* p2 = &(joint -> p2);
  
    size_t id1 = find_el(&(p1 -> joint_id), joint);
    size_t id2 = find_el(&(p2 -> joint_id), joint);

    delete_el(&(p1 -> joint_id), id1);
    delete_el(&(p2 -> joint_id), id2);

    free(joint);

    return delete_el(&all_joints, joint_id);
}

void add_point_speed(Point* point, Vector3 speed)
{
    point -> speed = AddVector3 (point -> speed, speed);
}

void update_point_position(Point* point, Vector3 speed)
{
    point -> position = AddVector3 ( point -> position, 
                                     MulVector3(point -> speed, dt));
}
