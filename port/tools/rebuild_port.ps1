$root="C:\Users\User\Documents\windowsphotoviewerdecompile"
$port="$root\port\photoBase"
# fresh transform
python "$root\build\tools\transform.py" PhotoBase x86 | Out-Null
if(Test-Path $port){ Remove-Item -Recurse -Force $port }
New-Item -ItemType Directory -Force -Path $port | Out-Null
Copy-Item "$root\build\transformed\PhotoBase\*" "$port\" -Recurse -Force
# good fixes in order
python "$root\port\tools\fix_includes.py" | Out-Null
python "$root\port\tools\flatten_ns.py" | Out-Null
python "$root\port\tools\gen_globals.py" | Out-Null
python "$root\port\tools\gen_protos_src.py" | Out-Null
# init stub headers then autofix
"#ifndef PORT_AUTOTYPES_H`n#define PORT_AUTOTYPES_H`n#endif" | Set-Content "$port\autotypes.h" -Encoding utf8
"#ifndef PORT_AUTOEXT_H`n#define PORT_AUTOEXT_H`n#endif" | Set-Content "$port\autoext.h" -Encoding utf8
# ensure includes in compat
$c=Get-Content "$port\compat.h" -Raw
if($c -notmatch "autotypes.h"){ $c = $c -replace "#include ""ext.h""", "#include ""ext.h""`n#include ""autotypes.h""`n#include ""autoext.h"""; Set-Content "$port\compat.h" -Value $c -Encoding utf8 }
python "$root\port\tools\autofix2.py" | Out-Null
python "$root\port\tools\add_ops.py" | Out-Null
python "$root\port\tools\fix_fields.py" | Out-Null
python "$root\port\tools\fix_vftables.py" | Out-Null
python "$root\port\tools\fix_crt_dtor.py" | Out-Null
python "$root\port\tools\clean_type_stubs.py" | Out-Null
# measure
$g="C:\msys64\ucrt64\bin\g++.exe"
$total=0; $clean=0
foreach($f in Get-ChildItem "$port\src" -Recurse -Filter *.cpp){
  $o = & $g -fsyntax-only -fpermissive -w -I"$port" $f.FullName 2>&1
  $n = ($o | Select-String -Pattern "error:").Count
  $total += $n; if($n -eq 0){ $clean++ }
}
"files={0} clean={1} errors={2}" -f (Get-ChildItem "$port\src" -Recurse -Filter *.cpp).Count, $clean, $total