// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SaveView
#include "../types.h"

// ==========================================================================
// ImagingEngine::SaveView::SetThumbnailSize
// Address: 10047c70   Size: 283 bytes
// Mangled: ?SetThumbnailSize@SaveView@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::SaveView::SetThumbnailSize(void) */

void __thiscall ImagingEngine::SaveView::SetThumbnailSize(SaveView *this)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_1c [2];
  undefined1 auStack_1a [6];
  uint uStack_14;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)local_1c;
  uVar8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x10 + 0x28);
  puVar7 = local_1c;
  D3DXShader::CNodeVariable::Print(this_00);
  puVar3 = (undefined4 *)(*(code *)this_00)(puVar7,uVar8);
  uVar8 = puVar3[1];
  uVar1 = puVar3[2];
  uVar2 = puVar3[3];
  *(undefined4 *)((int)&this->field_0x28 + 4) = *puVar3;
  *(undefined4 *)&this->field_0x30 = uVar8;
  *(undefined4 *)((int)&this->field_0x30 + 4) = uVar1;
  *(undefined4 *)&this->field_0x38 = uVar2;
  uVar5 = *(uint *)((int)&this->field_0x28 + 4);
  uVar6 = *(uint *)((int)&this->field_0x30 + 4);
  uVar4 = uVar6 - uVar5;
  uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5);
  if ((-2 < (int)uVar6) &&
     ((((uVar6 < 0x80000000 || (0x7fffffff < uVar4)) && ((int)uVar6 < 1)) &&
      (((int)uVar6 < 0 || (uVar4 < 0x80000000)))))) {
    if ((int)uVar4 < 1) {
      uVar4 = 1;
    }
    uVar6 = uVar4 + uVar5;
    uVar5 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
    if (((((int)uVar5 < 1) && (((int)uVar5 < 0 || (uVar6 < 0x80000000)))) && (-2 < (int)uVar5)) &&
       ((uVar5 < 0x80000000 || (0x7fffffff < uVar6)))) {
      *(uint *)((int)&this->field_0x30 + 4) = uVar6;
      uVar5 = *(uint *)&this->field_0x30;
      uVar6 = *(uint *)&this->field_0x38;
      uVar4 = uVar6 - uVar5;
      uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5);
      if (((-2 < (int)uVar6) && (((uVar6 < 0x80000000 || (0x7fffffff < uVar4)) && ((int)uVar6 < 1)))
          ) && (((int)uVar6 < 0 || (uVar4 < 0x80000000)))) {
        if ((int)uVar4 < 1) {
          uVar4 = 1;
        }
        uVar6 = uVar4 + uVar5;
        uVar5 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
        if ((((int)uVar5 < 1) && (((int)uVar5 < 0 || (uVar6 < 0x80000000)))) &&
           ((-2 < (int)uVar5 && ((uVar5 < 0x80000000 || (0x7fffffff < uVar6)))))) {
          *(uint *)&this->field_0x38 = uVar6;
          __security_check_cookie(uStack_14 ^ (uint)(local_1c + -8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::SaveView::CreateTransformForThumbnailGraph
// Address: 10047da0   Size: 445 bytes
// Mangled: ?CreateTransformForThumbnailGraph@SaveView@ImagingEngine@@AAEXPAPAVNode@2@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10047f2a) */
/* private: void __thiscall ImagingEngine::SaveView::CreateTransformForThumbnailGraph(class
   ImagingEngine::Node * *) */

void __thiscall
ImagingEngine::SaveView::CreateTransformForThumbnailGraph(SaveView *this,Node **param_1)

{
  uint uVar1;
  IEffectNative *pIVar2;
  uint uVar3;
  Transform *extraout_ECX;
  uint uVar4;
  Node **unaff_EDI;
  uint uVar5;
  float fVar6;
  float local_58;
  float local_54;
  float local_48;
  float local_44;
  float local_28;
  float local_24;
  IEffectNative *local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be0fd;
  local_10 = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = pIVar2;
  TransformEffect::Create((TransformEffect **)pIVar2);
  Node::Create(pIVar2,unaff_EDI);
  uVar5 = *(uint *)((int)&this->field_0x20 + 4);
  uVar1 = *(uint *)(this->pad_0x18 + 4);
  uVar3 = uVar5 - uVar1;
  uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
  if ((-2 < (int)uVar5) &&
     ((((uVar5 < 0x80000000 || (0x7fffffff < uVar3)) && ((int)uVar5 < 1)) &&
      (((int)uVar5 < 0 || (uVar3 < 0x80000000)))))) {
    uVar5 = *(uint *)&this->field_0x20;
    uVar1 = *(uint *)&this->field_0x28;
    uVar4 = uVar1 - uVar5;
    uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
    if ((-2 < (int)uVar5) &&
       (((uVar5 < 0x80000000 || (0x7fffffff < uVar4)) &&
        (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar4 < 0x80000000)))))))) {
      if ((int)uVar4 < (int)uVar3) {
        uVar4 = uVar3;
      }
      if (uVar4 != 0) {
        Matrix::SetIdentity((Matrix *)&local_58);
        uVar5 = 0x60;
        if (uVar4 < 0x60) {
          uVar5 = uVar4;
        }
        fVar6 = (float)((double)(int)uVar5 +
                       (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar5 >> 0x1f)]) /
                (float)((double)(int)uVar4 +
                       (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar4 >> 0x1f)]);
        local_58 = local_58 * fVar6;
        local_54 = local_54 * fVar6;
        local_48 = local_48 * fVar6;
        local_44 = local_44 * fVar6;
        local_28 = local_28 * fVar6;
        local_24 = local_24 * fVar6;
        TransformEffect::SetTransform((TransformEffect *)0x0,extraout_ECX);
      }
      ExceptionList = local_10;
      __security_check_cookie((uint)local_18 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::SaveView::SetEffectGraph
// Address: 10047f70   Size: 318 bytes
// Mangled: ?SetEffectGraph@SaveView@ImagingEngine@@QAEXPAVNode@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::SaveView::SetEffectGraph(class ImagingEngine::Node *) */

void __thiscall ImagingEngine::SaveView::SetEffectGraph(SaveView *this,Node *param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  SaveView *pSVar4;
  uint uVar5;
  undefined4 *puVar6;
  Node *pNVar7;
  Node *pNVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  Node *local_40;
  Node *local_3c;
  SaveView *local_38;
  undefined1 local_34 [16];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_34 + 0x30;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101be13d;
  local_1c = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(local_34 + 0x24);
  ExceptionList = &local_1c;
  local_3c = param_1;
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&this->field_0x8 + 4) + 0x14);
  local_38 = this;
  local_24 = uVar5;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(param_1,uVar5);
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&local_38->field_0x8 + 4) + 0x18);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  uVar10 = 1;
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&local_38->field_0x8 + 4) + 0x28);
  puVar9 = local_34;
  D3DXShader::CNodeVariable::Print(pCVar1);
  puVar6 = (undefined4 *)(*(code *)pCVar1)(puVar9,uVar10);
  pSVar4 = local_38;
  local_40 = (Node *)0x0;
  uVar10 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  *(undefined4 *)((int)&local_38->field_0x28 + 4) = *puVar6;
  *(undefined4 *)&local_38->field_0x30 = uVar10;
  *(undefined4 *)((int)&local_38->field_0x30 + 4) = uVar2;
  *(undefined4 *)&local_38->field_0x38 = uVar3;
  uVar10 = *(undefined4 *)&local_38->field_0x30;
  uVar2 = *(undefined4 *)((int)&local_38->field_0x30 + 4);
  uVar3 = *(undefined4 *)&local_38->field_0x38;
  *(undefined4 *)(local_38->pad_0x18 + 4) = *(undefined4 *)((int)&local_38->field_0x28 + 4);
  *(undefined4 *)&local_38->field_0x20 = uVar10;
  *(undefined4 *)((int)&local_38->field_0x20 + 4) = uVar2;
  *(undefined4 *)&local_38->field_0x28 = uVar3;
  local_14 = 0;
  CreateTransformForThumbnailGraph(local_38,&local_40);
  pNVar7 = local_40;
  Node::SetInput(local_40,0,local_3c);
  local_3c = *(Node **)&pSVar4->field_0x10;
  pCVar1 = *(CNodeVariable **)(*(int *)local_3c + 0x14);
  pNVar8 = pNVar7;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pNVar8);
  local_3c = *(Node **)&local_38->field_0x10;
  pCVar1 = *(CNodeVariable **)(*(int *)local_3c + 0x18);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  SetThumbnailSize(local_38);
  if (pNVar7 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar7->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar7);
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)(local_34 + 0x24));
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::SetBackgroundGraph
// Address: 100480c0   Size: 146 bytes
// Mangled: ?SetBackgroundGraph@SaveView@ImagingEngine@@QAEXPAVNode@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::SaveView::SetBackgroundGraph(class ImagingEngine::Node *)
    */

