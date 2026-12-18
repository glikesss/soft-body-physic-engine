#include "../internal/ivector.h"
#include "../internal/dinamic_memory.h"

#ifndef OBJECTS_H
#define OBJECTS_H



typedef struct
{
    size_t  id;
    Vector3 position;
    Vector3 speed;
    double  mass;
    List    joint_id;
} Point;

typedef struct
{
    size_t  id;
    Point   p1;
    Point   p2;
    double  el_k;
    double  tensile_strength;
    double  compressive_strenght;
} ElasticJoint;

/*
typedef struct
{
    Point  p1;
    Point  p2;
    double tensile_strength;
    double compressive_strenght;
} HardJoint;
*/

extern List all_joints;
extern List all_points;

ListStatus alocate_all_joints();
ListStatus alocate_all_points();
ListStatus set_id(List* global_object_list, size_t* id);
ListStatus add_point(Vector3 position, double mass);
ListStatus delete_point(size_t point_id);
ListStatus delete_joint(size_t joint_id);
void add_point_speed(Point* point, Vector3 speed);
void update_point_position(Point* point, Vector3 speed);




#endif
