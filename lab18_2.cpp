#include<iostream>
using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(Rect *R1,Rect *R2){
    double l, r, t, b;
    if(R1->x > R2->x) l = R1->x;
    else l = R2->x;

    if(R1->x + R1->w < R2->x + R2->w) r = R1->x + R1->w;
    else r = R2->x + R2->w;

    if(R1->y < R2->y) t = R1->y;
    else t = R2->y;

    if(R1->y - R1->h > R2->y - R2->h) b = R1->y - R1->h;
    else b = R2->y - R2->h;

    if(r - l <= 0 || t - b <= 0) return 0;

    return (r - l) * (t - b);
}