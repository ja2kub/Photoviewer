// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate::ListViewDataSetGlobal
#include "../types.h"

// ==========================================================================
// PicListPrivate::ListViewDataSetGlobal::`vector_deleting_destructor'`adjustor{8}'
// Address: 18007a240   Size: 9 bytes
// Mangled: ??_EListViewDataSetGlobal@PicListPrivate@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PicListPrivate::ListViewDataSetGlobal::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
PicListPrivate::ListViewDataSetGlobal::_vector_deleting_destructor__adjustor_8__
          (ListViewDataSetGlobal *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ListViewDataSetGlobal *)&this[-1].field_0x10,param_1);
  return pvVar1;
}

// ==========================================================================
// PicListPrivate::ListViewDataSetGlobal::`vector_deleting_destructor'
// Address: 18007a36c   Size: 77 bytes
// Mangled: ??_EListViewDataSetGlobal@PicListPrivate@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PicListPrivate::ListViewDataSetGlobal::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PicListPrivate::ListViewDataSetGlobal::_vector_deleting_destructor_
          (ListViewDataSetGlobal *this,uint param_1)

{
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__IRefCounted__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  DataStructs::GroupedDataSet::~GroupedDataSet((GroupedDataSet *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xe0);
  }
  return this;
}

