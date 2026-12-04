// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeLayer::SetMaskNode
// Address: 10059160   Size: 11 bytes
// Mangled: ?SetMaskNode@RedEyeLayer@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RedEyeLayer::SetMaskNode(class ImagingEngine::Node
   *) */

void __thiscall ImagingEngine::RedEyeLayer::SetMaskNode(RedEyeLayer *this,Node *param_1)

{
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbfff);
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::~RedEyeLayer
// Address: 100c2d10   Size: 88 bytes
// Mangled: ??1RedEyeLayer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::RedEyeLayer::~RedEyeLayer(void) */

void __thiscall ImagingEngine::RedEyeLayer::~RedEyeLayer(RedEyeLayer *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  piVar2 = *(int **)((int)&this->field_0x58 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  }
  piVar2 = *(int **)&this->field_0x58;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x58 = 0;
  }
  EffectLayer::~EffectLayer((EffectLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::`scalar_deleting_destructor'
// Address: 100c2d70   Size: 37 bytes
// Mangled: ??_GRedEyeLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::RedEyeLayer::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RedEyeLayer::_scalar_deleting_destructor_(RedEyeLayer *this,uint param_1)

{
  ~RedEyeLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x60);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::RedEyeLayer
// Address: 100c3010   Size: 428 bytes
// Mangled: ??0RedEyeLayer@ImagingEngine@@IAE@XZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c3181) */
/* WARNING: Removing unreachable block (ram,0x100c316d) */
/* WARNING: Removing unreachable block (ram,0x100c3198) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: __thiscall ImagingEngine::RedEyeLayer::RedEyeLayer(void) */

RedEyeLayer * __thiscall ImagingEngine::RedEyeLayer::RedEyeLayer(RedEyeLayer *this)

{
  IEffectEventReceiver *pIVar1;
  CNodeVariable *this_00;
  IEffectNative *pIVar2;
  undefined4 *extraout_ECX;
  int *piVar3;
  int *piVar4;
  Node **unaff_EDI;
  uint uVar5;
  bool bVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c25bb;
  local_10 = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  Layer::Layer((Layer *)this);
  pIVar1 = (IEffectEventReceiver *)(extraout_ECX + 1);
  *(undefined ***)pIVar1 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  extraout_ECX[0x14] = 0;
  extraout_ECX[0x15] = extraout_ECX;
  *extraout_ECX = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)pIVar1 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  extraout_ECX[0x16] = 0;
  extraout_ECX[0x17] = 0;
  local_8 = 3;
  RedEyeFixEffect::Create((RedEyeFixEffect **)pIVar2);
  piVar4 = &DAT_1001d2d0;
  uVar5 = 0x3c;
  piVar3 = &uRam0000000c;
  do {
    if (*piVar3 != *piVar4) {
      uRam0000000c = 0;
      uRam00000010 = 0;
      _DAT_00000014 = 0;
      _DAT_00000018 = 0;
      _DAT_0000001c = 0x3f800000;
      uRam00000020 = 0x3f800000;
      uRam00000024 = 0x3f800000;
      uRam00000028 = 0;
      uRam0000002c = 0;
      uRam00000030 = 0;
      uRam00000034 = 0;
      uRam00000038 = 0;
      uRam0000003c = 0;
      uRam00000040 = 0;
      uRam00000044 = 0;
      uRam00000048 = 0x3f800000;
      Effect::EffectChanged((Effect *)0x0);
      break;
    }
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    bVar6 = 3 < uVar5;
    uVar5 = uVar5 - 4;
  } while (bVar6);
  Node::Create(pIVar2,unaff_EDI);
  bVar6 = Node::Advise((Node *)extraout_ECX[0x14],pIVar1);
  if (!bVar6) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  Layer::Initialize((Layer *)this);
  local_8._0_1_ = 4;
  RedEyeMaskEffect::Create((RedEyeMaskEffect **)pIVar2);
  local_8 = CONCAT31(local_8._1_3_,5);
  Node::Create(pIVar2,unaff_EDI);
  if (*(int *)&this->field_0x28 != 0) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0x28,(Node *)0x0);
    this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::Analyze
// Address: 100c31d0   Size: 311 bytes
// Mangled: ?Analyze@RedEyeLayer@ImagingEngine@@QAEXPBURectF@API@@PAUEyeData@IRedEyeLayer@4@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RedEyeLayer::Analyze(struct API::RectF const *,struct
   API::IRedEyeLayer::EyeData *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::RedEyeLayer::Analyze
          (RedEyeLayer *this,RectF *param_1,EyeData *param_2,ImageBuffer **param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  RectT<ImagingEngine::IntegerTypes> local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_2c;
  if (*(int *)&this->field_0x58 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfb);
  }
  local_2c = *(undefined4 *)param_1;
  uStack_28 = *(undefined4 *)(param_1 + 4);
  uStack_24 = *(undefined4 *)(param_1 + 8);
  uStack_20 = *(undefined4 *)(param_1 + 0xc);
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_1c,(RectF *)&local_2c);
  DetectRedEye(this,&local_1c,param_3);
  uVar1 = (uint)local_1c.field_0x8 - local_1c.pad_0x0._0_4_;
  uVar2 = (((int)(uint)local_1c.field_0x8 >> 0x1f) - ((int)local_1c.pad_0x0._0_4_ >> 0x1f)) -
          (uint)((uint)local_1c.field_0x8 < (uint)local_1c.pad_0x0._0_4_);
  *(float *)param_2 = (float)(int)((uint)local_1c.field_0x8 + local_1c.pad_0x0._0_4_) * 0.5;
  *(float *)(param_2 + 4) = (float)(int)(local_1c.pad_0x0._4_4_ + local_1c.field_0x8._4_4_) * 0.5;
  if ((-2 < (int)uVar2) &&
     ((((uVar2 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar2 < 1)) &&
      (((int)uVar2 < 0 || (uVar1 < 0x80000000)))))) {
    uVar2 = local_1c.field_0x8._4_4_ - local_1c.pad_0x0._4_4_;
    uVar3 = (((int)local_1c.field_0x8._4_4_ >> 0x1f) - ((int)local_1c.pad_0x0._4_4_ >> 0x1f)) -
            (uint)(local_1c.field_0x8._4_4_ < (uint)local_1c.pad_0x0._4_4_);
    *(float *)(param_2 + 8) = (float)(int)uVar1 * 0.5;
    if ((-2 < (int)uVar3) &&
       (((uVar3 < 0x80000000 || (0x7fffffff < uVar2)) &&
        (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar2 < 0x80000000)))))))) {
      *(undefined4 *)(param_2 + 0x10) = 0x3e19999a;
      *(undefined4 *)(param_2 + 0x14) = 0x3f800000;
      *(float *)(param_2 + 0xc) = (float)(int)uVar2 * 0.5;
      __security_check_cookie(local_c ^ (uint)&local_2c);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::RedEyeLayer::DetectRedEye
// Address: 100c3310   Size: 689 bytes
// Mangled: ?DetectRedEye@RedEyeLayer@ImagingEngine@@IAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::RedEyeLayer::DetectRedEye(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,class ImagingEngine::ImageBuffer
   * *) */

void __thiscall
ImagingEngine::RedEyeLayer::DetectRedEye
          (RedEyeLayer *this,RectT<ImagingEngine::IntegerTypes> *param_1,ImageBuffer **param_2)

{
  View *this_00;
  CNodeVariable *pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  uint uVar7;
  DWORD DVar8;
  float *pfVar9;
  undefined1 *puVar10;
  int iVar11;
  float *pfVar12;
  ImageBuffer *pIVar13;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  ImageBuffer *pIVar14;
  SystemImageWriter *pSVar15;
  float *local_2c;
  SystemImageWriter *local_24;
  ImageBuffer *local_20;
  ImageBuffer *local_1c;
  int local_18;
  float local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2605;
  local_10 = ExceptionList;
  uVar7 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((*(int *)param_1->pad_0x0 < *(int *)&param_1->field_0x8) &&
     (*(int *)(param_1->pad_0x0 + 4) < *(int *)((int)&param_1->field_0x8 + 4))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if (!bVar6) {
    RectT<ImagingEngine::IntegerTypes>::Size(param_1);
    local_1c = (ImageBuffer *)0x0;
    local_8 = 0;
    this_00 = *(View **)&this->field_0x58;
    DVar8 = GetCurrentThreadId();
    if (DVar8 == *(DWORD *)this_00[1].pad_0x0) {
      EffectGraphCopier::CopyGraph((EffectGraphCopier *)((int)&this_00->field_0x10 + 4));
    }
    View::Render(this_00,param_1,0,1,&local_1c,(SourceContext *)0x0);
    if (local_1c != (ImageBuffer *)0x0) {
      if (*(int *)(*(int *)&local_1c->field_0x4 + 0x18) != 0) {
        local_20 = (ImageBuffer *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        ImageBuffer::ConvertTo(local_1c,0,(RectT<ImagingEngine::IntegerTypes> *)0x0,1,&local_20);
        Base::PtrRef<ImagingEngine::ImageCache>::operator=
                  ((PtrRef<ImagingEngine::ImageCache> *)&local_1c,
                   (PtrRef<class_ImagingEngine::ImageCache> *)&local_20);
        if (local_20 != (ImageBuffer *)0x0) {
          pCVar1 = local_20->vftable->__o__purecall_0x8;
          pIVar13 = local_20;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(pIVar13);
        }
      }
      pIVar13 = local_1c;
      local_24 = (SystemImageWriter *)0x0;
      local_8._0_1_ = 2;
      ImageBuffer::GetSystemImageWriter
                (local_1c,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_24);
      iVar2 = *(int *)&local_24[1].field_0x4;
      local_20 = (ImageBuffer *)local_24[1].vftable;
      iVar3 = *(int *)&local_24[1].field_0x8;
      iVar4 = *(int *)((int)&local_24->field_0x8 + 4);
      lVar5 = (ulonglong)(uint)(iVar3 * iVar2) * 4;
      pfVar9 = BasePrivate::New(-(uint)((int)((ulonglong)lVar5 >> 0x20) != 0) | (uint)lVar5,true);
      local_8 = CONCAT31(local_8._1_3_,3);
      RedEyeDetector::ComputeRedEyeMask((uchar *)pfVar9,iVar2,(float *)iVar2,iVar3,uVar7,unaff_EDI);
      local_14 = (float)CONCAT22(local_14._2_2_,in_FPUControlWord);
      local_18 = 0;
      local_2c = pfVar9;
      if (0 < iVar3) {
        do {
          iVar11 = 0;
          if (0 < iVar2) {
            puVar10 = (undefined1 *)((int)&local_20->vftable + 3);
            pfVar12 = local_2c;
            do {
              local_14 = *pfVar12 * 255.0 + 0.5;
              uVar7 = (uint)ROUND(local_14);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((*pfVar12 <= 0.0) - 1);
              }
              *puVar10 = (char)uVar7;
              iVar11 = iVar11 + 1;
              pfVar12 = pfVar12 + 1;
              puVar10 = puVar10 + 4;
            } while (iVar11 < iVar2);
          }
          local_18 = local_18 + 1;
          local_20 = (ImageBuffer *)(&local_20->vftable + iVar4);
          local_2c = local_2c + iVar2;
        } while (local_18 < iVar3);
        pIVar13 = local_1c;
      }
      local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
      if (pfVar9 != (float *)0x0) {
        BasePrivate::Delete(pfVar9);
      }
      *param_2 = pIVar13;
      if (pIVar13 != (ImageBuffer *)0x0) {
        pCVar1 = pIVar13->vftable->__o__purecall_0x4;
        pIVar14 = pIVar13;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar14);
      }
      pCVar1 = local_24->vftable->__o__purecall_0x8;
      pSVar15 = local_24;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar15);
      if (pIVar13 == (ImageBuffer *)0x0) {
        ExceptionList = local_10;
        return;
      }
      pCVar1 = pIVar13->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar13);
      ExceptionList = local_10;
      return;
    }
  }
  *param_2 = (ImageBuffer *)0x0;
  ExceptionList = local_10;
  return;
}

