#include <Gl/Glut.h>
void init()
{
glClearColor(1,1,1,1);
glMatrixMode(GL_PROJECTION);
gluOrtho2D(-500, 500, -500, 500);
}
void display()
{
glClear(GL_COLOR_BUFFER_BIT);
glColor3f(0,0,1);
glBegin(GL_QUADS);
glVertex2f(-200, -200);
glVertex2f( 200, -200);
glVertex2f( 200, 200);
glVertex2f(-200, 200);
glEnd();
glFlush();
}
int main(int argc, char** argv)
{
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(600,600);
glutCreateWindow("Orthographic Projection");
init();
glutDisplayFunc(display);
glutMainLoop();
}
