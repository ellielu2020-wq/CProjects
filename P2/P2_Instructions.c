/*
 * Name: P2_Instructions
 * Description: Solve each of the problems found in the Wikipedia links to 
 * the specifications provided below.  Input must be both interactive and batch 
 * friendly.  Output must conform to the sample format listed below.  Note: a 
 * separate executable will be submitted for each problem however only one 
 * source/main file will be required.
 * 
 * Links: 
 *  https://en.wikipedia.org/wiki/List_of_second_moments_of_area
 *  https://en.wikipedia.org/wiki/Section_modulus
 * 
 * Note: Additional Problems may be added as time permits.
 * 
 * Date Assigned: 09-03-2026
 * Date Due: 09-11-2026
 */

/* Problem{01}: Given the geometry specified, request the appropriate 
 * information.  Calculate and display the requested the information.
 * Functions:
 *  void circle_3D_v1(void)
 * Input values: 
 *  radius: 
 *  length: length of the bar/pipe
 * Output values: 
 *  edge_face (in): edge/tool path around inner and outer edges, x2 for each end
 *  area_face (in^2): surface area of face, x2 for each end
 *  area_inner (in^2): inner surface area, excludes faces, zero (0) for solid cross sections
 *  area_outer (in^2): outer surface area, excludes faces      
 *  volume (in^3): volume of piece           
 * Sample:
 *     See P2_Sample.txt
 * Deliverables:
 *  P2.c
 *  circle_3D_v1.exe
 *  circle_3D_v1.txt (batch input file)
 */ 

/* Problem{02}: Given the geometry specified, request the appropriate 
 * information.  Calculate and display the requested the information.
 * Functions:
 *  void annulus_3D_v1(void)
 * Input values: 
 *  radius_outer:
 *  radius_inner:
 *  length: length of the bar/pipe
 * Output values: 
 *  edge_face (in): edge/tool path around inner and outer edges, x2 for each end
 *  area_face (in^2): surface area of face, x2 for each end
 *  area_inner (in^2): inner surface area, excludes faces, zero (0) for solid cross sections
 *  area_outer (in^2): outer surface area, excludes faces      
 *  volume (in^3): volume of piece           
 * Sample:
 *     See P2_Sample.txt
 * Deliverables:
 *  P2.c
 *  annulus_3D_v1.exe
 *  annulus_3D_v1.txt (batch input file)
 */ 

/* Problem{03}: Given the geometry specified, request the appropriate 
 * information.  Calculate and display the requested the information.
 * Functions:
 *  void rectangle_filled_3D_v1(void)
 * Input values: 
 *  base:
 *  height:
 *  length: length of the bar/pipe
 * Output values: 
 *  edge_face (in): edge/tool path around inner and outer edges, x2 for each end
 *  area_face (in^2): surface area of face, x2 for each end
 *  area_inner (in^2): inner surface area, excludes faces, zero (0) for solid cross sections
 *  area_outer (in^2): outer surface area, excludes faces      
 *  volume (in^3): volume of piece           
 * Sample:
 *     See P2_Sample.txt
 * Deliverables:
 *  P2.c
 *  rectangle_filled_3D_v1.exe
 *  rectangle_filled_3D_v1.txt (batch input file)
 */ 

/* Problem{04}: Given the geometry specified, request the appropriate 
 * information.  Calculate and display the requested the information.
 * Functions:
 *  void rectangle_hollow_3D_v1(void)
 * Input values: 
 *  base_outer:
 *  height_outer:
 *  base_inner:
 *  height_inner:
 *  length: length of the bar/pipe
 * Output values: 
 *  edge_face (in): edge/tool path around inner and outer edges, x2 for each end
 *  area_face (in^2): surface area of face, x2 for each end
 *  area_inner (in^2): inner surface area, excludes faces, zero (0) for solid cross sections
 *  area_outer (in^2): outer surface area, excludes faces      
 *  volume (in^3): volume of piece           
 * Sample:
 *     See P2_Sample.txt
 * Deliverables:
 *  P2.c
 *  rectangle_hollow_3D_v1.exe
 *  rectangle_hollow_3D_v1.txt (batch input file)
 */ 