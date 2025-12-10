#include <GL/glut.h>
#include <cmath>

GLfloat position = 0.0f;
GLfloat speed = 0.1f;
void update(int value)
{
    position += speed; // Increment position for animation
    if (position > 2.0f) position = -1.0f; // Reset position after crossing screen bounds

    glutPostRedisplay();
    glutTimerFunc(100, update, 0); // Call update every ~16ms for smooth animation
}

void drawCloud(float x, float y)
{
    glColor3f(1.0, 1.0, 1.0);
    for (float i = 0; i < 3; i++)
        {
        for (float j = 0; j < 3; j++)
        {
            glBegin(GL_POLYGON);
            for (float angle = 0.0; angle < 2 * M_PI; angle += 0.1)
            {
                float cx = 0.2 * cos(angle) + x + i * 0.2;
                float cy = 0.2 * sin(angle) + y + j * 0.2;
                glVertex2f(cx, cy);
            }
            glEnd();
        }
    }
}

void drawFilledCircle(float centerX, float centerY, float radius)
{
    glColor3f(0.0, 0.0, 0.0);
    glBegin(GL_TRIANGLE_FAN); // Use GL_TRIANGLE_FAN for a filled circle
    glVertex2f(centerX, centerY); // Center of the circle
    int numSegments = 100; // Number of segments for smoothness
    for (int i = 0; i <= numSegments; i++) {
        float angle = 2.0f * M_PI * float(i) / float(numSegments); // Compute angle
        float x = radius * cos(angle); // X coordinate
        float y = radius * sin(angle); // Y coordinate
        glVertex2f(x + centerX, y + centerY); // Add vertex for each segment
    }
    glEnd();
}



