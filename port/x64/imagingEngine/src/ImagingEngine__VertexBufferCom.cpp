// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__VertexBufferCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__VertexBufferCom::GhidraQ_vector_deleting_destructor
// Address: 1800a22c0   Size: 66 bytes
// Mangled: ??_EVertexBufferCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__VertexBufferCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__VertexBufferCom___vector_deleting_destructor_(VertexBufferCom *self,uint param_1)

{
  self->vftable = (VertexBufferCom_vtbl *)&ImagingEngine_VertexBufferCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__VertexBufferCom__SetVertexData
// Address: 1800a24d0   Size: 148 bytes
// Mangled: ?SetVertexData@VertexBufferCom@ImagingEngine@@UEAAJIPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__VertexBufferCom__SetVertexData(unsigned int,void
   const * __ptr64,unsigned int) __ptr64 */

long __thiscall
ImagingEngine__VertexBufferCom__SetVertexData
          (VertexBufferCom *self,uint param_1,void *param_2,uint param_3)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res20,param_3 / 3);
    VertexBuffer__SetVertexData((VertexBuffer *)self->field_0x8,param_1,param_2,param_3);
    _controlfp(local_res20[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

