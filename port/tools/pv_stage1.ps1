$root="C:\Users\User\Documents\windowsphotoviewerdecompile"
$port="$root\port\photoViewer"
$log="$root\port\logs\pv_stage1.log"
"start $(Get-Date -Format o)" | Set-Content $log
python "$root\port\tools\tmp_pv_fix_includes.py" *>> $log
python "$root\port\tools\tmp_pv_gen_globals.py" *>> $log
python "$root\port\tools\tmp_pv_gen_protos_src.py" *>> $log
python "$root\port\tools\tmp_pv_flatten_ns.py" *>> $log
python "$root\port\tools\tmp_pv_compat_extras.py" *>> $log
python "$root\port\tools\tmp_pv_fix_compat_includes.py" *>> $log
Set-Content "$port\autotypes.h" -Value @("#ifndef PORT_AUTOTYPES_H","#define PORT_AUTOTYPES_H","#endif") -Encoding utf8
Set-Content "$port\autoext.h" -Value @("#ifndef PORT_AUTOEXT_H","#define PORT_AUTOEXT_H","#endif") -Encoding utf8
Set-Content "$port\ext.h" -Value @("#ifndef PORT_EXT_H","#define PORT_EXT_H","#endif") -Encoding utf8
$c = Get-Content "$port\compat.h" -Raw
if($c -notmatch "globals.h"){
  $nl=[char]10
  $c = $c.Replace("#include ""types.h""", ("#include ""types.h""" + $nl + "#include ""globals.h""" + $nl + "#include ""protos.h""" + $nl + "#include ""autotypes.h""" + $nl + "#include ""autoext.h""" + $nl + "#include ""ext.h"""))
  Set-Content "$port\compat.h" -Value $c -Encoding utf8
}
"base done $(Get-Date -Format o)" | Add-Content $log
$g="C:\msys64\ucrt64\bin\g++.exe"
$total=0; $clean=0; $files=Get-ChildItem "$port\src" -Recurse -Filter *.cpp
foreach($f in $files){
  $o = & $g -fsyntax-only -fpermissive -w -I"$port" $f.FullName 2>&1
  $n = ($o | Select-String -Pattern "error:").Count
  $total += $n; if($n -eq 0){ $clean++ }
}
"files={0} clean={1} errors={2}" -f $files.Count, $clean, $total | Add-Content $log