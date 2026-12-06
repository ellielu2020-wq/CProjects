/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cFiles/main.c to edit this template
 */

/* 
 * File:   P5_Modified.c
 * Author: Bunny
 * Lu McEntyre
 * Created on October 28, 2025, 4:31 PM
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define n_max 100


typedef struct {
    char message[40];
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
//functions
results_struct circle_3D_v4_modified(circle_properties_struct *properties); 
results_struct rectangle_3D_v4_modified(rectangle_properties_struct *properties);
results_struct triangle_3D_v4_modified(triangle_properties_struct *properties);
results_struct regular_polygon_3D_v4_modified(regular_polygon_properties_struct *properties);
void help(void); 
 

int main(int argc, char** argv) {
    int index;
    results_struct results;
    circle_properties_struct circle_properties;
    rectangle_properties_struct rectangle_properties;
    triangle_properties_struct triangle_properties;
    regular_polygon_properties_struct regular_polygon_properties;
    
    printf("Count: %d\n", argc);
    for (index = 0; index < argc; index++) {
        printf(" argv[ %d ] = %s\n", index, argv[index]);
    }
    
    if ( argc <= 1 ) {
        help();
    } else if (( argc == 2 ) && ( strcmpi( argv[ 1 ], "/h") == 0 || strcmpi( argv[ 1 ], "/?") == 0 )) {
        help();
    } else if (( argc == 3 ) && (strcmpi(argv[ 1 ], "/circle") == 0) && ( strcmpi(argv[ 2 ], "/i") == 0 )){
        //circle
        printf("Calling circle interactively!\n");
        
        printf("Please enter a radius_min (in):\n");
        scanf("%lf", &circle_properties.radius_min);
        
        printf("Please enter a radius_max (in):\n");
        scanf("%lf", &circle_properties.radius_max);
        
        printf("Please enter a length (in):\n");
        scanf("%lf", &circle_properties.length);
        
        printf("Please enter a n:\n");
        scanf("%d", &circle_properties.n);
        
        results = circle_3D_v4_modified(&circle_properties);
        if ( results. status == EXIT_SUCCESS) {
            //table for circle
            printf("index,radius,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < circle_properties.n; index ++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        circle_properties.radii[ index ],
                        circle_properties.length,
                        circle_properties.shared.edge_face[ index ],
                        circle_properties.shared.area_face[ index ],
                        circle_properties.shared.area_outer[ index ],
                        circle_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        }
        
    } else if(( argc == 7) && ( strcmpi( argv[ 1 ], "/circle") == 0) && ( strcmpi( argv[ 2 ], "/p") == 0 )) {
        //circle
        printf(" Calling circle parametrically \n");
        circle_properties.radius_min = atof( argv[3]);
        circle_properties.radius_max = atof( argv[4]);
        circle_properties.length = atof( argv[5]);
        circle_properties.n = atoi( argv[6]);
        
        results = circle_3D_v4_modified(&circle_properties);
        if ( results.status == EXIT_SUCCESS ) {
            //Table for circle
            printf("index,radius,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < circle_properties.n; index ++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        circle_properties.radii[ index ],
                        circle_properties.length,
                        circle_properties.shared.edge_face[ index ],
                        circle_properties.shared.area_face[ index ],
                        circle_properties.shared.area_outer[ index ],
                        circle_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        }
        //Rectangle
    } else if (( argc == 3) && (strcmpi( argv[ 1 ], "/rectangle") == 0) && ( strcmpi( argv[ 2 ], "/i") == 0 )) {
        printf("Calling rectangle interactively\n");
        
        printf("Please enter a base_min(in):\n");
        scanf("%lf", &rectangle_properties.base_min);
        
        printf("Please enter a base_max(in):\n");
        scanf("%lf", &rectangle_properties.base_max);
        
        printf("Please enter a height_min(in):\n");
        scanf("%lf", &rectangle_properties.height_min);
        
        printf("Please enter a height_max(in):\n");
        scanf("%lf", &rectangle_properties.height_max);
        
        printf("Please enter a length(in):\n");
        scanf("%lf", &rectangle_properties.length);
        
         printf("Please enter a n:\n");
        scanf("%d", &rectangle_properties.n);
        
        results = rectangle_3D_v4_modified(&rectangle_properties);
        if ( results.status == EXIT_SUCCESS ) {
            //Table for rectangle 
            printf("index,base,height,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < rectangle_properties.n; index ++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        rectangle_properties.bases[ index ],
                        rectangle_properties.heights[ index ],
                        rectangle_properties.length,
                        rectangle_properties.shared.edge_face[ index ],
                        rectangle_properties.shared.area_face[ index ],
                        rectangle_properties.shared.area_outer[ index ],
                        rectangle_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        }
        
    } else if (( argc == 9) && ( strcmpi( argv[ 1 ], "/rectangle") == 0) && ( strcmpi( argv[ 2 ], "/p") == 0)) {
        //rectangle
        printf("Calling rectangle parametrically!\n");
        rectangle_properties.base_min = atof( argv[ 3 ]);
        rectangle_properties.base_max = atof( argv[ 4 ]);
        rectangle_properties.height_min = atof( argv[ 5 ]);
        rectangle_properties.height_max = atof( argv[ 6 ]);
        rectangle_properties.length = atof( argv[ 7 ]);
        rectangle_properties.n = atoi( argv[ 8 ]);
        
        results = rectangle_3D_v4_modified(&rectangle_properties);
        if ( results.status == EXIT_SUCCESS) {
           //Table for rectangle 
            printf("index,base,height,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < rectangle_properties.n; index ++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        rectangle_properties.bases[ index ],
                        rectangle_properties.heights[ index ],
                        rectangle_properties.length,
                        rectangle_properties.shared.edge_face[ index ],
                        rectangle_properties.shared.area_face[ index ],
                        rectangle_properties.shared.area_outer[ index ],
                        rectangle_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        } 
    } else if (( argc == 3) && ( strcmpi( argv[ 1 ], "/triangle") == 0 ) && ( strcmpi( argv[ 2 ], "/i") == 0)) {
        // triangle
        
        printf("Calling triangle interactively!\n");
        
        printf("Please enter a a_min(in):\n");
        scanf("%lf", &triangle_properties.a_min);
        
        printf("Please enter a a_max(in):\n");
        scanf("%lf", &triangle_properties.a_max);
        
        printf("Please enter a b_min(in):\n");
        scanf("%lf", &triangle_properties.b_min);
        
        printf("Please enter a b_max(in):\n");
        scanf("%lf", &triangle_properties.b_max);
        
        printf("Please enter a c_min(in):\n");
        scanf("%lf", &triangle_properties.c_min);
        
        printf("Please enter a c_max(in):\n");
        scanf("%lf", &triangle_properties.c_max);
        
        printf("Please enter a length(in):\n");
        scanf("%lf", &triangle_properties.length);
        
        printf("Please enter a n(in):\n");
        scanf("%d", &triangle_properties.n);
        
        results = triangle_3D_v4_modified(&triangle_properties);
        if( results.status == EXIT_SUCCESS) {
            //Table for triangle
            printf("index,a,b,c,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < triangle_properties.n; index ++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        triangle_properties.as[ index ],
                        triangle_properties.bs[ index ],
                        triangle_properties.cs[ index ],
                        triangle_properties.length,
                        triangle_properties.shared.edge_face[ index ],
                        triangle_properties.shared.area_face[ index ],
                        triangle_properties.shared.area_outer[ index ],
                        triangle_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        } 
        
    } else if (( argc == 11 ) && (strcmpi( argv[ 1 ], "/triangle") == 0 ) && (strcmpi( argv[ 2 ], "/p") == 0 )) {
        //triangle
        printf("Calling triangle parametricallly!\n");
        
        triangle_properties.a_min = atof( argv[ 3 ]);
        triangle_properties.a_max = atof( argv[ 4 ]);
        triangle_properties.b_min = atof( argv[ 5 ]);
        triangle_properties.b_max = atof( argv[ 6 ]);
        triangle_properties.c_min = atof( argv[ 7 ]);
        triangle_properties.c_max = atof( argv[ 8 ]);
        triangle_properties.length = atof( argv[ 9 ]);
        triangle_properties.n = atoi( argv[ 10 ]);
        
        results = triangle_3D_v4_modified(&triangle_properties);
        if( results.status == EXIT_SUCCESS ) {
            printf("index,a,b,c,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < triangle_properties.n; index ++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        triangle_properties.as[ index ],
                        triangle_properties.bs[ index ],
                        triangle_properties.cs[ index ],
                        triangle_properties.length,
                        triangle_properties.shared.edge_face[ index ],
                        triangle_properties.shared.area_face[ index ],
                        triangle_properties.shared.area_outer[ index ],
                        triangle_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        } 
        
    } else if (( argc == 3) && ( strcmpi( argv[ 1 ], "/regular_polygon") == 0)  && ( strcmpi( argv[ 2 ], "/i") == 0 )) {
        //regular_polygon
        
        printf(" Calling regular_polygon interactively!\n");
        
        printf("Please enter an edge_length_min (in):\n");
        scanf("%lf", &regular_polygon_properties.edge_length_min);
        
        printf("Please enter an edge_length_max (in):\n");
        scanf("%lf", &regular_polygon_properties.edge_length_max);
        
        printf("Please enter an edge_count (in):\n");
        scanf("%d", &regular_polygon_properties.edge_count);
        
        printf("Please enter an length (in):\n");
        scanf("%lf", &regular_polygon_properties.length);
        
        printf("Please enter an n (in):\n");
        scanf("%d", &regular_polygon_properties.n);
        
        results = regular_polygon_3D_v4_modified(&regular_polygon_properties);
        if(results.status == EXIT_SUCCESS) {
            //Table for regular_polygon
             printf("index,edge_length,edge_count,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < regular_polygon_properties.n; index ++ ) {
                printf("%d,%.4f,%d,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        regular_polygon_properties.edge_lengths[index],
                        regular_polygon_properties.edge_count,
                        regular_polygon_properties.length,
                        regular_polygon_properties.shared.edge_face[ index ],
                        regular_polygon_properties.shared.area_face[ index ],
                        regular_polygon_properties.shared.area_outer[ index ],
                        regular_polygon_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        } 
        
    } else if (( argc == 8 ) && ( strcmpi( argv[ 1 ], "/regular_polygon") == 0) && ( strcmpi( argv[ 2 ], "/p") == 0)) {
        //regular polygon
        printf("Calling regular_polygon parametrically!\n");
        
        regular_polygon_properties.edge_length_min = atof( argv[ 3 ]);
        regular_polygon_properties.edge_length_max = atof(argv[ 4 ]);
        regular_polygon_properties.edge_count = atoi( argv[ 5 ]);
        regular_polygon_properties.length = atof( argv[ 6 ]);
        regular_polygon_properties.n = atoi( argv[ 7 ]);
        
        results = regular_polygon_3D_v4_modified(&regular_polygon_properties);
        if( results.status == EXIT_SUCCESS){
            //Table for regular_polygon
             //Table for regular_polygon
             printf("index,edge_length,edge_count,length,edge_face,area_face,area_outer,volume\n");
            printf("===================================================================");
            for ( index = 0 ; index < regular_polygon_properties.n; index ++ ) {
                printf("%d,%.4f,%d,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        index,
                        regular_polygon_properties.edge_lengths[index],
                        regular_polygon_properties.edge_count,
                        regular_polygon_properties.length,
                        regular_polygon_properties.shared.edge_face[ index ],
                        regular_polygon_properties.shared.area_face[ index ],
                        regular_polygon_properties.shared.area_outer[ index ],
                        regular_polygon_properties.shared.volume[ index ]);
            }
            printf("===================================================================");
        } else {
            printf("Error: The table did not print\n");
        } 
        
    } else { 
        help();
    }
     

    return (EXIT_SUCCESS);
}
void help(void) {
    printf("Usage:\n");
    printf("  P5_Modified.exe /circle /i                                    calling circle interactively\n");
    printf("  P5_Modified.exe /circle /p 1.0 2.0 10.0 5                     calling circle parametrically\n");
    printf("  P5_Modified.exe /rectangle /i                                 calling rectangle interactively\n");
    printf("  P5_Modified.exe /rectangle /p 1.0 1.4 2.0 2.4 10.0 5          calling rectangle parametrically\n");
    printf("  P5_Modified.exe /triangle /i                                  calling triangle interactively\n");
    printf("  P5_Modified.exe /triangle /p 1.0 1.4 2.0 2.4 3.0 3.4 10.0 5   calling triangle parametrically\n");
    printf("  P5_Modified.exe /regular_polygon /i                           calling regular_polygon interactively\n");
    printf("  P5_Modified.exe /regular_polygon /p 1.0 2.0 4 10.0 5          calling regular_polygon parametrically\n");
}


results_struct circle_3D_v4_modified(circle_properties_struct *properties) {
    results_struct results;
    int index;
    double radius_current;
    double radius_delta;
    
    results.status = EXIT_FAILURE;
    //strcpy( results.message, "");
    
    if( properties == NULL ) {
        strcpy( results.message, "Error: Invalid properties!\n");
    } else if( ( *properties).radius_min <= 0.0 ){
        strcpy( results.message, "Error: Please enter a valid radius_min\n");
    } else if( ( *properties).radius_max <= 0.0) {
        strcpy(results.message,"Error: Please enter a valid radius_max\n");
    } else if( (*properties).length <= 0.0) {
        strcpy( results.message, "Error: Please enter a valid length\n");
    } else if ( (*properties).n < 2 ) {
        strcpy( results.message, "Error: n needs to be >= 2\n");
    } else if ((*properties).n >= n_max ) {
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
    } else {
        radius_delta = (( *properties).radius_max - (*properties).radius_min) /((*properties).n-1);
        for (index = 0; index <(*properties).n; index++ ) {
            radius_current = (*properties).radius_min + ( index * radius_delta);
            
          ( *properties).radii[ index ] = radius_current;
          ( *properties).shared.edge_face [ index ] = 2.0 * (2.0 * M_PI * radius_current);
          ( *properties).shared.area_face [index] = 2.0 * (M_PI * pow(radius_current, 2.0));
          ( *properties).shared.area_outer [ index ] = (2.0 * M_PI * radius_current) * ( *properties).length;
          ( *properties).shared.volume [ index ] = (M_PI * pow(radius_current, 2.0)) * ( *properties).length;
           
        }
        results.status = EXIT_SUCCESS;
    }
    return results;
}  
    
 
                                                                          
results_struct rectangle_3D_v4_modified(rectangle_properties_struct *properties){
    results_struct results;
    int index;
    double base_current;
    double height_current;
    double base_delta;
    double height_delta;
    
    index = 0;
    base_current = 0.0;
    height_current = 0.0;
    base_delta = 0.0;
    height_delta = 0.0;
    results. status = EXIT_FAILURE;
    
    if( properties == NULL) {
     strcpy( results.message, "Error: Invalid properties!\n");
    } else if(( *properties).base_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid base_min\n");
    } else if(( *properties).base_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid base_max\n");
    } else if(( *properties).height_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid height_min\n");
    } else if(( *properties).height_max <= 0.0 ){
        strcpy( results.message, "Error: Provide valid height_max\n");
    } else if (( *properties).length <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid length\n");
    } else if (( *properties).n < 2){
        strcpy( results.message, "Error: n needs to be >= 2\n");
    } else if (( *properties).n >= n_max){
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
   
    } else {
        base_delta   = (( *properties).base_max   - ( *properties).base_min)   / (( *properties).n - 1);
        height_delta = (( *properties).height_max - ( *properties).height_min) / (( *properties).n - 1);
   for ( index = 0; index < ( *properties).n; index++) {
            base_current   = ( *properties).base_min   + ( index * base_delta );
            height_current = ( *properties).height_min + ( index * height_delta );

            ( *properties).bases[ index ] = base_current;
            ( *properties).heights[ index ] = height_current;
            ( *properties).shared.edge_face[ index ] = (4.0 * ( base_current + height_current )) + 4.0 * ( *properties).length;
            ( *properties).shared.area_face[ index ] = 2.0 * ( base_current * height_current );
            ( *properties).shared.area_outer[ index ] = (2.0 * ( base_current + height_current )) * ( *properties).length;
            ( *properties).shared.volume[ index ] = base_current * height_current * ( *properties).length;
        }
        results.status = EXIT_SUCCESS;
        
        return results;
    }

}
    

results_struct triangle_3D_v4_modified(triangle_properties_struct *properties){
  int index;
  results_struct results;
double a_current;
double b_current;
double c_current;
double a_delta;
double b_delta;
double c_delta;

index = 0;
a_current = 0.0;
b_current = 0.0;
c_current = 0.0;
a_delta = 0.0;
b_delta = 0.0;
c_delta = 0.0;
results.status = EXIT_FAILURE;

if( properties == NULL ){
        strcpy( results.message, "Error: invalid properties!\n");
    } else if(( *properties).a_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid a_min\n");
    } else if(( *properties).a_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid a_max\n");
    } else if(( *properties).b_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid b_min\n");
    } else if(( *properties).b_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid b_max\n");
    } else if(( *properties).c_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid c_min\n");
    } else if(( *properties).c_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid c_max\n");
    } else if (( *properties).length <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid length\n");
    } else if (( *properties).n < 2){
        strcpy( results.message, "Error: n needs to be >= 2\n");
    } else if (( *properties).n >= n_max){
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
    
    } else {
        a_delta = (( *properties).a_max - ( *properties).a_min)/ (( *properties).n - 1 );
        b_delta = (( *properties).b_max - ( *properties).b_min) / (( *properties).n - 1 );
        c_delta = (( *properties).c_max - ( *properties).c_min)/ (( *properties).n - 1 );

        for ( index = 0; index < ( *properties).n; index++) {
            a_current = ( *properties).a_min + ( index * a_delta );
            b_current = ( *properties).b_min + ( index * b_delta );
            c_current = ( *properties).c_min + ( index * c_delta );
            ( *properties).as[ index ] = a_current;
            ( *properties).bs[ index ] = b_current;
            ( *properties).cs[ index ] = c_current;

            ( *properties).shared.edge_face[ index ]  = 2.0 * ( a_current + b_current + c_current ) + 3.0 * ( *properties).length;
            ( *properties).shared.area_outer[ index ] = ( a_current + b_current + c_current ) * ( *properties).length;
            ( *properties).shared.area_face[ index ] = 2.0 * (0.25 * sqrt(
                ( a_current + b_current + c_current)  *
                ( -a_current + b_current + c_current) *
                ( a_current - b_current + c_current)  *
                    
                ( a_current + b_current - c_current)));

            ( *properties).shared.volume[ index ] = (( *properties).shared.area_face[ index ] / 2.0) * ( *properties).length;
        }
        results.status = EXIT_SUCCESS;
        return results;
}    
return results;
}
results_struct regular_polygon_3D_v4_modified(regular_polygon_properties_struct *properties){
    int index;
    double edge_length_current;
    double edge_length_delta;
    
    results_struct results;
    
    index = 0;
    edge_length_current = 0.0;
    edge_length_delta = 0.0;
    results.status = EXIT_FAILURE;
    
     if( properties == NULL ){
        strcpy(results.message, "Error: invalid properties!\n");
    } else if(( *properties).edge_length_min <= 0.0 ){
        strcpy(results.message, "Error: Provide a valid edge_length_min\n");
    } else if(( *properties).edge_length_max <= 0.0 ){
        strcpy( results.message, "Error: PRovide a valid edge_length_max!\n");
    } else if(( *properties).edge_count < 3 ){
        strcpy( results.message, "Error: Provide a valid edge_count\n");
    } else if (( *properties).length <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid length\n");
    } else if (( *properties).n < 2){
        strcpy( results.message, "Error: n needs to be be >= 2\n");
    } else if (( *properties).n >= n_max){
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
    
    } else {
        edge_length_delta = (( *properties).edge_length_max - ( *properties).edge_length_min ) / (( *properties).n - 1 );
for ( index = 0; index < (*properties).n; index++ ) {
            edge_length_current = ( *properties).edge_length_min + ( index * edge_length_delta);
            ( *properties).edge_lengths[ index ]     = edge_length_current;

            ( *properties).shared.edge_face[ index ]  = 2.0 * (( *properties).edge_count * edge_length_current );
            ( *properties).shared.area_face[ index ]  = (( *properties).edge_count * pow( edge_length_current, 2.0)) / (2.0 * tan(M_PI / (*properties).edge_count));
            ( *properties).shared.area_outer[ index ] = (( *properties).edge_count * edge_length_current ) * ( *properties).length;
            ( *properties).shared.volume[ index ]     = (( *properties).shared.area_face[ index ] / 2.0 ) * ( *properties).length;
        }
    results.status = EXIT_SUCCESS;
        return results;
    }
    
    return results;
}
void help(void);

