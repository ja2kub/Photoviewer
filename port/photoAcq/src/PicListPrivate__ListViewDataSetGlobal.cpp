// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ListViewDataSetGlobal
#include "../compat.h"

// ==========================================================================
// ListViewDataSetGlobal__dtor_ListViewDataSetGlobal
// Address: 10077b28   Size: 22 bytes
// Mangled: ??1ListViewDataSetGlobal@PicListPrivate@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PicListPrivate__ListViewDataSetGlobal__dtor_ListViewDataSetGlobal(void) */

void __thiscall__PicListPrivate__ListViewDataSetGlobal__dtor_ListViewDataSetGlobal(ListViewDataSetGlobal *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_Base__IRefCounted__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  DataStructs__GroupedDataSet__dtor_GroupedDataSet((GroupedDataSet *)self);
  return;
}

// ==========================================================================
// PicListPrivate__ListViewDataSetGlobal__GhidraQ_scalar_deleting_destructor
// Address: 10077b44   Size: 36 bytes
// Mangled: ??_GListViewDataSetGlobal@PicListPrivate@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PicListPrivate__ListViewDataSetGlobal__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
PicListPrivate__ListViewDataSetGlobal___scalar_deleting_destructor_
          (ListViewDataSetGlobal *self,uint param_1)

{
  dtor_ListViewDataSetGlobal(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x78);
  }
  return self;
}

// ==========================================================================
// PicListPrivate__ListViewDataSetGlobal__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100814b0   Size: 8 bytes
// Mangled: ??_EListViewDataSetGlobal@PicListPrivate@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PicListPrivate__ListViewDataSetGlobal__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
PicListPrivate__ListViewDataSetGlobal___vector_deleting_destructor__adjustor_4__
          (ListViewDataSetGlobal *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ListViewDataSetGlobal *)((int)&self[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