void drawFilledCircle2(float centerX, float centerY, float radius)
{
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_TRIANGLE_FAN); // Use GL_TRIANGLE_FAN for a filled circle
    glVertex2f(centerX, centerY); // Center of the circle
    int numSegments = 100; // Number of segments for smoothness
    for (int i = 0; i <= numSegments; i++)
    {
        float angle = 2.0f * M_PI * float(i) / float(numSegments); // Compute angle
        float x = radius * cos(angle); // X coordinate
        float y = radius * sin(angle); // Y coordinate
        glVertex2f(x + centerX, y + centerY); // Add vertex for each segment
    }
    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // Sky
     glBegin(GL_QUADS);

    // Top of the sky (light blue)
    glColor3f(0.0f, 1.0f, 1.0f); // Light blue
    glVertex2f(-1.0f, 1.0f); // Top-left corner
    glVertex2f(1.0f, 1.0f);  // Top-right corner

    // Bottom of the sky (darker blue)
    glColor3f(0.39f, 0.55f, 1.0f); // Dark blue
    glVertex2f(1.0f, 0.0f); // Bottom-right corner
    glVertex2f(-1.0f, 0.0f); // Bottom-left corner

    glEnd();



    // Draw three clouds
    drawCloud(-0.6, 0.91); // Cloud 1
    drawCloud(0.5, 0.95);  // Cloud 2


    // Hills
    glColor3f(0.2, 0.7, 0.2); // Green
    glBegin(GL_TRIANGLES);
    glVertex2f(-1.2, 0.0);
    glVertex2f(-0.7, 0.6);
    glVertex2f(-0.2, 0.0);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(-0.5, 0.0);
    glVertex2f(0.0, 0.5);
    glVertex2f(0.5, 0.0);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(0.3, 0.0);
    glVertex2f(0.8, 0.5);
    glVertex2f(1.2, 0.0);
    glEnd();

    glColor3f(0.33, 0.2, 0.04); // Tree
    glBegin(GL_QUADS);
    glVertex2f(-0.93, -0.4);
    glVertex2f(-0.88, -0.4);
    glVertex2f(-0.88, 0.25);
    glVertex2f(-0.93, 0.25);
    glEnd();
    glColor3f(0.004, 0.2, 0.13);
    glBegin(GL_TRIANGLES);
    glVertex2f(-0.99, 0.2);
    glVertex2f(-0.81, 0.2);
    glVertex2f(-0.92, 0.54);
    glEnd();
    glColor3f(0.33, 0.2, 0.04); // Tree
    glBegin(GL_QUADS);
    glVertex2f(0.55, -0.4);
    glVertex2f(0.50, -0.4);
    glVertex2f(0.50, 0.25);
    glVertex2f(0.55, 0.25);
    glEnd();
    glColor3f(0.004, 0.2, 0.13);
    glBegin(GL_TRIANGLES);
    glVertex2f(0.61, 0.2);
    glVertex2f(0.43, 0.2);
    glVertex2f(0.54, 0.54);
    glEnd();
    glColor3f(0.33, 0.2, 0.04); // Tree
    glBegin(GL_QUADS);
    glVertex2f(0.35, -0.4);
    glVertex2f(0.30, -0.4);
    glVertex2f(0.30, 0.25);
    glVertex2f(0.35, 0.25);
    glEnd();
    glColor3f(0.004, 0.2, 0.13);
    glBegin(GL_TRIANGLES);
    glVertex2f(0.51, 0.2);
    glVertex2f(0.33, 0.2);
    glVertex2f(0.44, 0.54);
    glEnd();

    // Footpath
    glColor3f(0.58, 0.59, 0.6); // gray
    glBegin(GL_QUADS);
    glVertex2f(-1.0, -0.4);
    glVertex2f(1.0, -0.4);
    glVertex2f(1.0, 0.0);
    glVertex2f(-1.0, 0.0);
    glEnd();
    glColor3f(0.39, 0.39, 0.39);
    glBegin(GL_QUADS);
    glVertex2f(-0.8, -0.08);
    glVertex2f(-0.824, -0.08);
    glVertex2f(-0.824, -0.06);
    glVertex2f(-0.8, -0.06);
    glEnd();
     glColor3f(0.39, 0.39, 0.39);
    glBegin(GL_QUADS);
    glVertex2f(0.8, -0.08);
    glVertex2f(0.83, -0.08);
    glVertex2f(0.83, -0.06);
    glVertex2f(0.8, -0.06);
    glEnd();
    glColor3f(0.39, 0.39, 0.39);
    glBegin(GL_QUADS);
    glVertex2f(-0.6, -0.06);
    glVertex2f(-0.63, -0.06);
    glVertex2f(-0.63, -0.04);
    glVertex2f(-0.6, -0.04);
    glEnd();
    glColor3f(0.39, 0.39, 0.39);
    glBegin(GL_QUADS);
    glVertex2f(-0.2, -0.09);
    glVertex2f(-0.22, -0.09);
    glVertex2f(-0.22, -0.07);
    glVertex2f(-0.2, -0.07);
     glColor3f(0.39, 0.39, 0.39);
      glBegin(GL_QUADS);
    glVertex2f(0.6, -0.1);
    glVertex2f(0.63, -0.1);
    glVertex2f(0.63, -0.08);
    glVertex2f(0.6, -0.08);
    glEnd();
glBegin(GL_QUADS);
    glVertex2f(0.1, -0.07);
    glVertex2f(0.125, -0.07);
    glVertex2f(0.125, -0.05);
    glVertex2f(0.1, -0.05);
    glEnd();

    glEnd();
    glColor3f(0.39, 0.39, 0.39);
    glBegin(GL_QUADS);
    glVertex2f(-1.0, -0.4);
    glVertex2f(1.0, -0.4);
    glVertex2f(1.0, -0.13);
    glVertex2f(-1.0, -0.13);
    glEnd();




    // Road
    glColor3f(0.2, 0.2, 0.2); // Dark gray
    glBegin(GL_QUADS);
    glVertex2f(-1.0, -0.9);
    glVertex2f(1.0, -0.9);
    glVertex2f(1.0, -0.2);
    glVertex2f(-1.0, -0.2);
    glEnd();

