// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CrossRenderCacheEntry
#include "../compat.h"

// ==========================================================================
// CrossRenderCacheEntry__CrossRenderCacheEntry
// Address: 100f8810   Size: 120 bytes
// Mangled: ??0CrossRenderCacheEntry@Node@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_Node_CrossRenderCacheEntry_CrossRenderCacheEntry(void) */

CrossRenderCacheEntry * __thiscall
ImagingEngine_Node_CrossRenderCacheEntry_CrossRenderCacheEntry(CrossRenderCacheEntry *self)

{
  RectT_ImagingEngine_IntegerTypes *this_00;
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)self->pad_0x0 = 0;
  this_00 = (RectT_ImagingEngine_IntegerTypes *)(self->pad_0x0 + 4);
  local_8 = 0;
  iVar1 = 4;
  do {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00);
    this_00 = (RectT_ImagingEngine_IntegerTypes *)&this_00->field_0x8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  self->pad_0x0[0x24] = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  Matrix_SetIdentity((Matrix *)((int)&self->field_0x30 + 4));
  ExceptionList = local_10;
  return self;
}

