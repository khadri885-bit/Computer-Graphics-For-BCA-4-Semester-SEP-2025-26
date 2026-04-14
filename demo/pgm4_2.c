#include <GL/Glut.h>
void init()
{
glClearColor(1,1,1,1);
glEnable(GL_DEPTH_TEST);
}
void reshape(int w, int h)
{
glViewport(0,0,w,h);
glMatrixMode(GL_PROJECTION);
glLoadIdentity();
gluPerspective(60, (float)w/h, 1, 100);
glMatrixMode(GL_MODELVIEW);
}
void display()
{
glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
glLoadIdentity();
gluLookAt(0,0,5, 0,0,0, 0,1,0);
glColor3f(1,0,0);
glutWireCube(2);
glutSwapBuffers();
}
int main(int argc, char** argv)
{
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
glutInitWindowSize(600,600);
glutCreateWindow("Perspective Projection");
init();
glutDisplayFunc(display);
glutReshapeFunc(reshape);
glutMainLoop();
}