// Red Car with Translation
glPushMatrix();
glTranslatef(position, 0.0f, 0.0f); // Translate the red car horizontally
glColor3f(1.0, 0.0, 0.0); // Red color
glBegin(GL_POLYGON);
// Red car body
glColor3f(1.0, 0.0, 0.0); // Red color
glBegin(GL_POLYGON);
glVertex2f(-0.92, -0.3);
glVertex2f(-0.86, -0.25);
glVertex2f(-0.75, -0.25);
glVertex2f(-0.72, -0.3);
glVertex2f(-0.65, -0.3);
glVertex2f(-0.65, -0.4);
glVertex2f(-0.95, -0.4);
glVertex2f(-0.95, -0.3);
glEnd();
//Red car window
glColor3f(0.698, 0.745, 0.709);
glBegin(GL_POLYGON);
glVertex2f(-0.92, -0.3);
glVertex2f(-0.86, -0.25);
glVertex2f(-0.81, -0.25);
glVertex2f(-0.81, -0.3);
glEnd();
//Handle
glColor3f(0.0, 0.0, 0.0);
glBegin(GL_POLYGON);
glVertex2f(-0.92, -0.31);
glVertex2f(-0.89, -0.31);
glVertex2f(-0.89, -0.32);
glVertex2f(-0.92, -0.32);
glEnd();

glColor3f(0.698, 0.745, 0.709);
glBegin(GL_POLYGON);
glVertex2f(-0.8, -0.25);
glVertex2f(-0.75, -0.25);
glVertex2f(-0.72, -0.3);
glVertex2f(-0.8, -0.3);
glEnd();
//Handle
glColor3f(0.0, 0.0, 0.0);
glBegin(GL_POLYGON);
glVertex2f(-0.8, -0.31);
glVertex2f(-0.77, -0.31);
glVertex2f(-0.77, -0.32);
glVertex2f(-0.8, -0.32);
glEnd();

glColor3f(0.0, 0.0, 0.0);
glBegin(GL_LINES);
glVertex2d(-0.805, -0.25);
glVertex2d(-0.805, -0.4);
glLineWidth(10);
glEnd();

// Wheels
drawFilledCircle(-0.88f, -0.4f, 0.05f); // Left wheel
drawFilledCircle2(-0.88f, -0.4f, 0.025f); // Left wheel inner
drawFilledCircle(-0.73f, -0.4f, 0.05f); // Right wheel
drawFilledCircle2(-0.73f, -0.4f, 0.025f); // Right wheel inner
glPopMatrix();

// Yellow Car with Scaling and Translation
glPushMatrix();
glTranslatef(-position, 0.0f, 0.0f); // Translate the yellow car horizontally in the opposite direction
glScalef(1.2f, 1.2f, 1.0f); // Scale the yellow car by 20%
glColor3f(1.0, 1.0, 0.0); // Yellow color
glBegin(GL_POLYGON);
// yollow car body
glColor3f(1.0, 1.0, 0.0); // Yellow color
glBegin(GL_POLYGON);
glVertex2f(0.5, -0.6);
glVertex2f(0.45, -0.55);
glVertex2f(0.35, -0.55);
glVertex2f(0.3, -0.6);
glVertex2f(0.25, -0.6);
glVertex2f(0.25, -0.7);
glVertex2f(0.55, -0.7);
glVertex2f(0.55, -0.6);
glEnd();

//Yollow car mirror
glColor3f(0.698, 0.745, 0.709);
glBegin(GL_POLYGON);
glVertex2f(0.5, -0.6);
glVertex2f(0.45, -0.55);
glVertex2f(0.41, -0.55);
glVertex2f(0.41, -0.6);
glEnd();
//handle
glColor3f(0.698, 0.745, 0.709);
glBegin(GL_POLYGON);
glVertex2f(0.5, -0.61);
glVertex2f(0.47, -0.61);
glVertex2f(0.47, -0.62);
glVertex2f(0.5, -0.62);
glEnd();

glColor3f(0.698, 0.745, 0.709);
glBegin(GL_POLYGON);
glVertex2f(0.4, -0.55);
glVertex2f(0.35, -0.55);
glVertex2f(0.3, -0.6);
glVertex2f(0.4, -0.6);
glEnd();

//handle
glColor3f(0.698, 0.745, 0.709); // Yellow color
glBegin(GL_POLYGON);
glVertex2f(0.4, -0.61);
glVertex2f(0.37, -0.61);
glVertex2f(0.37, -0.62);
glVertex2f(0.4, -0.62);
glEnd();


