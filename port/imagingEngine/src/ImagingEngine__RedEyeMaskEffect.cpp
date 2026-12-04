// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RedEyeMaskEffect
#include "../compat.h"

// ==========================================================================
// ImagingEngine__RedEyeMaskEffect__GhidraQ_vector_deleting_destructor
// Address: 100be770   Size: 71 bytes
// Mangled: ??_ERedEyeMaskEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__RedEyeMaskEffect__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__RedEyeMaskEffect___vector_deleting_destructor_(RedEyeMaskEffect *self,uint param_1)

{
  uint unaff_EBP;
  EyeDataInternalNative *unaff_ESI;
  
  self->vftable = (RedEyeMaskEffect_vtbl *)&_vftable_;
  if (*(int *)&self->field_0xc != 0) {

    CallDestructors(unaff_ESI,unaff_EBP);
    o_free(*(undefined4 *)&self->field_0xc);
  }
  self->vftable = (RedEyeMaskEffect_vtbl *)&Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// RedEyeMaskEffect__Create
// Address: 100be7c0   Size: 189 bytes
// Mangled: ?Create@RedEyeMaskEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_RedEyeMaskEffect_Create(class
   RedEyeMaskEffect * *) */

void ImagingEngine_RedEyeMaskEffect_Create(RedEyeMaskEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate__New(0x28,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[1] = 0;
  piVar2[7] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
  piVar2[8] = 0;
  *piVar2 = (int)&_vftable_;
  piVar2[7] = (int)&_vftable_;
  piVar2[9] = 0;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar2);
  return;
}

// ==========================================================================
// CopyParameters
// Address: 100be890   Size: 177 bytes
// Mangled: ?CopyParameters@RedEyeMaskEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_RedEyeMaskEffect_CopyParameters(struct
   IEffectNative const *) */

void ImagingEngine_RedEyeMaskEffect_CopyParameters(RedEyeMaskEffect *self,IEffectNative *param_1)

{
  uint unaff_ESI;
  EyeDataInternalNative *unaff_EDI;
  int iVar1;
  uint uVar2;
  uint local_8;
  
  if (*(int *)&self->field_0x10 == *(int *)(param_1 + 0x10)) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = 0;
      do {
        SetEyesData(self,(EyeData *)(*(int *)(param_1 + 0xc) + local_8),
                    *(ImageBuffer **)((EyeData *)(*(int *)(param_1 + 0xc) + local_8) + 0x18),uVar2);
        uVar2 = uVar2 + 1;
        local_8 = local_8 + 0x1c;
      } while (uVar2 < *(uint *)(param_1 + 0x10));
    }
  }
  else {
    if (*(int *)&self->field_0xc != 0) {

      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)&self->field_0xc);
      *(undefined4 *)&self->field_0xc = 0;
    }
    *(undefined4 *)&self->field_0x10 = 0;
    *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
    local_8 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar1 = 0;
      do {
        AppendEyesData(self,(EyeData *)(*(int *)(param_1 + 0xc) + iVar1),
                       *(ImageBuffer **)((EyeData *)(*(int *)(param_1 + 0xc) + iVar1) + 0x18));
        iVar1 = iVar1 + 0x1c;
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0x10));
      return;
    }
  }
  return;
}

// ==========================================================================
// GetTransformCapabilities
// Address: 100be950   Size: 18 bytes
// Mangled: ?GetTransformCapabilities@RedEyeMaskEffect@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall
   ImagingEngine_RedEyeMaskEffect_GetTransformCapabilities(unsigned long *) */

void ImagingEngine_RedEyeMaskEffect_GetTransformCapabilities(RedEyeMaskEffect *self,ulong *param_1)

{
  *param_1 = 0;
  return;
}

// ==========================================================================
// RedEyeMaskEffect__SetEyesData
// Address: 100be970   Size: 202 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffect@ImagingEngine@@QAEXPBUEyeData@IRedEyeLayer@API@@PAVImageBuffer@2@I@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_RedEyeMaskEffect_SetEyesData(struct
   EyeData const *,class ImageBuffer *,unsigned int) */

void __thiscall
ImagingEngine_RedEyeMaskEffect_SetEyesData
          (RedEyeMaskEffect *self,EyeData *param_1,ImageBuffer *param_2,uint param_3)

