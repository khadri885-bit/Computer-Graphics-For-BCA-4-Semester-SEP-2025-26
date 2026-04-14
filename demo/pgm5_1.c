#include <GL/glut.h>
#include <math.h>
float xmin=100, ymin=100, xmax=300, ymax=300;
void display()
{
glClear(GL_COLOR_BUFFER_BIT);
// Draw clipping window
glColor3f(1,0,0);
glBegin(GL_LINE_LOOP);
glVertex2f(xmin,ymin);
glVertex2f(xmax,ymin);
glVertex2f(xmax,ymax);
glVertex2f(xmin,ymax);
glEnd();
// Draw line
glColor3f(0,0,1);
glBegin(GL_LINES);
glVertex2f(50,50);
glVertex2f(350,350);
glEnd();
glFlush();
}
void init()
{
glClearColor(1,1,1,1);
glMatrixMode(GL_PROJECTION);
gluOrtho2D(0,500,0,500);
}
int main(int argc,char** argv)
{
glutInit(&argc,argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(500,500);
glutCreateWindow("Line Clipping");
init();
glutDisplayFunc(display);
glutMainLoop();
}
