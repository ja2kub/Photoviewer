// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HitTestToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__HitTestToCom__GhidraQ_vector_deleting_destructor
// Address: 10059280   Size: 46 bytes
// Mangled: ??_EHitTestToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__HitTestToCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__HitTestToCom___vector_deleting_destructor_(HitTestToCom *self,uint param_1)

{
  self->vftable = (HitTestToCom_vtbl *)&_vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

// ==========================================================================
// HitTestToCom__IsHit
// Address: 100fdad0   Size: 260 bytes
// Mangled: ?IsHit@HitTestToCom@ImagingEngine@@UAGJPBUViewContext@API@@MPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_HitTestToCom_IsHit(struct ViewContext const
   *,float,int *) */

long ImagingEngine_HitTestToCom_IsHit
               (HitTestToCom *self,ViewContext *param_2,float param_3,int *param_4)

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
      FPUStateSaver_SaveState(local_18);
      _control87(0x8001f,0x8031f);
      local_8 = 1;
      this_00 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x10);
      D3DXShader_CNodeVariable_Print(this_00);
      uVar1 = ((code)this_00)(param_2,param_3);
      *param_4 = uVar1 & 0xff;
      FPUStateSaver__dtor_FPUStateSaver(local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// HitTestToCom__GetUIEffect
// Address: 100fdc20   Size: 176 bytes
// Mangled: ?GetUIEffect@HitTestToCom@ImagingEngine@@UAGJPAU_GUID@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_HitTestToCom_GetUIEffect(struct _GUID *) */

long ImagingEngine_HitTestToCom_GetUIEffect(HitTestToCom *self,_GUID *param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x14);
  D3DXShader_CNodeVariable_Print(this_00);
  cVar1 = ((code)this_00)(param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return (uint)(cVar1 == '\0');
}

