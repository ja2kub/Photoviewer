// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__LocalCopiedShellFunctions
#include "../types.h"

// ==========================================================================
// UIBase__LocalCopiedShellFunctions__Create32BitHBITMAP
// Address: 18007991c   Size: 206 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
UIBase__LocalCopiedShellFunctions__Create32BitHBITMAP
          (undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  HDC hdc;
  HBITMAP pHVar1;
  undefined8 uVar2;
  undefined1 auStackY_78[32];
  BITMAPINFO local_48;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_78;
  local_48.bmiHeader.biSizeImage = 0;
  local_48.bmiHeader.biXPelsPerMeter = 0;
  local_48.bmiHeader.biYPelsPerMeter = 0;
  local_48.bmiHeader.biClrUsed = 0;
  local_48.bmiHeader.biClrImportant = 0;
  local_48.bmiColors[0].rgbBlue = '\0';
  local_48.bmiColors[0].rgbGreen = '\0';
  local_48.bmiColors[0].rgbRed = '\0';
  local_48.bmiColors[0].rgbReserved = '\0';
  *param_4 = 0;
  GhidraSub((void *)&(local_48.bmiHeader), 4, 8) = *param_2;
  local_48.bmiHeader.biSize = 0x28;
  local_48.bmiHeader.biPlanes = 1;
  local_48.bmiHeader.biBitCount = 0x20;
  local_48.bmiHeader.biCompression = 0;
  hdc = GetDC((HWND)0x0);
  if (hdc != (HDC)0x0) {
    pHVar1 = CreateDIBSection(hdc,&local_48,0,(void **)0x0,(HANDLE)0x0,0);
    *param_4 = (longlong)pHVar1;
    ReleaseDC((HWND)0x0,hdc);
  }
  uVar2 = 0x8007000e;
  if (*param_4 != 0) {
    uVar2 = 0;
  }
  return uVar2;
}

