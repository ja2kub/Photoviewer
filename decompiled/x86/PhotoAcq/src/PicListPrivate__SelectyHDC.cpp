// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate::SelectyHDC
#include "../types.h"

// ==========================================================================
// PicListPrivate::SelectyHDC::SelectyHDC
// Address: 10084ab4   Size: 41 bytes
// Mangled: ??0SelectyHDC@PicListPrivate@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall PicListPrivate::SelectyHDC::SelectyHDC(struct HWND__ *) */

SelectyHDC * __thiscall PicListPrivate::SelectyHDC::SelectyHDC(SelectyHDC *this,HWND__ *param_1)

{
  uint *puVar1;
  HDC pHVar2;
  
  *(HWND__ **)this->pad_0x0 = param_1;
  pHVar2 = GetDC(param_1);
  puVar1 = (uint *)((int)&this->field_0x10 + 4);
  *puVar1 = *puVar1 | 1;
  *(HDC *)(this->pad_0x0 + 4) = pHVar2;
  Construct(this);
  return this;
}

// ==========================================================================
// PicListPrivate::SelectyHDC::Construct
// Address: 10084ae3   Size: 114 bytes
// Mangled: ?Construct@SelectyHDC@PicListPrivate@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PicListPrivate::SelectyHDC::Construct(void) */

void __thiscall PicListPrivate::SelectyHDC::Construct(SelectyHDC *this)

{
  int iVar1;
  HBRUSH h;
  HGDIOBJ pvVar2;
  HPEN h_00;
  LOGBRUSH local_14;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14.lbColor = 0;
  local_14.lbHatch = 0;
  local_14.lbStyle = 1;
  iVar1 = SetROP2(*(HDC *)(this->pad_0x0 + 4),7);
  *(int *)&this->field_0x8 = iVar1;
  h = CreateBrushIndirect(&local_14);
  pvVar2 = SelectObject(*(HDC *)(this->pad_0x0 + 4),h);
  *(HGDIOBJ *)((int)&this->field_0x8 + 4) = pvVar2;
  h_00 = CreatePen(0,1,0xffffff);
  pvVar2 = SelectObject(*(HDC *)(this->pad_0x0 + 4),h_00);
  *(HGDIOBJ *)&this->field_0x10 = pvVar2;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PicListPrivate::SelectyHDC::~SelectyHDC
// Address: 10084b5b   Size: 74 bytes
// Mangled: ??1SelectyHDC@PicListPrivate@@QAE@XZ
// ==========================================================================
/* public: __thiscall PicListPrivate::SelectyHDC::~SelectyHDC(void) */

void __thiscall PicListPrivate::SelectyHDC::~SelectyHDC(SelectyHDC *this)

{
  HGDIOBJ pvVar1;
  
  pvVar1 = SelectObject(*(HDC *)(this->pad_0x0 + 4),*(HGDIOBJ *)&this->field_0x10);
  DeleteObject(pvVar1);
  pvVar1 = SelectObject(*(HDC *)(this->pad_0x0 + 4),*(HGDIOBJ *)((int)&this->field_0x8 + 4));
  DeleteObject(pvVar1);
  SetROP2(*(HDC *)(this->pad_0x0 + 4),*(int *)&this->field_0x8);
  if ((*(byte *)((int)&this->field_0x10 + 4) & 1) != 0) {
    ReleaseDC(*(HWND *)this->pad_0x0,*(HDC *)(this->pad_0x0 + 4));
  }
  return;
}

