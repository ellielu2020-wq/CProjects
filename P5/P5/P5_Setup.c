/* 
 * File: P5.c
 * Copy: Copyright (c) YYYY <Your name>
 * BlazerID: <Your BlazerID>
 * Vers: 1.0.0 DD/YY/YYYY GCM - Original Coding
 * Desc: Driver for testing concepts 
 */ 

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define n_max 100;

/* Function Prototypes */
int circle_3D_v4(double radius_min, double radius_max, double length, 
        double radii[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n);
int rectangle_3D_v4(double base_min, double base_max, 
        double height_min, double height_max, 
        double length,
        double bases[], double heights[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n);
int triangle_3D_v4(double a_min, double a_max, 
        double b_min, double b_max,
        double c_min, double c_max, 
        double length, 
        double as[], double bs[], double cs[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n);
int regular_polygon_3D_v4(double edge_length_min, double edge_length_max, 
        int edge_count, double length, 
        double edge_lengths[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n);
void help(void);


/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int circle_3D_v4(double radius_min, double radius_max, double length, 
        double radii[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n) {
        int results;
    
    results = 0;
    
    return( results );
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int rectangle_3D_v4(double base_min, double base_max, 
        double height_min, double height_max, 
        double length,
        double bases[], double heights[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n) {
        int results;
    
    results = 0;
    
    return( results );
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int triangle_3D_v4(double a_min, double a_max, 
        double b_min, double b_max,
        double c_min, double c_max, 
        double length, 
        double as[], double bs[], double cs[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n) {
        int results;
    
    results = 0;
    
    return( results );
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int regular_polygon_3D_v4(double edge_length_min, double edge_length_max, 
        int edge_count, double length, 
        double edge_lengths[],
        double edge_face[], double area_face[], double area_outer[], double volume[], int n) {
        int results;
    
    results = 0;
    
    return( results );
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
void help(void);
