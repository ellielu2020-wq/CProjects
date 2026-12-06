/* 
 * File: P2.c
 * Copy: Copyright (c) 2026 Lu McEntyre
 * BlazerID: Ljmcenty
 * Vers: 1.0.0 09/03/2026 GCM - Original Coding
 * Desc: Driver for testing concepts 
 */ 


#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/* Function Prototypes */ 
void circle_3D_v1(void);
void annulus_3D_v1(void);
void rectangle_filled_3D_v1(void);
void rectangle_hollow_3D_v1(void);

/* 
 * Name: int main(int argc, char** argv)
 * Desc: Used to drive other functions for the purpose to demo features in
 * class.  Function calls are commented/uncommented depending on which features 
 * are to be tested.  
 */

int main(int argc, char** argv) {
    
    circle_3D_v1();
    // annulus_3D_v1();
    // rectangle_filled_3D_v1();
    // rectangle_hollow_3D_v1();

    return (EXIT_SUCCESS);
}

/* 
 * Name: circle_3D_v1
 * Desc: Calculates and displays values for circular cross section 
 * Args: void in, void out
 */
void circle_3D_v1(void) {
    printf("Calling circle_3D_v1!\n");
    
    // identify the inputs and outputs and their variable types
    // declare all the variables in comments...
    // ex: 
    //      radius,length - inputs, doubles 
    //      edge_face, areas_face, area_inner, area_outer, volume - outputs, doubles
    
    double radius;
    double length;
    double edge_face;
    double area_face;
    double area_outer;
    double area_inner;
    double volume;
      
    radius = 0.0;
    length = 0.0;
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    area_inner = 0.0;
    volume = 0.0;
    
    // establish your input and output
    printf("Please enter radius (in):\n");
    scanf( "%lf", &radius );
    
    printf("Please enter length (in):\n");
    scanf( "%lf", &length );   
    
    // last step --> implementation of the formulas
    edge_face = 2 * ( 2 * M_PI * radius );
    area_face = 2 * ( M_PI * pow( radius, 2.0 ));
    area_outer = ( 2 * M_PI * radius ) * length; 
    area_inner = 0.0;
    volume = ( M_PI * pow( radius, 2.0 )) * length;
    
    
    // prepare the output table
    printf("Name                    Value\n");
    printf("========================================\n");
    printf("radius (in):            %.4f\n", radius );
    printf("length (in):            %.4f\n", length );
    printf("edge_face (in):         %.4f\n", edge_face );
    printf("area_face (in^2):       %.4f\n", area_face );
    printf("area_outer (in^2):      %.4f\n", area_outer );
    printf("area_inner (in^2):      %.4f\n", area_inner );
    printf("volume (in^3):          %.4f\n", volume );
    printf("========================================\n");
}

/* 
 * Name: annulus_3D_v1
 * Desc: Calculates and displays values for annulus cross section 
 * Args: void in, void out
 */
void annulus_3D_v1(void) {
    printf("Calling annulus_3D_v1...\n");
    
    // 1) identify the problem + variables + types
    double radius_outer;
    double radius_inner;
    double length;
    
    double edge_face;
    double area_face;
    double area_outer;
    double area_inner;
    double volume;
      
    radius_outer = 0.0;
    radius_inner = 0.0;
    length = 0.0;
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    area_inner = 0.0;
    volume = 0.0;    
     
    // 2) Create the prompts and inputs
    printf("Please enter outer radius (in):\n");
    scanf( "%lf", &radius_outer );
    
    printf("Please enter inner radius (in):\n");
    scanf( "%lf", &radius_inner );
    
    printf("Please enter length (in):\n");
    scanf( "%lf", &length );    
    
    // 4) calculation
    edge_face = 2.0 * ((2.0 * M_PI * radius_outer) + (2.0 * M_PI * radius_inner));
    area_face = 2.0 * (( M_PI * pow( radius_outer, 2.0 )) - ( M_PI * pow( radius_inner, 2.0 )));
    area_outer = 2.0 * M_PI * radius_outer * length;
    area_inner = 2.0 * M_PI * radius_inner * length;
    volume = (M_PI * pow( radius_outer, 2.0) * length) - (M_PI * pow( radius_inner, 2.0) * length);
    
    // 3) create the table/output
    printf("Name                    Value\n");
    printf("========================================\n");
    printf("radius_outer (in):      %.4f\n", radius_outer );
    printf("radius_inner (in):      %.4f\n", radius_inner );
    printf("length (in):            %.4f\n", length );
    printf("edge_face (in):         %.4f\n", edge_face );
    printf("area_face (in^2):       %.4f\n", area_face );
    printf("area_outer (in^2):      %.4f\n", area_outer );
    printf("area_inner (in^2):      %.4f\n", area_inner );
    printf("volume (in^3):          %.4f\n", volume );
    printf("========================================\n");    
    
}