void __thiscall ImagingEngine::SaveView::SetBackgroundGraph(SaveView *this,Node *param_1)

{
  CNodeVariable *this_00;
  Node *pNVar1;
  Node *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcefd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (Node *)this;
  View::SetBackgroundGraph(*(View **)((int)&this->field_0x8 + 4),param_1);
  local_14 = (Node *)0x0;
  local_8 = 0;
  CreateTransformForThumbnailGraph(this,&local_14);
  pNVar1 = local_14;
  Node::SetInput(local_14,0,param_1);
  View::SetBackgroundGraph(*(View **)&this->field_0x10,pNVar1);
  SetThumbnailSize(this);
  if (pNVar1 != (Node *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)pNVar1->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pNVar1);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::SetRenderFormatPreferences
// Address: 10048160   Size: 70 bytes
// Mangled: ?SetRenderFormatPreferences@SaveView@ImagingEngine@@QAEXPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::SaveView::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const *) */

void __thiscall
ImagingEngine::SaveView::SetRenderFormatPreferences(SaveView *this,RenderFormatPreferences *param_1)

{
  CNodeVariable *pCVar1;
  RenderFormatPreferences *pRVar2;
  
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&this->field_0x8 + 4) + 0x20);
  pRVar2 = param_1;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pRVar2);
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x10 + 0x20);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(param_1);
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::Create
// Address: 100481b0   Size: 266 bytes
// Mangled: ?Create@SaveView@ImagingEngine@@SGXPAVNode@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::SaveView::Create(class ImagingEngine::Node *,class
   ImagingEngine::SaveView * *) */

