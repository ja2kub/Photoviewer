// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PaintContextHWnd
#include "../types.h"

// ==========================================================================
// PaintContextHWnd::GetHDc
// Address: 1005a7d0   Size: 52 bytes
// Mangled: ?GetHDc@PaintContextHWnd@@UAGJPAPAUHDC__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PaintContextHWnd::GetHDc(struct HDC__ * *) */

long PaintContextHWnd::GetHDc(void *this,HDC__ **param_2)

{
  if (*(char *)((int)this + 8) != '\0') {
    if (param_2 == (HDC__ **)0x0) {
      return -0x7fffbffd;
    }
    if (*(undefined4 **)((int)this + 0x2c) != (undefined4 *)0x0) {
      *param_2 = (HDC__ *)**(undefined4 **)((int)this + 0x2c);
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// PaintContextHWnd::GetHRgn
// Address: 1005a810   Size: 96 bytes
// Mangled: ?GetHRgn@PaintContextHWnd@@UAGJPAPAUHRGN__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PaintContextHWnd::GetHRgn(struct HRGN__ * *) */

long PaintContextHWnd::GetHRgn(void *this,HRGN__ **param_2)

{
  uint uVar1;
  HRGN pHVar2;
  DWORD DVar3;
  
  if (*(char *)((int)this + 8) == '\0') {
    uVar1 = 0x80004005;
  }
  else if (param_2 == (HRGN__ **)0x0) {
    uVar1 = 0x80004003;
  }
  else {
    if (*(int *)((int)this + 0x2c) == 0) {
      pHVar2 = CreateRectRgn(0,0,0,0);
    }
    else {
      pHVar2 = CreateRectRgnIndirect((RECT *)(*(int *)((int)this + 0x2c) + 0x10));
    }
    if (pHVar2 == (HRGN)0x0) {
      DVar3 = GetLastError();
      uVar1 = DVar3 & 0xffff | 0x80070000;
    }
    else {
      *param_2 = pHVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}