glColor3f(0.698, 0.745, 0.709);
glBegin(GL_LINES);
glVertex2d(0.405, -0.55);
glVertex2d(0.405, -0.7);
glEnd();

// Wheels
drawFilledCircle(0.48f, -0.7f, 0.05f); // Left wheel
drawFilledCircle2(0.48f, -0.7f, 0.025f); // Left wheel inner
drawFilledCircle(0.33f, -0.7f, 0.05f); // Right wheel
drawFilledCircle2(0.33f, -0.7f, 0.025f); // Right wheel inner
glPopMatrix();
    // Road stripes
    glColor3f(1.0, 1.0, 0.0); // Yellow
    for (float x = -0.9; x < 1.0; x += 0.3)
    {
        glBegin(GL_QUADS);
        glVertex2f(x, -0.51);
        glVertex2f(x + 0.15, -0.51);
        glVertex2f(x + 0.15, -0.49);
        glVertex2f(x, -0.49);
        glEnd();
    }

    glColor3f(0.3, 0.9, 0.3); // Grass
    glBegin(GL_QUADS);
    glVertex2f(-1.0, -0.9);
    glVertex2f(1.0, -0.9);
    glVertex2f(1.0, -1);
    glVertex2f(-1.0, -1);
    glEnd();

// Blue Building with x-axis shifted 0.3 to the left
glColor3f(0.6, 0.6, 1.0); // Blue base
glBegin(GL_QUADS);
glVertex2f(-0.6, 0.0);
glVertex2f(-0.25, 0.0);
glVertex2f(-0.25, 0.6);
glVertex2f(-0.6, 0.6);
glEnd();

glColor3f(0.90, 0.6, 1.0);
glBegin(GL_QUADS);
glVertex2f(-0.6, 0.6);
glVertex2f(-0.25, 0.6);
glVertex2f(-0.235, 0.65);
glVertex2f(-0.57, 0.65);
glEnd();

glColor3f(0.90, 0.6, 1.0);
glBegin(GL_QUADS);
glVertex2f(-0.25, 0.6);
glVertex2f(-0.235, 0.65);
glVertex2f(-0.235, 0.0);
glVertex2f(-0.25, 0.0);
glEnd();

glColor3f(0.0, 0.0, 0.0);
glBegin(GL_LINES);
glVertex2f(-0.235, 0.65);
glVertex2f(-0.255, 0.6);
glEnd();

glColor3f(0.0, 0.0, 0.0);
glBegin(GL_LINES);
glVertex2f(-0.235, 0.65);
glVertex2f(-0.57, 0.65);
glEnd();

glColor3f(0.0, 0.0, 0.0);
glBegin(GL_LINES);
glVertex2f(-0.6, 0.6);
glVertex2f(-0.57, 0.65);
glEnd();

// Window rows for the Blue Building
glColor3f(0.8, 0.9, 1.0); // Light blue windows
for (float y = 0.07; y <= 0.5; y += 0.1) {
    for (float x = -0.56; x <= -0.283; x += 0.1) {
        glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + 0.06, y);
        glVertex2f(x + 0.06, y + 0.06);
        glVertex2f(x, y + 0.06);
        glEnd();
    }
}




//  Pink Building
glColor3f(1.0, 0.5, 0.5); // Pink building base
glBegin(GL_QUADS);
glVertex2f(-0.8, 0.0);
glVertex2f(-0.35, 0.0);
glVertex2f(-0.35, 0.4);
glVertex2f(-0.8, 0.4);
glEnd();

// Roof
glColor3f(1.0, 0.65, 0.0); // Orange roof
glBegin(GL_TRIANGLES);
glVertex2f(-0.82, 0.4);
glVertex2f(-0.575, 0.6);
glVertex2f(-0.33, 0.4);
glEnd();

// Roof border
glColor3f(0.8, 0.4, 0.0);
glBegin(GL_TRIANGLES);
glVertex2f(-0.83, 0.39);
glVertex2f(-0.575, 0.59);
glVertex2f(-0.32, 0.39);
glEnd();

