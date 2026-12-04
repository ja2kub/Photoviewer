// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VertexBufferCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::VertexBufferCom::`vector_deleting_destructor'
// Address: 100f1050   Size: 46 bytes
// Mangled: ??_EVertexBufferCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::VertexBufferCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::VertexBufferCom::_vector_deleting_destructor_(VertexBufferCom *this,uint param_1)

{
  this->vftable = (VertexBufferCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::VertexBufferCom::SetVertexData
// Address: 100f1130   Size: 219 bytes
// Mangled: ?SetVertexData@VertexBufferCom@ImagingEngine@@UAGJIPBXI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::VertexBufferCom::SetVertexData(unsigned int,void
   const *,unsigned int) */

long ImagingEngine::VertexBufferCom::SetVertexData
               (VertexBufferCom *this,uint param_2,void *param_3,uint param_4)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  VertexBuffer::SetVertexData(*(VertexBuffer **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

