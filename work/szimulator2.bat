start "s51" /Dc:\Users\guest\Desktop\work /MIN "c:\Program Files\SDCC\bin\s51" -k 5555 -Z 6666 -t C52 %1
start "putty" "c:\Program Files (x86)\Putty\putty.exe" -load s51
start "putty" "c:\Program Files (x86)\Putty\putty.exe" -load s51_cmd
rem start "putty" "c:\Program Files (x86)\Putty\putty.exe" -load s51_cmd
