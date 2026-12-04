// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RefCountBase
#include "../compat.h"

// ==========================================================================
// Base::RefCountBase::BaseRelease
// Address: 100106c7   Size: 40 bytes
// Mangled: ?BaseRelease@RefCountBase@Base@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall Base_RefCountBase_BaseRelease(void) */

ulong __thiscall Base_RefCountBase_BaseRelease(RefCountBase *self)

{
  code *pcVar1;
  RefCountBase_vtbl *pRVar2;
  undefined4 uVar3;
  
  pRVar2 = (RefCountBase_vtbl *)((int)&self[1].vftable[-1].pfn_0x20 + 3);
  self[1].vftable = pRVar2;
  if (pRVar2 == (RefCountBase_vtbl *)0x0) {
    uVar3 = 1;
    pcVar1 = self->vftable->_vector_deleting_destructor_;
    __empty_global_delete();
    (*pcVar1)(uVar3);
    pRVar2 = (RefCountBase_vtbl *)0x0;
  }
  return (ulong)pRVar2;
}

// ==========================================================================
// Base::RefCountBase::GhidraQ_vector_deleting_destructor
// Address: 10029db0   Size: 37 bytes
// Mangled: ??_ERefCountBase@Base@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall Base__RefCountBase___vector_deleting_destructor_(RefCountBase *self,uint param_1)

{
  self->vftable = (RefCountBase_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,8);
  }
  return self;
}

// ==========================================================================
// Base::(void (*)(void))0
// Address: 10029ddb   Size: 7 bytes
// Mangled: ??1RefCountBase@Base@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall Base__RefCountBase__dtor_RefCountBase(void) */

void __thiscall Base__RefCountBase__dtor_RefCountBase(RefCountBase *self)

{
  self->vftable = (RefCountBase_vtbl *)&_vftable_;
  return;
}


