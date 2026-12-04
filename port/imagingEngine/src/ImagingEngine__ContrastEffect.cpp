// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ContrastEffect
#include "../compat.h"

// ==========================================================================
// CopyParameters
// Address: 1009f410   Size: 48 bytes
// Mangled: ?CopyParameters@ContrastEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_ContrastEffect_CopyParameters(struct
   IEffectNative const *) */

void ImagingEngine_ContrastEffect_CopyParameters(ContrastEffect *self,IEffectNative *param_1)

{
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)&self->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)&self->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)&self->field_0x20 = 0;
  Effect__EffectChanged((Effect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__ContrastEffect__GhidraQ_scalar_deleting_destructor
// Address: 1009f450   Size: 76 bytes
// Mangled: ??_GContrastEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ContrastEffect__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ContrastEffect___scalar_deleting_destructor_(ContrastEffect *self,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  self->vftable = (ContrastEffect_vtbl *)&_vftable_;
  piVar1 = *(int **)&self->field_0xc;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)&self->field_0xc = 0;
  }
  self->vftable = (ContrastEffect_vtbl *)&Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

// ==========================================================================
// ContrastEffect__Create
// Address: 1009f550   Size: 194 bytes
// Mangled: ?Create@ContrastEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_ContrastEffect_Create(class
   ContrastEffect * *) */

