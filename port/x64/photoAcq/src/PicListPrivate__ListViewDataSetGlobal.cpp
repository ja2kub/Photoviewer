// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate__ListViewDataSetGlobal
#include "../types.h"

// ==========================================================================
// PicListPrivate__ListViewDataSetGlobal__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18007a240   Size: 9 bytes
// Mangled: ??_EListViewDataSetGlobal@PicListPrivate@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PicListPrivate__ListViewDataSetGlobal::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
PicListPrivate__ListViewDataSetGlobal___vector_deleting_destructor__adjustor_8__
          (ListViewDataSetGlobal *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ListViewDataSetGlobal *)&self[-1].field_0x10,param_1);
  return pvVar1;
}

// ==========================================================================
// PicListPrivate__ListViewDataSetGlobal__GhidraQ_vector_deleting_destructor
// Address: 18007a36c   Size: 77 bytes
// Mangled: ??_EListViewDataSetGlobal@PicListPrivate@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PicListPrivate__ListViewDataSetGlobal::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PicListPrivate__ListViewDataSetGlobal___vector_deleting_destructor_
          (ListViewDataSetGlobal *self,uint param_1)

{
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__Base__IRefCounted__;
  self->field_0x8 = &_vftable__for__Base__RefCountBase__;
  DataStructs__GroupedDataSet__dtor_GroupedDataSet((GroupedDataSet *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xe0);
  }
  return self;
}