// Windows
glColor3f(0.65, 0.78, 0.8); // Light blue windows
for (float y = 0.1; y <= 0.3; y += 0.1) {
    for (float x = -0.75; x <= -0.45; x += 0.15) {
        // Draw window (light blue)
        glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + 0.05, y);
        glVertex2f(x + 0.05, y + 0.05);
        glVertex2f(x, y + 0.05);
        glEnd();}}

        // Draw plus sign inside window
        glColor3f(0.0, 0.0, 0.0); // Black color for the plus sign
for (float y = 0.1; y <= 0.3; y += 0.1) {
    for (float x = -0.75; x <= -0.45; x += 0.15) {
        // Vertical line of the plus sign (centered)
        glBegin(GL_LINES);
        glVertex2f(x + 0.025, y);        // Start from the bottom center
        glVertex2f(x + 0.025, y + 0.05); // End at the top center
        glEnd();

        // Horizontal line of the plus sign (centered)
        glBegin(GL_LINES);
        glVertex2f(x, y + 0.025);        // Start from the left center
        glVertex2f(x + 0.05, y + 0.025); // End at the right center
        glEnd();
    }
}


// Door
glColor3f(0.3, 0.15, 0.05); // Brown door
glBegin(GL_QUADS);
glVertex2f(-0.63, 0.0);
glVertex2f(-0.53, 0.0);
glVertex2f(-0.53, 0.15);
glVertex2f(-0.63, 0.15);
glEnd();

// Door handle
glColor3f(0.9, 0.9, 0.1); // Yellow handle
glBegin(GL_QUADS);
glVertex2f(-0.55, 0.07);
glVertex2f(-0.54, 0.07);
glVertex2f(-0.54, 0.08);
glVertex2f(-0.55, 0.08);
glEnd();

// Blue Building
glColor3f(0.6, 0.6, 1.0); // Blue base
glBegin(GL_QUADS);
glVertex2f(-0.3, 0.0);
glVertex2f(0.05, 0.0);
glVertex2f(0.05, 0.6);
glVertex2f(-0.3, 0.6);
glEnd();

glColor3f(0.90, 0.6, 1.0);
glBegin(GL_QUADS);
glVertex2f(-0.3, 0.6);
glVertex2f(0.05, 0.6);
glVertex2f(0.065, 0.65);
glVertex2f(-0.27, 0.65);
glEnd();

glColor3f(0.90, 0.6, 1.0);
glBegin(GL_QUADS);

glVertex2f(0.05, 0.6);
glVertex2f(0.065, 0.65);
glVertex2f(0.065, 0.0);
glVertex2f(0.05, 0.0);

glEnd();

glColor3f(0.0, 0.0, 0.0);
glBegin(GL_LINES);
glVertex2f(0.065, 0.65);
glVertex2f(0.045, 0.6);

glEnd();
glColor3f(0.0, 0.0, 0.0);
glBegin(GL_LINES);
glVertex2f(0.065, 0.65);
glVertex2f(-0.27, 0.65);
glEnd();

glColor3f(0.0, 0.0, 0.0);

// window rows to the Blue Building
glColor3f(0.8, 0.9, 1.0); // Light blue windows
for (float y = 0.07; y <= 0.5; y += 0.1) {
    for (float x = -0.26; x <= 0.017; x += 0.1) {
        glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + 0.06, y);
        glVertex2f(x + 0.06, y + 0.06);
        glVertex2f(x, y + 0.06);
        glEnd();
    }
}

glColor3f(1.0, 1.0, 1.0); // blue roof house
glBegin(GL_QUADS);
glVertex2f(-0.3, 0.0);
glVertex2f(0.1, 0.0);
glVertex2f(0.1, 0.3);
glVertex2f(-0.3, 0.3);
glEnd();

glColor3f(0.0, 0.0, 1.0);
glBegin(GL_QUADS);
glVertex2f(-0.36, 0.25);
glVertex2f(0.12, 0.25);
glVertex2f(0.1, 0.39);
glVertex2f(-0.3, 0.39);
glEnd();

