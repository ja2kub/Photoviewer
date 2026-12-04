// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoNeutralPointExtractor
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AutoNeutralPointExtractor__GhidraQ_vector_deleting_destructor
// Address: 100c9590   Size: 100 bytes
// Mangled: ??_EAutoNeutralPointExtractor@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__AutoNeutralPointExtractor__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__AutoNeutralPointExtractor___vector_deleting_destructor_
          (AutoNeutralPointExtractor *self,uint param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  self->vftable = (AutoNeutralPointExtractor_vtbl *)&_vftable_;
  piVar2 = *(int **)&self->field_0x8;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  piVar2 = *(int **)&self->field_0x4;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x4 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x38);
  }
  return self;
}

// ==========================================================================
// AutoNeutralPointExtractor__Create
// Address: 100c9600   Size: 258 bytes
// Mangled: ?Create@AutoNeutralPointExtractor@ImagingEngine@@SGXPAVNode@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_AutoNeutralPointExtractor_Create(class
   Node *,class AutoNeutralPointExtractor * *) */

void ImagingEngine_AutoNeutralPointExtractor_Create
               (Node *param_1,AutoNeutralPointExtractor **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  AutoNeutralPointExtractor *self;
  Node *in_ECX;
  undefined4 *in_EDX;
  AutoNeutralPointExtractor *pAVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2fcd;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  self = BasePrivate__New(0x40,true);
  if (self == (AutoNeutralPointExtractor *)0x0) {
    self = (AutoNeutralPointExtractor *)0x0;
  }
  else {
    *(undefined4 *)&self->field_0x4 = 0;
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined4 *)&self->field_0x28 = 0;
    *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
    self[1].vftable = (AutoNeutralPointExtractor_vtbl *)0x0;
    *(undefined4 *)&self[1].field_0x4 = 0;
    *(undefined4 *)&self->field_0x10 = 0;
    *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
    *(undefined4 *)&self->field_0x18 = 0;
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
    *(undefined4 *)&self->field_0x20 = 0;
    *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
    *(undefined ***)&self[1].field_0x8 = &Base__RefCountBaseMultiThreaded___vftable_;
    *(undefined4 *)((int)&self[1].field_0x8 + 4) = 0;
    self->vftable =
         (AutoNeutralPointExtractor_vtbl *)
         &_vftable_;
    *(undefined ***)&self[1].field_0x8 =
         &_vftable_;
    pCVar1 = self->vftable->__o__purecall_0x4;
    pAVar3 = self;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pAVar3,uVar2);
  }
  local_8 = 0;
  Initialize(self,in_ECX);
  *in_EDX = self;
  if (self != (AutoNeutralPointExtractor *)0x0) {
    pCVar1 = self->vftable->__o__purecall_0x4;
    pAVar3 = self;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pAVar3);
    pCVar1 = self->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(self);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Initialize
// Address: 100c9710   Size: 723 bytes
// Mangled: ?Initialize@AutoNeutralPointExtractor@ImagingEngine@@IAEXPAVNode@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_AutoNeutralPointExtractor_Initialize(class
   Node *) */

