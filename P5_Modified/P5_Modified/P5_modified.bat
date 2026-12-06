
del p5_Modified.out

REM Circle
echo testing circle... >> P5_Modified.out
P5_Modified.exe /circle /i <  circle_3D_v4_modified.txt >> P5_Modified.out
P5_Modified.exe /circle /p 1.0 2.0 10.0 5 >> P5_Modified.out
echo. >> P5_Modified.out

REM Rectangle
echo testing rectangle... >> P5_Modified.out
P5_Modified.exe /rectangle /i <  rectangle_3D_v4_modified.txt >> P5_Modified.out
P5_Modified.exe /rectangle /p 1.0 1.4 2.0 2.4 10.0 5 >> P5_Modified.out
echo. >> P5_Modified.out

REM Triangle
echo testing triangle... >> P5_Modified.out
P5_Modified.exe /triangle /i <  triangle_3D_v4_modified.txt >> P5_Modified.out
P5_Modified.exe /triangle /p 1.0 1.4 2.0 2.4 3.0 3.4 10.0 5 >> P5_Modified.out
echo. >> P5_Modified.out

REM Regular polygon
echo testing polygon... >> P5_Modified.out
P5_Modified.exe /regular_polygon /i <  regular_polygon_3D_v4_modified.txt >> P5_Modified.out
P5_Modified.exe /regular_polygon /p 1.0 2.0 4 10.0 5 >> P5_Modified.out
echo. >> P5_Modified.out


REM Help + Nonsense example p4
echo testing help...>> p5_Modified.out
p5_Modified.exe /? >> p5_Modified.out
p5_Modified.exe /h >> p5_Modified.out
p5_Modified.exe /nonsense >> p5_Modified.out
echo. >> p5_modified.out
p5_modified.exe >> p5_modified.out