glColor3f(0.2, 0.14, 0.0);
glBegin(GL_QUADS);
glVertex2f(-0.25, 0.0);
glVertex2f(-0.15, 0.0);
glVertex2f(-0.15, 0.15);
glVertex2f(-0.25, 0.15);
glEnd();

glColor3f(1.0, 0.8, 0.4); // Yellow handle color
float handleX = -0.18; // X position for the handle
float handleY = 0.07;  // Y position for the handle
float handleWidth = 0.02;  // Width of the handle
float handleHeight = 0.02; // Height of the handle

//  door handle
glBegin(GL_QUADS);
glVertex2f(handleX, handleY);
glVertex2f(handleX + handleWidth, handleY);
glVertex2f(handleX + handleWidth, handleY + handleHeight);
glVertex2f(handleX, handleY + handleHeight);
glEnd();

glColor3f(0.0, 0.0, 1.0);
glBegin(GL_TRIANGLES);

glVertex2f(-0.20, 0.25);
glVertex2f(-0.13, 0.15);
glVertex2f(-0.27, 0.15);
glEnd();


glColor3f(0.65, 0.78, 0.8);
glBegin(GL_QUADS);
glVertex2f(-0.11, 0.07);
glVertex2f(-0.05, 0.07);
glVertex2f(-0.05, 0.18);
glVertex2f(-0.11, 0.18);
glEnd();

glColor3f(0.65, 0.78, 0.8);
glBegin(GL_QUADS);
glVertex2f(0.0, 0.07);
glVertex2f(0.06, 0.07);
glVertex2f(0.06, 0.18);
glVertex2f(0.0, 0.18);
glEnd();

glColor3f(0.0, 0.0, 0.0);
  glBegin(GL_LINES);
   glVertex2f(0.0, 0.07);
glVertex2f(0.06, 0.07);
   glEnd();

glColor3f(0.0, 0.0, 0.0);
  glBegin(GL_LINES);
glVertex2f(-0.11, 0.07);
glVertex2f(-0.05, 0.07);
   glEnd();
glColor3f(0.0, 0.0, 0.0);
  glBegin(GL_LINES);
   glVertex2f(0.0, 0.13);
glVertex2f(0.06, 0.13);
   glEnd();
  glBegin(GL_LINES);
glVertex2f(-0.11, 0.18);
glVertex2f(-0.05, 0.18);
   glEnd();
glColor3f(0.0, 0.0, 0.0);
  glBegin(GL_LINES);
   glVertex2f(0.0, 0.18);
glVertex2f(0.06, 0.18);
   glEnd();

glColor3f(0.0, 0.0, 0.0);
  glBegin(GL_LINES);
glVertex2f(-0.11, 0.13);
glVertex2f(-0.05, 0.13);
   glEnd();


glColor3f(1.0, 0.9, 0.78); // Shop
    glBegin(GL_QUADS);
    glVertex2f(0.1, 0.0);
    glVertex2f(0.5, 0.0);
    glVertex2f(0.5, 0.3);
    glVertex2f(0.1, 0.3);
    glEnd();
    glColor3f(1.0, 0.0, 0.0);
    glBegin(GL_QUADS);
    glVertex2f(0.08, 0.2);
    glVertex2f(0.52, 0.2);
    glVertex2f(0.5, 0.35);
    glVertex2f(0.1, 0.35);
    glEnd();
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2f(0.14, 0.2);
    glVertex2f(0.21, 0.2);
    glVertex2f(0.22, 0.35);
    glVertex2f(0.16, 0.35);
    glEnd();
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2f(0.25, 0.2);
    glVertex2f(0.33, 0.2);
    glVertex2f(0.32, 0.35);
    glVertex2f(0.26, 0.35);
    glEnd();
    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);
    glVertex2f(0.37, 0.2);
    glVertex2f(0.44, 0.2);
    glVertex2f(0.42, 0.35);
    glVertex2f(0.36, 0.35);
    glEnd();
    glColor3f(0.0, 0.0, 0.0);
    glBegin(GL_QUADS);
     glVertex2f(0.15, 0.0);
    glVertex2f(0.25, 0.0);
    glVertex2f(0.25, 0.15);
    glVertex2f(0.15, 0.15);
    glEnd();
    glColor3f(0.65, 0.78, 0.8);
    glBegin(GL_QUADS);
     glVertex2f(0.16, 0.10);
    glVertex2f(0.24, 0.10);
    glVertex2f(0.24, 0.14);
    glVertex2f(0.16, 0.14);
    glEnd();
   glColor3f(0.65, 0.78, 0.8);
    glBegin(GL_QUADS);
     glVertex2f(0.29, 0.07);
    glVertex2f(0.46, 0.07);
    glVertex2f(0.46, 0.18);
    glVertex2f(0.29, 0.18);
    glEnd();
  glColor3f(0.0, 0.0, 0.0);
  glBegin(GL_LINES);
     glVertex2f(0.35, 0.07);
    glVertex2f(0.35, 0.18);
   glEnd();
   glColor3f(0.0, 0.0, 0.0);
  glBegin(GL_LINES);
     glVertex2f(0.41, 0.07);
    glVertex2f(0.41, 0.18);
   glEnd();