void ImagingEngine_AutoNeutralPointExtractor_Initialize(AutoNeutralPointExtractor *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  AutoNeutralPointExtractor_vtbl *pAVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  View *pVVar7;
  bool bVar8;
  Node *pNVar9;
  undefined4 *puVar10;
  ColorManagementEffect *pCVar11;
  Node **unaff_EDI;
  ulonglong uVar12;
  undefined8 uVar13;
  Node *pNVar14;
  ColorManagementEffect **ppCVar15;
  ColorManagementEffect *pCVar16;
  int *piVar17;
  ColorManagementEffect **ppCVar18;
  undefined4 uVar19;
  undefined4 local_84;
  IcmXYZColorProfile *local_80;
  undefined4 local_7c;
  Node *local_78;
  AutoNeutralPointExtractor *local_74;
  int *local_70;
  ColorManagementEffect *local_6c;
  View *local_68;
  ScaleTransform local_64;
  ColorManagementEffect *local_24 [4];
  Node *local_14;
  void *local_10;
  undefined *puStack_c;
  ColorManagementEffect *local_8;
  
  local_8 = (ColorManagementEffect *)0xffffffff;
  puStack_c = &DAT_101c3005;
  local_10 = ExceptionList;
  pNVar9 = (Node *)(___security_cookie ^ (uint)(local_24 + 8));
  ExceptionList = &local_10;
  local_70 = (int *)&self->field_0x4;
  local_74 = self;
  local_14 = pNVar9;
  TransformEffect__Create((TransformEffect **)pNVar9);
  local_78 = (Node *)0x0;
  local_8 = (ColorManagementEffect *)0x0;
  Node__Create((IEffectNative *)pNVar9,unaff_EDI);
  pNVar14 = local_78;
  Node__SetInput(local_78,0,param_1);
  pCVar11 = (ColorManagementEffect *)&local_74->field_0x8;
  local_6c = pCVar11;
  BufferView__Create(pNVar9,(BufferView **)unaff_EDI);
  local_68 = *(View **)pCVar11;
  piVar17 = *(int **)((int)&local_68->field_0x118 + 4);
  if (piVar17 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar17 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar17);
    *(undefined4 *)((int)&local_68->field_0x118 + 4) = 0;
    piVar17 = *(int **)&local_68->field_0x120;
    if (piVar17 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar17 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar17);
      *(undefined4 *)&local_68->field_0x120 = 0;
    }
    pVVar7 = local_68;
    View__BuildCompositeGraph(local_68);
    pCVar1 = *(CNodeVariable **)(*(int *)(pVVar7->pad_0x0 + 4) + 4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
    pCVar11 = local_6c;
  }
  local_68 = *(View **)pCVar11;
  if (*(int *)((int)local_68 + 0xf8) != 0) {
    *(int *)((int)local_68 + 0xf8) = 0;
    pCVar1 = *(CNodeVariable **)(*(int *)local_68 + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
    pCVar11 = local_6c;
  }
  uVar19 = 0;
  *(undefined4 *)&local_74->field_0x10 = 0;
  *(undefined4 *)((int)&local_74->field_0x10 + 4) = 0;
  *(undefined4 *)&local_74->field_0x18 = 0;
  *(undefined4 *)((int)&local_74->field_0x18 + 4) = 0;
  *(undefined4 *)&local_74->field_0x20 = 0;
  *(undefined4 *)((int)&local_74->field_0x20 + 4) = 0;
  local_6c = *(ColorManagementEffect **)pCVar11;
  pCVar1 = *(CNodeVariable **)(*(int *)local_6c + 0x28);
  ppCVar18 = local_24;
  D3DXShader_CNodeVariable_Print(pCVar1);
  puVar10 = (undefined4 *)((code)pCVar1)(ppCVar18,uVar19);
  local_6c = (ColorManagementEffect *)&local_74->field_0x28;
  uVar19 = puVar10[1];
  pAVar4 = (AutoNeutralPointExtractor_vtbl *)puVar10[2];
  uVar5 = puVar10[3];
  *(undefined4 *)local_6c = *puVar10;
  *(undefined4 *)((int)&local_74->field_0x28 + 4) = uVar19;
  local_74[1].vftable = pAVar4;
  *(undefined4 *)&local_74[1].field_0x4 = uVar5;
  uVar12 = RectT_ImagingEngine_IntegerTypes__GetArea
                     ((RectT_ImagingEngine_IntegerTypes *)local_6c);
  if (((int)(uVar12 >> 0x20) != 0) || (0x12bfff < (uint)uVar12)) {
    do {
      do {
        uVar3 = uVar12 >> 2;
        uVar2 = uVar12 >> 2;
        uVar12 = uVar12 >> 2;
      } while ((int)(uVar3 >> 0x20) != 0);
      uVar12 = uVar2;
    } while (0x12bfff < (uint)uVar3);
    uVar13 = ScaleTransform__ScaleTransform(&local_64,(float)(intptr_t)ppCVar18);
    TransformEffect__SetTransform
              ((TransformEffect *)((ulonglong)uVar13 >> 0x20),(Transform *)uVar13);
    uVar19 = 0;
    local_70 = *(int **)&local_74->field_0x8;
    pCVar1 = *(CNodeVariable **)(*local_70 + 0x28);
    ppCVar15 = local_24;
    D3DXShader_CNodeVariable_Print(pCVar1);
    puVar10 = (undefined4 *)((code)pCVar1)(ppCVar15,uVar19);
    uVar19 = puVar10[1];
    uVar5 = puVar10[2];
    uVar6 = puVar10[3];
    local_6c->vftable = *puVar10;
    *(undefined4 *)((int)local_6c + 4) = uVar19;
    *(undefined4 *)((int)local_6c + 8) = uVar5;
    *(undefined4 *)((int)local_6c + 0xc) = uVar6;
  }
  local_6c = (ColorManagementEffect *)0x0;
  local_8 = (ColorManagementEffect *)CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  ColorManagementEffect__Create(ppCVar18);
  pCVar11 = local_6c;
  local_84 = 2;
  local_80 = &Icm3__XYZColorProfile;
  local_7c = 0x17c;
  bVar8 = ColorProfile__AreProfilesEquivalent
                    ((ColorProfile *)&local_6c->field_0x10,(tagPROFILE *)&local_84);
  if (!bVar8) {
    ColorManagementEffect__SetDestinationColorProfileInternal
              (pCVar11,(tagPROFILE *)&local_84,(ColorProfile *)0x0);
    Effect__EffectChanged((Effect *)pCVar11);
  }
  if (*(int *)&pCVar11->field_0x1478 != 4) {
    *(undefined4 *)&pCVar11->field_0x1478 = 4;
    Effect__EffectChanged((Effect *)pCVar11);
  }
  local_70 = *(int **)&local_74->field_0x8;
  local_68 = *(View **)(*local_70 + 0x34);
  pCVar16 = pCVar11;
  D3DXShader_CNodeVariable_Print((CNodeVariable *)local_68);
  ((code)local_68)(pCVar16);
  local_70 = *(int **)&local_74->field_0x8;
  local_68 = *(View **)(*local_70 + 0x18);
  D3DXShader_CNodeVariable_Print((CNodeVariable *)local_68);
  ((code)local_68)();
  pCVar1 = pCVar11->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pCVar11);
  if (pNVar14 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar14->pad_0x0 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar14);
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)(local_24 + 8));
  return;
}

