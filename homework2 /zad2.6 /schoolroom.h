#ifndef SCHOOLROOM_H
#define SCHOOLROOM_H

#include "person.h"

typedef struct{
    int room_number;
    Person people[50];
} SchoolRoom;

#endif