void ImagingEngine_ContrastEffect_Create(ContrastEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase *self;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0b24;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  self = BasePrivate__New(0x30,true);
  local_8 = 0;
  if (self == (NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  piVar3 = (int *)NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase__NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase(self);
  if (piVar3 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar4 = piVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar4,uVar2);
  *in_ECX = piVar3;
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar4 = piVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar4);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ContrastEffect__EnsureBaseEffectData
// Address: 1009f620   Size: 1149 bytes
// Mangled: ?EnsureBaseEffectData@ContrastEffect@ImagingEngine@@IBEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine_ContrastEffect_EnsureBaseEffectData(void)const  */

void __thiscall ImagingEngine_ContrastEffect_EnsureBaseEffectData(ContrastEffect *self)

{
  float fVar1;
  float fVar2;
  CurveEffect *this_00;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar10;
  float fVar11;
  float fVar12;
  float in_stack_fffff3c4;
  CubicSpline local_c38;
  ContrastEffect *local_c20;
  float *local_c1c;
  ChannelIndex local_c18;
  double local_c14 [128];
  float local_814 [256];
  float local_414 [2];
  undefined8 auStack_40c [127];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0b60;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (uint)(auStack_40c + 0x81);
  ExceptionList = &local_10;
  local_c1c = (float *)&self->field_0x10;
  local_c18 = 0;
  GhidraSub(&(local_c38.field_0x10), 4, 4) = 0;
  local_c20 = self;
  local_14 = uVar3;
  do {
    uVar10 = GhidraSub(&(local_c38.field_0x10), 4, 4);
    if (*(char *)((int)&self->field_0x20 + local_c18) == '\0') {
      if (*local_c1c == 0.0) {
        this_00 = *(CurveEffect **)&self->field_0xc;
        if (0x30 < GhidraSub(&(local_c38.field_0x10), 4, 4)) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8ffa9);
        }
        if (*(int *)(this_00->pad_0x18 + (GhidraSub(&(local_c38.field_0x10), 4, 4) - 8)) != 0) {
          o_free(*(int *)(this_00->pad_0x18 + (GhidraSub(&(local_c38.field_0x10), 4, 4) - 8)));
          *(undefined4 *)(this_00->pad_0x18 + (uVar10 - 8)) = 0;
        }
        *(undefined4 *)(this_00->pad_0x18 + (uVar10 - 4)) = 0;
        *(undefined4 *)(this_00->pad_0x18 + uVar10) = 0;
        this_00->pad_0x18[local_c18 + 0x38] = 1;
        CurveEffect__PointsMoved(this_00,local_c18);
        self = local_c20;
      }
      else {
        GhidraSub(&(local_c38.pad_0x0), 0, 4) = 0;
        GhidraSub(&(local_c38.pad_0x0), 4, 4) = 0;
        GhidraSub(&(local_c38.pad_0x0), 8, 4) = 0;
        GhidraSub(&(local_c38.pad_0x0), 12, 4) = 0;
        GhidraSub(&(local_c38.field_0x10), 0, 2) = 0;
        local_8 = 0;
        Curves__CubicSpline__AddPoint
                  (&local_c38,(double)CONCAT44(unaff_EDI,uVar3),
                   (double)CONCAT44(in_stack_fffff3c4,unaff_ESI));
        in_stack_fffff3c4 = ABS(*local_c1c) * 0.25;
        if (0.24999988 <= in_stack_fffff3c4) {
          in_stack_fffff3c4 = 0.24999988;
        }
        Curves__CubicSpline__AddPoint
                  (&local_c38,(double)CONCAT44(unaff_EDI,uVar3),
                   (double)CONCAT44(in_stack_fffff3c4,unaff_ESI));
        Curves__CubicSpline__AddPoint
                  (&local_c38,(double)CONCAT44(unaff_EDI,uVar3),
                   (double)CONCAT44(in_stack_fffff3c4,unaff_ESI));
        Curves__CubicSpline__AddPoint
                  (&local_c38,(double)CONCAT44(unaff_EDI,uVar3),
                   (double)CONCAT44(in_stack_fffff3c4,unaff_ESI));
        Curves__CubicSpline__GenerateNormalizedMap(&local_c38,local_c14);
        self = local_c20;
        uVar10 = GhidraSub(&(local_c38.field_0x10), 4, 4);
        iVar4 = 0;
        do {
          *(ulonglong *)(local_414 + iVar4) =
               CONCAT44((float)local_c14[iVar4 + 1],(float)local_c14[iVar4]);
          *(ulonglong *)((int)auStack_40c + iVar4 * 4) =
               CONCAT44((float)local_c14[iVar4 + 3],(float)local_c14[iVar4 + 2]);
          *(ulonglong *)((int)auStack_40c + iVar4 * 4 + 8) =
               CONCAT44((float)local_c14[iVar4 + 5],(float)local_c14[iVar4 + 4]);
          *(ulonglong *)((int)auStack_40c + iVar4 * 4 + 0x10) =
               CONCAT44((float)local_c14[iVar4 + 7],(float)local_c14[iVar4 + 6]);
          iVar4 = iVar4 + 8;
        } while (iVar4 < 0x100);
        if (*local_c1c < 0.0) {
          fVar11 = 0.0;
          uVar9 = 0;
          do {
            if (local_414[0] < fVar11) break;
            local_814[uVar9] = 0.0;
            uVar9 = uVar9 + 1;
            fVar11 = (float)((double)(int)uVar9 +
                            (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)uVar9 >> 0x1f)]
                            ) / 255.0;
          } while (uVar9 < 0x100);
          uVar7 = 1;
          fVar1 = local_414[0];
          do {
            fVar2 = local_414[uVar7];
            while ((uVar9 < 0x100 && (fVar11 <= fVar2))) {
              fVar12 = (float)((double)(int)uVar7 +
                              (double)(&__xmm_41f00000000000000000000000000000)
                                      [-((int)uVar7 >> 0x1f)]);
              if (fVar2 != fVar1) {
                fVar12 = ((fVar11 - fVar1) / (fVar2 - fVar1) + fVar12) - 1.0;
              }
              local_814[uVar9] = fVar12 / 255.0;
              uVar9 = uVar9 + 1;
              fVar11 = (float)((double)(int)uVar9 +
                              (double)(&__xmm_41f00000000000000000000000000000)
                                      [-((int)uVar9 >> 0x1f)]) / 255.0;
            }
            uVar7 = uVar7 + 1;
            fVar1 = fVar2;
          } while (uVar7 < 0x100);
          if (uVar9 < 0x100) {
            pfVar6 = local_814 + uVar9;
            for (uVar7 = uVar9 * -4 + 0x400 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pfVar6 = 1.0;
              pfVar6 = pfVar6 + 1;
            }
          }
          uVar9 = 0;
          uVar8 = 0;
          uVar7 = 0xff;
          do {
            pfVar6 = local_414 + uVar8;
            if (*pfVar6 <= 0.0) {
              uVar9 = uVar8;
            }
            uVar8 = uVar8 + 1;
            uVar5 = uVar8;
            if (1.0 <= *pfVar6) {
              uVar5 = uVar7;
            }
            uVar7 = uVar5;
          } while (uVar8 < 0x100);
          uVar7 = 0xff;
          if (uVar5 < 0xff) {
            uVar7 = uVar5;
          }
          local_814[0] = (float)(int)uVar9 / 255.0;
          pfVar6 = local_814;
          local_814[0xff] =
               (float)((double)(int)uVar7 +
                      (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)uVar7 >> 0x1f)]) /
               255.0;
        }
        else {
          pfVar6 = local_414;
        }
        CurveEffect__SetEqualDistanceCurvePoints
                  (*(CurveEffect **)&local_c20->field_0xc,local_c18,pfVar6,0x100);
        local_8 = 0xffffffff;
        if (GhidraSub(&(local_c38.pad_0x0), 0, 4) != 0) {
          o_free(GhidraSub(&(local_c38.pad_0x0), 0, 4));
        }
      }
      *(undefined1 *)((int)&self->field_0x20 + local_c18) = 1;
    }
    GhidraSub(&(local_c38.field_0x10), 4, 4) = uVar10 + 0x10;
    local_c18 = local_c18 + 1;
    local_c1c = local_c1c + 1;
    if (0x30 < (int)GhidraSub(&(local_c38.field_0x10), 4, 4)) {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)(auStack_40c + 0x81));
      return;
    }
  } while( true );
}