// ==========================================================================
// Reset
// Address: 100c99f0   Size: 26 bytes
// Mangled: ?Reset@AutoNeutralPointExtractor@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_AutoNeutralPointExtractor_Reset(bool) */

bool __thiscall
ImagingEngine_AutoNeutralPointExtractor_Reset(AutoNeutralPointExtractor *self,bool param_1)

{
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  return true;
}

// ==========================================================================
// ProcessBuffer
// Address: 100c9a10   Size: 658 bytes
// Mangled: ?ProcessBuffer@AutoNeutralPointExtractor@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_AutoNeutralPointExtractor_ProcessBuffer(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const &,struct SourceContext const &) */

void __thiscall
ImagingEngine_AutoNeutralPointExtractor_ProcessBuffer
          (AutoNeutralPointExtractor *self,ImageBuffer *param_1,
          RectT_ImagingEngine_IntegerTypes *param_2,SourceContext *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  byte bVar3;
  CNodeVariable *pCVar4;
  AutoNeutralPointExtractor *pAVar5;
  uint uVar6;
  ImageBuffer *pIVar7;
  byte *pbVar8;
  double dVar9;
  double dVar10;
  SystemImageReader *pSVar11;
  tagRECT local_4c;
  AutoNeutralPointExtractor *local_3c;
  RectT_ImagingEngine_IntegerTypes local_38;
  int local_28;
  SystemImageReader_vtbl *local_24;
  AutoNeutralPointExtractor *local_20;
  uint local_1c;
  SystemImageReader *local_18;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3055;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != (ImageBuffer *)0x0) {
    local_4c = *(tagRECT *)(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 8);
    GhidraSub(&(local_38.pad_0x0), 0, 4) = *(undefined4 *)GhidraSub(&(param_2), 0x0, 8);
    GhidraSub(&(local_38.pad_0x0), 4, 4) = *(undefined4 *)(GhidraSub(&(param_2), 0x0, 8) + 4);
    GhidraSub(&(local_38.field_0x8), 0, 4) = *(undefined4 *)&GhidraSub(&(param_2), 0x8, 8);
    GhidraSub(&(local_38.field_0x8), 4, 4) = *(undefined4 *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
    local_20 = self;
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_38,&local_4c);
    local_14 = param_1;
    pCVar4 = param_1->vftable->__o__purecall_0x4;
    pIVar7 = param_1;
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(pIVar7,uVar6);
    local_8 = 0;
    pIVar7 = param_1;
    if (*(int *)(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 0x18) != 0) {
      pCVar4 = param_1->vftable->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(pIVar7);
      local_14 = (ImageBuffer *)0x0;
      ImageBuffer__ConvertTo(param_1,0,&local_38,1,&local_14);
      pIVar7 = local_14;
    }
    local_18 = (SystemImageReader *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    ImageBuffer__GetSystemImageReader(param_1,&local_38,&local_18);
    pAVar5 = local_20;
    GhidraSub(&(local_38.field_0x8), 4, 4) = *(int *)&local_18[1].field_0x8;
    local_24 = local_18[1].vftable;
    local_3c = *(AutoNeutralPointExtractor **)&local_18[1].field_0x4;
    local_28 = GhidraSub(&(local_38.field_0x8), 4, 4);
    if (0 < GhidraSub(&(local_38.field_0x8), 4, 4)) {
      do {
        local_20 = local_3c;
        if (0 < (int)local_3c) {
          pbVar8 = (byte *)((int)&local_24->__o__purecall + 3);
          do {
            local_1c = (uint)pbVar8[-2];
            GhidraSub(&(local_38.field_0x8), 4, 4) = pbVar8[-3] + local_1c + (uint)pbVar8[-1];
            if (((GhidraSub(&(local_38.field_0x8), 4, 4) != 0) && (0.2 <= (float)((GhidraExtAny *)&DAT_10012640)[local_1c])) &&
               ((float)((GhidraExtAny *)&DAT_10012640)[local_1c] <= 0.9)) {
              dVar9 = (double)pbVar8[-1] / (double)GhidraSub(&(local_38.field_0x8), 4, 4);
              if (((0.26 <= dVar9) && (dVar9 <= 0.46)) &&
                 (dVar10 = (double)local_1c / (double)GhidraSub(&(local_38.field_0x8), 4, 4),
                 ABS(((dVar9 * 1.9254 - dVar9 * 1.5579 * dVar9) - 0.121) - dVar10) < 0.015)) {
                bVar3 = *pbVar8;
                puVar1 = &pAVar5->field_0x20;
                uVar6 = *(uint *)puVar1;
                *(uint *)puVar1 = *(int *)puVar1 + (uint)bVar3;
                piVar2 = (int *)((int)&pAVar5->field_0x20 + 4);
                *piVar2 = *piVar2 + (uint)CARRY4(uVar6,(uint)bVar3);
                pAVar5->field_0x10 = (double)*pbVar8 * dVar9 + (double)pAVar5->field_0x10;
                pAVar5->field_0x18 = (double)*pbVar8 * dVar10 + (double)pAVar5->field_0x18;
              }
            }
            local_20 = (AutoNeutralPointExtractor *)((int)&local_20[-1].field_0x28 + 7);
            pbVar8 = pbVar8 + 4;
          } while (0 < (int)local_20);
        }
        local_24 = (SystemImageReader_vtbl *)
                   (&local_24->__o__purecall + *(int *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4));
        local_28 = local_28 + -1;
      } while (0 < local_28);
      pIVar7 = local_14;
    }
    pCVar4 = local_18->vftable->__o__purecall_0x8;
    pSVar11 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar4);
    ((code)pCVar4)(pSVar11);
    if (pIVar7 != (ImageBuffer *)0x0) {
      pCVar4 = pIVar7->vftable->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(pIVar7);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// AutoNeutralPointExtractor__CalculateNeutralPoint
// Address: 100c9cb0   Size: 623 bytes
// Mangled: ?CalculateNeutralPoint@AutoNeutralPointExtractor@ImagingEngine@@QAE_NPAUColorF@API@@N@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine_AutoNeutralPointExtractor_CalculateNeutralPoint(struct
   ColorF *,double) */

bool __thiscall
ImagingEngine_AutoNeutralPointExtractor_CalculateNeutralPoint
          (AutoNeutralPointExtractor *self,ColorF *param_1,double param_2)

{
  View *this_00;
  DWORD DVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  double in_XMM2_Qa;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar2 = 0;
  uVar3 = 0;
  this_00 = *(View **)&self->field_0x8;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  DVar1 = GetCurrentThreadId();
  if (DVar1 == *(DWORD *)this_00[1].pad_0x0) {
    EffectGraphCopier__CopyGraph((EffectGraphCopier *)((int)&this_00->field_0x10 + 4));
  }
  View__RenderToCallback
            (this_00,(RectT_ImagingEngine_IntegerTypes *)&self->field_0x28,1,
             (IViewCallbackNative *)self,true);
  if (*(uint *)&self->field_0x20 == 0 && *(int *)((int)&self->field_0x20 + 4) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)param_1 = 0;
    return false;
  }
  __ultod3(*(uint *)&self->field_0x20);
  dVar4 = (double)self->field_0x18 / (double)CONCAT44(uVar3,uVar2);
  dVar6 = (((double)self->field_0x10 / (double)CONCAT44(uVar3,uVar2)) / dVar4) * in_XMM2_Qa;
  dVar5 = (in_XMM2_Qa / dVar4 - dVar6) - in_XMM2_Qa;
  dVar4 = (dVar6 * 3.241 - in_XMM2_Qa * 1.5374) - dVar5 * 0.4986;
  dVar7 = (dVar6 * 0.0556 - in_XMM2_Qa * 0.204) + dVar5 * 1.057;
  dVar5 = (in_XMM2_Qa * 1.876 - dVar6 * 0.9692) + dVar5 * 0.0416;
  if (dVar4 <= 0.00304) {
    dVar4 = dVar4 * 12.92;
  }
  else {
    __libm_sse2_pow_precise();
    dVar4 = dVar4 * 1.055 - 0.055;
  }
  if (dVar5 <= 0.00304) {
    dVar5 = dVar5 * 12.92;
  }
  else {
    __libm_sse2_pow_precise();
    dVar5 = dVar5 * 1.055 - 0.055;
  }
  if (dVar7 <= 0.00304) {
    dVar7 = dVar7 * 12.92;
  }
  else {
    __libm_sse2_pow_precise();
    dVar7 = dVar7 * 1.055 - 0.055;
  }
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  *(float *)param_1 = (float)(dVar4 * 255.0 * 0.00392156862745098);
  *(float *)(param_1 + 4) = (float)(dVar5 * 255.0 * 0.00392156862745098);
  *(float *)(param_1 + 8) = (float)(dVar7 * 255.0 * 0.00392156862745098);
  return true;
}