// Yellow Building
glColor3f(1.0, 0.8, 0.4); // Yellow base
glBegin(GL_QUADS);
glVertex2f(0.6, 0.0);
glVertex2f(0.95, 0.0);
glVertex2f(0.95, 0.6);
glVertex2f(0.6, 0.6);
glEnd();

// windows to Yellow Building
 glColor3f(0.65, 0.78, 0.8);
for (float y = 0.1; y <= 0.5; y += 0.15) {
    for (float x = 0.62; x <= 0.91; x += 0.1) {
        glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + 0.07, y);
        glVertex2f(x + 0.07, y + 0.1);
        glVertex2f(x, y + 0.1);
        glEnd();
    }
}

// Yellow Building
glColor3f(1.0, 0.7, 0.3); // Roof stripe
glBegin(GL_QUADS);
glVertex2f(0.58, 0.55);
glVertex2f(0.97, 0.55);
glVertex2f(0.97, 0.6);
glVertex2f(0.58, 0.6);
glEnd();

// Yellow Building
glColor3f(1.0, 0.8, 0.4); // Yellow base
glBegin(GL_QUADS);
glVertex2f(0.6, 0.0);
glVertex2f(0.95, 0.0);
glVertex2f(0.95, 0.6);
glVertex2f(0.6, 0.6);
glEnd();

// Windows to Yellow Building
glColor3f(0.65, 0.78, 0.8); // Window color
for (float y = 0.1; y <= 0.5; y += 0.15) {
    for (float x = 0.62; x <= 0.91; x += 0.1) {
        // Draw window (light blue)
        glBegin(GL_QUADS);
        glVertex2f(x, y);
        glVertex2f(x + 0.07, y);
        glVertex2f(x + 0.07, y + 0.1);
        glVertex2f(x, y + 0.1);
        glEnd();}}
for (float y = 0.1; y <= 0.5; y += 0.15) {
    for (float x = 0.62; x <= 0.91; x += 0.1) {
        // Draw border around window (darker color)
        glColor3f(0.3, 0.4, 0.5); // Darker color for border
        glLineWidth(2); // Set border line width
        glBegin(GL_LINE_LOOP); // Draw border around the window
        glVertex2f(x, y);
        glVertex2f(x + 0.07, y);
        glVertex2f(x + 0.07, y + 0.1);
        glVertex2f(x, y + 0.1);
        glEnd();
    }
}

// Yellow Building Roof Stripe
glColor3f(1.0, 0.7, 0.3); // Roof stripe
glBegin(GL_QUADS);
glVertex2f(0.58, 0.55);
glVertex2f(0.97, 0.55);
glVertex2f(0.97, 0.6);
glVertex2f(0.58, 0.6);
glEnd();

    glutSwapBuffers();
}

void init() {
    glClearColor(1.0, 1.0, 1.0, 1.0); // White background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Car Animation");
    init();
    glutDisplayFunc(display);
    glutTimerFunc(16, update, 0); // Start animation timer
    glutMainLoop();
    return 0;
}
