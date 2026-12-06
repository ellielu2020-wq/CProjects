/* 
 * File: P3_modified
 * Copy: Copyright (c) 2025 <Lu McEntyre>
 * BlazerID: Ljmcenty
 * Vers: 1.0.0 10-06-2025 GCM - Original Coding
 * Desc: Driver for testing concepts
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>


/* Function Prototypes */
int circle_3D_v2_modified(double radius_min, double radius_max, double length, int n);
int rectangle_3D_v2_modified(double base_min, double base_max, 
        double height_min, double height_max, 
        double length, int n);
int triangle_3D_v2_modified(double a_min, double a_max, 
        double b_min, double b_max,
        double c_min, double c_max, 
        double length, int n);
int regular_polygon_3D_v2_modified(double edge_length_min, double edge_length_max, 
        int edge_count, double length, int n);
void help(void);


/*Comment Block?
 * 
 */
int main(int argc, char** argv) {
    int index;
    int results;
    double radius_min;
    double length;
    double n;
    double base_min;
    double base_max;
    double height_min;
    double height_max;
    double radius_max;
    double a_min;
    double a_max;
    double b_min;
    double b_max;
    double c_min;
    double c_max;
    double edge_length_min;
    double edge_length_max;
    double edge_count;
    
    
    
    
     index = 0;
     radius_min = 0.0;
     radius_max = 0.0;
     length = 0.0;
     n = 0.0;
     results = 0.0;
     base_min = 0.0;
     base_max = 0.0;
     height_min = 0.0;
     height_max = 0.0;
     a_min = 0.0;
     a_max = 0.0;
     b_min = 0.0;
     b_max = 0.0;
     c_min = 0.0;
     c_max = 0.0;
     edge_length_min = 0.0;
     edge_length_max = 0.0;
     edge_count = 0.0;
     
     
     printf("Count: %d\n", argc);
    
    for (index = 0; index < argc; index = index + 1 )   {   // starting at index up to but not including argc
        printf("argv[ %d ] = % s\n", index, argv[ index ] );
    }
      
    if ((argc == 2) && (strcmpi(argv[ 1 ], "/h") == 0)) {
        help(); //explicit call for help
    } else if ((argc == 2) && (strcmpi(argv[ 1 ], "/?") == 0)) {
        help(); //explicit call for help
    } else if ((argc == 3) && (strcmpi(argv[ 1 ], "/circle") == 0) && (strcmpi(argv[2], "/i") == 0)) {
        printf("Calling circle interactively!\n");
   
        
        printf("Please enter a radius_min (in):\n");
        scanf("%lf", &radius_min);
        
        printf("Please enter a radius_max (in):\n");
        scanf("%lf", &radius_max);
        
        printf("Please enter a length (in): length of bar/pipe:\n");
        scanf("%lf", &length);
        
        printf("Please enter a n value (in):\n");
        scanf("%lf", &n);
        
        results = circle_3D_v2_modified( radius_min, radius_max, length, n );
        
        
    } else if ((argc == 7) && (strcmpi(argv[ 1 ], "/circle") == 0) && (strcmpi(argv[2], "/p") == 0)) {
        printf("Calling circle parametrically!\n");
    
        
        radius_min = atof( argv[ 3 ]); // converts a command-line string argument into a double
        radius_max = atof( argv[ 4 ]); 
        length = atof( argv[ 5 ]);
        n = atof( argv[ 6 ]);
        
        results = circle_3D_v2_modified( radius_min, radius_max, length, n );
        
    } else if ((argc == 3) && (strcmpi(argv[ 1 ], "/rectangle") == 0) && (strcmpi(argv[2], "/i") == 0)) {
        printf("Calling rectangle interactively!\n");
        printf("Calling /rectangle /i...\n");
        
        printf("Please enter a base_min (in):\n");
        scanf("%lf", &base_min);
        
        printf("Please enter a base_max (in):\n");
        scanf("%lf", &base_max);
        
        printf("Please enter a height_min (in):\n");
        scanf("%lf", &height_min);
        
        printf("Please enter a height_max (in):\n");
        scanf("%lf", &height_max);
        
        printf("Please enter a length (in): length of bar/pipe:\n");
        scanf("%lf", &length);
        
        printf("Please enter an n value (in):\n");
        scanf("%lf", &n);
        
        results = rectangle_3D_v2_modified( base_min, base_max, height_min, height_max, length, n );
        
    } else if ((argc == 9) && (strcmpi(argv[ 1 ], "/rectangle") == 0) && (strcmpi(argv[2], "/p") == 0)) {
        printf("Calling rectangle parametrically!\n");
        
        
        base_min = atof( argv[ 3 ]); // converts a command-line string argument into a double
        base_max = atof(argv [ 4]);
        height_min = atof( argv[ 5 ]);
        height_max = atof(argv[ 6 ]);
        length = atof( argv[ 7 ]);
        n = atof(argv[ 8 ]);
        
        results = rectangle_3D_v2_modified( base_min, base_max, height_min, height_max, length, n );
        
    } else if ((argc == 3) && (strcmpi(argv[ 1 ], "/triangle") == 0) && (strcmpi(argv[2], "/i") == 0)) {
        printf("Calling triangle interactively!\n");
       
        
        printf("Please enter an a_min (in):\n");
        scanf("%lf", &a_min);
        
        printf("Please enter a_max (in): length of bar/pipe:\n");
        scanf("%lf", &a_max);
        
        printf("Please enter b_min (in):\n");
        scanf("%lf", &b_min);
        
        printf("Please enter a b_max (in)\n");
        scanf("%lf", &b_max);
        
         printf("Please enter a c_min (in):\n");
        scanf("%lf", &c_min);
        
        printf("Please enter a c_max (in)\n");
        scanf("%lf", &c_max);
        
        printf("Please enter a length (in):\n");
        scanf("%lf", &length);
        
        printf("Please enter an n value (in)\n");
        scanf("%lf", &n);
        
        results = triangle_3D_v2_modified(a_min, a_max, b_min, b_max, c_min, c_max, length, n);
                
    } else if ((argc == 11) && (strcmpi(argv[ 1 ], "/triangle") == 0) && (strcmpi(argv[2], "/p") == 0)) {
        printf("Calling triangle parametrically!\n");
       
        
        a_min = atof( argv[ 3 ]); // converts a command-line string argument into a double
        a_max = atof( argv[ 4 ]);
        b_min = atof( argv[ 5 ]);
        b_max = atof( argv[ 6 ]);
        c_min = atof( argv[ 7 ]);
        c_max = atof( argv[ 8 ]);
        length = atof( argv[ 9 ]);
        n = atof( argv[ 10 ]);
        
        results = triangle_3D_v2_modified(a_min, a_max, b_min, b_max, c_min, c_max, length, n);
        
    } else if ((argc == 3) && (strcmpi(argv[ 1 ], "/regular_polygon") == 0) && (strcmpi(argv[2], "/i") == 0)) {
        printf("Calling regular_polygon interactively!\n");
      
        
        printf("Please enter an edge_length_min (in):\n");
        scanf("%lf", &edge_length_min);
        
        printf("Please enter an edge_length_max (in):\n");
        scanf("%lf", &edge_length_max);
        
        printf("Please enter an edge_count  : length of bar/pipe:\n");
        scanf("%lf", &edge_count);
        
        printf("Please enter a length (in)\n");
        scanf("%lf", &length);
        
        printf("Please enter a n value (in)\n");
        scanf("%lf", &n);
        
        results = regular_polygon_3D_v2_modified(edge_length_min, edge_length_max, edge_count, length, n);
        
    }else if ((argc == 8) && (strcmpi(argv[ 1 ], "/regular_polygon") == 0) && (strcmpi(argv[2], "/p") == 0)) {
        printf("Calling regular_polygon parametrically!\n");
        
        
        edge_length_min = atof( argv[ 3 ]); // converts a command-line string argument into a double
        edge_length_max = atof( argv[ 4 ]);
        edge_count = atof( argv[ 5 ]);
        length = atof( argv[ 6 ]);
        n = atof( argv[ 7 ]);
        
        results = regular_polygon_3D_v2_modified(edge_length_min, edge_length_max, edge_count, length, n);
    } else {
         help(); //implicit call for help --> user doesn't know what to do
    }
    return (EXIT_SUCCESS);
}
     
     void help(void) {
    printf("Usage:\n");
    printf("p3_modified.exe /h                                               ...calls help\n");// argument count is 2
    printf("p3_modified.exe /?                                               ...calls help\n"); // argument count is 2
    printf("p3_modified.exe /circle /i                                       ...calls circle function interactively\n"); // argument count is 3
    printf("p3_modified.exe /circle /p 1.0 2.0 10.0 5                              ...calls circle function parametrically\n");// argument count is 5
    printf("p3_modified.exe /rectangle /i                                    ...calls rectangle function interactively\n"); // argument count is 3
    printf("p3_modified.exe /rectangle /p 1.0 1.4 2.0 2.4 10.0 5                      ...calls rectangle function parametrically\n"); // argument count is 6
    printf("p3_modified.exe /triangle /i                                     ...calls triangle function interactively\n"); // argument count is 3
    printf("p3_modified.exe /triangle /p 1.0 1.4 2.0 2.4 3.0 3.4 10.0 5                    ...calls triangle function parametrically\n"); // argument count is 7
    printf("p3_modified.exe /regular_polygon /i                              ...calls regular_polygon function interactively\n"); // argument count is 3
    printf("p3_modified.exe /regular_polygon /i  1.0 2.0 4 10.0 5                  ...calls regular_polygon function parametrically\n"); // argument count is 6
}


