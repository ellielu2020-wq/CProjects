/*
 * File:   P6.c
 * Author: Bunny
 * Lu McEntyre
 * Created on November 11, 2025, 3:36 PM
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define n_max 100

typedef struct{
    char message[20];
    int status;

} results_struct;

typedef struct{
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

typedef struct{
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
}triangle_properties_struct;

typedef struct {
    double edge_length_min;
    double edge_length_max;
    int edge_count;
    double length;
    int n;
    double edge_lengths[n_max];
    shared_properties_stuct shared;
}regular_polygon_properties_struct;

typedef enum {
    circle,
    rectangle,
    triangle,
    regular_polygon
} shape_enum;

//Functions
results_struct circle_3D_v4_modified(circle_properties_struct *properties); 
results_struct rectangle_3D_v4_modified(rectangle_properties_struct *properties);
results_struct triangle_3D_v4_modified(triangle_properties_struct *properties);
results_struct regular_polygon_3D_v4_modified(regular_polygon_properties_struct *properties);
results_struct export_circle_properties(circle_properties_struct properties, const char filename[]);
results_struct log_activity(const char message[]); // optionally provide a custom filename

void help(void); 

results_struct display_properties(const void *properties, shape_enum shape);
results_struct export_properties(const void *properties, shape_enum shape, const char filename[]);

 
int main(int argc, char** argv) {
    int index;
    results_struct results;
    circle_properties_struct circle_properties;
    rectangle_properties_struct rectangle_properties;
    triangle_properties_struct triangle_properties;
    regular_polygon_properties_struct regular_polygon_properties;
    
    printf("Count: %d\n", argc);
    for (index = 0; index < argc; index++) {
        printf(" argv[ %d ] = %s \n", index, argv[ index ] );
    }

    //help
    if (( argc == 2) && 
        (( strcmpi(argv[ 1 ], "/h") == 0 ) || (strcmpi(argv[1], "/?") == 0))) {

        help();

    } else if(( argc == 3 ) && ( strcmpi(argv[ 1 ], "/circle") == 0 ) && ( strcmpi(argv[ 2 ], "/i") == 0 )) {
        //circle
        printf(" Calling circle interactively\n"); 
        log_activity(" Calling circle interactively");
        
        printf("Please enter a radius_min (in):\n");
        scanf("%lf", &circle_properties.radius_min);
        
        printf("Please enter a radius_max (in):\n");
        scanf("%lf", &circle_properties.radius_max);
        
        printf("Please enter a length (in):\n");
        scanf("%lf", &circle_properties.length);
        
        printf("Please enter a n:\n");
        scanf("%d", &circle_properties.n);
        
        results = circle_3D_v4_modified(&circle_properties);
        if( results.status == EXIT_SUCCESS ) {
            results_struct display, export;
            display = display_properties( &circle_properties, circle);
            if( display.status != EXIT_SUCCESS) {
                printf("%s\n", display.message);
                log_activity( display.message );
            } else {
                log_activity("display completed");
            }

            export = export_properties( &circle_properties, circle, "circle.csv");
            if( export.status != EXIT_SUCCESS) {
                printf("%s\n", export.message);
                log_activity(export.message);
            } else {
                log_activity("export complete");
            }
        }

    } else if (( argc == 7 ) && ( strcmpi(argv[ 1 ], "/circle" ) == 0 ) && ( strcmpi( argv[ 2 ], "/p" ) == 0 )) {
        //circle
        printf(" Calling circle parametrically\n"); 
        log_activity(" Calling circle parametrically");  
        
        circle_properties.radius_min = atof( argv[ 3 ]);
        circle_properties.radius_max = atof( argv[ 4 ]);
        circle_properties.length     = atof( argv[ 5 ]);
        circle_properties.n          = atoi( argv[ 6 ]);
        
        results = circle_3D_v4_modified( &circle_properties );
        if( results.status == EXIT_SUCCESS ) {
            results_struct display, export;
            display = display_properties( &circle_properties, circle);
            if ( display.status != EXIT_SUCCESS ) {
                printf("%s\n", display.message );
                log_activity( display.message );
            } else {
                log_activity("display complete");
            }
            export = export_properties( &circle_properties, circle, "circle.csv");
            if (export.status != EXIT_SUCCESS ) {
                printf("%s\n", export.message );
                log_activity( export.message );
            } else {
                log_activity("export complete");
            }
        }

    } else if (( argc == 3 ) && ( strcmpi( argv[ 1 ], "/rectangle" ) == 0 ) && ( strcmpi(argv[2], "/i" ) == 0 )) { 
        //rectangle
        printf(" Calling rectangle interactively\n"); 
        log_activity(" Calling rectangle interactively");
            
        printf("Please enter a base_min (in):\n");
        scanf("%lf", &rectangle_properties.base_min);
            
        printf("Please enter a base_max (in):\n");
        scanf("%lf", &rectangle_properties.base_max);
            
        printf("Please enter a height_min (in):\n");
        scanf("%lf", &rectangle_properties.height_min);
            
        printf("Please enter a height_max (in):\n");
        scanf("%lf", &rectangle_properties.height_max);
            
        printf("Please enter a length (in):\n");
        scanf("%lf", &rectangle_properties.length);
            
        printf("Please enter a n (in):\n");
        scanf("%d", &rectangle_properties.n);

        results = rectangle_3D_v4_modified( &rectangle_properties );
        if (results.status == EXIT_SUCCESS) {
            results_struct display, export;
            
            display = display_properties( &rectangle_properties, rectangle );
            if( display.status != EXIT_SUCCESS) {
                printf("%s\n", display.message);
                log_activity(display.message);
            } else {
                log_activity("display complete");
            }

            export = export_properties(&rectangle_properties, rectangle, "rectangle.csv");
            if ( export.status != EXIT_SUCCESS ){
                printf( "%s\n", export.message );
                log_activity( export.message );
            } else { 
                log_activity("export complete");
            }
        }

    } else if (( argc == 9 ) && ( strcmpi( argv[ 1 ], "/rectangle" ) == 0 ) && ( strcmpi( argv[ 2 ], "/p" ) == 0 )) {
        //rectangle
        printf("Calling rectangle parametrically \n");
        log_activity("Calling rectangle parametrically");
         
        rectangle_properties.base_min   = atof( argv[ 3 ]);
        rectangle_properties.base_max   = atof( argv[ 4 ]);
        rectangle_properties.height_min = atof( argv[ 5 ]);
        rectangle_properties.height_max = atof( argv[ 6 ]);
        rectangle_properties.length     = atof( argv[ 7 ]);
        rectangle_properties.n          = atoi( argv[ 8 ]);
         
        results = rectangle_3D_v4_modified( &rectangle_properties);
        if ( results.status == EXIT_SUCCESS ) {
             
            results_struct display, export;
            display = display_properties( &rectangle_properties, rectangle );
            if (display.status != EXIT_SUCCESS ) {
                printf("%s\n", display.message);
                log_activity( display.message);
            } else {
                log_activity("display complete");
            }
            export = export_properties( &rectangle_properties, rectangle, "rectangle.csv");
            if (export.status != EXIT_SUCCESS) {
                printf("%s\n", export.message);
                log_activity( export.message );
            } else {
                log_activity("export complete");
            }
        }

    } else if ((argc == 3) && (strcmpi(argv[1], "/triangle") == 0) && (strcmpi(argv[2], "/i") == 0)) { 
        //triangle
        printf("Calling triangle interactively \n");
        log_activity("Calling triangle interactively"); 
         
        printf("Please enter an a_min (in):\n");
        scanf("%lf", &triangle_properties.a_min);

        printf("Please enter an a_max (in):\n");
        scanf("%lf", &triangle_properties.a_max);

        printf("Please enter a b_min (in):\n");
        scanf("%lf", &triangle_properties.b_min);

        printf("Please enter a b_max (in):\n");
        scanf("%lf", &triangle_properties.b_max);

        printf("Please enter a c_min (in):\n");
        scanf("%lf", &triangle_properties.c_min);

        printf("Please enter a c_max (in):\n");
        scanf("%lf", &triangle_properties.c_max);

        printf("Please enter a length (in):\n");
        scanf("%lf", &triangle_properties.length);

        printf("Please enter a n:\n");
        scanf("%d", &triangle_properties.n);
         
        results = triangle_3D_v4_modified( &triangle_properties );
        if ( results.status == EXIT_SUCCESS ) {
            
            results_struct display, export;
            
            display = display_properties( &triangle_properties, triangle);
            if ( display.status != EXIT_SUCCESS ) {
                printf("%s\n", display.message);
                log_activity( display.message );
            } else {
                log_activity("display complete");
            }

            export = export_properties( &triangle_properties, triangle, "triangle.csv");
            if ( export.status != EXIT_SUCCESS) {
                printf("%s\n", export.message);
                log_activity( export.message );
            } else {
                log_activity("export complete");
            }
        }

    } else if ((argc == 11) && (strcmpi(argv[1], "/triangle") == 0) && (strcmpi(argv[2], "/p") == 0)) {
        //triangle
        printf(" Calling triangle parametrically\n");
        log_activity("Calling triangle parametrically");
        
        triangle_properties.a_min  = atof( argv[ 3 ]);
        triangle_properties.a_max  = atof( argv[ 4 ]);
        triangle_properties.b_min  = atof( argv[ 5 ]);
        triangle_properties.b_max  = atof( argv[ 6 ]);
        triangle_properties.c_min  = atof( argv[ 7 ]);
        triangle_properties.c_max  = atof( argv[ 8 ]);
        triangle_properties.length = atof( argv[ 9 ]);
        triangle_properties.n      = atoi( argv[ 10 ]);
        
        results = triangle_3D_v4_modified(&triangle_properties);
        if (results.status == EXIT_SUCCESS) {
            results_struct display, export;

            display = display_properties( &triangle_properties, triangle);
            if ( display.status != EXIT_SUCCESS ) {
                printf( "%s\n", display.message );
                log_activity( display.message );
            } else {
                log_activity("display completed");
            }

            export = export_properties( &triangle_properties, triangle, "triangle.csv");
            if ( export.status != EXIT_SUCCESS ) {
                printf("%s\n", export.message );
                log_activity( export.message );
            } else {
                log_activity("export completed");
            }
        }

    } else if (( argc == 3 ) && ( strcmpi( argv[ 1 ], "/regular_polygon") == 0) && ( strcmpi( argv[ 2 ], "/i" ) == 0 )) {
        //regular polygon
        printf("Calling regular_polygon interactively\n");
        log_activity("Calling regular_polygon interactively");

        printf("Please enter an edge_length_min:\n");
        scanf("%lf", &regular_polygon_properties.edge_length_min );

        printf("Please enter an edge_length_max (in):\n");
        scanf("%lf", &regular_polygon_properties.edge_length_max );

        printf("Please enter an edge_count:\n");
        scanf("%d", &regular_polygon_properties.edge_count );

        printf("Please enter a length (in):\n");
        scanf("%lf", &regular_polygon_properties.length );

        printf("Please enter a n:\n");
        scanf("%d", &regular_polygon_properties.n );

        results = regular_polygon_3D_v4_modified( &regular_polygon_properties );
        if ( results.status == EXIT_SUCCESS ) {
            results_struct display, export;

            display = display_properties( &regular_polygon_properties, regular_polygon);
            if ( display.status != EXIT_SUCCESS ) {
                printf("%s\n", display.message );
                log_activity( display.message );
            } else {
                log_activity("display complete");
            }

            export = export_properties( &regular_polygon_properties, regular_polygon, "regular_polygon.csv");
            if ( export.status != EXIT_SUCCESS ) {
                printf("%s\n", export.message );
                log_activity( export.message  );
            } else {
                log_activity("export complete");
            }
        }

    } else if (( argc == 8 ) && ( strcmpi( argv[ 1 ], "/regular_polygon") == 0 ) && ( strcmpi( argv[ 2 ], "/p" ) == 0 )) {
       //regular polygon
        printf("Calling regular_polygon parametrically\n");
        log_activity("Calling regular_polygon parametrically");
        regular_polygon_properties.edge_length_min  = atof(argv[ 3 ]);
        regular_polygon_properties.edge_length_max  = atof(argv[ 4 ]);
        regular_polygon_properties.edge_count       = atoi(argv[ 5 ]);
        regular_polygon_properties.length           = atof(argv[ 6 ]);
        regular_polygon_properties.n                = atoi(argv[ 7 ]);
        
        results = regular_polygon_3D_v4_modified( &regular_polygon_properties );
        if ( results.status == EXIT_SUCCESS ) {
            results_struct display, export;

            display = display_properties(&regular_polygon_properties, regular_polygon );
            if ( display.status != EXIT_SUCCESS) {
                printf("%s\n", display.message );
                log_activity( display.message );
            } else {
                log_activity("display completed");
            }

            export = export_properties( &regular_polygon_properties, regular_polygon, "regular_polygon.csv");
            if ( export.status != EXIT_SUCCESS ) {
                printf("%s\n", export.message);
                log_activity( export.message );
            } else {
                log_activity("export completed");
            }
        }

    } else {
        log_activity("help");
        help();
    }

    return (EXIT_SUCCESS);        
}

void help(void) {
    printf("Usage:\n");
    printf("  P6.exe /circle /i                                    calling circle interactively\n");
    printf("  P6.exe /circle /p 1.0 2.0 10.0 5                     calling circle parametrically\n");
    printf("  P6.exe /rectangle /i                                 calling rectangle interactively\n");
    printf("  P6.exe /rectangle /p 1.0 1.4 2.0 2.4 10.0 5          calling rectangle parametrically\n");
    printf("  P6.exe /triangle /i                                  calling triangle interactively\n");
    printf("  P6.exe /triangle /p 1.0 1.4 2.0 2.4 3.0 3.4 10.0 5   calling triangle parametrically\n");
    printf("  P6.exe /regular_polygon /i                           calling regular_polygon interactively\n");
    printf("  P6.exe /regular_polygon /p 1.0 2.0 4 10.0 5          calling regular_polygon parametrically\n");
}

results_struct circle_3D_v4_modified(circle_properties_struct *properties) {
    results_struct results;
    int index;
    double radius_current;
    double radius_delta;
   
    index          = 0;
    radius_current = 0.0;
    radius_delta   = 0.0;
    results.status = EXIT_FAILURE;
    
    if( properties == NULL ){
        strcpy( results.message, "Error: invalid properties!\n");
    } else if((*properties).radius_min <= 0.0 ){
         strcpy( results.message, "Error: Provide a valid radius_min\n");
    } else if ((*properties).radius_max <= 0.0) {
        strcpy( results.message, "Error: Provide a valid radius_max\n");
    } else if ((*properties).length <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid length\n");
    } else if ((*properties).n < 2){
        strcpy( results.message, "Error: n needs to be >= 2\n");
    } else if ((*properties).n >= n_max){
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
    } else {
        radius_delta = ((*properties).radius_max - (*properties).radius_min) / ((*properties).n - 1);        
        for ( index = 0; index < (*properties).n; index++ ) {
           radius_current = (*properties).radius_min + ( index * radius_delta );
           (*properties).radii[ index ]             = radius_current;
           (*properties).shared.edge_face[ index ]  = 2.0 * ( 2.0 * M_PI * radius_current);
           (*properties).shared.area_face[index]    = 2.0 * ( M_PI * pow(radius_current, 2.0 ));
           (*properties).shared.area_outer[ index ] = ( 2.0 * M_PI * radius_current) * (*properties).length;
           (*properties).shared.volume[ index ]     = ( M_PI * pow(radius_current, 2.0)) * (*properties).length;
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
    
    index          = 0;
    base_current   = 0.0;
    height_current = 0.0;
    base_delta     = 0.0;
    height_delta   = 0.0;
    results.status = EXIT_FAILURE;
    
    if( properties == NULL ){
        strcpy( results.message, "Error: invalid properties!\n");
    } else if((*properties).base_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid base_min\n");
    } else if((*properties).base_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid base_max\n");
    } else if((*properties).height_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid height_min\n");
    } else if((*properties).height_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid height_max\n");
    } else if ((*properties).length <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid length\n");
    } else if ((*properties).n < 2){
        strcpy( results.message, "Error: n needs to be >= 2\n");
    } else if ((*properties).n >= n_max){
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
    } else {
        base_delta   = ((*properties).base_max   - (*properties).base_min )   / ((*properties).n - 1);
        height_delta = ((*properties).height_max - (*properties).height_min ) / ((*properties).n - 1);

        for ( index = 0; index < (*properties).n; index++ ) {
            base_current   = (*properties).base_min   + ( index * base_delta );
            height_current = (*properties).height_min + ( index * height_delta );
            (*properties).bases[index]               = base_current;
            (*properties).heights[index]             = height_current;
            (*properties).shared.edge_face[index]    = ( 4.0 * (base_current + height_current )) + 4.0 * (*properties).length;
            (*properties).shared.area_face[index]    = 2.0 * (height_current * base_current );
            (*properties).shared.area_outer[index]   = ( 2.0 * (base_current + height_current )) * (*properties).length;
            (*properties).shared.volume[index]       = base_current * height_current * (*properties).length;
        }
        results.status = EXIT_SUCCESS;
        return results;
    }

    return results;
}

results_struct triangle_3D_v4_modified(triangle_properties_struct *properties) {
    results_struct results;
    int index;
    double a_current;
    double b_current;
    double c_current;
    double a_delta;
    double b_delta;
    double c_delta;
    
    index       = 0;
    a_delta     = 0.0;
    b_delta     = 0.0;
    c_delta     = 0.0;
    a_current   = 0.0;
    b_current   = 0.0;
    c_current   = 0.0;
    results.status = EXIT_FAILURE;
    
    if( properties == NULL ){
        strcpy( results.message, "Error: invalid properties!\n");
    } else if((*properties).a_min <= 0.0 ){
        strcpy( results.message, "Error:Provide a valid a_min\n");
    } else if((*properties).a_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid a_max\n");
    } else if((*properties).b_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid b_min\n");
    } else if((*properties).b_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid b_max\n");
    } else if((*properties).c_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid c_min\n");
    } else if((*properties).c_max <= 0.0 ){
        strcpy( results.message, "Error: Provide valid c_max\n");
    } else if ((*properties).length <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid length\n");
    } else if ((*properties).n < 2){
        strcpy( results.message, "Error: n needs to be >= 2\n");
    } else if ((*properties).n >= n_max){
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
    } else {
        a_delta = ((*properties).a_max - (*properties).a_min) / ((*properties).n - 1 );
        b_delta = ((*properties).b_max - (*properties).b_min) / ((*properties).n - 1 );
        c_delta = ((*properties).c_max - (*properties).c_min) / ((*properties).n - 1 );

        for ( index = 0; index < (*properties).n; index++ ) {
            a_current = (*properties).a_min + ( index * a_delta );
            b_current = (*properties).b_min + ( index * b_delta );
            c_current = (*properties).c_min + ( index * c_delta );
            (*properties).as[ index ] = a_current;
            (*properties).bs[ index ] = b_current;
            (*properties).cs[ index ] = c_current;
            (*properties).shared.edge_face[ index ]  = 2.0 * ( a_current + b_current + c_current ) + 3.0 * (*properties).length;
            (*properties).shared.area_outer[ index ] = ( a_current + b_current + c_current ) * (*properties).length;
            (*properties).shared.area_face[ index ] = 2.0 * ( 0.25 * sqrt(
                ( a_current + b_current + c_current )  *
                ( -a_current + b_current + c_current ) *
                ( a_current - b_current + c_current )  *
                ( a_current + b_current - c_current )));
            (*properties).shared.volume[ index ] = ((*properties).shared.area_face[ index ] / 2.0 ) * (*properties).length;
        }
        results.status = EXIT_SUCCESS;
        return results;
    }

    return results;
}

results_struct regular_polygon_3D_v4_modified(regular_polygon_properties_struct *properties){
    results_struct results;
    int index;
    double edge_length_current;
    double edge_length_delta;

    index               = 0;
    edge_length_current = 0.0;
    edge_length_delta   = 0.0;
    results.status      = EXIT_FAILURE;
    
    if( properties == NULL ){
        strcpy( results.message, "Error: invalid properties!\n");
    } else if((*properties).edge_length_min <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid edge_length_min\n");
    } else if((*properties).edge_length_max <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid edge_length_max\n");
    } else if((*properties).edge_count < 3 ){
        strcpy( results.message, "Error: Provide valid edge_count\n");
    } else if ((*properties).length <= 0.0 ){
        strcpy( results.message, "Error: Provide a valid length\n");
    } else if ((*properties).n < 2){
        strcpy( results.message, "Error: n needs to be >= 2\n");
    } else if ((*properties).n >= n_max){
        strcpy( results.message, "Error: n needs to be <= n_max!\n");
    } else {
        edge_length_delta = ((*properties).edge_length_max - (*properties).edge_length_min) / ((*properties).n - 1 );
        for ( index = 0; index < (*properties).n; index++ ) {
            edge_length_current = (*properties).edge_length_min + ( index * edge_length_delta );
            (*properties).edge_lengths[ index ]     = edge_length_current;
            (*properties).shared.edge_face[ index ] = 2.0 * ((*properties).edge_count * edge_length_current );
            (*properties).shared.area_face[ index ] = ((*properties).edge_count * pow(edge_length_current, 2.0 )) / ( 2.0 * tan(M_PI / (*properties).edge_count ));
            (*properties).shared.area_outer[ index ] = ((*properties).edge_count * edge_length_current) * (*properties).length;
            (*properties).shared.volume[ index ]     = ((*properties).shared.area_face[ index ] / 2.0) * (*properties).length;
        }
        results.status = EXIT_SUCCESS;
        return results;
    }
    return results;
}

results_struct log_activity(const char message[]) {
    // optionally provide a custom filename
    results_struct results;
    FILE *output;
    
    results.status = EXIT_FAILURE;
    strcpy( results.message, ""); 
    
    if ( message == NULL ){
        strcpy( results.message, "Error: no message to log");
    } else {
        output = fopen( "activity.log","a");
        if (output == NULL){
            printf("Error: Failed when opening the activity log\n");
        } else {
            fprintf(output, "%s\n", message);
            fclose( output );
            results.status = EXIT_SUCCESS;
        }
    }

    return( results );
} 

results_struct display_properties(const void *properties, shape_enum shape) {
    results_struct results;
    circle_properties_struct *circle_properites;
    rectangle_properties_struct *rectangle_properites;
    triangle_properties_struct *triangle_properites;
    regular_polygon_properties_struct *regular_polygon_properites;
    int n_index;

    results.status = EXIT_FAILURE;
    strcpy( results.message, ""); 

    if ( properties == NULL) {
        strcpy( results.message, "Error: invalid properties");
        
    } else {
        if ( shape == circle ) {
            circle_properites = ( circle_properties_struct *) properties;

            printf("index,radius,length,edge_face,area_face,area_outer,volume\n");
            printf("===========================================================================\n");
            for ( n_index = 0; n_index < (*circle_properites).n; n_index++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        n_index,
                        (*circle_properites).radii[ n_index ],
                        (*circle_properites).length,
                        (*circle_properites).shared.edge_face[ n_index ],
                        (*circle_properites).shared.area_face[ n_index ],
                        (*circle_properites).shared.area_outer[ n_index ],
                        (*circle_properites).shared.volume[ n_index ]);
            }
            printf("===========================================================================\n");
            results.status = EXIT_SUCCESS;

        } else if ( shape == rectangle ) {
            rectangle_properites = ( rectangle_properties_struct *) properties;

            printf("index,base,height,length,edge_face,area_face,area_outer,volume\n");
            printf("===========================================================================\n");
            for ( n_index = 0; n_index < (*rectangle_properites).n; n_index++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        n_index,
                        (*rectangle_properites).bases[ n_index ],
                        (*rectangle_properites).heights[ n_index ],
                        (*rectangle_properites).length,
                        (*rectangle_properites).shared.edge_face[ n_index ],
                        (*rectangle_properites).shared.area_face[ n_index ],
                        (*rectangle_properites).shared.area_outer[ n_index ],
                        (*rectangle_properites).shared.volume[ n_index ]);
            }
            printf("===========================================================================\n");
            results.status = EXIT_SUCCESS;

        } else if ( shape == triangle ) {
            triangle_properites = ( triangle_properties_struct *) properties;

            printf("index,a,b,c,length,edge_face,area_face,area_outer,volume\n");
            printf("===========================================================================\n");
            for ( n_index = 0; n_index < (*triangle_properites).n; n_index++ ) {
                printf("%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        n_index,
                        (*triangle_properites).as[ n_index ],
                        (*triangle_properites).bs[ n_index ],
                        (*triangle_properites).cs[ n_index ],
                        (*triangle_properites).length,
                        (*triangle_properites).shared.edge_face[ n_index ],
                        (*triangle_properites).shared.area_face[ n_index ],
                        (*triangle_properites).shared.area_outer[ n_index ],
                        (*triangle_properites).shared.volume[ n_index ]);
            }
            printf("===========================================================================\n");
            results.status = EXIT_SUCCESS;
            
        } else if (shape == regular_polygon) {
            regular_polygon_properites = (regular_polygon_properties_struct *) properties;

            printf("index,edge_length,edge_count,length,edge_face,area_face,area_outer,volume\n");
            printf("===========================================================================\n");
            for ( n_index = 0; n_index < (*regular_polygon_properites).n; n_index++ ) {
                printf("%d,%.4f,%d,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                        n_index,
                        (*regular_polygon_properites).edge_lengths[ n_index ],
                        (*regular_polygon_properites).edge_count,
                        (*regular_polygon_properites).length,
                        (*regular_polygon_properites).shared.edge_face[ n_index ],
                        (*regular_polygon_properites).shared.area_face[ n_index ],
                        (*regular_polygon_properites).shared.area_outer[ n_index ],
                        (*regular_polygon_properites).shared.volume[ n_index ]);
            }
            printf("===========================================================================\n");
            results.status = EXIT_SUCCESS;

        } else {
            strcpy(results.message, "Error: Invalid Properties");
        }
    }
    return results;    
}

results_struct export_properties(const void *properties, shape_enum shape, const char filename[]) {
    results_struct results;
    circle_properties_struct *circle_properites;
    rectangle_properties_struct *rectangle_properites;
    triangle_properties_struct *triangle_properites;
    regular_polygon_properties_struct *regular_polygon_properites;
    int n_index;
    FILE *output;

    results.status = EXIT_FAILURE;
    strcpy(results.message, "");    
    
    if (properties == NULL) {
        strcpy(results.message, "Error Invalid Properties");
        
    } else if ((filename == NULL) || (strlen(filename) < 3)) {
        strcpy(results.message, "Error Invalid filename");

    } else {
        output = fopen( filename, "w" );
        if ( output == NULL ) {
            strcpy(results.message, "Error: Failed when opening file");
        } else {
            if ( shape == circle ) {
                circle_properites = (circle_properties_struct *) properties;

                fprintf(output, "index,radius,length,edge_face,area_face,area_outer,volume\n");
                fprintf(output, "===========================================================================\n");
                for (n_index = 0; n_index < (*circle_properites).n; n_index++) {
                    fprintf(output, "%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                            n_index,
                            (*circle_properites).radii[ n_index ],
                            (*circle_properites).length,
                            (*circle_properites).shared.edge_face[ n_index ],
                            (*circle_properites).shared.area_face[ n_index ],
                            (*circle_properites).shared.area_outer[ n_index ],
                            (*circle_properites).shared.volume[ n_index ]);
                }
                fprintf(output, "===========================================================================\n");
                results.status = EXIT_SUCCESS;

            } else if ( shape == rectangle ) {
                rectangle_properites = ( rectangle_properties_struct *) properties;

                fprintf(output,"index,base,height,length,edge_face,area_face,area_outer,volume\n");
                fprintf(output,"===========================================================================\n");
                for (n_index = 0; n_index < (*rectangle_properites).n; n_index++ ) {
                    fprintf(output, "%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                            n_index,
                            (*rectangle_properites).bases[ n_index ],
                            (*rectangle_properites).heights[ n_index ],
                            (*rectangle_properites).length,
                            (*rectangle_properites).shared.edge_face[ n_index ],
                            (*rectangle_properites).shared.area_face[ n_index ],
                            (*rectangle_properites).shared.area_outer[ n_index ],
                            (*rectangle_properites).shared.volume[ n_index ]);
                }
                fprintf(output, "===========================================================================\n");
                results.status = EXIT_SUCCESS;

            } else if ( shape == triangle ) {
                triangle_properites = (triangle_properties_struct *) properties;
                fprintf(output, "index,a,b,c,length,edge_face,area_face,area_outer,volume\n");
                fprintf(output, "===========================================================================\n");
                for (n_index = 0; n_index < (*triangle_properites).n; n_index++) {
                    fprintf(output,"%d,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                            n_index,
                            (*triangle_properites).as[ n_index ],
                            (*triangle_properites).bs[ n_index ],
                            (*triangle_properites).cs[ n_index ],
                            (*triangle_properites).length,
                            (*triangle_properites).shared.edge_face[ n_index ],
                            (*triangle_properites).shared.area_face[ n_index ],
                            (*triangle_properites).shared.area_outer[ n_index ],
                            (*triangle_properites).shared.volume[ n_index ]);
                }
                fprintf(output, "===========================================================================\n");
                results.status = EXIT_SUCCESS;

            } else if ( shape == regular_polygon ) {
                regular_polygon_properites = ( regular_polygon_properties_struct *) properties;

                fprintf(output, "index,edge_length,edge_count,length,edge_face,area_face,area_outer,volume\n");
                fprintf(output, "===========================================================================\n");
                for (n_index = 0; n_index < (*regular_polygon_properites).n; n_index++ ) {
                    fprintf(output, "%d,%.4f,%d,%.4f,%.4f,%.4f,%.4f,%.4f\n",
                            n_index,
                            (*regular_polygon_properites).edge_lengths[ n_index ],
                            (*regular_polygon_properites).edge_count,
                            (*regular_polygon_properites).length,
                            (*regular_polygon_properites).shared.edge_face[ n_index ],
                            (*regular_polygon_properites).shared.area_face[ n_index ],
                            (*regular_polygon_properites).shared.area_outer[ n_index ],
                            (*regular_polygon_properites).shared.volume[ n_index ]);
                }
                fprintf(output, "===========================================================================\n");
                results.status = EXIT_SUCCESS;
            } else {
                strcpy(results.message, "Error Invalid Properties");
                results.status = EXIT_FAILURE;
            }
            fclose(output);
        }
    }

    return results;    
}