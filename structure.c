#include <stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[20];
    float percentage;
};
void func(struct student*record);
int main()
{
    struct student record;
    record.id=1;
    strcpy(record.name,"andrew tate");
    record.percentage=99.5;
    func(&record);
    return 0;
}

    void func(struct student*record)

{
    printf("\nid is:%d",record->id);
    printf("\nname is:%s",record->name);
    printf("\npercentage is:%f",record->percentage);
}
//hello is the world os the syscophansy or the world of the citric and the juilet and the samsung of the elite and the second world war change 