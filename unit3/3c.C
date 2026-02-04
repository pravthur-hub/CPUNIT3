// 3c: Passing Structure to Function
#include <stdio.h>
typedef struct
{
    int x;
    int y;
}
Point;
void modifyPoint(Point *p)
{
    p->x = 10;
    p->y = 20;
}
int main()
{
    Point p = {1, 2};
    printf("Before: (%d, %d)\n", p.x, p.y);
    modifyPoint(&p);
    printf("After: (%d, %d)\n", p.x, p.y);
    return 0;
}

RESULT
Before: (1, 2)
After: (10, 20)


=== Code Execution Successful ===