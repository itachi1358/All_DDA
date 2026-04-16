
//DDA Line Drawing
#include <graphics.h>
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    float x1 = 100, y1 = 100, x2 = 300, y2 = 200;

    float dx = x2 - x1;
    float dy = y2 - y1;

    float steps = max(abs(dx), abs(dy));

    float x_inc = dx / steps;
    float y_inc = dy / steps;

    float x = x1, y = y1;

    for (int i = 0; i <= steps; i++) {
        putpixel(round(x), round(y), WHITE);
        x += x_inc;
        y += y_inc;
    }

    getch();
    closegraph();
}

/////////////////////////////////////////////////////////////////////////////
//Bresenham Line Drawing

#include <graphics.h>
#include <iostream>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    int x1 = 100, y1 = 100, x2 = 300, y2 = 200;

    int dx = x2 - x1;
    int dy = y2 - y1;

    int p = 2 * dy - dx;
    int x = x1, y = y1;

    while (x <= x2) {
        putpixel(x, y, WHITE);
        x++;

        if (p < 0) {
            p += 2 * dy;
        } else {
            y++;
            p += 2 * (dy - dx);
        }
    }

    getch();
    closegraph();
}


/////////////////////////////////////////////////////////////////////////////
//Bresenham Circle Drawing
#include <graphics.h>
#include <iostream>
using namespace std;

void drawCircle(int xc, int yc, int x, int y) {
    putpixel(xc+x, yc+y, WHITE);
    putpixel(xc-x, yc+y, WHITE);
    putpixel(xc+x, yc-y, WHITE);
    putpixel(xc-x, yc-y, WHITE);
    putpixel(xc+y, yc+x, WHITE);
    putpixel(xc-y, yc+x, WHITE);
    putpixel(xc+y, yc-x, WHITE);
    putpixel(xc-y, yc-x, WHITE);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    int xc = 250, yc = 250, r = 100;

    int x = 0, y = r;
    int d = 3 - 2 * r;

    while (x <= y) {
        drawCircle(xc, yc, x, y);

        if (d < 0)
            d += 4 * x + 6;
        else {
            d += 4 * (x - y) + 10;
            y--;
        }
        x++;
    }

    getch();
    closegraph();
}

/////////////////////////////////////////////////////////////////////////////

// text and fonts
#include <graphics.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(100, 100, "Default Font");

    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(100, 150, "Triplex Font");

    settextstyle(SANS_SERIF_FONT, HORIZ_DIR, 3);
    outtextxy(100, 200, "Sans Serif");

    getch();
    closegraph();
}


/////////////////////////////////////////////////////////////////////////////
//creating 2d objects
#include <graphics.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    rectangle(100, 100, 200, 200);
    circle(300, 150, 50);
    line(400, 100, 500, 200);

    getch();
    closegraph();
}

/////////////////////////////////////////////////////////////////////////////
//point Pixel implementation
#include <graphics.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    for (int i = 100; i < 200; i++) {
        putpixel(i, 150, WHITE);
    }

    getch();
    closegraph();
}
/////////////////////////////////////////////////////////////////////////////
//moving circle
#include <graphics.h>
#include <dos.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    for (int x = 0; x < 500; x++) {
        cleardevice();
        circle(x, 200, 50);
        delay(20);
    }

    getch();
    closegraph();
}
/////////////////////////////////////////////////////////////////////////////
//delay function Demo
#include <graphics.h>
#include <dos.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    circle(200, 200, 50);
    delay(3000); // 3 seconds delay

    cleardevice();
    outtextxy(200, 200, "After delay");

    getch();
    closegraph();
}
/////////////////////////////////

//2D transformations
#include <graphics.h>
#include <iostream>
#include <math.h>
using namespace std;

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    int x[4] = {100, 200, 200, 100};
    int y[4] = {100, 100, 200, 200};

    // Original object
    setcolor(WHITE);
    drawpoly(4, (int[]){x[0],y[0], x[1],y[1], x[2],y[2], x[3],y[3]});

    // -------- Translation --------
    int tx = 100, ty = 50;
    for(int i=0;i<4;i++){
        x[i] += tx;
        y[i] += ty;
    }
    setcolor(GREEN);
    drawpoly(4, (int[]){x[0],y[0], x[1],y[1], x[2],y[2], x[3],y[3]});

    // -------- Scaling --------
    float sx = 0.5, sy = 0.5;
    for(int i=0;i<4;i++){
        x[i] = x[i] * sx;
        y[i] = y[i] * sy;
    }
    setcolor(RED);
    drawpoly(4, (int[]){x[0],y[0], x[1],y[1], x[2],y[2], x[3],y[3]});

    // -------- Rotation --------
    float angle = 45 * 3.14 / 180;
    for(int i=0;i<4;i++){
        int x_new = x[i]*cos(angle) - y[i]*sin(angle);
        int y_new = x[i]*sin(angle) + y[i]*cos(angle);
        x[i] = x_new;
        y[i] = y_new;
    }
    setcolor(YELLOW);
    drawpoly(4, (int[]){x[0],y[0], x[1],y[1], x[2],y[2], x[3],y[3]});

    getch();
    closegraph();
}
/////////////////////////////////////////////////////
///Cohen Suther Land Algorithm
#include <graphics.h>
#include <iostream>
using namespace std;

