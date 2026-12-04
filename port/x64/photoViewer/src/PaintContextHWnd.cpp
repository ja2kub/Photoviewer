// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PaintContextHWnd
#include "../types.h"

// ==========================================================================
// PaintContextHWnd__GetHDc
// Address: 18006c140   Size: 41 bytes
// Mangled: ?GetHDc@PaintContextHWnd@@UEAAJPEAPEAUHDC__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PaintContextHWnd__GetHDc(struct HDC__ * __ptr64 * __ptr64) __ptr64
    */

long __thiscall PaintContextHWnd__GetHDc(PaintContextHWnd *self,HDC__ **param_1)

{
  if (*(char *)&self->field_0x10 != '\0') {
    if (param_1 == (HDC__ **)0x0) {
      return -0x7fffbffd;
    }
    if ((undefined8 *)self->field_0x50 != (undefined8 *)0x0) {
      *param_1 = *(HDC__ **)self->field_0x50;
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// PaintContextHWnd__GetHRgn
// Address: 18006c180   Size: 121 bytes
// Mangled: ?GetHRgn@PaintContextHWnd@@UEAAJPEAPEAUHRGN__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PaintContextHWnd__GetHRgn(struct HRGN__ * __ptr64 * __ptr64) __ptr64
    */

long __thiscall PaintContextHWnd__GetHRgn(PaintContextHWnd *self,HRGN__ **param_1)

{
  DWORD DVar1;
  uint uVar2;
  HRGN pHVar3;
  
  if (*(char *)&self->field_0x10 == '\0') {
    uVar2 = 0x80004005;
  }
  else if (param_1 == (HRGN__ **)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    if (self->field_0x50 == 0) {
      pHVar3 = CreateRectRgn(0,0,0,0);
    }
    else {
      pHVar3 = CreateRectRgnIndirect((RECT *)(self->field_0x50 + 0x1c));
    }
    if (pHVar3 == (HRGN)0x0) {
      DVar1 = GetLastError();
      uVar2 = DVar1 & 0xffff | 0x80070000;
    }
    else {
      *param_1 = pHVar3;
      uVar2 = 0;
    }
  }
  return uVar2;
}

