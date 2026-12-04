// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicListPrivate::ListViewDataSetGlobal
#include "../types.h"

// ==========================================================================
// PicListPrivate::ListViewDataSetGlobal::~ListViewDataSetGlobal
// Address: 10077b28   Size: 22 bytes
// Mangled: ??1ListViewDataSetGlobal@PicListPrivate@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PicListPrivate::ListViewDataSetGlobal::~ListViewDataSetGlobal(void) */

void __thiscall
PicListPrivate::ListViewDataSetGlobal::~ListViewDataSetGlobal(ListViewDataSetGlobal *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__IRefCounted__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  DataStructs::GroupedDataSet::~GroupedDataSet((GroupedDataSet *)this);
  return;
}

// ==========================================================================
// PicListPrivate::ListViewDataSetGlobal::`scalar_deleting_destructor'
// Address: 10077b44   Size: 36 bytes
// Mangled: ??_GListViewDataSetGlobal@PicListPrivate@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PicListPrivate::ListViewDataSetGlobal::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PicListPrivate::ListViewDataSetGlobal::_scalar_deleting_destructor_
          (ListViewDataSetGlobal *this,uint param_1)

{
  ~ListViewDataSetGlobal(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x78);
  }
  return this;
}

// ==========================================================================
// PicListPrivate::ListViewDataSetGlobal::`vector_deleting_destructor'`adjustor{4}'
// Address: 100814b0   Size: 8 bytes
// Mangled: ??_EListViewDataSetGlobal@PicListPrivate@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PicListPrivate::ListViewDataSetGlobal::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
PicListPrivate::ListViewDataSetGlobal::_vector_deleting_destructor__adjustor_4__
          (ListViewDataSetGlobal *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ListViewDataSetGlobal *)((int)&this[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

