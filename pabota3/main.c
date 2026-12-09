int gety(int x) {
    int y;
    if (x<=0){
        y=-x;
    }
    else if (0<x && x<2) {
        y=-(x-1)*(x-1);
    }
    else if (x>=2) {
        y=x-3;
    }
    return y;
}
