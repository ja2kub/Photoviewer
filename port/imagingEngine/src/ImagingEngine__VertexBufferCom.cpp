// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VertexBufferCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__VertexBufferCom__GhidraQ_vector_deleting_destructor
// Address: 100f1050   Size: 46 bytes
// Mangled: ??_EVertexBufferCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__VertexBufferCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__VertexBufferCom___vector_deleting_destructor_(VertexBufferCom *self,uint param_1)

{
  self->vftable = (VertexBufferCom_vtbl *)&_vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// SetVertexData
// Address: 100f1130   Size: 219 bytes
// Mangled: ?SetVertexData@VertexBufferCom@ImagingEngine@@UAGJIPBXI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_VertexBufferCom_SetVertexData(unsigned int,void
   const *,unsigned int) */

long ImagingEngine_VertexBufferCom_SetVertexData
               (VertexBufferCom *self,uint param_2,void *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c479d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_4 == 0) || (param_4 % 3 != 0)) {
    return -0x79eafcef;
  }
  if (param_3 == (void *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  VertexBuffer__SetVertexData(*(VertexBuffer **)&self->field_0x4,param_2,param_3,param_4);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

