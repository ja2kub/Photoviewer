// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<IDirect3DSurface9>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<IDirect3DSurface9>::~PtrRef<IDirect3DSurface9>
// Address: 100380e0   Size: 92 bytes
// Mangled: ??1?$PtrRef@UIDirect3DSurface9@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<struct IDirect3DSurface9>::~PtrRef<struct
   IDirect3DSurface9>(void) */

void __thiscall
Base::PtrRef<IDirect3DSurface9>::~PtrRef<IDirect3DSurface9>(PtrRef<IDirect3DSurface9> *this)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