void ImagingEngine::SaveView::Create(Node *param_1,SaveView **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  SaveView *this;
  Node *in_ECX;
  undefined4 *in_EDX;
  SaveView *pSVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be18c;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0x48,true);
  local_8 = 0;
  if (this == (SaveView *)0x0) {
    this = (SaveView *)0x0;
  }
  else {
    *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
    MultiThreadedObject::MultiThreadedObject((MultiThreadedObject *)((int)this->pad_0x0 + 4));
    *(undefined ***)((int)this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
    *(undefined4 *)&this->field_0x10 = 0;
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
    this->pad_0x18[0] = 1;
    *(undefined ***)((int)&this->field_0x38 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)this[1].pad_0x0 = 0;
    *(undefined ***)this->pad_0x0 =
         &NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INative__;
    *(undefined ***)((int)this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined ***)((int)&this->field_0x38 + 4) =
         &NativeObject<ImagingEngine::SaveView,Base::RefCountBase>::_vftable_;
    *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
    if (this != (SaveView *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pSVar3 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar3,uVar2);
    }
  }
  local_8 = 2;
  Initialize(this,in_ECX);
  *in_EDX = this;
  if (this != (SaveView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pSVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pSVar3);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(this);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::Initialize
// Address: 100482c0   Size: 98 bytes
// Mangled: ?Initialize@SaveView@ImagingEngine@@IAEXPAVNode@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::SaveView::Initialize(class ImagingEngine::Node *) */

void __thiscall ImagingEngine::SaveView::Initialize(SaveView *this,Node *param_1)

{
  CNodeVariable *pCVar1;
  BufferView **unaff_ESI;
  Node *unaff_EDI;
  undefined4 uVar2;
  
  BufferView::Create(unaff_EDI,unaff_ESI);
  BufferView::Create(unaff_EDI,unaff_ESI);
  SetEffectGraph(this,param_1);
  uVar2 = 1;
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&this->field_0x8 + 4) + 0x24);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar2);
  uVar2 = 1;
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x10 + 0x24);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar2);
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::Save
// Address: 10048330   Size: 1601 bytes
// Mangled: ?Save@SaveView@ImagingEngine@@QAEXPAUIWICBitmapFrameEncode@@ABU_GUID@@PA_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::SaveView::Save(struct IWICBitmapFrameEncode *,struct _GUID
   const &,bool *) */

