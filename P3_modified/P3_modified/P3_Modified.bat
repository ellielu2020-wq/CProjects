del p3_modified.out

REM Circle
echo Testing circle...>> P3_modified.out
P3_modified.exe /circle /i < circle_3D_v2_modified.txt >> p3_modified.out
P3_modified.exe /circle /p 1.0 2.0 10.0 11 >> p3_modified.out
echo. >> P3_modified.out
REM Rectangle
echo Testing rectangle...>> P3_modified.out
P3_modified.exe /rectangle /i < rectangle_3D_v2_modified.txt >> p3_modified.out
P3_modified.exe /rectangle /p 1.0 1.4 2.0 2.4 10.0 5 >> p3_modified.out
echo. >> P3_modified.out
REM Triangle
echo Testing triangle...>> p3_modified.out
P3_modified.exe /triangle /i < triangle_3D_v2_modified.txt >> p3_modified.out
P3_modified.exe /triangle /p 1.0 1.4 2.0 2.4 3.0 3.4 10.0 5 >> p3_modified.out
echo. >> p3_modified.out
REM Regular polygon
echo Testing regular_polygon...>> p3_modified.out
P3_modified.exe /regular_polygon /i < regular_polygon_3D_v2_modified.txt >> p3_modified.out
P3_modified.exe /regular_polygon /p 1.0 2.0 4 10.0 5 >> p3_modified.out
echo. >> p3_modified.out
REM Help + Nonsense example

echo testing help...>> p3_modified.out

P3_modified.exe /? >> p3_modified.out
P3_modified.exe /h >> p3_modified.out
P3_modified.exe /nonsense >> p3_modified.out