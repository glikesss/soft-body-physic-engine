#include "../internal/ivector.h"
#include "objects.h"
#include "../globals.h"

void apply_forse_joint(ElasticJoint* joint)
{
    Vector3 dpos = SubVector3((joint -> p1).position, (joint -> p2).position);
    
    Vector3 dspeed1 = MulVector3(dpos,  dt * (joint -> el_k) / (joint -> p1).mass);
    Vector3 dspeed2 = MulVector3(dpos, -dt * (joint -> el_k) / (joint -> p2).mass);

    add_point_speed(&(joint -> p1), dspeed1);
    add_point_speed(&(joint -> p2), dspeed2);
}

void break_joint(ElasticJoint joint)
{
    
}