/* 
 * Name: rectangle_filled_3D_v1
 * Desc: Calculates and displays values for filled rectangular cross section
 * Args: void in, void out
 */
void rectangle_filled_3D_v1(void) {
    printf("Calling rectangle_filled_3D_v1...\n");

    // 1) identify the problem + variables + types
    double base;
    double height;
    double length;

    double edge_face;
    double area_face;
    double area_outer;
    double area_inner;
    double volume;

    base = 0.0;
    height = 0.0;
    length = 0.0;
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    area_inner = 0.0;
    volume = 0.0;

    // 2) Create the prompts and inputs
    printf("Please enter base (in):\n");
    scanf( "%lf", &base );

    printf("Please enter height (in):\n");
    scanf( "%lf", &height );

    printf("Please enter length (in):\n");
    scanf( "%lf", &length );

    // 4) calculation
    edge_face = 2.0 * (2.0 * base + 2.0 * height);
    area_face = 2.0 * base * height;
    area_outer = (2.0 * base + 2.0 * height) * length;
    area_inner = 0.0;
    volume = base * height * length;

    // 3) create the table/output
    printf("Name                    Value\n");
    printf("========================================\n");
    printf("base (in):              %.4f\n", base );
    printf("height (in):            %.4f\n", height );
    printf("length (in):            %.4f\n", length );
    printf("edge_face (in):         %.4f\n", edge_face );
    printf("area_face (in^2):       %.4f\n", area_face );
    printf("area_inner (in^2):      %.4f\n", area_inner );
    printf("area_outer (in^2):      %.4f\n", area_outer );
    printf("volume (in^3):          %.4f\n", volume );
    printf("========================================\n");
}

/* 
 * Name: rectangle_hollow_3D_v1
 * Desc: Calculates and displays values for hollow rectangular cross section
 * Args: void in, void out
 */
void rectangle_hollow_3D_v1(void) {
    printf("Calling rectangle_hollow_3D_v1...\n");

    // 1) identify the problem + variables + types
    double base_outer;
    double height_outer;
    double base_inner;
    double height_inner;
    double length;

    double edge_face;
    double area_face;
    double area_outer;
    double area_inner;
    double volume;

    base_outer = 0.0;
    height_outer = 0.0;
    base_inner = 0.0;
    height_inner = 0.0;
    length = 0.0;
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    area_inner = 0.0;
    volume = 0.0;

    // 2) Create the prompts and inputs
    printf("Please enter outer base (in):\n");
    scanf( "%lf", &base_outer );

    printf("Please enter outer height (in):\n");
    scanf( "%lf", &height_outer );

    printf("Please enter inner base (in):\n");
    scanf( "%lf", &base_inner );

    printf("Please enter inner height (in):\n");
    scanf( "%lf", &height_inner );

    printf("Please enter length (in):\n");
    scanf( "%lf", &length );

    // 4) calculation
    edge_face = 2.0 * (2.0 * base_outer + 2.0 * height_outer +
                       2.0 * base_inner + 2.0 * height_inner);
    area_face = 2.0 * ((base_outer * height_outer) -
                       (base_inner * height_inner));
    area_outer = (2.0 * base_outer + 2.0 * height_outer) * length;
    area_inner = (2.0 * base_inner + 2.0 * height_inner) * length;
    volume = ((base_outer * height_outer) -
              (base_inner * height_inner)) * length;

    // 3) create the table/output
    printf("Name                    Value\n");
    printf("========================================\n");
    printf("base_outer (in):        %.4f\n", base_outer );
    printf("height_outer (in):      %.4f\n", height_outer );
    printf("base_inner (in):        %.4f\n", base_inner );
    printf("height_inner (in):      %.4f\n", height_inner );
    printf("length (in):            %.4f\n", length );
    printf("edge_face (in):         %.4f\n", edge_face );
    printf("area_face (in^2):       %.4f\n", area_face );
    printf("area_inner (in^2):      %.4f\n", area_inner );
    printf("area_outer (in^2):      %.4f\n", area_outer );
    printf("volume (in^3):          %.4f\n", volume );
    printf("========================================\n");
}

//