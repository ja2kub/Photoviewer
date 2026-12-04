# Port build: kompiluje obiekty i linkuje PhotoViewer.dll (stuby + eksporty).
$ErrorActionPreference = "Continue"
$root = Split-Path -Parent $PSScriptRoot
& python "$root\port\tools\build_pv.py"
