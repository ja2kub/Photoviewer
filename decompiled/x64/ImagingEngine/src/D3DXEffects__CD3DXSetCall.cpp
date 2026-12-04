// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CD3DXSetCall
#include "../types.h"

// ==========================================================================
// D3DXEffects::CD3DXSetCall::`scalar_deleting_destructor'
// Address: 1800ef3d4   Size: 38 bytes
// Mangled: ??_GCD3DXSetCall@D3DXEffects@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXEffects::CD3DXSetCall::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXEffects::CD3DXSetCall::_scalar_deleting_destructor_(CD3DXSetCall *this,uint param_1)

{
  ~CD3DXSetCall(this);
  BasePrivate::Delete(this);
  return this;
}

// ==========================================================================
// D3DXEffects::CD3DXSetCall::~CD3DXSetCall
// Address: 18011a15c   Size: 130 bytes
// Mangled: ??1CD3DXSetCall@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::CD3DXSetCall::~CD3DXSetCall(void) __ptr64 */

void __thiscall D3DXEffects::CD3DXSetCall::~CD3DXSetCall(CD3DXSetCall *this)

{
  int iVar1;
  CD3DXSetCall *this_00;
  uint in_EDX;
  
  if ((CD3DXRefObject *)this->field_0x28 != (CD3DXRefObject *)0x0) {
    CD3DXRefObject::_vector_deleting_destructor_((CD3DXRefObject *)this->field_0x28,in_EDX);
  }
  this->field_0x28 = 0;
  iVar1 = *(int *)this->pad_0x0;
  if (((((iVar1 == 0) || (iVar1 == 2)) || (iVar1 == 4)) || ((iVar1 == 6 || (iVar1 == 7)))) ||
     ((iVar1 == 8 || ((iVar1 == 9 || (iVar1 == 10)))))) {
    BasePrivate::Delete((void *)this->field_0x18);
    this->field_0x18 = 0;
  }
  while (this_00 = (CD3DXSetCall *)this->field_0x30, this_00 != (CD3DXSetCall *)0x0) {
    this->field_0x30 = this_00->field_0x30;
    this_00->field_0x30 = 0;
    _scalar_deleting_destructor_(this_00,1);
  }
  return;
}