#define INSIDE 0
#define LEFT 1
#define RIGHT 2
#define BOTTOM 4
#define TOP 8

int xmin=100, ymin=100, xmax=300, ymax=300;

int computeCode(int x, int y) {
    int code = INSIDE;

    if (x < xmin) code |= LEFT;
    else if (x > xmax) code |= RIGHT;
    if (y < ymin) code |= BOTTOM;
    else if (y > ymax) code |= TOP;

    return code;
}

void cohenSutherland(int x1, int y1, int x2, int y2) {
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);

    bool accept = false;

    while (true) {
        if ((code1 == 0) && (code2 == 0)) {
            accept = true;
            break;
        }
        else if (code1 & code2) {
            break;
        }
        else {
            int code_out = code1 ? code1 : code2;
            int x, y;

            if (code_out & TOP) {
                x = x1 + (x2 - x1) * (ymax - y1) / (y2 - y1);
                y = ymax;
            }
            else if (code_out & BOTTOM) {
                x = x1 + (x2 - x1) * (ymin - y1) / (y2 - y1);
                y = ymin;
            }
            else if (code_out & RIGHT) {
                y = y1 + (y2 - y1) * (xmax - x1) / (x2 - x1);
                x = xmax;
            }
            else if (code_out & LEFT) {
                y = y1 + (y2 - y1) * (xmin - x1) / (x2 - x1);
                x = xmin;
            }

            if (code_out == code1) {
                x1 = x; y1 = y;
                code1 = computeCode(x1, y1);
            } else {
                x2 = x; y2 = y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    if (accept)
        line(x1, y1, x2, y2);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    rectangle(xmin, ymin, xmax, ymax);
    cohenSutherland(50, 50, 350, 350);

    getch();
    closegraph();
}

////////////////////////////////////////////////////////////////////////
//cubic beizer curve formula
#include <graphics.h>
#include <math.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    int x0=100, y0=300;
    int x1=150, y1=100;
    int x2=300, y2=100;
    int x3=350, y3=300;

    for(float t=0; t<=1; t+=0.001) {
        float xt = pow(1-t,3)*x0 +
                   3*t*pow(1-t,2)*x1 +
                   3*pow(t,2)*(1-t)*x2 +
                   pow(t,3)*x3;

        float yt = pow(1-t,3)*y0 +
                   3*t*pow(1-t,2)*y1 +
                   3*pow(t,2)*(1-t)*y2 +
                   pow(t,3)*y3;

        putpixel(xt, yt, WHITE);
    }

    getch();
    closegraph();
}
///////////////////////////////////////////////////////////////////////////////
//3D transformations
#include <iostream>
#include <cmath>
using namespace std;

#define N 4

// Multiply 4x4 matrix with 4x1 point
void multiply(float mat[N][N], float p[N]) {
    float result[N] = {0};

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            result[i] += mat[i][j] * p[j];
        }
    }

    for (int i = 0; i < N; i++)
        p[i] = result[i];
}

// Print point
void printPoint(float p[N]) {
    cout << "(" << p[0] << ", " << p[1] << ", " << p[2] << ")" << endl;
}

int main() {
    // Point in homogeneous coordinates
    float point[N] = {1, 2, 3, 1};

    cout << "Original Point: ";
    printPoint(point);

    // ---------------- TRANSLATION ----------------
    float T[N][N] = {
        {1, 0, 0, 5},
        {0, 1, 0, 6},
        {0, 0, 1, 7},
        {0, 0, 0, 1}
    };

    multiply(T, point);
    cout << "After Translation: ";
    printPoint(point);

    // ---------------- SCALING ----------------
    float S[N][N] = {
        {2, 0, 0, 0},
        {0, 2, 0, 0},
        {0, 0, 2, 0},
        {0, 0, 0, 1}
    };

    multiply(S, point);
    cout << "After Scaling: ";
    printPoint(point);

    // ---------------- ROTATION (Z-axis) ----------------
    float angle = 45 * M_PI / 180;

    float Rz[N][N] = {
        {cos(angle), -sin(angle), 0, 0},
        {sin(angle), cos(angle), 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    multiply(Rz, point);
    cout << "After Rotation (Z-axis): ";
    printPoint(point);

    return 0;
}