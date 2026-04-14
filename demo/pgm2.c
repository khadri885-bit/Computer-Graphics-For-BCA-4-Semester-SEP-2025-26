#include <GL/glut.h>
#include<windows.h>
float tx = 0, ty = 0; // Translation
float angle = 0; // Rotation angle
float sx = 1, sy = 1; // Scaling
// Initialization
void init()
{
glClearColor(1,1,1,1);
glMatrixMode(GL_PROJECTION);
gluOrtho2D(-500, 500, -500, 500);
}
// Display function
void display()
{
glClear(GL_COLOR_BUFFER_BIT);
glMatrixMode(GL_MODELVIEW);
glLoadIdentity();
// Apply Transformations
glTranslatef(tx, ty, 0);
glRotatef(angle, 0, 0, 1);
glScalef(sx, sy, 1);
// Draw Rectangle
glColor3f(0, 0, 1);
glBegin(GL_POLYGON);
glVertex2f(-100, -50);
glVertex2f(100, -50);
glVertex2f(100, 50);
glVertex2f(-100, 50);
glEnd();
glFlush();
}
// Keyboard Controls
void keyboard(unsigned char key, int x, int y)
{
switch(key)
{
case 't': // Translate
tx += 20;
ty += 20;
break;
case 'r': // Rotate
angle += 10;
break;
case 's': // Scale
sx += 0.1;
sy += 0.1;
break;
case 'o': // Reset
tx = ty = 0;
angle = 0;
sx = sy = 1;
break;
case 27: // ESC
exit(0);
}
glutPostRedisplay();
}
// Main function
int main(int argc, char** argv)
{
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(600,600);
glutCreateWindow("2D Transformations - OpenGL");
init();
glutDisplayFunc(display);
glutKeyboardFunc(keyboard);
glutMainLoop();
return 0;
}
