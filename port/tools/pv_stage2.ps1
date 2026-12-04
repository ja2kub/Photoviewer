$root="C:\Users\User\Documents\windowsphotoviewerdecompile"
$port="$root\port\photoViewer"
$log="$root\port\logs\pv_stage2.log"
"start $(Get-Date -Format o)" | Set-Content $log
python "$root\port\tools\tmp_pv_autofix2.py" *>> $log
python "$root\port\tools\tmp_pv_add_call_op.py" *>> $log
python "$root\port\tools\tmp_pv_fix_fields.py" *>> $log
python "$root\port\tools\tmp_pv_fix_vftables.py" *>> $log
python "$root\port\tools\tmp_pv_fix_crt_dtor.py" *>> $log
python "$root\port\tools\tmp_pv_clean_type_stubs.py" *>> $log
python "$root\port\tools\tmp_pv_dedupe_stubs.py" *>> $log
python "$root\port\tools\tmp_pv_clean_conflicts.py" *>> $log
$g="C:\msys64\ucrt64\bin\g++.exe"
$total=0; $clean=0; $files=Get-ChildItem "$port\src" -Recurse -Filter *.cpp
foreach($f in $files){
  $o = & $g -fsyntax-only -fpermissive -w -I"$port" $f.FullName 2>&1
  $n = ($o | Select-String -Pattern "error:").Count
  $total += $n; if($n -eq 0){ $clean++ }
}
"files={0} clean={1} errors={2}" -f $files.Count, $clean, $total | Add-Content $log
"done $(Get-Date -Format o)" | Add-Content $log