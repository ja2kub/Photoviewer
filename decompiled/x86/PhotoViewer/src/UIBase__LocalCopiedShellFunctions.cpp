// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::LocalCopiedShellFunctions
#include "../types.h"

// ==========================================================================
// UIBase::LocalCopiedShellFunctions::Create32BitHBITMAP
// Address: 1006bda4   Size: 140 bytes
// ==========================================================================
void __fastcall
UIBase::LocalCopiedShellFunctions::Create32BitHBITMAP
          (undefined4 param_1,LONG *param_2,undefined4 param_3,undefined4 *param_4)

{
  HDC hdc;
  HBITMAP pHVar1;
  int iVar2;
  LONG *pLVar3;
  BITMAPINFO local_34;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_34)[1].bmiHeader.biWidth;
  pLVar3 = &local_34.bmiHeader.biWidth;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pLVar3 = 0;
    pLVar3 = pLVar3 + 1;
  }
  *param_4 = 0;
  local_34.bmiHeader.biWidth = *param_2;
  local_34.bmiHeader.biHeight = param_2[1];
  local_34.bmiHeader.biSize = 0x28;
  local_34.bmiHeader.biPlanes = 1;
  local_34.bmiHeader.biBitCount = 0x20;
  local_34.bmiHeader.biCompression = 0;
  hdc = GetDC((HWND)0x0);
  if (hdc != (HDC)0x0) {
    pHVar1 = CreateDIBSection(hdc,&local_34,0,(void **)0x0,(HANDLE)0x0,0);
    *param_4 = pHVar1;
    ReleaseDC((HWND)0x0,hdc);
  }
  __security_check_cookie(local_8 ^ (uint)&(&local_34)[1].bmiHeader.biWidth);
  return;
}

