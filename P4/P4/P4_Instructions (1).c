/*
 * Name: P3_Instructions
 * Description: Solve each of the problems found in the Wikipedia links to 
 * the specifications provided below.  Input must be both interactive and batch 
 * friendly.  Output must conform to the sample format listed below.  Note: a 
 * separate executable will be submitted for each problem however only one 
 * source/main file will be required.
 * 
 * Links: 
 *  https://en.wikipedia.org/wiki/Area_of_a_triangle
 *  https://en.wikipedia.org/wiki/Regular_polygon
 *  
 * 
 * Note: Additional Problems may be added as time permits.
 * 
 * Date Assigned: 10-14-2025
 * Date Due: 10-21-2025
 */

/* Problem{01}: Using the description of P2, the framework provided in 
 * Chapter_03_Driver and what we have learned from top down design, develop an 
 * algorithm utilizing nested if statements that that meets the following
 * requirements.

 * From the command window, the user should be able to run the program in 
 * several tier one modes:
 *  /h - Help mode (implicit and explicit)
 *  /circle - P2 Problem{01} : Filled circular 
 *  /rectangle - P2 Problem{02}: Filled rectangle
 *  /triangle - P2 Problem{03}: Filled triangle
 *  /regular_polygon - P2 Problem{04}: Filled regular polygon
 * For each of the main modes provided above, they must support interactive and 
 * parametric mode.
 *  /i - Interactive mode (using scanf)
 *  /p - Parameter mode (parsed from argv[n])
 * If incorrect or insufficient arguments are provided, help must be displayed. 
 * 
 * Functions
 * int circle_3D_v3(double radius, double length, 
 *          double *edge_face, double *area_face, double *area_outer, double *volume);
 * int rectangle_3D_v3(double base, double height, double length, 
 *          double *edge_face, double *area_face, double *area_outer, double *volume);
 * int triangle_3D_v3(double a, double b, double c, double length, 
 *          double *edge_face, double *area_face, double *area_outer, double *volume);
 * int regular_polygon_3D_v3(double edge_length, int edge_count, double length, 
 *          double *edge_face, double *area_face, double *area_outer, double *volume);
 * void help(void);
 * 
 * Output sample: 
 *  Same as P3 with the help output format found in Chapter_03_Driver.  Note: the
 *  Chapter_03_Driver/Fundamentals_Demo does not provide a complete help guide 
 *  as options are missing - these are for you to complete.
 * Input sample:
 *  P4_Sample.txt.
 * 
 * Deliverables:
 *  p4.c
 *  p4.exe
 *  p4.bat - a batch file to test the following 4 interactive cases, 4 
 *      parametric cases, /h and no command line arguments provided.
 *  circle_3D_v3.txt
 *  rectangle_3D_v3.txt
 *  triangle_3D_v3.txt
 *  regular_polygon_3D_v3.txt
 *  p4_flow_chart.pdf (main only)
 */