void __thiscall
ImagingEngine::SaveView::Save
          (SaveView *this,IWICBitmapFrameEncode *param_1,_GUID *param_2,bool *param_3)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  IWICFormatConverter *pIVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uchar *puVar8;
  CNodeVariable *pCVar9;
  ulong *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  IWICBitmapFrameEncode *pIVar15;
  CNodeVariable *pCVar16;
  RectT<ImagingEngine::IntegerTypes> *pRVar17;
  ushort *puVar18;
  undefined4 uVar19;
  CNodeVariable **ppCVar20;
  CNodeVariable *pCVar21;
  int local_d4;
  int local_d0;
  uint local_cc;
  uint local_c8;
  SaveView *local_c4;
  uint local_c0;
  IWICBitmapFrameEncode *local_bc;
  RectT<ImagingEngine::IntegerTypes> *local_b8;
  CNodeVariable *local_b4;
  CNodeVariable *local_b0;
  ConvertBufferBitsToFormattedBits local_ac;
  undefined1 local_70 [56];
  CNodeVariable *local_38;
  ulong local_34 [4];
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  ulong local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &DAT_101be1f4;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_34 + 0xc);
  ExceptionList = &local_10;
  local_b4 = (CNodeVariable *)param_2;
  local_bc = param_1;
  local_34[0] = param_2->Data1;
  local_34[1]._0_2_ = param_2->Data2;
  local_34[1]._2_2_ = param_2->Data3;
  local_34[2] = *(ulong *)param_2->Data4;
  local_34[3] = *(ulong *)(param_2->Data4 + 4);
  local_b0 = (CNodeVariable *)param_3;
  pCVar9 = *(CNodeVariable **)(*(int *)param_1 + 0x18);
  puVar10 = local_34;
  local_c4 = this;
  local_14 = uVar2;
  D3DXShader::CNodeVariable::Print(pCVar9);
  lVar3 = (*(code *)pCVar9)(param_1,puVar10,uVar2);
  if (lVar3 < 0) {
LAB_100483a1:
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar3);
  }
  puVar10 = local_34;
  uVar2 = 0xc;
  pCVar9 = local_b4;
  do {
    if ((CNodeVariable_vtbl *)*puVar10 != pCVar9->vftable) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafefa);
    }
    puVar10 = puVar10 + 1;
    pCVar9 = (CNodeVariable *)&pCVar9->field_0x4;
    bVar14 = 3 < uVar2;
    uVar2 = uVar2 - 4;
  } while (bVar14);
  local_b8 = (RectT<ImagingEngine::IntegerTypes> *)(this->pad_0x18 + 4);
  if ((*(int *)((int)&this->field_0x20 + 4) <= *(int *)(this->pad_0x18 + 4)) ||
     (*(int *)&this->field_0x28 <= *(int *)&this->field_0x20)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafefb);
  }
  uVar2 = 0;
  local_c0 = 0;
  do {
    piVar11 = *(int **)((int)&PTR__GUID_WICPixelFormat1bppIndexed_100074d8 + uVar2);
    uVar13 = 0xc;
    pCVar9 = local_b4;
    while ((CNodeVariable_vtbl *)*piVar11 == pCVar9->vftable) {
      piVar11 = piVar11 + 1;
      pCVar9 = (CNodeVariable *)&pCVar9->field_0x4;
      bVar14 = uVar13 < 4;
      uVar13 = uVar13 - 4;
      if (bVar14) {
        if ((&DAT_100074e1)[local_c0 * 0xc] != '\0') {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eafef9);
        }
        goto LAB_10048452;
      }
    }
    local_c0 = local_c0 + 1;
    uVar2 = uVar2 + 0xc;
  } while (uVar2 < 0x1c8);
