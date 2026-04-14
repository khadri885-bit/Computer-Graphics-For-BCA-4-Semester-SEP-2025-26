#include <GL/Glut.h>
#include<windows.h>
// Function to initialize OpenGL settings
void init()
{
glClearColor(1.0, 1.0, 1.0, 1.0); // White background
glColor3f(0.0, 0.0, 0.0); // Black drawing color
glPointSize(6.0); // Size of point
glLineWidth(2.0); // Thickness of line
gluOrtho2D(0, 500, 0, 500); // 2D coordinate system
}
// Display function
void display()
{
glClear(GL_COLOR_BUFFER_BIT);
// ---- Drawing Points ----
glColor3f(1.0, 0.0, 0.0); // Red color
glBegin(GL_POINTS);
glVertex2i(100, 400);
glVertex2i(150, 400);
glVertex2i(200, 400);
glEnd();
// ---- Drawing Lines ----
glColor3f(0.0, 0.0, 1.0); // Blue color
glBegin(GL_LINES);
glVertex2i(100, 300);
glVertex2i(300, 300);
glEnd();
// ---- Drawing Triangle (Polygon) ----
glColor3f(0.0, 1.0, 0.0); // Green color
glBegin(GL_POLYGON);
glVertex2i(100, 150);
glVertex2i(200, 250);
glVertex2i(300, 150);
glEnd();
// ---- Drawing Rectangle (Polygon) ----
glColor3f(1.0, 0.5, 0.0); // Orange color
glBegin(GL_POLYGON);
glVertex2i(350, 150);
glVertex2i(450, 150);
glVertex2i(450, 250);
glVertex2i(350, 250);
glEnd();
glFlush();
}
// Main function
int main(int argc, char** argv)
{
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
glutInitWindowSize(500, 500);
glutInitWindowPosition(100, 100);
glutCreateWindow("Basic 2D Shapes using OpenGL");
init();
glutDisplayFunc(display);
glutMainLoop();
return 0;
}
