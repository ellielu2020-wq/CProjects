
del p4.out

REM Circle
echo Testing circle...>> p4.out
p4.exe /circle /i < circle_3D_v3.txt >> p4.out
p4.exe /circle /p 1.0 10.0 >> p4.out
echo. >> p4.out

REM Rectangle
echo Testing rectangle...>> p4.out
p4.exe /rectangle /i < rectangle_3D_v3.txt >> p4.out
p4.exe /rectangle /p 1.0 2.0 10.0 >> p4.out
echo. >> p4.out

REM Triangle
echo Testing triangle...>> p4.out
p4.exe /triangle /i < triangle_3D_v3.txt >> p4.out
p4.exe /triangle /p 3.0 4.0 5.0 10.0 >> p4.out
echo. >> p4.out

REM Regular polygon
echo Testing regular_polygon...>> p4.out
p4.exe /regular_polygon /i < regular_polygon_3D_v3.txt >> p4.out
p4.exe /regular_polygon /p 1.0 4 10.0 >> p4.out
echo. >> p4.out

REM Help + Nonsense example
echo testing help...>> p4.out
p4.exe /? >> p4.out
p4.exe /h >> p4.out
p4.exe /nonsense >> p4.out
echo. >> p4.out