{
  undefined8 uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  EyeData *pEVar8;
  uint uVar9;
  bool bVar10;
  ImageBuffer *pIVar11;
  
  if (*(uint *)&self->field_0x10 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  piVar6 = (int *)(*(int *)&self->field_0xc + param_3 * 0x1c);
  uVar9 = 0x14;
  piVar7 = piVar6;
  pEVar8 = param_1;
  do {
    if (*piVar7 != *(int *)pEVar8) goto LAB_100be9d4;
    piVar7 = piVar7 + 1;
    pEVar8 = pEVar8 + 4;
    bVar10 = 3 < uVar9;
    uVar9 = uVar9 - 4;
  } while (bVar10);
  if ((ImageBuffer *)piVar6[6] != param_2) {
LAB_100be9d4:
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *piVar6 = *(int *)param_1;
    piVar6[1] = iVar3;
    piVar6[2] = iVar4;
    piVar6[3] = iVar5;
    *(undefined8 *)(piVar6 + 4) = uVar1;
    piVar7 = (int *)(*(int *)&self->field_0xc + param_3 * 0x1c + 0x18);
    if (param_2 != (ImageBuffer *)0x0) {
      pCVar2 = param_2->vftable->__o__purecall_0x4;
      pIVar11 = param_2;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pIVar11);
    }
    piVar6 = (int *)*piVar7;
    if (piVar6 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar6 + 8);
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(piVar6);
    }
    *piVar7 = (int)param_2;
    Effect__EffectChanged((Effect *)self);
  }
  return;
}

// ==========================================================================
// RedEyeMaskEffect__AppendEyesData
// Address: 100bea40   Size: 147 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffect@ImagingEngine@@QAEXPBUEyeData@IRedEyeLayer@API@@PAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_RedEyeMaskEffect_AppendEyesData(struct
   EyeData const *,class ImageBuffer *) */

void __thiscall
ImagingEngine_RedEyeMaskEffect_AppendEyesData
          (RedEyeMaskEffect *self,EyeData *param_1,ImageBuffer *param_2)

{
  undefined1 *this_00;
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  ImageBuffer *pIVar10;
  int *piVar11;
  
  iVar9 = *(int *)&self->field_0x10;
  this_00 = (undefined1*)&self->field_0xc;

  SetCount((CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative *)this_00,iVar9 + 1,(int)self);
  iVar9 = iVar9 * 0x1c;
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  iVar3 = *(int *)this_00;
  puVar1 = (undefined4 *)(iVar3 + iVar9);
  *puVar1 = *(undefined4 *)param_1;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  *(undefined8 *)(iVar3 + 0x10 + iVar9) = uVar2;
  piVar8 = (int *)(*(int *)this_00 + 0x18 + iVar9);
  if (param_2 != (ImageBuffer *)0x0) {
    pCVar4 = param_2->vftable->__o__purecall_0x4;
    pIVar10 = param_2;
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(pIVar10);
  }
  piVar11 = (int *)*piVar8;
  if (piVar11 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar11 + 8);
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(piVar11);
  }
  *piVar8 = (int)param_2;
  Effect__EffectChanged((Effect *)self);
  return;
}

// ==========================================================================
// RedEyeMaskEffect__GetEyesData
// Address: 100beae0   Size: 102 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffect@ImagingEngine@@QBEXPAUEyeData@IRedEyeLayer@API@@PAPAVImageBuffer@2@I@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_RedEyeMaskEffect_GetEyesData(struct
   EyeData *,class ImageBuffer * *,unsigned int)const  */

void __thiscall
ImagingEngine_RedEyeMaskEffect_GetEyesData
          (RedEyeMaskEffect *self,EyeData *param_1,ImageBuffer **param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  if (*(uint *)&self->field_0x10 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  iVar2 = *(int *)&self->field_0xc;
  iVar6 = param_3 * 0x1c;
  puVar1 = (undefined4 *)(iVar2 + iVar6);
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  *(undefined4 *)param_1 = *puVar1;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(iVar2 + 0x10 + iVar6);
  iVar6 = iVar6 + *(int *)&self->field_0xc;
  *param_2 = *(ImageBuffer **)(iVar6 + 0x18);
  piVar7 = *(int **)(iVar6 + 0x18);
  if (piVar7 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar7 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar7);
  }
  return;
}

// ==========================================================================
// RedEyeMaskEffect__FindClosestEye
// Address: 100beb50   Size: 160 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffect@ImagingEngine@@QBEXPBUPointF@API@@PAIPAM@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_RedEyeMaskEffect_FindClosestEye(struct PointF const
   *,unsigned int *,float *)const  */

