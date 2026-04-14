
#include <GL/glut.h>
float tx = 0, ty = 0, tz = 0;
float angle = 0;
float sx = 1, sy = 1, sz = 1;
void init()
{
glClearColor(1,1,1,1);
glEnable(GL_DEPTH_TEST);
}
void drawCube()
{
glBegin(GL_QUADS);
// Front
glColor3f(1,0,0);
glVertex3f(-1,-1, 1);
glVertex3f( 1,-1, 1);
glVertex3f( 1, 1, 1);
glVertex3f(-1, 1, 1);
// Back
glColor3f(0,1,0);
glVertex3f(-1,-1,-1);
glVertex3f(-1, 1,-1);
glVertex3f( 1, 1,-1);
glVertex3f( 1,-1,-1);
// Left
glColor3f(0,0,1);
glVertex3f(-1,-1,-1);
glVertex3f(-1,-1, 1);
glVertex3f(-1, 1, 1);
glVertex3f(-1, 1,-1);
// Right
glColor3f(1,1,0);
glVertex3f( 1,-1,-1);
glVertex3f( 1, 1,-1);
glVertex3f( 1, 1, 1);
glVertex3f( 1,-1, 1);
// Top
glColor3f(1,0,1);
glVertex3f(-1, 1,-1);
glVertex3f(-1, 1, 1);
glVertex3f( 1, 1, 1);
glVertex3f( 1, 1,-1);
// Bottom
glColor3f(0,1,1);
glVertex3f(-1,-1,-1);
glVertex3f( 1,-1,-1);
glVertex3f( 1,-1, 1);
glVertex3f(-1,-1, 1);
glEnd();
}
void display()
{
glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
glLoadIdentity();
gluLookAt(0,0,5, 0,0,0, 0,1,0);
// Apply 3D Transformations
glTranslatef(tx, ty, tz);
glRotatef(angle, 1, 1, 1);
glScalef(sx, sy, sz);
drawCube();
glutSwapBuffers();
}
void keyboard(unsigned char key, int x, int y)
{
switch(key)
{
case 't': tx += 0.2; ty += 0.2; break;
case 'r': angle += 5; break;
case 's': sx += 0.1; sy += 0.1; sz += 0.1; break;
case 'o': tx=ty=tz=0; angle=0; sx=sy=sz=1; break;
case 27: exit(0);
}
glutPostRedisplay();
}
void reshape(int w, int h)
{
glViewport(0,0,w,h);
glMatrixMode(GL_PROJECTION);
glLoadIdentity();
gluPerspective(60, (float)w/h, 1, 100);
glMatrixMode(GL_MODELVIEW);
}
int main(int argc, char** argv)
{
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
glutInitWindowSize(600,600);
glutCreateWindow("3D Transformations");
init();
glutDisplayFunc(display);
glutReshapeFunc(reshape);
glutKeyboardFunc(keyboard);
glutMainLoop();
}
