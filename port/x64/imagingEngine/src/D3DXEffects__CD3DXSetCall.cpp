// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__CD3DXSetCall
#include "../types.h"

// ==========================================================================
// D3DXEffects__CD3DXSetCall::GhidraQ_scalar_deleting_destructor
// Address: 1800ef3d4   Size: 38 bytes
// Mangled: ??_GCD3DXSetCall@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects__CD3DXSetCall::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects__CD3DXSetCall___scalar_deleting_destructor_(CD3DXSetCall *self,uint param_1)

{
  CD3DXSetCall__dtor_CD3DXSetCall(self);
  BasePrivate__Delete(self);
  return self;
}

// ==========================================================================
// D3DXEffects__CD3DXSetCall__dtor_CD3DXSetCall
// Address: 18011a15c   Size: 130 bytes
// Mangled: ??1CD3DXSetCall@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__CD3DXSetCall__dtor_CD3DXSetCall(void) __ptr64 */

void __thiscall D3DXEffects__CD3DXSetCall__dtor_CD3DXSetCall(CD3DXSetCall *self)

{
  int iVar1;
  CD3DXSetCall *this_00;
  uint in_EDX;
  
  if ((CD3DXRefObject *)self->field_0x28 != (CD3DXRefObject *)0x0) {
    CD3DXRefObject___vector_deleting_destructor_((CD3DXRefObject *)self->field_0x28,in_EDX);
  }
  self->field_0x28 = 0;
  iVar1 = *(int *)self->pad_0x0;
  if (((((iVar1 == 0) || (iVar1 == 2)) || (iVar1 == 4)) || ((iVar1 == 6 || (iVar1 == 7)))) ||
     ((iVar1 == 8 || ((iVar1 == 9 || (iVar1 == 10)))))) {
    BasePrivate__Delete((void *)self->field_0x18);
    self->field_0x18 = 0;
  }
  while (this_00 = (CD3DXSetCall *)self->field_0x30, this_00 != (CD3DXSetCall *)0x0) {
    self->field_0x30 = this_00->field_0x30;
    this_00->field_0x30 = 0;
    D3DXEffects__CD3DXSetCall___scalar_deleting_destructor_(this_00,1);
  }
  return;
}