/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int circle_3D_v2_modified(double radius_min, double radius_max, double length, int n) {
   
    int results; // how many elements were calculated
    int index;
    double radius_delta;
    double radius_current;
    
    double edge_face;
    double area_face;
    double area_outer;
    double volume;
    // we need to make the equation delta = max-min / (n-1)
    
    results = 0; 
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    volume = 0.0;
    
    if ( radius_min <= 0 ) {
        printf("Error: Please provide a valid radius_min!\n");
    } else if ( radius_max <= 0 ) {
        printf("Error: Please provide a valid radius_max\n");
    } else if ( radius_min >= radius_max ) {
        printf("Error: Please provide a radius_min < radius_max\n");
    } else if ( length <= 0 ) {
        printf("Error: Please provide a valid length\n");
    } else if ( n < 2 ) {
        printf("Error: Please provide an n valid >= 2\n");
    } else {
        radius_delta = ( radius_max - radius_min) / ( n - 1 );
        printf("Calling circle_3D_v2_modified\n");
        printf("================================================\n");
        printf("radius (in),");

        for ( index = 0; index < (n - 1); index++ ) {
            radius_current = radius_min + (radius_delta * index);      
            printf("%.4f,", radius_current );
            results++;
        }
        radius_current = radius_min + ( radius_delta * index );
        printf("%.4f\n", radius_current);
        
        //length
        printf("length (in),");
         
         for ( index = 0; index < (n - 1); index++ ) {     
            printf("%.4f,", length );
        }
            printf("%.4f\n", length);
        
        // edge_face
            printf("edge_face (in),");
         
         for ( index = 0; index < (n - 1); index++ ) {
            radius_current = radius_min + (radius_delta * index);   
            edge_face = 2 * (2*M_PI * radius_current);
            printf("%.4f,", edge_face);
        }  
            radius_current = radius_min + (radius_delta * index);   
            edge_face = 2 * (2 * M_PI * radius_current);
            printf("%.4f\n", edge_face);
            
       // area_face
            printf("area_face (in^2),");  
             
         for ( index = 0; index < (n - 1); index++ ) {
            radius_current = radius_min + (radius_delta * index);   
            area_face = 2 * (M_PI * pow(radius_current, 2.0));
            printf("%.4f,", area_face);
        }  
            radius_current = radius_min + (radius_delta * index);   
            area_face = 2 * (M_PI * pow(radius_current, 2.0));
            printf("%.4f\n", area_face);
       // area_outer
            printf("area_outer (in^2),");
            
        for ( index = 0; index < (n - 1); index++ ) {
            radius_current = radius_min + (radius_delta * index);   
            area_outer = (2 * M_PI * radius_current * length);
            printf("%.4f,", area_outer);
        }  
            radius_current = radius_min + (radius_delta * index);   
            area_outer = (2 * M_PI * radius_current * length);
            printf("%.4f\n", area_outer);
       // volume  
            printf("volume (in^3),");
        
        for ( index = 0; index < (n - 1); index++ ) {
            radius_current = radius_min + (radius_delta * index);   
            volume = (M_PI * pow( radius_current, 2.0) * length);
            printf("%.4f,", volume);
        }  
            radius_current = radius_min + (radius_delta * index);   
            volume = (M_PI * pow( radius_current, 2.0) * length);
            printf("%.4f\n", volume); 
            printf("================================================\n");
            printf("results = 0");
        }
    return( results );
    }
   

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int rectangle_3D_v2_modified(double base_min, double base_max, 
        double height_min, double height_max, 
        double length, int n) {
    
    int results; // how many elements were calculated
    int index;
    double base_delta;
    double base_current;
    double height_delta;
    double height_current;
    
    double edge_face;
    double area_face;
    double area_outer;
    double volume;
    
    results = 0; 
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    volume = 0.0; 
    
    if ( base_min <= 0 ) {
        printf("Error: Please provide a valid base_min!\n");
    } else if ( base_max <= 0 ) {
        printf("Error: Please provide a valid base_max\n");
    } else if ( base_min >= base_max ) {
        printf("Error: Please provide a base_min < radius_max\n");
    } else if (height_min <=0) {
        printf("Error: Please provide a valid height_min!\n");
    } else if (height_max<=0){
        printf("Error: Please provide a valid height_max\n");
    } else if (height_min >= height_max) {
        printf("Error: Please provide a height_min < height_max\n");
    } else if ( length <= 0 ) {
        printf("Error: Please provide a valid length\n");
    } else if ( n < 2 ) {
        printf("Error: Please provide an n valid >= 2\n");
    } else {
        base_delta = ( base_max - base_min) / ( n - 1 );
        height_delta = (height_max - height_min)/ (n - 1);
           
        printf("Calling rectangle_3D_v2_modified\n");
        printf("================================================\n");
        printf("base (in),");
        
        for ( index = 0; index < (n - 1); index++ ) {
            base_current = base_min + (base_delta * index);      
            printf("%.4f,", base_current );
            results++;
        }
            base_current = base_min + ( base_delta * index );
            printf("%.4f\n", base_current);
        //height
            printf("height (in),");
        for ( index = 0; index < (n - 1); index++ ) {
            height_current = height_min + (height_delta * index);      
            printf("%.4f,", height_current );
            results++;
        }
            height_current = height_min + ( height_delta * index );
            printf("%.4f\n", height_current);
        //length
             printf("length (in),");
         
         for ( index = 0; index < (n - 1); index++ ) {     
            printf("%.4f,", length );
        }
            printf("%.4f\n", length);
        
        // edge_face
            printf("edge_face (in),");
         
         for ( index = 0; index < (n - 1); index++ ) {
            base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            edge_face = 4.0 * (base_current + length+height_current);
            printf("%.4f,", edge_face);
        }  
            base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            edge_face = 4.0 * (base_current + length+height_current);
            printf("%.4f\n", edge_face);
            
       // area_face
            printf("area_face (in^2),");  
             
         for ( index = 0; index < (n - 1); index++ ) {
            base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            area_face = 2.0*(base_current *height_current);
            printf("%.4f,", area_face);
        }  
           base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            area_face = 2.0*(base_current *height_current);
            printf("%.4f\n", area_face);
       // area_outer
            printf("area_outer (in^2),");
            
        for ( index = 0; index < (n - 1); index++ ) {
            base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            area_outer = 2.0 * ((base_current + height_current))*length;
            printf("%.4f,", area_outer);
        }  
            base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            area_outer = 2.0 * ((base_current + height_current))*length;
            printf("%.4f\n", area_outer);
       // volume  
            printf("volume (in^3),");
        
        for ( index = 0; index < (n - 1); index++ ) {
            base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            volume = base_current * height_current * length;
            printf("%.4f,", volume);
        }  
            base_current = base_min + (base_delta * index); 
            height_current = height_min + (height_delta * index); 
            volume = base_current * height_current * length;
            printf("%.4f\n", volume);
            printf("================================================\n");
            printf("results = 0");
        }
    return( results );
        
   
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int triangle_3D_v2_modified(double a_min, double a_max, 
        double b_min, double b_max,
        double c_min, double c_max, 
        double length, int n) {
    
    
    int results; // how many elements were calculated
    int index;
    double a_delta;
    double a_current;
    double b_delta;
    double b_current;
    double c_delta;
    double c_current;
    
    double edge_face;
    double area_face;
    double area_outer;
    double volume;
    double outer;
    double semi_outer;
    double Herons_formula;
    
    results = 0; 
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    volume = 0.0; 
    outer = 0.0;
    semi_outer = 0.0;
    Herons_formula = 0.0;
    
     if ( a_min <= 0 ) {
        printf("Error: Please provide a valid a_min!\n");
    } else if ( a_max <= 0 ) {
        printf("Error: Please provide a valid a_max\n");
    } else if ( a_min >= a_max ) {
        printf("Error: Please provide a base_min < radius_max\n");
    } else if (b_min <=0) {
        printf("Error: Please provide a valid b_min!\n");
    } else if (b_max<=0){
        printf("Error: Please provide a valid b_max\n");
    } else if (b_min >= b_max) {
        printf("Error: Please provide a b_min < b_max\n");
    } else if (c_min <=0) {
        printf("Error: Please provide a valid c_min!\n");
    } else if (c_max<=0){
        printf("Error: Please provide a valid c_max\n");
    } else if (c_min >= c_max) {
        printf("Error: Please provide a b_min < b_max\n");
    } else if ( length <= 0 ) {
        printf("Error: Please provide a valid length\n");
    } else if ( n < 2 ) {
        printf("Error: Please provide an n valid >= 2\n");
    } else {
        a_delta = ( a_max - a_min) / (n - 1 );
        b_delta = ( b_max - b_min) / (n - 1);
        c_delta = ( c_max - c_min) / (n - 1);
        
        
        printf("Calling triangle_3D_v2_modified\n");
        printf("================================================\n");
        
        //a
        printf("a (in),");
        for ( index = 0; index < (n - 1); index++ ) {
            a_current = a_min + (a_delta * index);      
            printf("%.4f,", a_current );
            results++;
        }    
        a_current = a_min + ( a_delta * index );
        printf("%.4f\n", a_current);
        
        //b
        printf("b (in),");
        for ( index = 0; index < (n - 1); index++ ) {
            b_current = b_min + (b_delta * index);      
            printf("%.4f,", b_current );
            results++;
        }
        b_current = b_min + ( b_delta * index );
        printf("%.4f\n", b_current);
    
        //c    
        printf("c (in),");            
        for ( index = 0; index < (n - 1); index++ ) {
            c_current = c_min + (c_delta * index);      
            printf("%.4f,", c_current );
            results++;
        }
        c_current = c_min + ( c_delta * index );
        printf("%.4f\n", c_current); 

        //length
        printf("length (in),"); 
         for ( index = 0; index < (n - 1); index++ ) {     
            printf("%.4f,", length );
        }
        printf("%.4f\n", length);
        
        // edge_face
        printf("edge_face (in),"); 
        for ( index = 0; index < (n - 1); index++ ) {
            a_current = a_min + (a_delta * index); 
            b_current = b_min + (b_delta * index); 
            c_current = c_min + (c_delta * index); 
            edge_face = 2.0 *(a_current + b_current + c_current)+(length + length + length);
            printf("%.4f,", edge_face);
        }  
        a_current = a_min + (a_delta * index); 
        b_current = b_min + (b_delta * index); 
        c_current = c_min + (c_delta * index);
        edge_face = 2.0 *(a_current + b_current + c_current)+(length + length + length);
        printf("%.4f\n", edge_face);
            
        // area_face
        printf("area_face (in^2),");  
             
        for ( index = 0; index < (n - 1); index++ ) {
            a_current = a_min + (a_delta * index); 
            b_current = b_min + (b_delta * index);
            c_current = c_min + (c_delta * index);
            outer = a_current+b_current+c_current;
            semi_outer = outer/2.0;
            Herons_formula = sqrt(semi_outer * (semi_outer-a_current)* (semi_outer-b_current)*(semi_outer-c_current));
            area_face = 2* Herons_formula;
            printf("%.4f,", area_face);
        }  
        a_current = a_min + (a_delta * index); 
        b_current = b_min + (b_delta * index); 
        c_current = c_min + (c_delta * index);
        outer = a_current+b_current+c_current;
        semi_outer = outer/2.0;
        Herons_formula = sqrt(semi_outer * (semi_outer-a_current)* (semi_outer-b_current)*(semi_outer-c_current));
        area_face = 2* Herons_formula;
        printf("%.4f\n", area_face);
        
        // area_outer
        printf("area_outer (in^2),");   
        for ( index = 0; index < (n - 1); index++ ) {
            a_current = a_min + (a_delta * index); 
            b_current = b_min + (b_delta * index); 
            c_current = c_min + (c_delta * index);
            area_outer = (a_current+b_current+c_current)*length;
            printf("%.4f,", area_outer);
        }  
        a_current = a_min + (a_delta * index); 
        b_current = b_min + (b_delta * index); 
        c_current = c_min + (c_delta * index);
        area_outer = (a_current+b_current+c_current)*length;
        printf("%.4f\n", area_outer);
   
        // volume  
        printf("volume (in^3),");
        for ( index = 0; index < (n - 1); index++ ) {
            a_current = a_min + (a_delta * index); 
            b_current = b_min + (b_delta * index); 
            c_current = c_min + (c_delta * index);
            outer = a_current+b_current+c_current;
            semi_outer = outer/2.0;
            Herons_formula = sqrt(semi_outer * (semi_outer-a_current)* (semi_outer-b_current)*(semi_outer-c_current));
            volume = Herons_formula*length;
            printf("%.4f,", volume);
        }    
        a_current = a_min + (a_delta * index); 
        b_current = b_min + (b_delta * index); 
        c_current = c_min + (c_delta * index);
        outer = a_current+b_current+c_current;
        semi_outer = outer/2.0;
        Herons_formula = sqrt(semi_outer * (semi_outer-a_current)* (semi_outer-b_current)*(semi_outer-c_current));
        volume = Herons_formula*length;
        printf("%.4f\n", volume);
        printf("================================================\n");
        printf("results = %d", results );
    }
    return( results ); 
       
}

/* 
 * Name: <name of function>
 * Desc: <description of function>
 * Args: <list of input and output args, type, etc.>
 */
int regular_polygon_3D_v2_modified(double edge_length_min, double edge_length_max, 
        int edge_count, double length, int n) {
    
    int results; // how many elements were calculated
    int index;
    double edge_length_delta;
    double edge_length_current;
   
    
    double edge_face;
    double area_face;
    double area_outer;
    double volume;
    
    results = 0; 
    edge_face = 0.0;
    area_face = 0.0;
    area_outer = 0.0;
    volume = 0.0; 
if ( edge_length_min <= 0 ) {
        printf("Error: Please provide a valid edge_length_min!\n");
    } else if ( edge_length_max <= 0 ) {
        printf("Error: Please provide a valid edge_length_max\n");
    } else if ( edge_length_min >= edge_length_max ) {
        printf("Error: Please provide a edge_length_min < edge_length_max\n");
    } else if (edge_count <=0) {
        printf("Error: Please provide a valid edge_count!\n");
    } else if ( length <= 0 ) {
        printf("Error: Please provide a valid length\n");
    } else if ( n < 2 ) {
        printf("Error: Please provide an n valid >= 2\n");
    } else {
        edge_length_delta = ( edge_length_max - edge_length_min) / ( n - 1 );
        printf("Calling regular_polygon_3D_v2_modified\n");
        printf("================================================\n");
        printf("radius (in),");
            
        for ( index = 0; index < (n - 1); index++ ) {
            edge_length_current = edge_length_min + (edge_length_delta * index);      
            printf("%.4f,", edge_length_current );
            results++;
        }
    edge_length_current = edge_length_min + (edge_length_delta * index);      
    printf("%.4f\n", edge_length_current );
    //edge_count
    printf("edge_count (in),");   
        for ( index = 0; index < (n - 1); index++ ) {     
            printf("%d,", edge_count );
        }
        printf("%d\n", edge_count);
    //length
    printf("length (in),");
        for ( index = 0; index < (n - 1); index++ ) {  
            printf("%.4f,", length );
        }
    printf("%.4f\n", length);
        
    // edge_face
    printf("edge_face (in),");  
        for ( index = 0; index < (n - 1); index++ ) {
            edge_length_current = edge_length_min + (edge_length_delta * index);
            edge_face = 2 *(edge_count*edge_length_current);
            printf("%.4f,", edge_face);
        }  
    edge_length_current = edge_length_min + (edge_length_delta * index);
    edge_face = 2 *(edge_count*edge_length_current);
    printf("%.4f\n", edge_face);
            
       // area_face
    printf("area_face (in^2),");  
             
         for ( index = 0; index < (n - 1); index++ ) {
            edge_length_current = edge_length_min + (edge_length_delta * index);
            area_face = 2*(edge_length_current*edge_count*edge_length_current)/(4*tan(M_PI/edge_count));
            printf("%.4f,", area_face);
        }  
    edge_length_current = edge_length_min + (edge_length_delta * index);
    area_face = 2*(edge_length_current*edge_count*edge_length_current)/(4*tan(M_PI/edge_count));
    printf("%.4f\n", area_face);
       // area_outer
    printf("area_outer (in^2),");
            
        for ( index = 0; index < (n - 1); index++ ) {
            edge_length_current = edge_length_min + (edge_length_delta * index);
            area_outer = (edge_count*edge_length_current*length)+edge_length_current;
            printf("%.4f,", area_outer);
        }  
    edge_length_current = edge_length_min + (edge_length_delta * index);
    area_outer = (edge_count*edge_length_current*length)+edge_length_current;
    printf("%.4f\n", area_outer);
       // volume  
    printf("volume (in^3),");
        
        for ( index = 0; index < (n - 1); index++ ) {
            edge_length_current = edge_length_min + (edge_length_delta * index);
            volume = (edge_count*edge_length_current*edge_length_current)/(4*tan(M_PI/edge_count))*length;
            printf("%.4f,", volume);
        }  
    edge_length_current = edge_length_min + (edge_length_delta * index);
    volume = (edge_count*edge_length_current*edge_length_current)/(4*tan(M_PI/edge_count))*length;
    printf("%.4f,\n", volume);
    printf("================================================\n");
    printf("results = 0");
        }
    return( results );
        
   
}
