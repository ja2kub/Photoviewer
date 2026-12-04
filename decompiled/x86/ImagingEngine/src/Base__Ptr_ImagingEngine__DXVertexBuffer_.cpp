// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::DXVertexBuffer>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::DXVertexBuffer>::operator=
// Address: 1005e170   Size: 69 bytes
// Mangled: ??4?$Ptr@VDXVertexBuffer@ImagingEngine@@@Base@@QAEAAV01@PAVDXVertexBuffer@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base::Ptr<class ImagingEngine::DXVertexBuffer> & __thiscall Base::Ptr<class
   ImagingEngine::DXVertexBuffer>::operator=(class ImagingEngine::DXVertexBuffer *) */

Ptr<class_ImagingEngine::DXVertexBuffer> * __thiscall
Base::Ptr<ImagingEngine::DXVertexBuffer>::operator=
          (Ptr<ImagingEngine::DXVertexBuffer> *this,DXVertexBuffer *param_1)

{
  DXVertexBuffer *pDVar1;
  
  pDVar1 = *(DXVertexBuffer **)this;
  if (pDVar1 != param_1) {
    if (pDVar1 != (DXVertexBuffer *)0x0) {
      if (*(void **)&pDVar1->field_0x10 != (void *)0x0) {
        BasePrivate::Delete(*(void **)&pDVar1->field_0x10);
        *(undefined4 *)&pDVar1->field_0x10 = 0;
      }
      operator_delete(pDVar1,0x14);
    }
    *(DXVertexBuffer **)this = param_1;
  }
  return (Ptr<class_ImagingEngine::DXVertexBuffer> *)this;
}

// ==========================================================================
// Base::Ptr<ImagingEngine::DXVertexBuffer>::~Ptr<ImagingEngine::DXVertexBuffer>
// Address: 100ebd90   Size: 56 bytes
// Mangled: ??1?$Ptr@VDXVertexBuffer@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ImagingEngine::DXVertexBuffer>::~Ptr<class
   ImagingEngine::DXVertexBuffer>(void) */

void __thiscall
Base::Ptr<ImagingEngine::DXVertexBuffer>::~Ptr<ImagingEngine::DXVertexBuffer>
          (Ptr<ImagingEngine::DXVertexBuffer> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
      BasePrivate::Delete(*(void **)((int)pvVar1 + 0x10));
      *(undefined4 *)((int)pvVar1 + 0x10) = 0;
    }
    operator_delete(pvVar1,0x14);
    *(undefined4 *)this = 0;
  }
  return;
}

