// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBase
#include "../types.h"

// ==========================================================================
// Base::RefCountBase::BaseRelease
// Address: 100106c7   Size: 40 bytes
// Mangled: ?BaseRelease@RefCountBase@Base@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall Base::RefCountBase::BaseRelease(void) */

ulong __thiscall Base::RefCountBase::BaseRelease(RefCountBase *this)

{
  code *pcVar1;
  RefCountBase_vtbl *pRVar2;
  undefined4 uVar3;
  
  pRVar2 = (RefCountBase_vtbl *)((int)&this[1].vftable[-1].pfn_0x20 + 3);
  this[1].vftable = pRVar2;
  if (pRVar2 == (RefCountBase_vtbl *)0x0) {
    uVar3 = 1;
    pcVar1 = this->vftable->_vector_deleting_destructor_;
    __empty_global_delete();
    (*pcVar1)(uVar3);
    pRVar2 = (RefCountBase_vtbl *)0x0;
  }
  return (ulong)pRVar2;
}

// ==========================================================================
// Base::RefCountBase::`vector_deleting_destructor'
// Address: 10029db0   Size: 37 bytes
// Mangled: ??_ERefCountBase@Base@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall Base::RefCountBase::`vector deleting destructor'(unsigned
   int) */

void * __thiscall Base::RefCountBase::_vector_deleting_destructor_(RefCountBase *this,uint param_1)

{
  this->vftable = (RefCountBase_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// Base::RefCountBase::~RefCountBase
// Address: 10029ddb   Size: 7 bytes
// Mangled: ??1RefCountBase@Base@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall Base::RefCountBase::~RefCountBase(void) */

void __thiscall Base::RefCountBase::~RefCountBase(RefCountBase *this)

{
  this->vftable = (RefCountBase_vtbl *)&_vftable_;
  return;
}

