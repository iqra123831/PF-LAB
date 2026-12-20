#include <GL/glut.h>
#include <string>
using namespace std;

const int GRID = 24;
const int WINDOW_W = 1100;
const int WINDOW_H = 760;

string artworkTitle = "PIXEL BUTTERFLY";
string theme = "Nature - Colourful Wings";
string studentName = "IQRA RIAZ";
string regNo = "260201057";
string section = "CS07B";
string cardLabel = "PF GUI GALLERY CARD";

// 0 background, 1 outline, 2 yellow, 3 orange, 4 purple,
// 5 pink, 6 white, 7 blue, 8 green.
int art[GRID][GRID] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 1, 3, 3, 6, 3, 3, 3, 2, 2, 3, 3, 3, 3, 6, 3, 1, 0, 0, 0, 0},
    {0, 0, 0, 1, 3, 3, 6, 3, 3, 3, 3, 2, 2, 3, 3, 3, 6, 3, 3, 3, 1, 0, 0, 0},
    {0, 0, 1, 3, 3, 6, 3, 3, 3, 3, 6, 2, 2, 3, 3, 6, 3, 3, 3, 3, 6, 1, 0, 0},
    {0, 1, 3, 3, 6, 3, 3, 3, 3, 6, 3, 2, 2, 3, 6, 3, 3, 3, 3, 6, 3, 3, 1, 0},
    {0, 1, 3, 6, 7, 3, 3, 3, 6, 3, 3, 2, 2, 6, 3, 3, 3, 3, 6, 7, 3, 3, 1, 0},
    {1, 3, 6, 3, 3, 7, 3, 6, 3, 3, 3, 2, 2, 3, 3, 3, 3, 6, 7, 3, 3, 3, 6, 1},
    {1, 6, 5, 7, 5, 5, 6, 5, 5, 5, 5, 2, 2, 5, 5, 5, 6, 5, 5, 5, 7, 6, 5, 1},
    {1, 5, 5, 5, 5, 6, 7, 5, 5, 5, 6, 2, 2, 5, 5, 6, 5, 7, 5, 5, 6, 5, 5, 1},
    {1, 5, 5, 5, 6, 5, 5, 5, 5, 6, 5, 2, 2, 5, 6, 5, 5, 5, 5, 6, 5, 5, 5, 1},
    {1, 5, 5, 6, 7, 5, 5, 5, 6, 5, 5, 2, 2, 6, 5, 5, 5, 5, 6, 7, 5, 5, 5, 1},
    {1, 5, 6, 5, 5, 5, 5, 6, 5, 5, 5, 2, 2, 5, 5, 5, 5, 6, 5, 5, 5, 5, 6, 1},
    {1, 6, 5, 5, 5, 5, 7, 5, 5, 5, 5, 2, 2, 5, 5, 5, 6, 7, 5, 5, 5, 6, 5, 1},
    {0, 1, 4, 4, 4, 6, 4, 4, 4, 4, 6, 2, 2, 4, 4, 6, 4, 4, 4, 4, 6, 4, 1, 0},
    {0, 1, 4, 4, 7, 4, 4, 4, 4, 6, 4, 2, 2, 4, 6, 4, 4, 4, 4, 7, 4, 4, 1, 0},
    {0, 0, 1, 6, 4, 4, 4, 7, 6, 4, 4, 2, 2, 6, 4, 4, 7, 4, 6, 4, 4, 1, 0, 0},
    {0, 0, 0, 1, 4, 4, 4, 6, 4, 4, 4, 2, 2, 4, 4, 4, 4, 6, 4, 4, 1, 0, 0, 0},
    {0, 0, 0, 0, 1, 8, 6, 4, 4, 4, 4, 2, 2, 4, 4, 4, 6, 4, 8, 1, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 8, 3, 3, 3, 6, 2, 2, 3, 3, 6, 3, 8, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 1, 8, 3, 6, 3, 0, 0, 3, 6, 3, 8, 1, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 6, 3, 3, 0, 0, 6, 3, 3, 1, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
};

string colorNames[9] = {
    "Night Background", "Dark Outline", "Golden Yellow",
    "Sunset Orange", "Royal Purple", "Butterfly Pink",
    "Soft White", "Sky Blue", "Leaf Green"
};

float colors[9][3] = {
    {0.055f,0.075f,0.14f}, {0.08f,0.07f,0.13f},
    {1.00f,0.78f,0.18f}, {1.00f,0.42f,0.16f},
    {0.48f,0.25f,0.78f}, {0.96f,0.35f,0.62f},
    {0.96f,0.93f,0.84f}, {0.20f,0.68f,0.95f},
    {0.25f,0.75f,0.42f}
};

int pixelCount[9];
int totalCells = GRID * GRID;
int artworkPixels = 0;
int colorsUsed = 0;

void setColor(int code) {
    glColor3f(colors[code][0], colors[code][1], colors[code][2]);
}

