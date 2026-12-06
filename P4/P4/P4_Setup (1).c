/* Preprocessor */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/* Function Prototypes */
int circle_3D_v3(double radius, double length, 
        double *edge_face, double *area_face, double *area_outer, double *volume);
int rectangle_3D_v3(double base, double height, double length, 
        double *edge_face, double *area_face, double *area_outer, double *volume);
int triangle_3D_v3(double a, double b, double c, double length, 
        double *edge_face, double *area_face, double *area_outer, double *volume);
int regular_polygon_3D_v3(double edge_length, int edge_count, double length, 
        double *edge_face, double *area_face, double *area_outer, double *volume);
void help(void);    

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
void help(void) {
    
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int circle_3D_v3(double radius, double length, double *edge_face, double *area_face, double *area_outer, double *volume) {        
    int results;
    
    results = EXIT_SUCCESS;
    
    return( results );
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int rectangle_3D_v3(double base, double height, double length, double *edge_face, double *area_face, double *area_outer, double *volume) {
    int results;
    
    results = EXIT_SUCCESS;
    
    return( results );    
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int triangle_3D_v3(double a, double b, double c, double length, double *edge_face, double *area_face, double *area_outer, double *volume) {
    int results;
    
    results = EXIT_SUCCESS;
    
    return( results );    
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int regular_polygon_3D_v3(double edge_length, int edge_count, double length, double *edge_face, double *area_face, double *area_outer, double *volume) {
    int results;
    
    results = EXIT_SUCCESS;
    
    return( results );    
}