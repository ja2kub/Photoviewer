# Port build: generuje nagłówki i kompiluje (syntax-only) PhotoBase.
$ErrorActionPreference = "Continue"
$root = Split-Path -Parent $PSScriptRoot
$port = Join-Path $root "port\photoBase"
$gpp = "C:\msys64\ucrt64\bin\g++.exe"
New-Item -ItemType Directory -Force -Path "$root\port\logs" | Out-Null
& python "$root\port\tools\gen_globals.py"
& python "$root\port\tools\gen_protos_src.py" | Out-Null
$rows = @(); $total = 0; $clean = 0
$files = Get-ChildItem "$port\src" -Recurse -Filter *.cpp
foreach ($f in $files) {
  $o = & $gpp -fsyntax-only -fpermissive -w -I"$port" $f.FullName 2>&1
  $n = ($o | Select-String -Pattern "error:").Count
  $total += $n; if ($n -eq 0) { $clean++ }
  $rows += [pscustomobject]@{ File = $f.Name; Errors = $n }
}
$rows | Sort-Object Errors -Descending | Export-Csv "$root\port\logs\compile.csv" -NoTypeInformation -Encoding utf8
"files={0} clean={1} errors={2}" -f $files.Count, $clean, $total
