/* 
 * File: P4
 * Copy: Copyright (c) 2025 <Lu McEntyre>
 * BlazerID: Ljmcenty
 * Vers: 1.0.0 10-14-2025 GCM - Original Coding
 * Desc: Driver for testing concepts
 */

/* 
 * File:   P4.c
 * Author: Bunny
 *
 * Created on October 14, 2025, 3:35 PM
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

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
 * 
 */
int main(int argc, char** argv) {
    int index;
    double radius;
    double base;
    double height;
    double a;
    double b;
    double c;
    double edge_length;
    int edge_count;
    
    double length;
    
    
    double edge_face;
    double area_face;
    double area_outer;
    double volume;
    
    int results;
    
    results = EXIT_FAILURE;
    //need to initialize
    radius = 0.0;
    length = 0.0;
    
    base = 0.0;
    height = 0.0;
    a = 0.0;
    b=0.0;
    c=0.0;
    edge_length = 0.0;
    edge_count = 0;
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    volume = 0.0;
    
    for ( index = 0; index < argc; index ++){
        printf("argv[ %d ] = %s\n", index, argv[ index ]);
    } 
    
    if ( argc <= 1) {
        help();
    } else if ((argc == 2) && (strcmpi(argv[ 1 ], "/h") == 0 ) || (strcmpi( argv[ 1 ], "/?") == 0)) {
        help();
    } else if ((argc >= 3) && (strcmpi( argv[ 1 ], "/circle") == 0 )) {
        // check to see if it /i or /p
        if (( argc == 3) && (strcmpi(argv[ 2 ], "/i") == 0)){
            printf("Calling /circle /i...\n");
            // Collecting the information interactively
            
            printf("Please enter a radius (in):\n");
             scanf( "%lf", &radius);
             
            printf("Please enter a length (in):\n");
             scanf( "%lf", &length);
             
            results = circle_3D_v3 ( radius, length, &edge_face, &area_face, &area_outer, &volume);
            
    } else if (( argc == 5) && ( strcmpi( argv[ 2 ], "/p") == 0)) {
            printf("Calling /circle /p...\n");
            
            radius = atof( argv[ 3 ]);
            length = atof( argv[ 4 ]);
            
            results = circle_3D_v3 ( radius, length, &edge_face, &area_face, &area_outer, &volume);
    } else {
        help();
    }
      
             if ( results == EXIT_SUCCESS ) {
                 //printf the table...
                 printf("Name                     Value\n");
                 printf("==================================\n");
                 printf("radius (in):             %.4f\n", radius );
                 printf("length (in):             %.4f\n", length );
                 printf("edge_face (in):          %.4f\n", edge_face );
                 printf("area_face (in^2):        %.4f\n", area_face );
                 printf("area_outer (in^2):       %.4f\n", area_outer );
                 printf("volume (in^3):           %.4f\n", volume );
                 printf("==================================\n");
             } else {
            //something went wrong
            // does this go here?
            help();
        }

            } else if ((argc >= 3) && (strcmpi( argv[ 1 ], "/rectangle") == 0 )) { 
            if ((argc == 3) && (strcmpi( argv[ 2 ], "/i") == 0 )){
                
                printf("Calling /rectangle /i..\n");

                printf("Please enter a base (in):\n");
                scanf("%lf", &base);

                printf("Please enter a height (in):\n");
                scanf("%lf", &height);

                printf("Please enter a length (in):\n");
                scanf("%lf", &length);
                
                results = rectangle_3D_v3 ( base, height, length, &edge_face, &area_face, &area_outer, &volume);
            
            } else if ((argc == 6) && (strcmpi( argv[ 2 ], "/p") == 0 )) { 
                printf("Calling /rectangle /p..\n");
                base = atof( argv[ 3 ]);
                height = atof( argv[ 4 ]);
                length = atof( argv[ 5 ]);

                results = rectangle_3D_v3 ( base, height, length, &edge_face, &area_face, &area_outer, &volume);
            } else {
                help();
      
    }
        if ( results == EXIT_SUCCESS) {
            
            
            //print the table...
            printf("Name                     Value\n");
            printf("==================================\n");
            printf("base (in):                         %.4f\n", base);
            printf("height (in):                       %.4f\n", height);
            printf("length (in):                       %.4f\n", length );
            printf("edge_face (in):                    %.4f\n", edge_face );
            printf("area_face (in^2):                  %.4f\n", area_face );
            printf("area_outer (in^2):                 %.4f\n", area_outer );
            printf("volume (in^3):                     %.4f\n", volume );
            printf("==================================\n");
        } else {
            //something went wrong
            // does this go here?
            help();
        }
   
    } else if ((argc >= 3) && (strcmpi( argv[ 1 ], "/triangle") == 0 )) {
        if ((argc == 3) && (strcmpi( argv[ 2 ], "/i") == 0 )){
                
            printf("Calling /triangle /i..\n");

            printf("Please enter an a (in):\n");
            scanf("%lf", &a);
        
            printf("Please enter a b (in): length of bar/pipe:\n");
            scanf("%lf", &b);
        
            printf("Please enter a c (in):\n");
            scanf("%lf", &c);
        
            printf("Please enter a length (in)\n");
            scanf("%lf", &length);
                
            results = triangle_3D_v3( a, b, c, length, &edge_face, &area_face, &area_outer, &volume);
            
            } else if (( argc >= 7 ) && (strcmpi( argv[ 2 ], "/p" ) == 0 )) { 
                printf("Calling /triangle /p..\n");
                a = atof( argv[ 3 ]);
                b = atof( argv[ 4 ]);
                c = atof( argv[ 5 ]);
                length = atof( argv[ 6 ]);

                results = triangle_3D_v3( a, b, c, length, &edge_face, &area_face, &area_outer, &volume);
            } else {
                help();
      
    }
        if ( results == EXIT_SUCCESS) {
            
            
            //print the table...
            printf("Name                     Value\n");
            printf("==================================\n");
            printf("a (in):                            %.4f\n", a);
            printf("b (in):                            %.4f\n", b);
            printf("c (in):                            %.4f\n", c);
            printf("length (in):                       %.4f\n", length );
            printf("edge_face (in):                    %.4f\n", edge_face );
            printf("area_face (in^2):                  %.4f\n", area_face );
            printf("area_outer (in^2):                 %.4f\n", area_outer );
            printf("volume (in^3):                     %.4f\n", volume );
            printf("==================================\n");
        } else {
            //something went wrong
            // does this go here?
            help();
        }

    } else if ((argc >= 3) && (strcmpi( argv[ 1 ], "/regular_polygon") == 0 )) {
        if ((argc == 3) && (strcmpi( argv[ 2 ], "/i") == 0 )){
                
            printf("Calling /regular_polygon /i..\n");

            printf("Please enter an edge_length (in):\n");
            scanf("%lf", &edge_length);
        
            printf("Please enter an edge_count:\n");
            scanf("%d", &edge_count);
        
            printf("Please enter a length (in)\n");
            scanf("%lf", &length);
                
            results = regular_polygon_3D_v3( edge_length, edge_count, length, &edge_face, &area_face, &area_outer, &volume );
            
            } else if (( argc >= 6 ) && (strcmpi( argv[ 2 ], "/p" ) == 0 )) { 
                printf("Calling /regular_polygon /p..\n");
                edge_length = atof( argv[ 3 ]);
                edge_count = atoi( argv[ 4 ]);
                length = atof( argv[ 5 ]);
               

                results = regular_polygon_3D_v3( edge_length, edge_count, length, &edge_face, &area_face, &area_outer, &volume );
            } else {
                help();
      
    }
        if ( results == EXIT_SUCCESS) {
            
            
            //print the table...
            printf("Name                     Value\n");
            printf("==================================\n");
            printf("edge_length (in):                  %.4f\n", edge_length);
            printf("edge_count (in):                   %d\n", edge_count);
            printf("length (in):                       %.4f\n", length );
            printf("edge_face (in):                    %.4f\n", edge_face );
            printf("area_face (in^2):                  %.4f\n", area_face );
            printf("area_outer (in^2):                 %.4f\n", area_outer );
            printf("volume (in^3):                     %.4f\n", volume );
            printf("==================================\n");
        } else {
            //something went wrong
            // does this go here?
            help();
        }
        
    }
    return (EXIT_SUCCESS);
}
/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
void help(void) {
    printf("Usage:\n");
    printf("p4.exe /h                                               ...calls help\n");// argument count is 2
    printf("p4.exe /?                                               ...calls help\n"); // argument count is 2
    printf("p4.exe /circle /i                                       ...calls circle function interactively\n"); // argument count is 3
    printf("p4.exe /circle /p 1.0 10.0                              ...calls circle function parametrically\n");// argument count is 5
    printf("p4.exe /rectangle /i                                    ...calls rectangle function interactively\n"); // argument count is 3
    printf("p4.exe /rectangle /p 1.0 2.0 10.0                       ...calls rectangle function parametrically\n"); // argument count is 6
    printf("p4.exe /triangle /i                                     ...calls triangle function interactively\n"); // argument count is 3
    printf("p4.exe /triangle /p 3.0 4.0 5.0 10.0                    ...calls triangle function parametrically\n"); // argument count is 7
    printf("p4.exe /regular_polygon /i                              ...calls regular_polygon function interactively\n"); // argument count is 3
    printf("p4.exe /regular_polygon /p  1.0 4 10.0                  ...calls regular_polygon function parametrically\n"); // argument count is 6
}
    

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int circle_3D_v3(double radius, double length, double *edge_face, double *area_face, double *area_outer, double *volume) {        
    int results;
    
    // * means that you are changing the value AT the location...
    // initialize  all the values that are passed  by reference/address
    *edge_face = 0.0;
    *area_face = 0.0;
    *area_outer = 0.0;
    *volume = 0.0;
    
    results = EXIT_SUCCESS;
    
    if (radius <= 0.0) {
        printf("Error: Invalid radius!\n");
        results = EXIT_FAILURE;
    } else if (length <= 0.0) {
        printf("Error: Invalid length!\n");
        results = EXIT_FAILURE;
    } else {
        *edge_face = 2 * ( 2 * M_PI * radius );
        *area_face = 2 * ( M_PI * radius * radius);
        *area_outer = ( 2 * M_PI * radius) * length;
        *volume = ( M_PI * radius * radius) * length;
        
        // Note: no printf for the table.. 
    }
    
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
    *edge_face = 0.0;
    *area_face = 0.0;
    *area_outer = 0.0;
    *volume = 0.0;
    
    if (base < 0.0) {
        printf("Error: Please provide a valid base!\n");
        results = EXIT_FAILURE;
    } else if ( height < 0.0 ) {
        printf("Error: Please provide a valid height!\n");
        results = EXIT_FAILURE;
    } else if (length < 0.0 ) {
        printf("Error: Please provide a valid length!\n");
        results = EXIT_FAILURE;
    } else {
        *edge_face = 4.0 * (base + length+height);
        *area_face = 2.0*(base *height);
        *area_outer = 2.0 * ((base + height))*length;
        *volume = base * height * length;
    }
        results = EXIT_SUCCESS;
        return(results);
}
    