void drawText(float x, float y, string value) {
    glRasterPos2f(x, y);
    for (int i = 0; i < (int)value.length(); i++)
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, value[i]);
}

void drawSmallText(float x, float y, string value) {
    glRasterPos2f(x, y);
    for (int i = 0; i < (int)value.length(); i++)
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, value[i]);
}

void rectangle(float x1, float y1, float x2, float y2, float r, float g, float b) {
    glColor3f(r,g,b);
    glBegin(GL_QUADS);
    glVertex2f(x1,y1); glVertex2f(x2,y1);
    glVertex2f(x2,y2); glVertex2f(x1,y2);
    glEnd();
}

void border(float x1, float y1, float x2, float y2) {
    glColor3f(0.42f,0.52f,0.68f);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(x1,y1); glVertex2f(x2,y1);
    glVertex2f(x2,y2); glVertex2f(x1,y2);
    glEnd();
}

void countPixels() {
    for (int i=0; i<9; i++) pixelCount[i]=0;
    artworkPixels=0;
    colorsUsed=0;
    for (int r=0; r<GRID; r++) {
        for (int c=0; c<GRID; c++) {
            pixelCount[art[r][c]]++;
            if (art[r][c] != 0) artworkPixels++;
        }
    }
    for (int i=1; i<9; i++)
        if (pixelCount[i] > 0) colorsUsed++;
}

void drawCanvas() {
    float startX=75, startY=170, cell=19;
    for (int r=0; r<GRID; r++) {
        for (int c=0; c<GRID; c++) {
            float x=startX+c*cell;
            float y=startY+(GRID-1-r)*cell;
            setColor(art[r][c]);
            glBegin(GL_QUADS);
            glVertex2f(x,y); glVertex2f(x+cell,y);
            glVertex2f(x+cell,y+cell); glVertex2f(x,y+cell);
            glEnd();
            glColor3f(0.16f,0.19f,0.29f);
            glLineWidth(0.6f);
            glBegin(GL_LINE_LOOP);
            glVertex2f(x,y); glVertex2f(x+cell,y);
            glVertex2f(x+cell,y+cell); glVertex2f(x,y+cell);
            glEnd();
        }
    }
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // 1. Outer frame and margins
    border(25,25,1075,735);

    // 2. Header box
    rectangle(45,650,1055,710,0.12f,0.16f,0.25f);
    border(45,650,1055,710);
    glColor3f(1.0f,0.84f,0.35f);
    drawText(70,680,artworkTitle);
    glColor3f(0.72f,0.82f,0.95f);
    drawSmallText(70,660,theme);

    // 3. Pixel art canvas box
    rectangle(45,105,590,630,0.09f,0.12f,0.20f);
    border(45,105,590,630);
    glColor3f(0.90f,0.93f,1.0f);
    drawText(75,600,"24 x 24 PIXEL ART CANVAS");
    drawCanvas();

    // 4. Color legend and live statistics
    rectangle(615,105,1055,630,0.09f,0.12f,0.20f);
    border(615,105,1055,630);
    glColor3f(0.90f,0.93f,1.0f);
    drawText(645,600,"COLOR LEGEND & STATS");
    for (int i=0; i<9; i++) {
        float y=555-i*38;
        rectangle(645,y-8,670,y+14,colors[i][0],colors[i][1],colors[i][2]);
        glColor3f(0.88f,0.91f,0.98f);
        drawSmallText(685,y,to_string(i)+" - "+colorNames[i]);
        drawSmallText(1000,y,to_string(pixelCount[i]));
    }
    glColor3f(1.0f,0.84f,0.35f);
    drawSmallText(645,190,"LIVE PIXEL STATISTICS");
    glColor3f(0.88f,0.91f,0.98f);
    drawSmallText(645,160,"Total Cells: "+to_string(totalCells));
    drawSmallText(645,140,"Artwork Pixels: "+to_string(artworkPixels));
    drawSmallText(645,120,"Colors Used: "+to_string(colorsUsed));

    // 5. Footer box
    rectangle(45,45,1055,85,0.12f,0.16f,0.25f);
    border(45,45,1055,85);
    glColor3f(0.94f,0.95f,1.0f);
    drawSmallText(65,65,"STUDENT: "+studentName);
    drawSmallText(350,65,"REG NO: "+regNo);
    drawSmallText(650,65,"CLASS: "+section);
    glColor3f(1.0f,0.84f,0.35f);
    drawSmallText(850,65,cardLabel);

    glutSwapBuffers();
}

void initialize() {
    countPixels();
    glClearColor(0.035f,0.045f,0.085f,1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0,WINDOW_W,0,WINDOW_H);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

int main(int argc, char** argv) {
    glutInit(&argc,argv);
    glutInitDisplayMode(GLUT_DOUBLE|GLUT_RGB);
    glutInitWindowSize(WINDOW_W,WINDOW_H);
    glutInitWindowPosition(100,60);
    glutCreateWindow("Programming Fundamentals - Pixel Butterfly");
    initialize();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