LAB_10048452:
  bVar14 = false;
  if (local_c4->pad_0x18[0] != '\0') {
    pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)((int)&local_c4->field_0x28 + 4);
    WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits
              (&local_ac,*(BufferView **)&local_c4->field_0x10,(_GUID *)local_b4,pRVar17);
    local_8 = 0;
    pCVar9 = *(CNodeVariable **)(*(int *)local_bc + 0x24);
    pIVar4 = WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter
                       (&local_ac,pRVar17);
    pIVar15 = local_bc;
    D3DXShader::CNodeVariable::Print(pCVar9);
    iVar5 = (*(code *)pCVar9)(pIVar15,pIVar4);
    if ((iVar5 != -0x7767d07f) && (iVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    local_8._0_1_ = 0xff;
    local_8._1_3_ = 0xffffff;
    WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits
              (&local_ac);
    bVar14 = iVar5 != -0x7767d07f;
  }
  if (local_b0 != (CNodeVariable *)0x0) {
    *(bool *)&local_b0->vftable = bVar14;
  }
  pCVar9 = *(CNodeVariable **)(*(int *)local_bc + 0x10);
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Height(local_b8);
  iVar6 = RectT<ImagingEngine::IntegerTypes>::Width(local_b8);
  pIVar15 = local_bc;
  D3DXShader::CNodeVariable::Print(pCVar9);
  iVar5 = (*(code *)pCVar9)(pIVar15,iVar6,iVar5);
  pRVar17 = local_b8;
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  local_cc = RectT<ImagingEngine::IntegerTypes>::Height(local_b8);
  WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat((_GUID *)param_1);
  uVar2 = PixelFormats::GetBytesPerPixel((PixelFormat)param_1);
  iVar5 = RectT<ImagingEngine::IntegerTypes>::Width(pRVar17);
  uVar13 = (uint)(0x100000 / (ulonglong)(iVar5 * uVar2));
  uVar2 = 0x10;
  if (0x10 < uVar13) {
    uVar2 = uVar13;
  }
  if (local_cc < uVar2) {
    local_c0 = local_cc;
  }
  else {
    local_c0 = 0x10;
    if (0x10 < uVar13) {
      local_c0 = uVar13;
    }
  }
  uVar2 = local_c0;
  local_24.pad_0x0._0_4_ = *(undefined4 *)pRVar17->pad_0x0;
  local_24.pad_0x0._4_4_ = *(undefined4 *)(pRVar17->pad_0x0 + 4);
  local_24.field_0x8._0_4_ = *(undefined4 *)&pRVar17->field_0x8;
  local_24.field_0x8._4_4_ = *(undefined4 *)((int)&pRVar17->field_0x8 + 4);
  RectT<ImagingEngine::IntegerTypes>::SetHeight(&local_24,local_c0);
  WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits
            ((ConvertBufferBitsToFormattedBits *)local_70,
             *(BufferView **)((int)&local_c4->field_0x8 + 4),(_GUID *)local_b4,&local_24);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_24.pad_0x0._0_4_ = *(undefined4 *)pRVar17->pad_0x0;
  local_24.pad_0x0._4_4_ = *(undefined4 *)(pRVar17->pad_0x0 + 4);
  local_24.field_0x8._0_4_ = *(undefined4 *)&pRVar17->field_0x8;
  local_24.field_0x8._4_4_ = *(uint *)((int)&pRVar17->field_0x8 + 4);
  local_c8 = *(uint *)&local_c4->field_0x20;
  if ((int)local_c8 < *(int *)&local_c4->field_0x28) {
    do {
      uVar13 = local_c8;
      uVar7 = ((local_c8 - *(int *)&local_c4->field_0x20) * 100) / local_cc;
      local_b0 = *(CNodeVariable **)((int)&local_c4->field_0x10 + 4);
      if (local_b0 != (CNodeVariable *)0x0) {
        pCVar9 = local_b0->vftable[1].Copy;
        D3DXShader::CNodeVariable::Print(pCVar9);
        cVar1 = (*(code *)pCVar9)(uVar7);
        if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eafffe);
        }
        uVar2 = local_c0;
      }
      uVar7 = *(int *)&local_c4->field_0x28 - uVar13;
      if (uVar7 <= uVar2) {
        uVar2 = uVar7;
      }
      local_24.field_0x8._4_4_ = uVar13 + uVar2;
      local_c0 = uVar2;
      local_24.pad_0x0._4_4_ = uVar13;
      puVar8 = WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits
                         ((ConvertBufferBitsToFormattedBits *)local_70,&local_24);
      puVar18 = (ushort *)local_70._52_4_;
      uVar19 = local_70._48_4_;
      if (uVar13 == *(uint *)&local_c4->field_0x20) {
        local_b0 = local_38;
        if (local_70._48_4_ != 0) {
          local_b8 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
          local_8._0_1_ = 2;
          lVar3 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                                   (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_b8);
          if (lVar3 < 0) goto LAB_100483a1;
          local_b4 = (CNodeVariable *)0x0;
          local_8._0_1_ = 3;
          pCVar9 = *(CNodeVariable **)(*(int *)local_b8->pad_0x0 + 0x3c);
          ppCVar20 = &local_b4;
          pRVar17 = local_b8;
          D3DXShader::CNodeVariable::Print(pCVar9);
          lVar3 = (*(code *)pCVar9)(pRVar17,ppCVar20);
          if (lVar3 < 0) goto LAB_100483a1;
          if (uVar19 == 1) {
            Base::String::String((String *)&local_d0,puVar18);
            local_8._0_1_ = 4;
            ColorProfile::EnsureColorDirectory((String *)param_1);
            local_8 = CONCAT31(local_8._1_3_,5);
            pCVar9 = local_b4->vftable[1].IsEqual;
            pCVar16 = local_b4;
            iVar5 = local_d4;
            D3DXShader::CNodeVariable::Print(pCVar9);
            local_b0 = (CNodeVariable *)(*(code *)pCVar9)(pCVar16,iVar5);
            puVar12 = (undefined4 *)(local_d4 + -0x10);
            LOCK();
            piVar11 = (int *)(local_d4 + -4);
            iVar5 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar5 + -1 < 1) {
              pCVar9 = *(CNodeVariable **)(*(int *)*puVar12 + 4);
              D3DXShader::CNodeVariable::Print(pCVar9);
              (*(code *)pCVar9)(puVar12);
            }
            local_8._0_1_ = 3;
            puVar12 = (undefined4 *)(local_d0 + -0x10);
            LOCK();
            piVar11 = (int *)(local_d0 + -4);
            iVar5 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar5 + -1 < 1) {
              pCVar9 = *(CNodeVariable **)(*(int *)*puVar12 + 4);
              D3DXShader::CNodeVariable::Print(pCVar9);
              (*(code *)pCVar9)(puVar12);
            }
            pCVar9 = local_b0;
            uVar13 = local_c8;
LAB_100487d3:
            if (-1 < (int)pCVar9) {
              local_b0 = local_b4;
              pCVar9 = *(CNodeVariable **)(*(int *)local_bc + 0x1c);
              ppCVar20 = &local_b0;
              uVar19 = 1;
              pIVar15 = local_bc;
              D3DXShader::CNodeVariable::Print(pCVar9);
              lVar3 = (*(code *)pCVar9)(pIVar15,uVar19,ppCVar20);
              if (((lVar3 != 0) && (lVar3 != -0x7767d07f)) && (lVar3 < 0)) goto LAB_100483a1;
            }
          }
          else if (uVar19 == 2) {
            pCVar9 = local_b4->vftable[1].Copy;
            pCVar16 = local_b4;
            pCVar21 = local_b0;
            D3DXShader::CNodeVariable::Print(pCVar9);
            pCVar9 = (CNodeVariable *)(*(code *)pCVar9)(pCVar16,puVar18,pCVar21);
            goto LAB_100487d3;
          }
          local_8._0_1_ = 6;
          if (local_b4 != (CNodeVariable *)0x0) {
            pCVar9 = local_b4->vftable->Print;
            pCVar16 = local_b4;
            D3DXShader::CNodeVariable::Print(pCVar9);
            (*(code *)pCVar9)(pCVar16);
          }
          local_8._0_1_ = 7;
          if (local_b8 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
            pCVar9 = *(CNodeVariable **)(*(int *)local_b8->pad_0x0 + 8);
            pRVar17 = local_b8;
            D3DXShader::CNodeVariable::Print(pCVar9);
            (*(code *)pCVar9)(pRVar17);
          }
          local_8._0_1_ = 1;
          uVar2 = local_c0;
        }
      }
      local_b0 = *(CNodeVariable **)(*(int *)local_bc + 0x28);
      local_c8 = (int)local_24.field_0x8._4_4_ >> 0x1f;
      local_b8 = (RectT<ImagingEngine::IntegerTypes> *)
                 (local_24.field_0x8._4_4_ - local_24.pad_0x0._4_4_);
      uVar7 = (local_c8 - ((int)local_24.pad_0x0._4_4_ >> 0x1f)) -
              (uint)(local_24.field_0x8._4_4_ < (uint)local_24.pad_0x0._4_4_);
      if (((((int)uVar7 < -1) ||
           ((0x7fffffff < uVar7 && (local_b8 < (RectT<ImagingEngine::IntegerTypes> *)0x80000000))))
          || (0 < (int)uVar7)) ||
         ((-1 < (int)uVar7 && ((RectT<ImagingEngine::IntegerTypes> *)0x7fffffff < local_b8)))) {
                    /* WARNING: Subroutine does not return */
        Base::SafeIntOnOverflow();
      }
      iVar6 = local_70._36_4_ * (int)local_b8;
      pIVar15 = local_bc;
      uVar7 = uVar2;
      iVar5 = local_70._36_4_;
      D3DXShader::CNodeVariable::Print(local_b0);
      lVar3 = (*(code *)local_b0)(pIVar15,uVar7,iVar5,iVar6,puVar8);
      if (lVar3 < 0) goto LAB_100483a1;
      local_c8 = uVar13 + uVar2;
    } while ((int)local_c8 < *(int *)&local_c4->field_0x28);
  }
  pCVar9 = *(CNodeVariable **)(*(int *)local_bc + 0x30);
  pIVar15 = local_bc;
  D3DXShader::CNodeVariable::Print(pCVar9);
  iVar5 = (*(code *)pCVar9)(pIVar15);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits
            ((ConvertBufferBitsToFormattedBits *)local_70);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::`vector_deleting_destructor'
// Address: 10048a30   Size: 37 bytes
// Mangled: ??_ESaveView@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::SaveView::`vector deleting
   destructor'(unsigned int) */

