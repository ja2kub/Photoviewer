// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIEffectToCom
#include "../compat.h"

// ==========================================================================
// UIEffectToCom__UIEffectToCom
// Address: 100a4210   Size: 125 bytes
// Mangled: ??0UIEffectToCom@ImagingEngine@@IAE@PAVUIEffect@1@@Z
// ==========================================================================
/* protected: __thiscall ImagingEngine_UIEffectToCom_UIEffectToCom(class UIEffect
   *) */

UIEffectToCom * __thiscall
ImagingEngine_UIEffectToCom_UIEffectToCom(UIEffectToCom *self,UIEffect *param_1)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  *(uint *)((int)&self->field_0x8 + 4) =
       -(uint)(param_1 != (UIEffect *)0x0) & (uint)(GhidraSub(&(param_1), 0x0, 8) + 4);
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pEVar2);
  }
  self->vftable = (UIEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  *(UIEffect **)((int)&self->field_0x10 + 4) = param_1;
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pEVar2);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 100a42a0   Size: 82 bytes
// Mangled: ??_GUIEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__UIEffectToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__UIEffectToCom___scalar_deleting_destructor_(UIEffectToCom *self,uint param_1)

{
  self->vftable = (UIEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a7130   Size: 8 bytes
// Mangled: ??_EUIEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__UIEffectToCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__UIEffectToCom___vector_deleting_destructor__adjustor_4__
          (UIEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UIEffectToCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// UIEffectToCom__ForwardMessage
// Address: 100fe590   Size: 337 bytes
// Mangled: ?ForwardMessage@UIEffectToCom@ImagingEngine@@UAGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIEffectToCom_ForwardMessage(unsigned int,unsigned
   int,long,struct IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine_UIEffectToCom_ForwardMessage
               (UIEffectToCom *self,uint param_2,uint param_3,long param_4,
               IUIInfoCollection *param_5,tagPOINT *param_6,long *param_7,int *param_8)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  LONG *pLVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  uint uStack_48;
  FPUStateSaver local_24 [4];
  LONG local_20;
  int *local_1c;
  byte local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5aad;
  local_10 = ExceptionList;
  uStack_48 = ___security_cookie ^ (uint)(local_24 + 0x20);
  local_14 = (undefined1 *)&uStack_48;
  if ((((param_7 == (long *)0x0) || (param_8 == (int *)0x0)) ||
      (param_5 == (IUIInfoCollection *)0x0)) || (param_6 == (tagPOINT *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 4;
  pCVar1 = (CNodeVariable *)**(undefined4 **)param_5;
  ppiVar9 = &local_1c;
  puVar8 = &LAB_100211a8;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)(param_5,puVar8,ppiVar9);
  piVar4 = local_1c;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eb0000);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&self->field_0x10 + 4) + 0x10);
  local_20 = param_6->x;
  pbVar7 = &local_15;
  pLVar6 = &local_20;
  piVar5 = local_1c;
  local_1c = (int *)param_6->y;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar3 = ((code)pCVar1)(param_2,param_3,param_4,piVar5,pLVar6,pbVar7);
  *param_7 = lVar3;
  *param_8 = (uint)local_15;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_24);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// UIEffectToCom__SetEffectNodeInstanceId
// Address: 100fe730   Size: 165 bytes
// Mangled: ?SetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UAGJPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIEffectToCom_SetEffectNodeInstanceId(void const
   *) */

long ImagingEngine_UIEffectToCom_SetEffectNodeInstanceId(UIEffectToCom *self,void *param_2)

{
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5add;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (void *)0x0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  *(void **)(iVar1 + 0x88) = param_2;
  Effect__EffectChanged((Effect *)(iVar1 + 4));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// UIEffectToCom__GetEffectNodeInstanceId
// Address: 100fe820   Size: 84 bytes
// Mangled: ?GetEffectNodeInstanceId@UIEffectToCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIEffectToCom_GetEffectNodeInstanceId(void const *
   *)const  */

long ImagingEngine_UIEffectToCom_GetEffectNodeInstanceId(UIEffectToCom *self,void **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (void **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(void **)(*(int *)((int)&self->field_0x10 + 4) + 0x88);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// UIEffectToCom__SetUnhandledMouseCursor
// Address: 100fe880   Size: 79 bytes
// Mangled: ?SetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIEffectToCom_SetUnhandledMouseCursor(struct
   HICON__ *) */

long ImagingEngine_UIEffectToCom_SetUnhandledMouseCursor(UIEffectToCom *self,HICON__ *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (HICON__ *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *(HICON__ **)(*(int *)((int)&self->field_0x10 + 4) + 0x7c) = param_2;
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// UIEffectToCom__GetUnhandledMouseCursor
// Address: 100fe8e0   Size: 81 bytes
// Mangled: ?GetUnhandledMouseCursor@UIEffectToCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_UIEffectToCom_GetUnhandledMouseCursor(struct
   HICON__ * *)const  */

long ImagingEngine_UIEffectToCom_GetUnhandledMouseCursor(UIEffectToCom *self,HICON__ **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (HICON__ **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(HICON__ **)(*(int *)((int)&self->field_0x10 + 4) + 0x7c);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

