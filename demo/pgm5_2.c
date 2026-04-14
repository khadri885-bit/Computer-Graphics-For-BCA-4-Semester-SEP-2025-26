#include <GL/glut.h>
void display()
{
glClear(GL_COLOR_BUFFER_BIT);
// Draw clipping window
glColor3f(1,0,0);
glBegin(GL_LINE_LOOP);
glVertex2f(100,100);
glVertex2f(300,100);
glVertex2f(300,300);
glVertex2f(100,300);
glEnd();
// Draw polygon
glColor3f(0,0,1);
glBegin(GL_POLYGON);
glVertex2f(50,150);
glVertex2f(200,350);
glVertex2f(350,200);
glVertex2f(200,50);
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
glutCreateWindow("Polygon Clipping");
init();
glutDisplayFunc(display);
glutMainLoop();
}