/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int triangle_3D_v3(double a, double b, double c, double length, double *edge_face, double *area_face, double *area_outer, double *volume) {
    int results;
    double  outer;
    double semi_outer;
    double Herons_formula;
    *edge_face = 0.0;
    *area_face = 0.0;
    *area_outer = 0.0;
    *volume = 0.0;
    
    if (a < 0.0) {
        printf("Error: Please provide a valid a value!\n");
        results = EXIT_FAILURE;
    } else if ( b < 0.0 ) {
        printf("Error: Please provide a valid b value!\n");
        results = EXIT_FAILURE;
    } else if (c < 0.0 ) {
        printf("Error: Please provide a valid c value!\n");
        results = EXIT_FAILURE;
    } else if (length < 0.0 ) {
        printf("Error: Please provide a valid length!\n");
        results = EXIT_FAILURE;
    } else {
        outer = a+b+c;
        semi_outer = outer/2.0;
        Herons_formula = sqrt(semi_outer * (semi_outer-a)* (semi_outer-b)*(semi_outer-c));
        *edge_face = 2.0 *(a + b + c)+(length + length + length);
        *area_face =  2* Herons_formula;
        *area_outer = (a+b+c)*length;
        *volume = Herons_formula*length;
        results = EXIT_SUCCESS;
}
    
    return( results );    
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int regular_polygon_3D_v3(double edge_length, int edge_count, double length, double *edge_face, double *area_face, double *area_outer, double *volume) {
    int results;
    *edge_face = 0.0;
    *area_face = 0.0;
    *area_outer = 0.0;
    *volume = 0.0;
    
    if (edge_length < 0.0) {
        printf("Error: Please provide a valid edge_length!\n");
        results = EXIT_FAILURE;
    } else if ( edge_count < 0.0 ) {
        printf("Error: Please provide a valid edge_count!\n");
        results = EXIT_FAILURE;
    } else if (length < 0.0 ) {
        printf("Error: Please provide a valid length!\n");
        results = EXIT_FAILURE;
    } else {
        *edge_face = 2 *(edge_count*edge_length);
        *area_face = 2*(edge_length*edge_count*edge_length)/(4*tan(M_PI/edge_count));
        *area_outer = (edge_count*edge_length*length)+*edge_face;
        *volume =  (edge_count*edge_length*edge_length)/(4*tan(M_PI/edge_count))*length;
        results = EXIT_SUCCESS;
}
    return( results );    
}