void __thiscall
ImagingEngine_RedEyeMaskEffect_FindClosestEye
          (RedEyeMaskEffect *self,PointF *param_1,uint *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(uint *)&self->field_0x10 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafbfa);
  }
  fVar5 = 3.4028235e+38;
  uVar2 = 0xffffffff;
  uVar1 = 0;
  do {
    fVar3 = *(float *)(*(int *)&self->field_0xc + uVar1 * 0x1c) - *(float *)param_1;
    fVar4 = *(float *)(*(int *)&self->field_0xc + 4 + uVar1 * 0x1c) - *(float *)(param_1 + 4);
    fVar3 = fVar4 * fVar4 + fVar3 * fVar3;
    if (fVar3 < fVar5) {
      uVar2 = uVar1;
      fVar5 = fVar3;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < *(uint *)&self->field_0x10);
  *param_2 = uVar2;
  if (param_3 != (float *)0x0) {
    sqrtf();
    *param_3 = fVar5;
  }
  return;
}

// ==========================================================================
// GetBoundingRect
// Address: 100bec00   Size: 314 bytes
// Mangled: ?GetBoundingRect@RedEyeMaskEffect@ImagingEngine@@IBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@PBU32@@Z
// ==========================================================================
/* protected: struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_RedEyeMaskEffect_GetBoundingRect(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const *)const  */

