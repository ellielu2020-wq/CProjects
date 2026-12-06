/* Preprocessor Directives */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define n_max 100

typedef struct {
    char message[20];
    int status;
} results_struct;

typedef struct {
    double edge_face[n_max];
    double area_face[n_max];
    double area_outer[n_max];
    double volume[n_max];    
} shared_properties_stuct;

typedef struct {
    double radius_min;
    double radius_max;
    double length;
    int n;
    double radii[n_max];
    shared_properties_stuct shared;
} circle_properties_struct;

typedef struct {
    double base_min;
    double base_max;
    double height_min; 
    double height_max;
    double length;
    int n;
    double bases[n_max];
    double heights[n_max];
    shared_properties_stuct shared;
} rectangle_properties_struct;

typedef struct {
    double a_min;
    double a_max;
    double b_min;
    double b_max;
    double c_min;
    double c_max;
    double length;
    int n;
    double as[n_max];
    double bs[n_max];
    double cs[n_max];    
    shared_properties_stuct shared;
} triangle_properties_struct;

typedef struct {
    double edge_length_min;
    double edge_length_max;
    int edge_count; 
    double length;
    int n;
    double edge_lengths[n_max];
    shared_properties_stuct shared;
} regular_polygon_properties_struct;

typedef enum {
    circle,
    rectangle,
    triangle,
    regular_polygon           
} shape_enum;


/* Function Prototypes */
results_struct circle_3D_v4_modified(circle_properties_struct *properties); 
results_struct rectangle_3D_v4_modified(rectangle_properties_struct *properties);
results_struct triangle_3D_v4_modified(triangle_properties_struct *properties);
results_struct regular_polygon_3D_v4_modified(regular_polygon_properties_struct *properties);

results_struct export_circle_properties(circle_properties_struct properties, const char filename[]);
results_struct export_rectangle_properties(rectangle_properties_struct properties, const char filename[]);
results_struct export_triangle_properties(triangle_properties_struct properties, const char filename[]);
results_struct export_regular_polygon_properties(regular_polygon_properties_struct properties, const char filename[]);

results_struct log_activity(const char message[]); // optionally provide a custom filename

void help(void);

// optional
results_struct display_properties(const void *properties, shape_enum shape);
results_struct export_properties(const void *properties, shape_enum shape, const char filename[]);


/* Function Stubs - note: not all of them! */
results_struct export_circle_properties(circle_properties_struct properties, const char filename[]) {
    results_struct results;
    
    results.status = 0;
    strcpy(results.message, "");    

    return( results );
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
results_struct export_rectangle_properties(rectangle_properties_struct properties, const char filename[]) {
    results_struct results;
    
    results.status = 0;
    strcpy(results.message, "");    

    return( results );    
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
results_struct export_triangle_properties(triangle_properties_struct properties, const char filename[]) {
    results_struct results;
    
    results.status = 0;
    strcpy(results.message, "");    

    return( results );    
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
results_struct export_regular_polygon_properties(regular_polygon_properties_struct properties, const char filename[]) {
    results_struct results;
    
    results.status = 0;
    strcpy(results.message, "");    

    return( results );
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
results_struct log_activity(const char message[]) {
    // optionally provide a custom filename
    results_struct results;
    
    results.status = 0;
    strcpy(results.message, "");    

    return( results );
} 

// optional

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
results_struct display_properties(const void *properties, shape_enum shape) {
    results_struct results;
    
    results.status = 0;
    strcpy(results.message, "");    

    return( results );    
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
results_struct export_properties(const void *properties, shape_enum shape, const char filename[]) {
    results_struct results;
    
    results.status = 0;
    strcpy(results.message, "");    

    return( results );    
}
