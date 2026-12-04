// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AutoNeutralPointExtractor
#include "../types.h"

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::`vector_deleting_destructor'
// Address: 100c9590   Size: 100 bytes
// Mangled: ??_EAutoNeutralPointExtractor@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AutoNeutralPointExtractor::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AutoNeutralPointExtractor::_vector_deleting_destructor_
          (AutoNeutralPointExtractor *this,uint param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  this->vftable = (AutoNeutralPointExtractor_vtbl *)&_vftable_;
  piVar2 = *(int **)&this->field_0x8;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  piVar2 = *(int **)&this->field_0x4;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x4 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::Create
// Address: 100c9600   Size: 258 bytes
// Mangled: ?Create@AutoNeutralPointExtractor@ImagingEngine@@SGXPAVNode@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::AutoNeutralPointExtractor::Create(class
   ImagingEngine::Node *,class ImagingEngine::AutoNeutralPointExtractor * *) */

void ImagingEngine::AutoNeutralPointExtractor::Create
               (Node *param_1,AutoNeutralPointExtractor **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  AutoNeutralPointExtractor *this;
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
  this = BasePrivate::New(0x40,true);
  if (this == (AutoNeutralPointExtractor *)0x0) {
    this = (AutoNeutralPointExtractor *)0x0;
  }
  else {
    *(undefined4 *)&this->field_0x4 = 0;
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)&this->field_0x28 = 0;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    this[1].vftable = (AutoNeutralPointExtractor_vtbl *)0x0;
    *(undefined4 *)&this[1].field_0x4 = 0;
    *(undefined4 *)&this->field_0x10 = 0;
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
    *(undefined4 *)&this->field_0x18 = 0;
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
    *(undefined4 *)&this->field_0x20 = 0;
    *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
    *(undefined ***)&this[1].field_0x8 = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)((int)&this[1].field_0x8 + 4) = 0;
    this->vftable =
         (AutoNeutralPointExtractor_vtbl *)
         &CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
          _vftable__for__ImagingEngine__AutoNeutralPointExtractor__;
    *(undefined ***)&this[1].field_0x8 =
         &CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
          _vftable__for__Base__RefCountBase__;
    pCVar1 = this->vftable->__o__purecall_0x4;
    pAVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pAVar3,uVar2);
  }
  local_8 = 0;
  Initialize(this,in_ECX);
  *in_EDX = this;
  if (this != (AutoNeutralPointExtractor *)0x0) {
    pCVar1 = this->vftable->__o__purecall_0x4;
    pAVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pAVar3);
    pCVar1 = this->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(this);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::Initialize
// Address: 100c9710   Size: 723 bytes
// Mangled: ?Initialize@AutoNeutralPointExtractor@ImagingEngine@@IAEXPAVNode@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::AutoNeutralPointExtractor::Initialize(class
   ImagingEngine::Node *) */

void __thiscall
ImagingEngine::AutoNeutralPointExtractor::Initialize(AutoNeutralPointExtractor *this,Node *param_1)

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
  local_70 = (int *)&this->field_0x4;
  local_74 = this;
  local_14 = pNVar9;
  TransformEffect::Create((TransformEffect **)pNVar9);
  local_78 = (Node *)0x0;
  local_8 = (ColorManagementEffect *)0x0;
  Node::Create((IEffectNative *)pNVar9,unaff_EDI);
  pNVar14 = local_78;
  Node::SetInput(local_78,0,param_1);
  pCVar11 = (ColorManagementEffect *)&local_74->field_0x8;
  local_6c = pCVar11;
  BufferView::Create(pNVar9,(BufferView **)unaff_EDI);
  local_68 = *(View **)pCVar11;
  piVar17 = *(int **)((int)&local_68->field_0x118 + 4);
  if (piVar17 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar17 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar17);
    *(undefined4 *)((int)&local_68->field_0x118 + 4) = 0;
    piVar17 = *(int **)&local_68->field_0x120;
    if (piVar17 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar17 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar17);
      *(undefined4 *)&local_68->field_0x120 = 0;
    }
    pVVar7 = local_68;
    View::BuildCompositeGraph(local_68);
    pCVar1 = *(CNodeVariable **)(*(int *)(pVVar7->pad_0x0 + 4) + 4);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
    pCVar11 = local_6c;
  }
  local_68 = *(View **)pCVar11;
  if (*(int *)((int)local_68 + 0xf8) != 0) {
    *(int *)((int)local_68 + 0xf8) = 0;
    pCVar1 = *(CNodeVariable **)(*(int *)local_68 + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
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
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar10 = (undefined4 *)(*(code *)pCVar1)(ppCVar18,uVar19);
  local_6c = (ColorManagementEffect *)&local_74->field_0x28;
  uVar19 = puVar10[1];
  pAVar4 = (AutoNeutralPointExtractor_vtbl *)puVar10[2];
  uVar5 = puVar10[3];
  *(undefined4 *)local_6c = *puVar10;
  *(undefined4 *)((int)&local_74->field_0x28 + 4) = uVar19;
  local_74[1].vftable = pAVar4;
  *(undefined4 *)&local_74[1].field_0x4 = uVar5;
  uVar12 = RectT<ImagingEngine::IntegerTypes>::GetArea
                     ((RectT<ImagingEngine::IntegerTypes> *)local_6c);
  if (((int)(uVar12 >> 0x20) != 0) || (0x12bfff < (uint)uVar12)) {
    do {
      do {
        uVar3 = uVar12 >> 2;
        uVar2 = uVar12 >> 2;
        uVar12 = uVar12 >> 2;
      } while ((int)(uVar3 >> 0x20) != 0);
      uVar12 = uVar2;
    } while (0x12bfff < (uint)uVar3);
    uVar13 = ScaleTransform::ScaleTransform(&local_64,(float)ppCVar18);
    TransformEffect::SetTransform
              ((TransformEffect *)((ulonglong)uVar13 >> 0x20),(Transform *)uVar13);
    uVar19 = 0;
    local_70 = *(int **)&local_74->field_0x8;
    pCVar1 = *(CNodeVariable **)(*local_70 + 0x28);
    ppCVar15 = local_24;
    D3DXShader::CNodeVariable::Print(pCVar1);
    puVar10 = (undefined4 *)(*(code *)pCVar1)(ppCVar15,uVar19);
    uVar19 = puVar10[1];
    uVar5 = puVar10[2];
    uVar6 = puVar10[3];
    local_6c->vftable = *puVar10;
    *(undefined4 *)((int)local_6c + 4) = uVar19;
    *(undefined4 *)((int)local_6c + 8) = uVar5;
    *(undefined4 *)((int)local_6c + 0xc) = uVar6;
  }
  local_6c = (ColorManagementEffect *)0x0;
  local_8 = (ColorManagementEffect *)CONCAT31(local_8._1_3_,1);
  ColorManagementEffect::Create(ppCVar18);
  pCVar11 = local_6c;
  local_84 = 2;
  local_80 = &Icm3::XYZColorProfile;
  local_7c = 0x17c;
  bVar8 = ColorProfile::AreProfilesEquivalent
                    ((ColorProfile *)&local_6c->field_0x10,(tagPROFILE *)&local_84);
  if (!bVar8) {
    ColorManagementEffect::SetDestinationColorProfileInternal
              (pCVar11,(tagPROFILE *)&local_84,(ColorProfile *)0x0);
    Effect::EffectChanged((Effect *)pCVar11);
  }
  if (*(int *)&pCVar11->field_0x1478 != 4) {
    *(undefined4 *)&pCVar11->field_0x1478 = 4;
    Effect::EffectChanged((Effect *)pCVar11);
  }
  local_70 = *(int **)&local_74->field_0x8;
  local_68 = *(View **)(*local_70 + 0x34);
  pCVar16 = pCVar11;
  D3DXShader::CNodeVariable::Print((CNodeVariable *)local_68);
  (*(code *)local_68)(pCVar16);
  local_70 = *(int **)&local_74->field_0x8;
  local_68 = *(View **)(*local_70 + 0x18);
  D3DXShader::CNodeVariable::Print((CNodeVariable *)local_68);
  (*(code *)local_68)();
  pCVar1 = pCVar11->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pCVar11);
  if (pNVar14 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar14->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar14);
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)(local_24 + 8));
  return;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::Reset
// Address: 100c99f0   Size: 26 bytes
// Mangled: ?Reset@AutoNeutralPointExtractor@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::AutoNeutralPointExtractor::Reset(bool) */

bool __thiscall
ImagingEngine::AutoNeutralPointExtractor::Reset(AutoNeutralPointExtractor *this,bool param_1)

{
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  return true;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::ProcessBuffer
// Address: 100c9a10   Size: 658 bytes
// Mangled: ?ProcessBuffer@AutoNeutralPointExtractor@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::AutoNeutralPointExtractor::ProcessBuffer(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::SourceContext const &) */

void __thiscall
ImagingEngine::AutoNeutralPointExtractor::ProcessBuffer
          (AutoNeutralPointExtractor *this,ImageBuffer *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,SourceContext *param_3)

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
  RectT<ImagingEngine::IntegerTypes> local_38;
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
    local_4c = *(tagRECT *)(*(int *)&param_1->field_0x4 + 8);
    local_38.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
    local_38.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
    local_38.field_0x8._0_4_ = *(undefined4 *)&param_2->field_0x8;
    local_38.field_0x8._4_4_ = *(undefined4 *)((int)&param_2->field_0x8 + 4);
    local_20 = this;
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_38,&local_4c);
    local_14 = param_1;
    pCVar4 = param_1->vftable->__o__purecall_0x4;
    pIVar7 = param_1;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar7,uVar6);
    local_8 = 0;
    pIVar7 = param_1;
    if (*(int *)(*(int *)&param_1->field_0x4 + 0x18) != 0) {
      pCVar4 = param_1->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(pIVar7);
      local_14 = (ImageBuffer *)0x0;
      ImageBuffer::ConvertTo(param_1,0,&local_38,1,&local_14);
      pIVar7 = local_14;
    }
    local_18 = (SystemImageReader *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    ImageBuffer::GetSystemImageReader(param_1,&local_38,&local_18);
    pAVar5 = local_20;
    local_38.field_0x8._4_4_ = *(int *)&local_18[1].field_0x8;
    local_24 = local_18[1].vftable;
    local_3c = *(AutoNeutralPointExtractor **)&local_18[1].field_0x4;
    local_28 = local_38.field_0x8._4_4_;
    if (0 < local_38.field_0x8._4_4_) {
      do {
        local_20 = local_3c;
        if (0 < (int)local_3c) {
          pbVar8 = (byte *)((int)&local_24->__o__purecall + 3);
          do {
            local_1c = (uint)pbVar8[-2];
            local_38.field_0x8._4_4_ = pbVar8[-3] + local_1c + (uint)pbVar8[-1];
            if (((local_38.field_0x8._4_4_ != 0) && (0.2 <= (float)(&DAT_10012640)[local_1c])) &&
               ((float)(&DAT_10012640)[local_1c] <= 0.9)) {
              dVar9 = (double)pbVar8[-1] / (double)local_38.field_0x8._4_4_;
              if (((0.26 <= dVar9) && (dVar9 <= 0.46)) &&
                 (dVar10 = (double)local_1c / (double)local_38.field_0x8._4_4_,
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
                   (&local_24->__o__purecall + *(int *)((int)&local_18->field_0x8 + 4));
        local_28 = local_28 + -1;
      } while (0 < local_28);
      pIVar7 = local_14;
    }
    pCVar4 = local_18->vftable->__o__purecall_0x8;
    pSVar11 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pSVar11);
    if (pIVar7 != (ImageBuffer *)0x0) {
      pCVar4 = pIVar7->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(pIVar7);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::AutoNeutralPointExtractor::CalculateNeutralPoint
// Address: 100c9cb0   Size: 623 bytes
// Mangled: ?CalculateNeutralPoint@AutoNeutralPointExtractor@ImagingEngine@@QAE_NPAUColorF@API@@N@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::AutoNeutralPointExtractor::CalculateNeutralPoint(struct
   API::ColorF *,double) */

bool __thiscall
ImagingEngine::AutoNeutralPointExtractor::CalculateNeutralPoint
          (AutoNeutralPointExtractor *this,ColorF *param_1,double param_2)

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
  this_00 = *(View **)&this->field_0x8;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  DVar1 = GetCurrentThreadId();
  if (DVar1 == *(DWORD *)this_00[1].pad_0x0) {
    EffectGraphCopier::CopyGraph((EffectGraphCopier *)((int)&this_00->field_0x10 + 4));
  }
  View::RenderToCallback
            (this_00,(RectT<ImagingEngine::IntegerTypes> *)&this->field_0x28,1,
             (IViewCallbackNative *)this,true);
  if (*(uint *)&this->field_0x20 == 0 && *(int *)((int)&this->field_0x20 + 4) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)param_1 = 0;
    return false;
  }
  __ultod3(*(uint *)&this->field_0x20);
  dVar4 = (double)this->field_0x18 / (double)CONCAT44(uVar3,uVar2);
  dVar6 = (((double)this->field_0x10 / (double)CONCAT44(uVar3,uVar2)) / dVar4) * in_XMM2_Qa;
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

