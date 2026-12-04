// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBase
#include "../types.h"

// ==========================================================================
// Base::RefCountBase::BaseRelease
// Address: 180029ab0   Size: 38 bytes
// Mangled: ?BaseRelease@RefCountBase@Base@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl Base::RefCountBase::BaseRelease(void) __ptr64 */

ulong __thiscall Base::RefCountBase::BaseRelease(RefCountBase *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x8 - 1;
  *(ulong *)&this->field_0x8 = uVar1;
  if (uVar1 == 0) {
    (*(code *)**(undefined8 **)this->pad_0x0)(this,1);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// Base::RefCountBase::~RefCountBase
// Address: 18003da68   Size: 11 bytes
// Mangled: ??1RefCountBase@Base@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl Base::RefCountBase::~RefCountBase(void) __ptr64 */

void __thiscall Base::RefCountBase::~RefCountBase(RefCountBase *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return;
}

// ==========================================================================
// Base::RefCountBase::`scalar_deleting_destructor'
// Address: 18003e190   Size: 43 bytes
// Mangled: ??_GRefCountBase@Base@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl Base::RefCountBase::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall Base::RefCountBase::_scalar_deleting_destructor_(RefCountBase *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

