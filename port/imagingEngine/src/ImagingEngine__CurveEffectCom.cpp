// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CurveEffectCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__CurveEffectCom__GetEffectName
// Address: 100386f0   Size: 52 bytes
// Mangled: ?GetEffectName@CurveEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_GetEffectName(unsigned short * *)
    */

long ImagingEngine_CurveEffectCom_GetEffectName(CurveEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"CurveEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__CurveEffectCom__GhidraQ_vector_deleting_destructor
// Address: 100388d0   Size: 82 bytes
// Mangled: ??_ECurveEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__CurveEffectCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__CurveEffectCom___vector_deleting_destructor_(CurveEffectCom *self,uint param_1)

{
  self->vftable = (CurveEffectCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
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
// ImagingEngine__CurveEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1003ebb0   Size: 8 bytes
// Mangled: ??_ECurveEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__CurveEffectCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__CurveEffectCom___vector_deleting_destructor__adjustor_4__
          (CurveEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((CurveEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// GetPointCount
// Address: 1009d9f0   Size: 107 bytes
// Mangled: ?GetPointCount@CurveEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_GetPointCount(enum
   ChannelIndex,unsigned int *)const  */

long ImagingEngine_CurveEffectCom_GetPointCount
               (CurveEffectCom *self,ChannelIndex param_2,uint *param_3)

{
  FPUStateSaver local_8 [4];
  
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if (param_3 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_3 = *(uint *)(*(int *)((int)&self->field_0x10 + 4) + 0x14 + param_2 * 0x10);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// GetCurve
// Address: 1009da70   Size: 200 bytes
// Mangled: ?GetCurve@CurveEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_GetCurve(enum
   ChannelIndex,struct PointF *,unsigned int)const  */

long ImagingEngine_CurveEffectCom_GetCurve
               (CurveEffectCom *self,ChannelIndex param_2,PointF *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c08cd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if ((param_4 == 0) || (param_3 != (PointF *)0x0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    CurveEffect__GetCurve(*(CurveEffect **)((int)&self->field_0x10 + 4),param_2,param_3,param_4);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7fffbffd;
}

// ==========================================================================
// InsertPoint
// Address: 1009db80   Size: 350 bytes
// Mangled: ?InsertPoint@CurveEffectCom@ImagingEngine@@UAGJW4ChannelIndex@API@@PBUPointF@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_InsertPoint(enum
   ChannelIndex,struct PointF const *) */

long ImagingEngine_CurveEffectCom_InsertPoint
               (CurveEffectCom *self,ChannelIndex param_2,PointF *param_3)

{
  CurveEffect *this_00;
  bool bVar1;
  uint *puVar2;
  long lVar3;
  uint extraout_ECX;
  CAtlArray_API_PointF_ATL_CElementTraits_API_PointF *extraout_EDX;
  CAtlArray_API_PointF_ATL_CElementTraits_API_PointF *this_01;
  undefined1 auStackY_c8 [128];
  FPUStateSaver local_1c [4];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c08fd;
  local_10 = ExceptionList;
  puVar2 = (uint *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if (param_3 == (PointF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CurveEffect **)((int)&self->field_0x10 + 4);
  if ((-1.1920929e-07 <= *(float *)param_3) && (*(float *)param_3 <= 1.0000001)) {
    bVar1 = CurveEffect__FindPoint(this_00,param_2,(float)(intptr_t)&local_18,puVar2);
    this_01 = (CAtlArray_API_PointF_ATL_CElementTraits_API_PointF *)
              (this_00->pad_0x18 + param_2 * 0x10 + -8);
    if (bVar1) {
      if (*(uint *)(this_01->pad_0x0 + 4) <= local_18) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        local_18 = extraout_ECX;
        this_01 = extraout_EDX;
      }
      if (*(float *)(*(int *)this_01->pad_0x0 + 4 + local_18 * 8) != *(float *)(param_3 + 4)) {
        *(float *)(*(int *)this_01->pad_0x0 + 4 + local_18 * 8) = *(float *)(param_3 + 4);
        CurveEffect__PointsMoved(this_00,param_2);
      }
      bVar1 = false;
    }
    else {
      ATL__CAtlArray_API_PointF_ATL_CElementTraits_API_PointF__SetCount
                (this_01,local_18,param_3,param_2 * 0x10 + 0x10);
      this_00->pad_0x18[param_2 + 0x38] = 0;
      CurveEffect__PointsMoved(this_00,param_2);
      bVar1 = true;
    }
    FPUStateSaver__dtor_FPUStateSaver(local_1c);
    lVar3 = 0x6150300;
    if (bVar1) {
      lVar3 = 0;
    }
    ExceptionList = local_10;
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// FindPoint
// Address: 1009dd30   Size: 203 bytes
// Mangled: ?FindPoint@CurveEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@MPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_FindPoint(enum
   ChannelIndex,float,unsigned int *)const  */

long ImagingEngine_CurveEffectCom_FindPoint
               (CurveEffectCom *self,ChannelIndex param_2,float param_3,uint *param_4)

{
  bool bVar1;
  uint *puVar2;
  undefined1 auStackY_c4 [128];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c092d;
  local_10 = ExceptionList;
  puVar2 = (uint *)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c4 + 0x88;
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = CurveEffect__FindPoint
                    (*(CurveEffect **)((int)&self->field_0x10 + 4),param_2,(float)(intptr_t)param_4,puVar2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return bVar1 ^ 1;
}

// ==========================================================================
// SetCurve
// Address: 1009de50   Size: 200 bytes
// Mangled: ?SetCurve@CurveEffectCom@ImagingEngine@@UAGJW4ChannelIndex@API@@PBUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_SetCurve(enum
   ChannelIndex,struct PointF const *,unsigned int) */

long ImagingEngine_CurveEffectCom_SetCurve
               (CurveEffectCom *self,ChannelIndex param_2,PointF *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c095d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if ((param_4 == 0) || (param_3 != (PointF *)0x0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    CurveEffect__SetCurve(*(CurveEffect **)((int)&self->field_0x10 + 4),param_2,param_3,param_4);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7fffbffd;
}

// ==========================================================================
// SetEqualDistanceCurvePoints
// Address: 1009df60   Size: 200 bytes
// Mangled: ?SetEqualDistanceCurvePoints@CurveEffectCom@ImagingEngine@@UAGJW4ChannelIndex@API@@PBMI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_SetEqualDistanceCurvePoints(enum
   ChannelIndex,float const *,unsigned int) */

long ImagingEngine_CurveEffectCom_SetEqualDistanceCurvePoints
               (CurveEffectCom *self,ChannelIndex param_2,float *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c098d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if ((param_4 == 0) || (param_3 != (float *)0x0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    CurveEffect__SetEqualDistanceCurvePoints
              (*(CurveEffect **)((int)&self->field_0x10 + 4),param_2,param_3,param_4);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7fffbffd;
}

// ==========================================================================
// SetPoint
// Address: 1009e070   Size: 211 bytes
// Mangled: ?SetPoint@CurveEffectCom@ImagingEngine@@UAGJW4ChannelIndex@API@@IM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_SetPoint(enum
   ChannelIndex,unsigned int,float) */

long ImagingEngine_CurveEffectCom_SetPoint
               (CurveEffectCom *self,ChannelIndex param_2,uint param_3,float param_4)

{
  CurveEffect *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c09bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  if (param_2 < 4) {
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(CurveEffect **)((int)&self->field_0x10 + 4);
    if (param_3 < *(uint *)(this_00->pad_0x18 + param_2 * 0x10 + -4)) {
      if (*(float *)(*(int *)(this_00->pad_0x18 + param_2 * 0x10 + -8) + 4 + param_3 * 8) != param_4
         ) {
        *(float *)(*(int *)(this_00->pad_0x18 + param_2 * 0x10 + -8) + 4 + param_3 * 8) = param_4;
        CurveEffect__PointsMoved(this_00,param_2);
      }
      FPUStateSaver__dtor_FPUStateSaver(local_18);
      ExceptionList = local_10;
      return 0;
    }
    FPUStateSaver__dtor_FPUStateSaver(local_18);
  }
  ExceptionList = local_10;
  return -0x7ff8ffa9;
}

// ==========================================================================
// GetPoint
// Address: 1009e190   Size: 219 bytes
// Mangled: ?GetPoint@CurveEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@IPAUPointF@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_GetPoint(enum
   ChannelIndex,unsigned int,struct PointF *)const  */

long ImagingEngine_CurveEffectCom_GetPoint
               (CurveEffectCom *self,ChannelIndex param_2,uint param_3,PointF *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c09ed;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 < 4) {
    if (param_4 == (PointF *)0x0) {
      return -0x7fffbffd;
    }
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    iVar1 = *(int *)((int)&self->field_0x10 + 4);
    if (param_3 < *(uint *)(iVar1 + 0x14 + param_2 * 0x10)) {
      iVar1 = *(int *)(iVar1 + 0x10 + param_2 * 0x10);
      uVar2 = *(undefined4 *)(iVar1 + 4 + param_3 * 8);
      *(undefined4 *)param_4 = *(undefined4 *)(iVar1 + param_3 * 8);
      *(undefined4 *)(param_4 + 4) = uVar2;
      FPUStateSaver__dtor_FPUStateSaver(local_18);
      ExceptionList = local_10;
      return 0;
    }
    FPUStateSaver__dtor_FPUStateSaver(local_18);
  }
  ExceptionList = local_10;
  return -0x7ff8ffa9;
}

// ==========================================================================
// RemovePoints
// Address: 1009e2c0   Size: 276 bytes
// Mangled: ?RemovePoints@CurveEffectCom@ImagingEngine@@UAGJW4ChannelIndex@API@@II@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CurveEffectCom_RemovePoints(enum
   ChannelIndex,unsigned int,unsigned int) */

long ImagingEngine_CurveEffectCom_RemovePoints
               (CurveEffectCom *self,ChannelIndex param_2,uint param_3,uint param_4)

{
  uint uVar1;
  CurveEffect *pCVar2;
  void *pvVar3;
  uint unaff_EDI;
  undefined1 auStackY_c8 [128];
  Exception aEStack_30 [4];
  undefined4 uStack_2c;
  CurveEffect *local_20;
  int local_1c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0a1d;
  local_10 = ExceptionList;
  pvVar3 = (void *)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c8 + 0x88;
  ExceptionList = &local_10;
  if (param_2 < 4) {
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    pCVar2 = *(CurveEffect **)((int)&self->field_0x10 + 4);
    local_20 = pCVar2;
    if (param_3 < *(uint *)(pCVar2->pad_0x18 + param_2 * 0x10 + -4)) {
      if (param_4 != 0) {
        uVar1 = param_3 + param_4;
        if (uVar1 <= param_3) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8ffa9);
        }
        if ((uVar1 < param_4) || (*(uint *)(pCVar2->pad_0x18 + param_2 * 0x10 + -4) < uVar1)) {
          ATL__BaseAtlThrow(-0x7ff8ffa9);
          local_1c = uStack_2c;
          Base__Exception__dtor_Exception(aEStack_30);
          return 0x1009e3f5;
        }
        local_1c = *(uint *)(pCVar2->pad_0x18 + param_2 * 0x10 + -4) - uVar1;
        if (local_1c != 0) {
          ATL_Checked_memmove_s
                    ((void *)(*(int *)(pCVar2->pad_0x18 + param_2 * 0x10 + -8) + uVar1 * 8),
                     local_1c * 8,pvVar3,unaff_EDI);
        }
        *(uint *)(pCVar2->pad_0x18 + param_2 * 0x10 + -4) =
             *(int *)(pCVar2->pad_0x18 + param_2 * 0x10 + -4) - param_4;
        local_20->pad_0x18[param_2 + 0x38] = 0;
        CurveEffect__PointsMoved(local_20,param_2);
      }
      FPUStateSaver__dtor_FPUStateSaver(local_18);
      ExceptionList = local_10;
      return 0;
    }
    FPUStateSaver__dtor_FPUStateSaver(local_18);
  }
  ExceptionList = local_10;
  return -0x7ff8ffa9;
}

