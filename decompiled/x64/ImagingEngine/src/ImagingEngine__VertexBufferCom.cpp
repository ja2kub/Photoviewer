// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VertexBufferCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::VertexBufferCom::`vector_deleting_destructor'
// Address: 1800a22c0   Size: 66 bytes
// Mangled: ??_EVertexBufferCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::VertexBufferCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::VertexBufferCom::_vector_deleting_destructor_(VertexBufferCom *this,uint param_1)

{
  this->vftable = (VertexBufferCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::VertexBufferCom::SetVertexData
// Address: 1800a24d0   Size: 148 bytes
// Mangled: ?SetVertexData@VertexBufferCom@ImagingEngine@@UEAAJIPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::VertexBufferCom::SetVertexData(unsigned int,void
   const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine::VertexBufferCom::SetVertexData
          (VertexBufferCom *this,uint param_1,void *param_2,uint param_3)

{
  long lVar1;
  uint local_res20 [2];
  
  if ((param_3 == 0) || (param_3 != (param_3 / 3) * 3)) {
    lVar1 = -0x79eafcef;
  }
  else if (param_2 == (void *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res20,param_3 / 3);
    VertexBuffer::SetVertexData((VertexBuffer *)this->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res20[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

