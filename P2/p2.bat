REM ## Test P2 Functionality ##

REM ## Remove old output file ##
del p2.out

REM ## Test circle ##
circle_3D_v1.exe < circle_3D_v1.txt >> p2.out
echo. >> p2.out

REM ## Test annulus ##
annulus_3D_v1.exe < annulus_3D_v1.txt >> p2.out
echo. >> p2.out

REM ## Test rectangle_filled ##
rectangle_filled_3D_v1.exe < rectangle_filled_3D_v1.txt >> p2.out
echo. >> p2.out

REM ## Test rectangle_hollow ##
rectangle_hollow_3D_v1.exe < rectangle_hollow_3D_v1.txt >> p2.out