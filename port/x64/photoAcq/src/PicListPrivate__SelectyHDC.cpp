// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate__SelectyHDC
#include "../types.h"

// ==========================================================================
// PicListPrivate__SelectyHDC__SelectyHDC
// Address: 180089444   Size: 52 bytes
// Mangled: ??0SelectyHDC@PicListPrivate@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl PicListPrivate__SelectyHDC__SelectyHDC(struct HWND__ * __ptr64) __ptr64 */

SelectyHDC * __thiscall PicListPrivate__SelectyHDC__SelectyHDC(SelectyHDC *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(HWND__ **)self->pad_0x0 = param_1;
  pHVar1 = GetDC(param_1);
  *(uint *)&self->field_0x28 = *(uint *)&self->field_0x28 | 1;
  self->field_0x8 = pHVar1;
  Construct(self);
  return self;
}

// ==========================================================================
// PicListPrivate__SelectyHDC__dtor_SelectyHDC
// Address: 1800894d4   Size: 129 bytes
// Mangled: ??1SelectyHDC@PicListPrivate@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicListPrivate__SelectyHDC__dtor_SelectyHDC(void) __ptr64 */

void __thiscall PicListPrivate__SelectyHDC__dtor_SelectyHDC(SelectyHDC *self)

{
  HGDIOBJ pvVar1;
  
  pvVar1 = SelectObject((HDC)self->field_0x8,(HGDIOBJ)self->field_0x20);
  DeleteObject(pvVar1);
  pvVar1 = SelectObject((HDC)self->field_0x8,(HGDIOBJ)self->field_0x18);
  DeleteObject(pvVar1);
  SetROP2((HDC)self->field_0x8,*(int *)&self->field_0x10);
  if ((*(byte *)&self->field_0x28 & 1) != 0) {
    ReleaseDC(*(HWND *)self->pad_0x0,(HDC)self->field_0x8);
  }
  return;
}

// ==========================================================================
// PicListPrivate__SelectyHDC__Construct
// Address: 180089688   Size: 174 bytes
// Mangled: ?Construct@SelectyHDC@PicListPrivate@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicListPrivate__SelectyHDC__Construct(void) __ptr64 */

void __thiscall PicListPrivate__SelectyHDC__Construct(SelectyHDC *self)

{
  int iVar1;
  HBRUSH h;
  HGDIOBJ pvVar2;
  HPEN h_00;
  undefined1 auStack_48[32];
  LOGBRUSH local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.lbColor = 0;
  local_28.lbHatch = 0;
  local_28.lbStyle = 1;
  iVar1 = SetROP2((HDC)self->field_0x8,7);
  *(int *)&self->field_0x10 = iVar1;
  h = CreateBrushIndirect(&local_28);
  pvVar2 = SelectObject((HDC)self->field_0x8,h);
  self->field_0x18 = pvVar2;
  h_00 = CreatePen(0,1,0xffffff);
  pvVar2 = SelectObject((HDC)self->field_0x8,h_00);
  self->field_0x20 = pvVar2;
  return;
}