RectT_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine_RedEyeMaskEffect_GetBoundingRect
          (RedEyeMaskEffect *self,RectT_ImagingEngine_IntegerTypes *__return_storage_ptr__,
          RectT_struct_ImagingEngine_IntegerTypes *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_c = *(int *)&self->field_0x10;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = 0;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = 0;
  if (local_c != 0) {
    pfVar2 = (float *)(*(int *)&self->field_0xc + 0xc);
    do {
      if ((((pfVar2[-1] <= 1.1920929e-07) || (*pfVar2 <= 1.1920929e-07)) ||
          (pfVar2[2] <= 1.1920929e-07)) || (pfVar2[3] == 0.0)) {
        iVar4 = 0;
        iVar3 = 0;
        iVar5 = 0;
        local_8 = 0;
      }
      else {
        iVar4 = *(int *)((int)pfVar2[3] + 4);
        local_8 = *(int *)(iVar4 + 8);
        iVar5 = *(int *)(iVar4 + 0xc);
        iVar3 = *(int *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
      }
      if (param_1 == (RectT_struct_ImagingEngine_IntegerTypes *)0x0) {
LAB_100becdd:
        if ((local_8 < iVar3) && (iVar5 < iVar4)) {
          if (*(int *)__return_storage_ptr__->pad_0x0 < *(int *)&__return_storage_ptr__->field_0x8)
          {
            iVar1 = *(int *)(__return_storage_ptr__->pad_0x0 + 4);
            if (iVar1 < *(int *)((int)&__return_storage_ptr__->field_0x8 + 4)) {
              if (iVar4 < *(int *)((int)&__return_storage_ptr__->field_0x8 + 4)) {
                iVar4 = *(int *)((int)&__return_storage_ptr__->field_0x8 + 4);
              }
              if (iVar3 < *(int *)&__return_storage_ptr__->field_0x8) {
                iVar3 = *(int *)&__return_storage_ptr__->field_0x8;
              }
              if (iVar1 < iVar5) {
                iVar5 = iVar1;
              }
              if (*(int *)__return_storage_ptr__->pad_0x0 < local_8) {
                local_8 = *(int *)__return_storage_ptr__->pad_0x0;
              }
            }
            else {
            }
          }
          *(int *)((int)&__return_storage_ptr__->field_0x8 + 4) = iVar4;
          *(int *)&__return_storage_ptr__->field_0x8 = iVar3;
          *(int *)(__return_storage_ptr__->pad_0x0 + 4) = iVar5;
          *(int *)__return_storage_ptr__->pad_0x0 = local_8;
        }
      }
      else {
        if (local_8 <= *(int *)param_1) {
          local_8 = *(int *)param_1;
        }
        if (iVar5 <= *(int *)(param_1 + 4)) {
          iVar5 = *(int *)(param_1 + 4);
        }
        if (*(int *)(param_1 + 8) <= iVar3) {
          iVar3 = *(int *)(param_1 + 8);
        }
        if (*(int *)(param_1 + 0xc) <= iVar4) {
          iVar4 = *(int *)(param_1 + 0xc);
        }
        if ((local_8 <= iVar3) && (iVar5 <= iVar4)) goto LAB_100becdd;
      }
      pfVar2 = pfVar2 + 7;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// GetBounds
// Address: 100bed40   Size: 269 bytes
// Mangled: ?GetBounds@RedEyeMaskEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_RedEyeMaskEffect_GetBounds(class
   BufferSource const *,enum BoundsType,struct Quadrilateral
   *)const  */

void __thiscall
ImagingEngine_RedEyeMaskEffect_GetBounds
          (RedEyeMaskEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  RectT_ImagingEngine_IntegerTypes *this_00;
  int iVar1;
  RectT_ImagingEngine_IntegerTypes local_5c;
  Quadrilateral *local_4c;
  RectT_ImagingEngine_IntegerTypes *local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c07e0;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_4c = param_3;
  local_48 = GetBoundingRect(self,&local_5c,(RectT_struct_ImagingEngine_IntegerTypes *)0x0);
  local_14 = 0;
  this_00 = (RectT_ImagingEngine_IntegerTypes *)&local_44;
  iVar1 = 4;
  do {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00);
    this_00 = (RectT_ImagingEngine_IntegerTypes *)&this_00->field_0x8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_44 = (float)*(int *)GhidraSub(&(local_48), 0x0, 8);
  fStack_40 = (float)*(int *)(GhidraSub(&(local_48), 0x0, 8) + 4);
  fStack_3c = (float)*(int *)&GhidraSub(&(local_48), 0x8, 8);
  fStack_38 = (float)*(int *)(GhidraSub(&(local_48), 0x0, 8) + 4);
  local_34 = (float)*(int *)&GhidraSub(&(local_48), 0x8, 8);
  fStack_30 = (float)*(int *)((int)&GhidraSub(&(local_48), 0x8, 8) + 4);
  fStack_2c = (float)*(int *)GhidraSub(&(local_48), 0x0, 8);
  fStack_28 = (float)*(int *)((int)&GhidraSub(&(local_48), 0x8, 8) + 4);
  *(float *)GhidraSub(&(local_4c), 0x0, 8) = local_44;
  *(float *)(GhidraSub(&(local_4c), 0x0, 8) + 4) = fStack_40;
  *(float *)&GhidraSub(&(local_4c), 0x8, 8) = fStack_3c;
  *(float *)((int)&GhidraSub(&(local_4c), 0x8, 8) + 4) = fStack_38;
  *(float *)&GhidraSub(&(local_4c), 0x10, 8) = local_34;
  *(float *)((int)&GhidraSub(&(local_4c), 0x10, 8) + 4) = fStack_30;
  *(float *)&GhidraSub(&(local_4c), 0x18, 8) = fStack_2c;
  *(float *)((int)&GhidraSub(&(local_4c), 0x18, 8) + 4) = fStack_28;
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// PreProcess
// Address: 100bee60   Size: 310 bytes
// Mangled: ?PreProcess@RedEyeMaskEffect@ImagingEngine@@AAE_NABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine_RedEyeMaskEffect_PreProcess(struct
   ViewContext const &,struct SourceContext *,struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> *,class ImageBuffer * *)
    */

bool __thiscall
ImagingEngine_RedEyeMaskEffect_PreProcess
          (RedEyeMaskEffect *self,ViewContext *param_1,SourceContext *param_2,
          RectT_ImagingEngine_IntegerTypes *param_3,ImageBuffer **param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  RectT_ImagingEngine_IntegerTypes *pRVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_28 [8];
  float local_20;
  float local_1c;
  RectT_ImagingEngine_IntegerTypes local_18;
  
  fVar6 = *(float *)(param_1 + 8);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar5 = fVar6;
  if (*(float *)param_1 <= fVar6) {
    fVar5 = *(float *)param_1;
  }
  fVar10 = *(float *)(param_1 + 0xc);
  fVar9 = *(float *)(param_1 + 0x14);
  if (fVar6 <= *(float *)param_1) {
    fVar6 = *(float *)param_1;
  }
  fVar7 = fVar8;
  if (fVar5 <= fVar8) {
    fVar7 = fVar5;
  }
  if (fVar8 <= fVar6) {
    fVar8 = fVar6;
  }
  GhidraSub(&(local_28), 0, 4) = *(float *)(param_1 + 0x18);
  if (fVar7 <= *(float *)(param_1 + 0x18)) {
    GhidraSub(&(local_28), 0, 4) = fVar7;
  }
  local_20 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) <= fVar8) {
    local_20 = fVar8;
  }
  fVar6 = fVar10;
  if (*(float *)(param_1 + 4) <= fVar10) {
    fVar6 = *(float *)(param_1 + 4);
  }
  if (fVar10 <= *(float *)(param_1 + 4)) {
    fVar10 = *(float *)(param_1 + 4);
  }
  fVar8 = fVar9;
  if (fVar6 <= fVar9) {
    fVar8 = fVar6;
  }
  if (fVar9 <= fVar10) {
    fVar9 = fVar10;
  }
  GhidraSub(&(local_28), 4, 4) = *(float *)(param_1 + 0x1c);
  if (fVar8 <= *(float *)(param_1 + 0x1c)) {
    GhidraSub(&(local_28), 4, 4) = fVar8;
  }
  local_1c = *(float *)(param_1 + 0x1c);
  if (*(float *)(param_1 + 0x1c) <= fVar9) {
    local_1c = fVar9;
  }
  if ((((-2.1474836e+09 <= (float)GhidraSub(&(local_28), 0, 4)) && (local_20 <= 2.1474836e+09)) &&
      (-2.1474836e+09 <= (float)GhidraSub(&(local_28), 4, 4))) && (local_1c <= 2.1474836e+09)) {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
              (&local_18,(RectF *)local_28);
    pRVar4 = GetBoundingRect(self,(RectT_ImagingEngine_IntegerTypes *)local_28,
                             (RectT_struct_ImagingEngine_IntegerTypes *)&local_18);
    uVar1 = *(undefined4 *)(pRVar4->pad_0x0 + 4);
    uVar2 = *(undefined4 *)&pRVar4->field_0x8;
    uVar3 = *(undefined4 *)((int)&pRVar4->field_0x8 + 4);
    *(undefined4 *)param_3->pad_0x0 = *(undefined4 *)pRVar4->pad_0x0;
    *(undefined4 *)(param_3->pad_0x0 + 4) = uVar1;
    *(undefined4 *)&param_3->field_0x8 = uVar2;
    *(undefined4 *)((int)&param_3->field_0x8 + 4) = uVar3;
    if ((*(int *)param_3->pad_0x0 < *(int *)&param_3->field_0x8) &&
       (*(int *)(param_3->pad_0x0 + 4) < *(int *)((int)&param_3->field_0x8 + 4))) {
      GhidraSub(&(param_2), 0x0, 8)[0] = 1;
      return false;
    }
    *param_4 = (ImageBuffer *)0x0;
    return true;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafef8);
}

// ==========================================================================
// HardwareRender
// Address: 100befa0   Size: 40 bytes
// Mangled: ?HardwareRender@RedEyeMaskEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_RedEyeMaskEffect_HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ImagingEngine_RedEyeMaskEffect_HardwareRender
          (RedEyeMaskEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  RectT_ImagingEngine_IntegerTypes local_18;
  
  bVar1 = PreProcess(self,param_2,param_5,&local_18,param_6);
  return bVar1;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// SoftwareRender
// Address: 100befd0   Size: 977 bytes
// Mangled: ?SoftwareRender@RedEyeMaskEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_RedEyeMaskEffect_SoftwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

void __thiscall
ImagingEngine_RedEyeMaskEffect_SoftwareRender
          (RedEyeMaskEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  byte bVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puVar6;
  RedEyeMaskEffect *pRVar7;
  int iVar8;
  ImageBuffer **unaff_EDI;
  byte *pbVar9;
  undefined1 this_00 [4];
  undefined2 in_FPUControlWord;
  float fVar10;
  undefined1 auVar11 [4];
  CNodeVariable *pCVar12;
  ImageBuffer *pIVar13;
  tagRECT local_94;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  RectT_ImagingEngine_IntegerTypes local_74;
  ImageBuffer *local_64;
  ImageBuffer *local_60;
  int local_5c;
  uint local_58;
  int local_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  ImageBuffer *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  CNodeVariable *local_30;
  byte *local_2c;
  RedEyeMaskEffect *local_28;
  CNodeVariable *local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2205;
  local_10 = ExceptionList;
  puVar6 = (undefined1 *)(___security_cookie ^ (uint)(local_14 + 0x10));
  ExceptionList = &local_10;
  local_28 = self;
  bVar5 = PreProcess(self,param_2,param_5,(RectT_ImagingEngine_IntegerTypes *)&local_94,param_6);
  if (!bVar5) {
    local_4c = (ImageBuffer *)0x0;
    memset(local_14, 0, 4);
    local_8 = 1;
    ImageBuffer__Create(0,(RectT_ImagingEngine_IntegerTypes *)local_14,(PixelFormat)(intptr_t)puVar6,
                        unaff_EDI);
    memcpy(&(this_00), &(local_14), sizeof(this_00));
    local_64 = (ImageBuffer *)local_14;
    local_4c = (ImageBuffer *)local_14;
    if (local_14 != 0) {
      pCVar12 = (*(ImageBuffer_vtbl **)local_14)->__o__purecall_0x4;
      memcpy(&(auVar11), &(local_14), sizeof(auVar11));
      D3DXShader_CNodeVariable_Print(pCVar12);
      ((code)pCVar12)(auVar11);
    }
    local_8 = local_8 & 0xffffff00;
    if (this_00 != 0) {
      pCVar12 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x8;
      memcpy(&(auVar11), &(this_00), sizeof(auVar11));
      D3DXShader_CNodeVariable_Print(pCVar12);
      ((code)pCVar12)(auVar11);
    }
    local_20 = 0;
    ImageBuffer__Clear((ImageBuffer *)this_00,(RectT_ImagingEngine_IntegerTypes *)&local_94,1,
                       (PixelARGB8 *)&local_20);
    local_48 = *(int *)&GhidraSub(&(local_28), 0x10, 8);
    if (local_48 != 0) {
      fVar10 = 1.1920929e-07;
      local_44 = 0;
      pRVar7 = local_28;
      do {
        iVar8 = *(int *)&pRVar7->field_0xc + local_44;
        if ((((*(float *)(iVar8 + 8) <= fVar10) || (*(float *)(iVar8 + 0xc) <= fVar10)) ||
            (*(float *)(iVar8 + 0x14) <= fVar10)) || (*(int *)(iVar8 + 0x18) == 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (!bVar5) {
          if (((*(float *)(iVar8 + 8) <= fVar10) || (*(float *)(iVar8 + 0xc) <= fVar10)) ||
             ((*(float *)(iVar8 + 0x14) <= fVar10 || (*(int *)(iVar8 + 0x18) == 0)))) {
            bVar5 = true;
          }
          if (bVar5) {
            iStack_78 = 0;
            iStack_7c = 0;
            iStack_80 = 0;
            local_84 = 0;
          }
          else {
            iVar2 = *(int *)(*(int *)(iVar8 + 0x18) + 4);
            local_84 = *(int *)(iVar2 + 8);
            iStack_80 = *(int *)(iVar2 + 0xc);
            iStack_7c = *(int *)(iVar2 + 0x10);
            iStack_78 = *(int *)(iVar2 + 0x14);
          }
          GhidraSub(&(local_74.pad_0x0), 0, 4) = local_84;
          GhidraSub(&(local_74.pad_0x0), 4, 4) = iStack_80;
          GhidraSub(&(local_74.field_0x8), 0, 4) = iStack_7c;
          GhidraSub(&(local_74.field_0x8), 4, 4) = iStack_78;
          RectT_ImagingEngine_IntegerTypes__Intersect(&local_74,&local_94);
          if (((int)GhidraSub(&(local_74.pad_0x0), 0, 4) < (int)local_74.field_0x8) &&
             ((int)GhidraSub(&(local_74.pad_0x0), 4, 4) < GhidraSub(&(local_74.field_0x8), 4, 4))) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          if (!bVar5) {
            memset(local_14, 0, 4);
            GhidraSub(&(local_8), 0, 1) = 2;
            ImageBuffer__GetSystemImageWriter
                      ((ImageBuffer *)this_00,&local_74,(SystemImageWriter **)local_14);
            local_24 = (CNodeVariable *)0x0;
            local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
            ImageBuffer__GetSystemImageReader
                      (*(ImageBuffer **)(iVar8 + 0x18),&local_74,(SystemImageReader **)&local_24);
            memcpy(&(auVar11), &(local_14), sizeof(auVar11));
            uVar4 = (uint)local_18;
            pCVar12 = local_24;
            local_60 = (ImageBuffer *)local_14;
            local_30 = local_24;
            if (*(int *)(*(int *)&((ImageBuffer *)this_00)->field_0x4 + 0x18) == 0) {
              local_3c = *(int *)((int)((int)local_14 + 0x10) + 4);
              pCVar3 = (CNodeVariable *)((ImageBuffer *)((int)local_14 + 0x18))->vftable;
              local_54 = *(int *)((int)&local_24->field_0x8 + 4);
              local_58 = *(uint *)&local_24->field_0x10;
              local_34 = *(int *)((int)((int)local_14 + 8) + 4);
              local_38 = *(int *)((int)local_14 + 0x10);
              local_20 = CONCAT22(GhidraSub(&(local_20), 2, 2),in_FPUControlWord);
              _local_50 = CONCAT22(uStack_4e,in_FPUControlWord);
              local_18 = (float)((uint)local_18 & 0xffff0000);
              fVar10 = local_18;
              GhidraSub(&(local_18), 2, 2) = SUB42(uVar4,2);
              memset(local_14, 0, 4);
              if (0 < (int)pCVar3) {
                local_5c = local_34 * 4;
                local_40 = local_38;
                local_18 = fVar10;
                do {
                  if (0 < local_3c) {
                    local_2c = (byte *)(local_40 + 3);
                    pbVar9 = (byte *)(local_58 + 3 +
                                     ((local_54 - local_34) * (int)local_14 * 4 - local_38) +
                                     local_40);
                    local_1c = local_58;
                    iVar8 = local_3c;
                    do {
                      bVar1 = *local_2c;
                      local_18 = (float)CONCAT13(bVar1,(undefined3)local_18);
                      local_1c = CONCAT31((int3)(local_1c >> 8),*pbVar9);
                      if (bVar1 != 0) {
                        fVar10 = (1.0 - (float)((GhidraExtAny *)&DAT_10012640)[*pbVar9]) *
                                 (float)((GhidraExtAny *)&DAT_10012640)[bVar1] + (float)((GhidraExtAny *)&DAT_10012640)[*pbVar9];
                        local_18 = fVar10 * 255.0 + 0.5;
                        local_1c = (uint)ROUND(local_18);
                        if ((local_1c & 0xffffff00) != 0) {
                          uVar4 = local_1c >> 8;
                          local_1c = CONCAT31((int3)uVar4,(fVar10 <= 0.0) + -1);
                        }
                      }
                      *local_2c = (byte)local_1c;
                      pbVar9 = pbVar9 + 4;
                      local_2c = local_2c + 4;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                  local_40 = local_40 + local_5c;
                  GhidraArrSet(local_14, ((int)(ImageBuffer_vtbl **)local_14 + 1));
                } while ((int)local_14 < (int)pCVar3);
                this_00 = (undefined1  [4])local_64;
              }
              local_18 = (float)CONCAT22(GhidraSub(&(local_18), 2, 2),in_FPUControlWord);
              local_24 = pCVar3;
            }
            if (pCVar12 != (CNodeVariable *)0x0) {
              local_30 = pCVar12->vftable->Print;
              D3DXShader_CNodeVariable_Print(local_30);
              ((code)local_30)(pCVar12);
            }
            local_8 = local_8 & 0xffffff00;
            if (auVar11 != 0) {
              pCVar12 = (*(ImageBuffer_vtbl **)auVar11)->__o__purecall_0x8;
              D3DXShader_CNodeVariable_Print(pCVar12);
              ((code)pCVar12)(auVar11);
            }
            fVar10 = 1.1920929e-07;
          }
          pRVar7 = local_28;
        }
        local_44 = local_44 + 0x1c;
        local_48 = local_48 + -1;
      } while (local_48 != 0);
    }
    *param_6 = (ImageBuffer *)this_00;
    if (this_00 != 0) {
      pCVar12 = ((ImageBuffer *)this_00)->vftable->__o__purecall_0x4;
      pIVar13 = (ImageBuffer *)this_00;
      D3DXShader_CNodeVariable_Print(pCVar12);
      ((code)pCVar12)(pIVar13);
      pCVar12 = ((ImageBuffer *)this_00)->vftable->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar12);
      ((code)pCVar12)(this_00);
    }
  }
  ExceptionList = local_10;
  return;
}
#endif
