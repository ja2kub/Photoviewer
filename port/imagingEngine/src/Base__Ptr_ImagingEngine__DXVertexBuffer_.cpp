// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_DXVertexBuffer
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_DXVertexBuffer__operator_assign
// Address: 1005e170   Size: 69 bytes
// Mangled: ??4?$Ptr@VDXVertexBuffer@ImagingEngine@@@Base@@QAEAAV01@PAVDXVertexBuffer@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base__Ptr<class DXVertexBuffer> & __thiscall Base_Ptr_class_DXVertexBuffer____operator_assign(class DXVertexBuffer *) */

Ptr_class_ImagingEngine_DXVertexBuffer * __thiscall
Base__Ptr_ImagingEngine_DXVertexBuffer____operator_assign(Ptr_ImagingEngine_DXVertexBuffer *self,DXVertexBuffer *param_1)

{
  DXVertexBuffer *pDVar1;
  
  pDVar1 = *(DXVertexBuffer **)self;
  if (pDVar1 != param_1) {
    if (pDVar1 != (DXVertexBuffer *)0x0) {
      if (*(void **)&pDVar1->field_0x10 != (void *)0x0) {
        BasePrivate__Delete(*(void **)&pDVar1->field_0x10);
        *(undefined4 *)&pDVar1->field_0x10 = 0;
      }
      operator_delete(pDVar1,0x14);
    }
    *(DXVertexBuffer **)self = param_1;
  }
  return (Ptr_class_ImagingEngine_DXVertexBuffer *)self;
}

// ==========================================================================
// Base__Ptr_ImagingEngine_DXVertexBuffer__dtor_Ptr_ImagingEngine_DXVertexBuffer
// Address: 100ebd90   Size: 56 bytes
// Mangled: ??1?$Ptr@VDXVertexBuffer@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_class_DXVertexBuffer_dtor_Ptr_class_DXVertexBuffer(void) */

void __thiscall
Base__Ptr_ImagingEngine_DXVertexBuffer__dtor_Ptr_ImagingEngine_DXVertexBuffer
          (Ptr_ImagingEngine_DXVertexBuffer *self)

{
  void *pvVar1;
  
  pvVar1 = *(void **)self;
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
      BasePrivate__Delete(*(void **)((int)pvVar1 + 0x10));
      *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    }
    operator_delete(pvVar1,0x14);
    *(undefined4 *)self = 0;
  }
  return;
}