void * __thiscall ImagingEngine::SaveView::_vector_deleting_destructor_(SaveView *this,uint param_1)

{
  ~SaveView(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x3c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SaveView::~SaveView
// Address: 10048a60   Size: 242 bytes
// Mangled: ??1SaveView@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::SaveView::~SaveView(void) */

void __thiscall ImagingEngine::SaveView::~SaveView(SaveView *this)

{
  uint *puVar1;
  CNodeVariable *pCVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be230;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  local_8 = 0;
  piVar5 = *(int **)((int)&this->field_0x10 + 4);
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar5,uVar4);
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  }
  local_8 = 0xffffffff;
  piVar5 = *(int **)&this->field_0x10;
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar5);
    *(undefined4 *)&this->field_0x10 = 0;
  }
  piVar5 = *(int **)((int)&this->field_0x8 + 4);
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar5);
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  }
  *(undefined ***)(this->pad_0x0 + 4) = &MultiThreadedObject::_vftable_;
  pvVar3 = *(void **)&this->field_0x8;
  if (pvVar3 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar3 + -4);
    local_8 = 1;
    _eh_vector_destructor_iterator_
              (pvVar3,0x14,*puVar1,MultiThreadedObject::ThreadControl::~ThreadControl);
    operator_delete(puVar1,*puVar1 * 0x14 + 4);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::SaveView::`vector_deleting_destructor'`adjustor{4}'
// Address: 10049dd0   Size: 8 bytes
// Mangled: ??_ESaveView@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::SaveView::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::SaveView::_vector_deleting_destructor__adjustor_4__(SaveView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((SaveView *)((int)&this[-1].field_0x38 + 4),param_1);
  return pvVar1;
}

