// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HitTestToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::HitTestToCom::`vector_deleting_destructor'
// Address: 10059280   Size: 46 bytes
// Mangled: ??_EHitTestToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::HitTestToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::HitTestToCom::_vector_deleting_destructor_(HitTestToCom *this,uint param_1)

{
  this->vftable = (HitTestToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::HitTestToCom::IsHit
// Address: 100fdad0   Size: 260 bytes
// Mangled: ?IsHit@HitTestToCom@ImagingEngine@@UAGJPBUViewContext@API@@MPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::HitTestToCom::IsHit(struct API::ViewContext const
   *,float,int *) */

long ImagingEngine::HitTestToCom::IsHit
               (HitTestToCom *this,ViewContext *param_2,float param_3,int *param_4)

{
  CNodeVariable *this_00;
  uint uVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c59bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 != (ViewContext *)0x0) {
    if ((param_3 < 0.0) || (1.0 < param_3)) {
      return -0x7ff8ffa9;
    }
    if (param_4 != (int *)0x0) {
      ExceptionList = &local_10;
      FPUStateSaver::SaveState(local_18);
      _control87(0x8001f,0x8031f);
      local_8 = 1;
      this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x10);
      D3DXShader::CNodeVariable::Print(this_00);
      uVar1 = (*(code *)this_00)(param_2,param_3);
      *param_4 = uVar1 & 0xff;
      FPUStateSaver::~FPUStateSaver(local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::HitTestToCom::GetUIEffect
// Address: 100fdc20   Size: 176 bytes
// Mangled: ?GetUIEffect@HitTestToCom@ImagingEngine@@UAGJPAU_GUID@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::HitTestToCom::GetUIEffect(struct _GUID *) */

long ImagingEngine::HitTestToCom::GetUIEffect(HitTestToCom *this,_GUID *param_2)

{
  CNodeVariable *this_00;
  char cVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c59ed;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (_GUID *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x14);
  D3DXShader::CNodeVariable::Print(this_00);
  cVar1 = (*(code *)this_00)(param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return (uint)(cVar1 == '\0');
}

