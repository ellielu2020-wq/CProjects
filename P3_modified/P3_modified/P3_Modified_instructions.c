/*
 * Name: P3_Modified_Instructions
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
 * Date Assigned: 09-25-2025
 * Date Due: 10-05-2025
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
 * int circle_3D_v2_modified(double radius_min, double radius_max, double length, int n);
 * int rectangle_3D_v2_modified(double base_min, double base_max, 
 *         double height_min, double height_max, 
 *         double length, int n);
 * int triangle_3D_v2_modified(double a_min, double a_max, 
 *         double b_min, double b_max,
 *         double c_min, double c_max, 
 *         double length, int n);
* int regular_polygon_3D_v2_modified(double edge_length_min, double edge_length_max, 
 *         int edge_count, double length, int n);
 * void help(void);
 * 
 * Output sample: 
 *  Same as P2 with the help output format found in Chapter_03_Driver.  Note: the
 *  Chapter_03_Driver/Fundamentals_Demo does not provide a complete help guide 
 *  as options are missing - these are for you to complete.
 * Input sample:
 *  P3_Modified_Sample.txt.
 * 
 * Deliverables:
 *  p3_modified.c
 *  p3_modified.exe
 *  p3.bat - a batch file to test the following 4 interactive cases, 4 
 *      parametric cases, /h and no command line arguments provided.
 *  circle_3D_v2_modified.txt
 *  rectangle_3D_v2_modified.txt
 *  triangle_3D_v2_modified.txt
 *  regular_polygon_3D_v2_modified.txt
 */