/*
 * Name: p6_Instructions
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
 * Date Assigned: 11-04-2025
 * Date Due: 11-05-2025
 */

/* Problem{01}: Using the description of P2,P3,P3_modified and P4, the framework
 * provided in Chapter_07_Driver and what we have learned from top down design, 
 * develop an algorithm utilizing nested if statements that that meets the 
 * following requirements.  Additionally, move the responsibility for presenting
 * the table to the user out of the function.  The functions should ONLY be 
 * responsible for the calculations.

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
 * results_struct circle_3D_v4_modified(circle_properties_struct *properties); 
 * results_struct rectangle_3D_v4_modified(rectangle_properties_struct *properties);
 * results_struct triangle_3D_v4_modified(triangle_properties_struct *properties);
 * results_struct regular_polygon_3D_v4_modified(regular_polygon_properties_struct *properties);
 *  
 * Output sample: 
 *  Similar to P3_modified (but rotated) with the help output format found in 
 *  Chapter_03_Driver.  Note: the Chapter_03_Driver/Fundamentals_Demo does not 
 *  provide a complete help guide as options are missing - these are for you to 
 *  complete.
 * Input sample:
 *  p6_Sample.txt.
 * 
 * Deliverables:
 *  p6.c
 *  p6.exe
 *  p6.bat - a batch file to test the following 4 interactive cases, 4 
 *      parametric cases, /h and no command line arguments provided.
 *  circle_3D_v4_modified.txt
 *  rectangle_3D_v4_modified.txt
 *  triangle_3D_v4_modified.txt
 *  regular_polygon_3D_v4_modified.txt
 * circle_properties.csv
 * rectangle_properties.csv
 * triangle_properties.csv
 * regular_polygon_properties.csv
 * activity.log
 */