// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropUIEffect::Clone
// Address: 1003d220   Size: 93 bytes
// Mangled: ?Clone@CropUIEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropUIEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::CropUIEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((CropUIEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::Create
// Address: 100a4620   Size: 452 bytes
// Mangled: ?Create@CropUIEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::CropUIEffect::Create(class
   ImagingEngine::CropUIEffect * *) */

void ImagingEngine::CropUIEffect::Create(CropUIEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CropUIEffect *this;
  undefined4 *in_ECX;
  CropUIEffect *pCVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c113f;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0xdc,true);
  local_8 = 0;
  if (this == (CropUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  UIEffect::UIEffect((UIEffect *)this);
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__Effect__;
  *(undefined1 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  *(undefined4 *)((int)&this->field_0xa8 + 4) = 0;
  *(undefined4 *)this->pad_0xb0 = 6;
  *(undefined4 *)(this->pad_0xb0 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0xb8 = 0;
  *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  *(undefined4 *)&this->field_0xc8 = 0;
  *(undefined4 *)((int)&this->field_0xc8 + 4) = 0x3f800000;
  *(undefined4 *)(this->pad_0x0 + 8) = 0;
  InitializeUI(this);
  *(undefined ***)this[1].pad_0x0 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
  *(undefined ***)this->pad_0x0 =
       &NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
        _vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::
        _vftable__for__ImagingEngine__Effect__;
  *(undefined ***)this[1].pad_0x0 =
       &NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>::_vftable_;
  *(undefined4 *)(this[1].pad_0x0 + 8) = 0;
  if (this == (CropUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  pCVar3 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pCVar3,uVar2);
  *in_ECX = this;
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  pCVar3 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pCVar3);
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::`vector_deleting_destructor'
// Address: 100a47f0   Size: 70 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CropUIEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CropUIEffect::_vector_deleting_destructor_(CropUIEffect *this,uint param_1)

{
  *(undefined ***)(this->pad_0x0 + 4) = &UIEffect::_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)this->pad_0x0 = &UIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)&this->field_0x10 = &UIElementCollection::_vftable_;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::
  ~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
            ((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)((int)&this->field_0x10 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xd0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::InitializeUI
// Address: 100a4840   Size: 696 bytes
// Mangled: ?InitializeUI@CropUIEffect@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine::CropUIEffect::InitializeUI(void) */

void __thiscall ImagingEngine::CropUIEffect::InitializeUI(CropUIEffect *this)

{
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  *this_00;
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  GrabHandle *this_01;
  void *pvVar5;
  RectangleHandle *this_02;
  GhostArea *this_03;
  CNodeVariable *pCVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c118d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = (CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
             *)((int)&this->field_0x10 + 4);
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::SetCount(this_00,10,(int)this);
  pCVar6 = (CNodeVariable *)&DAT_00000002;
  do {
    local_8 = 0;
    this_01 = operator_new(0x70,0x10);
    if (this_01 == (GrabHandle *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)GrabHandle::GrabHandle(this_01);
    }
    if (*(CNodeVariable **)&this->field_0x18 <= pCVar6) goto LAB_100a4915;
    puVar1 = (undefined4 *)(*(int *)this_00->pad_0x0 + (int)pCVar6 * 4);
    pvVar2 = (void *)*puVar1;
    if (pvVar2 != pvVar5) {
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2,4);
      }
      *puVar1 = pvVar5;
    }
    pCVar6 = (CNodeVariable *)((int)&pCVar6->vftable + 1);
  } while (pCVar6 < (CNodeVariable *)0xa);
  local_8 = 1;
  this_02 = operator_new(0x60,0x10);
  if (this_02 == (RectangleHandle *)0x0) {
    pCVar6 = (CNodeVariable *)0x0;
  }
  else {
    pCVar6 = (CNodeVariable *)RectangleHandle::RectangleHandle(this_02);
  }
  if (1 < *(uint *)&this->field_0x18) goto LAB_100a4920;
LAB_100a4915:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      ATL::BaseAtlThrow(-0x7ff8ffa9);
LAB_100a4920:
                      iVar3 = *(int *)this_00->pad_0x0;
                      pCVar4 = *(CNodeVariable **)(iVar3 + 4);
                      if (pCVar4 != pCVar6) {
                        if (pCVar4 != (CNodeVariable *)0x0) {
                          operator_delete(pCVar4,4);
                        }
                        *(CNodeVariable **)(iVar3 + 4) = pCVar6;
                      }
                      local_8 = CONCAT31(local_8._1_3_,2);
                      this_03 = operator_new(0x80,0x10);
                      if (this_03 == (GhostArea *)0x0) {
                        pCVar6 = (CNodeVariable *)0x0;
                      }
                      else {
                        pCVar6 = (CNodeVariable *)GhostArea::GhostArea(this_03);
                      }
                    } while (*(int *)&this->field_0x18 == 0);
                    puVar1 = *(undefined4 **)this_00->pad_0x0;
                    pCVar4 = (CNodeVariable *)*puVar1;
                    if (pCVar4 != pCVar6) {
                      if (pCVar4 != (CNodeVariable *)0x0) {
                        operator_delete(pCVar4,4);
                      }
                      *puVar1 = pCVar6;
                    }
                  } while (*(uint *)&this->field_0x18 < 10);
                  uVar7 = 0x7f82;
                  pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x24) + 0x28);
                  D3DXShader::CNodeVariable::Print(pCVar6);
                  (*(code *)pCVar6)(uVar7);
                } while (*(uint *)&this->field_0x18 < 8);
                uVar7 = 0x7f83;
                pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x1c) + 0x28);
                D3DXShader::CNodeVariable::Print(pCVar6);
                (*(code *)pCVar6)(uVar7);
              } while (*(uint *)&this->field_0x18 < 9);
              uVar7 = 0x7f82;
              pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x20) + 0x28);
              D3DXShader::CNodeVariable::Print(pCVar6);
              (*(code *)pCVar6)(uVar7);
            } while (*(uint *)&this->field_0x18 < 7);
            uVar7 = 0x7f83;
            pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x18) + 0x28);
            D3DXShader::CNodeVariable::Print(pCVar6);
            (*(code *)pCVar6)(uVar7);
          } while (*(uint *)&this->field_0x18 < 3);
          uVar7 = 0x7f85;
          pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 8) + 0x28);
          D3DXShader::CNodeVariable::Print(pCVar6);
          (*(code *)pCVar6)(uVar7);
        } while (*(uint *)&this->field_0x18 < 4);
        uVar7 = 0x7f84;
        pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0xc) + 0x28);
        D3DXShader::CNodeVariable::Print(pCVar6);
        (*(code *)pCVar6)(uVar7);
      } while (*(uint *)&this->field_0x18 < 5);
      uVar7 = 0x7f85;
      pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x10) + 0x28);
      D3DXShader::CNodeVariable::Print(pCVar6);
      (*(code *)pCVar6)(uVar7);
    } while (*(uint *)&this->field_0x18 < 6);
    uVar7 = 0x7f84;
    pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x14) + 0x28);
    D3DXShader::CNodeVariable::Print(pCVar6);
    (*(code *)pCVar6)(uVar7);
  } while (*(uint *)&this->field_0x18 < 2);
  uVar7 = 0x7f86;
  pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 4) + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar6);
  (*(code *)pCVar6)(uVar7);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::CopyParameters
// Address: 100a4b00   Size: 111 bytes
// Mangled: ?CopyParameters@CropUIEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropUIEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::CropUIEffect::CopyParameters(CropUIEffect *this,IEffectNative *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  IEffectNative *pIVar4;
  IEffectNative *pIVar5;
  bool bVar6;
  
  bVar6 = param_1 == (IEffectNative *)0x0;
  pIVar4 = param_1 + 0x9c;
  if (bVar6) {
    pIVar4 = (IEffectNative *)&DAT_000000a0;
  }
  uVar1 = *(undefined4 *)(pIVar4 + 4);
  uVar2 = *(undefined4 *)(pIVar4 + 8);
  uVar3 = *(undefined4 *)(pIVar4 + 0xc);
  pIVar5 = param_1 + 0x88;
  if (bVar6) {
    pIVar5 = (IEffectNative *)&DAT_0000008c;
  }
  *(undefined4 *)((int)&this->field_0x98 + 4) = *(undefined4 *)pIVar4;
  *(undefined4 *)&this->field_0xa0 = uVar1;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = uVar2;
  *(undefined4 *)&this->field_0xa8 = uVar3;
  *(IEffectNative *)&this->field_0x88 = *pIVar5;
  pIVar4 = param_1 + 200;
  if (bVar6) {
    pIVar4 = (IEffectNative *)&DAT_000000cc;
  }
  *(undefined4 *)&this->field_0xc8 = *(undefined4 *)pIVar4;
  pIVar4 = param_1 + 0xac;
  if (bVar6) {
    pIVar4 = (IEffectNative *)&DAT_000000b0;
  }
  *(undefined4 *)((int)&this->field_0xa8 + 4) = *(undefined4 *)pIVar4;
  UIEffect::CopyParameters((UIEffect *)this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::HardwareRender
// Address: 100a4ba0   Size: 84 bytes
// Mangled: ?HardwareRender@CropUIEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::CropUIEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::CropUIEffect::HardwareRender
          (CropUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CropUIEffect *this_00;
  bool bVar1;
  
  this_00 = (CropUIEffect *)((int)&this[-1].field_0xc8 + 4);
  bVar1 = RepositionUIHandles(this_00,*(IUIInfoCollectionNative **)(param_2 + 0xa8));
  if (bVar1) {
    UIEffect::DoCommonRender((UIEffect *)this_00,param_1,param_2,param_3,0,param_5,param_6);
    return true;
  }
  *param_6 = (ImageBuffer *)0x0;
  return true;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SoftwareRender
// Address: 100a4c00   Size: 79 bytes
// Mangled: ?SoftwareRender@CropUIEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropUIEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::CropUIEffect::SoftwareRender
          (CropUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CropUIEffect *this_00;
  bool bVar1;
  
  this_00 = (CropUIEffect *)((int)&this[-1].field_0xc8 + 4);
  bVar1 = RepositionUIHandles(this_00,*(IUIInfoCollectionNative **)(param_2 + 0xa8));
  if (bVar1) {
    UIEffect::DoCommonRender((UIEffect *)this_00,param_1,param_2,0,1,param_5,param_6);
    return;
  }
  *param_6 = (ImageBuffer *)0x0;
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::ForwardMessage
// Address: 100a4c60   Size: 817 bytes
// Mangled: ?ForwardMessage@CropUIEffect@ImagingEngine@@UAEJIIJPBUIUIInfoCollectionNative@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PA_N@Z
// ==========================================================================
/* public: virtual long __thiscall ImagingEngine::CropUIEffect::ForwardMessage(unsigned int,unsigned
   int,long,struct ImagingEngine::IUIInfoCollectionNative const *,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,bool *) */

long __thiscall
ImagingEngine::CropUIEffect::ForwardMessage
          (CropUIEffect *this,uint param_1,uint param_2,long param_3,
          IUIInfoCollectionNative *param_4,PointT<ImagingEngine::IntegerTypes> *param_5,
          bool *param_6)

{
  char cVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  short sVar4;
  long lVar5;
  uint extraout_ECX;
  undefined1 auStackY_f0 [128];
  undefined1 auStack_58 [2];
  undefined1 auStack_56 [6];
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  tagPOINT *local_3c;
  bool *local_38;
  tagRECT local_34;
  tagRECT local_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_58;
  local_38 = param_6;
  local_3c = (tagPOINT *)param_5;
  *param_6 = false;
  bVar3 = RepositionUIHandles(this,param_4);
  if (bVar3) {
    if (param_1 < 0x201) {
      if (param_1 == 0x200) {
        OnMouseMove(this,extraout_ECX,param_3,(PointT<ImagingEngine::IntegerTypes> *)local_3c,
                    param_6);
        lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
        return lVar5;
      }
      if (param_1 == 6) {
        pCVar2 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x18);
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(param_2,param_3);
        lVar5 = __security_check_cookie(local_24.left ^ (uint)(auStackY_f0 + 0x88));
        return lVar5;
      }
      if (param_1 == 0x20) {
        pCVar2 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x14);
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(param_2);
        lVar5 = __security_check_cookie(local_24.top ^ (uint)(auStack_58 + -0xc));
        return lVar5;
      }
    }
    else {
      sVar4 = (short)((uint)param_3 >> 0x10);
      if (param_1 == 0x201) {
        local_50._0_4_ = SEXT24((short)param_3);
        local_50._4_4_ = SEXT24(sVar4);
        if (*(char *)((int)&this->field_0x80 + 4) != '\0') {
          GetClientRect(*(HWND *)&this->field_0x80,&local_34);
          local_50._0_4_ = local_34.right - local_50._0_4_;
        }
        PointT<ImagingEngine::IntegerTypes>::operator+=
                  ((PointT<ImagingEngine::IntegerTypes> *)local_50,local_3c);
        *param_6 = false;
        *(undefined4 *)(this->pad_0xb0 + 4) = 0xffffffff;
        bVar3 = UIElementCollection::HitTest
                          ((UIElementCollection *)&this->field_0x10,local_50._0_4_);
        if (bVar3) {
          cVar1 = *(char *)((int)&this->field_0x88 + 4);
          *(bool **)(this->pad_0xb0 + 4) = local_38;
          *(undefined4 *)&this->field_0xc0 = local_50._4_4_;
          *(undefined4 *)&this->field_0xc8 = local_50._4_4_;
          *(undefined4 *)((int)&this->field_0xb8 + 4) = local_50._0_4_;
          *(undefined4 *)((int)&this->field_0xc0 + 4) = local_50._0_4_;
          *(uint *)&this->field_0xb8 = param_2;
          if ((cVar1 == '\0') && ((param_2 >> 2 & 1) != 0)) {
            *(float *)((int)&this->field_0xc8 + 4) =
                 (*(float *)&this->field_0xa0 - *(float *)&this->field_0xa8) /
                 (*(float *)((int)&this->field_0xa0 + 4) - *(float *)((int)&this->field_0xa8 + 4));
          }
          SetCapture(*(HWND *)&this->field_0x80);
          goto LAB_100a4f61;
        }
      }
      else if ((param_1 == 0x202) && (*param_6 = false, *(int *)(this->pad_0xb0 + 4) != -1)) {
        *(undefined4 *)&this->field_0xb8 = 0;
        *(undefined4 *)(this->pad_0xb0 + 4) = 0xffffffff;
        *(undefined4 *)&this->field_0xc0 = 0;
        *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
        *(undefined4 *)&this->field_0xc8 = 0;
        *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
        ReleaseCapture();
        local_50._0_4_ = SEXT24((short)param_3);
        local_50._4_4_ = SEXT24(sVar4);
        if (*(char *)((int)&this->field_0x80 + 4) != '\0') {
          GetClientRect(*(HWND *)&this->field_0x80,&local_24);
          local_50._0_4_ = local_24.right - local_50._0_4_;
        }
        PointT<ImagingEngine::IntegerTypes>::operator+=
                  ((PointT<ImagingEngine::IntegerTypes> *)local_50,local_3c);
        UIEffect::SetMouseCursor((UIEffect *)this,(PointT<ImagingEngine::IntegerTypes> *)local_50);
        GetCropRect(this);
        RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
                  ((RectT<ImagingEngine::FloatTypes> *)local_50,&local_34);
        if ((((*(float *)&this->field_0xa0 != (float)local_50._0_4_) ||
             (*(float *)((int)&this->field_0xa0 + 4) != (float)local_50._4_4_)) ||
            (*(float *)&this->field_0xa8 != fStack_48)) ||
           (*(float *)((int)&this->field_0xa8 + 4) != fStack_44)) {
          *(undefined4 *)&this->field_0xa0 = local_50._0_4_;
          *(undefined4 *)((int)&this->field_0xa0 + 4) = local_50._4_4_;
          *(float *)&this->field_0xa8 = fStack_48;
          *(float *)((int)&this->field_0xa8 + 4) = fStack_44;
          Effect::EffectChanged((Effect *)(this->pad_0x0 + 4));
          *param_6 = true;
          lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
          return lVar5;
        }
LAB_100a4f61:
        *param_6 = true;
        lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
        return lVar5;
      }
    }
  }
  lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
  return lVar5;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::OnMouseMove
// Address: 100a4fa0   Size: 965 bytes
// Mangled: ?OnMouseMove@CropUIEffect@ImagingEngine@@QAEJIJABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PA_N@Z
// ==========================================================================
/* public: long __thiscall ImagingEngine::CropUIEffect::OnMouseMove(unsigned int,long,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,bool *) */

long __thiscall
ImagingEngine::CropUIEffect::OnMouseMove
          (CropUIEffect *this,uint param_1,long param_2,PointT<ImagingEngine::IntegerTypes> *param_3
          ,bool *param_4)

{
  long lVar1;
  tagPOINT *ptVar2;
  int *piVar3;
  int iVar4;
  UIHandle UVar5;
  UIHandle UVar6;
  UIHandle UVar7;
  int local_88;
  int local_84;
  RectT<ImagingEngine::IntegerTypes> local_80;
  int local_64;
  int local_60;
  bool *local_5c;
  int local_58;
  int local_54;
  RectT<ImagingEngine::FloatTypes> local_50;
  undefined1 local_40 [8];
  int iStack_38;
  int aiStack_34 [4];
  undefined1 local_24 [8];
  int iStack_1c;
  LONG LStack_18;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&local_88;
  local_5c = param_4;
  *param_4 = false;
  iVar4 = (int)(short)param_2;
  local_84 = (int)(short)((uint)param_2 >> 0x10);
  local_88 = iVar4;
  if (*(char *)((int)&this->field_0x80 + 4) != '\0') {
    GetClientRect(*(HWND *)&this->field_0x80,(LPRECT)local_24);
    local_88 = iStack_1c - iVar4;
  }
  PointT<ImagingEngine::IntegerTypes>::operator+=
            ((PointT<ImagingEngine::IntegerTypes> *)&local_88,(tagPOINT *)param_3);
  if (*(int *)(this->pad_0xb0 + 4) == -1) {
    UIEffect::SetMouseCursor((UIEffect *)this,(PointT<ImagingEngine::IntegerTypes> *)&local_88);
    lVar1 = __security_check_cookie(local_14 ^ (uint)&local_88);
    return lVar1;
  }
  local_24._0_4_ = *(undefined4 *)&this->field_0xa0;
  local_24._4_4_ = *(LONG *)((int)&this->field_0xa0 + 4);
  iStack_1c = *(int *)&this->field_0xa8;
  LStack_18 = *(LONG *)((int)&this->field_0xa8 + 4);
  UIEffect::GetUIEffectCoordRect
            ((UIEffect *)this,(UIRectT<ImagingEngine::FloatTypes> *)local_40,
             (DecrementOption)local_24);
  local_58 = local_40._0_4_;
  local_54 = aiStack_34[0];
  local_80.pad_0x0._0_4_ = iStack_38;
  local_80.pad_0x0._4_4_ = local_40._4_4_;
  local_24._0_4_ = *(undefined4 *)&this->field_0x68;
  local_24._4_4_ = *(int *)((int)&this->field_0x68 + 4);
  iStack_1c = *(int *)&this->field_0x70;
  LStack_18 = *(int *)((int)&this->field_0x70 + 4);
  RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>(&local_50,(tagRECT *)local_24);
  UIEffect::GetUIEffectCoordRect
            ((UIEffect *)this,(UIRectT<ImagingEngine::FloatTypes> *)local_24,
             (DecrementOption)&local_50);
  local_64 = iStack_1c;
  local_60 = local_24._4_4_;
  local_50.pad_0x0._0_4_ = local_24._0_4_;
  local_50.pad_0x0._4_4_ = LStack_18;
  switch(*(undefined4 *)(this->pad_0xb0 + 4)) {
  case 1:
    local_64 = *(int *)((int)&this->field_0xc0 + 4);
    local_60 = *(int *)&this->field_0xc8;
    ptVar2 = (tagPOINT *)
             PointT<ImagingEngine::IntegerTypes>::operator-
                       ((PointT<ImagingEngine::IntegerTypes> *)&local_88);
    PointT<ImagingEngine::IntegerTypes>::operator+=
              ((PointT<ImagingEngine::IntegerTypes> *)&local_64,ptVar2);
    piVar3 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&local_64);
    iVar4 = piVar3[1];
    RectT<ImagingEngine::IntegerTypes>::OffsetRectX
              ((RectT<ImagingEngine::IntegerTypes> *)local_40,*piVar3);
    RectT<ImagingEngine::IntegerTypes>::OffsetRectY
              ((RectT<ImagingEngine::IntegerTypes> *)local_40,iVar4);
    local_80.pad_0x0._0_4_ = local_40._0_4_;
    local_80.pad_0x0._4_4_ = local_40._4_4_;
    local_80.field_0x8._0_4_ = iStack_38;
    local_80.field_0x8._4_4_ = aiStack_34[0];
    *(int *)((int)&this->field_0xc0 + 4) = local_88;
    *(int *)&this->field_0xc8 = local_84;
    if (iStack_1c - iStack_38 < 0) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_80,iStack_1c - iStack_38);
      RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_80,0);
    }
    iVar4 = LStack_18 - aiStack_34[0];
    if (iVar4 < 0) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_80,0);
      RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_80,iVar4);
    }
    iVar4 = local_24._4_4_ - local_40._4_4_;
    if (0 < iVar4) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_80,0);
      RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_80,iVar4);
    }
    if (0 < (int)(local_24._0_4_ - local_40._0_4_)) {
      RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_80,local_24._0_4_ - local_40._0_4_);
      RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_80,0);
    }
    local_40._0_4_ = local_80.pad_0x0._0_4_;
    local_40._4_4_ = local_80.pad_0x0._4_4_;
    iStack_38 = (int)local_80.field_0x8;
    aiStack_34[0] = local_80.field_0x8._4_4_;
    goto switchD_100a50dd_default;
  case 2:
    UVar7 = 4;
    iVar4 = LStack_18;
    if (local_84 < LStack_18) {
      iVar4 = local_84;
    }
    UVar6 = 4;
    local_40._4_4_ = local_24._4_4_;
    if ((int)local_24._4_4_ < iVar4) {
      local_40._4_4_ = iVar4;
    }
    UVar5 = 4;
    break;
  case 3:
    UVar7 = 5;
    iVar4 = iStack_1c;
    if (local_88 < iStack_1c) {
      iVar4 = local_88;
    }
    UVar6 = 5;
    iStack_38 = local_24._0_4_;
    if ((int)local_24._0_4_ < iVar4) {
      iStack_38 = iVar4;
    }
    UVar5 = 5;
    break;
  case 4:
    UVar7 = 2;
    iVar4 = LStack_18;
    if (local_84 < LStack_18) {
      iVar4 = local_84;
    }
    UVar6 = 2;
    aiStack_34[0] = local_24._4_4_;
    if ((int)local_24._4_4_ < iVar4) {
      aiStack_34[0] = iVar4;
    }
    UVar5 = 2;
    break;
  case 5:
    UVar7 = 3;
    iVar4 = iStack_1c;
    if (local_88 < iStack_1c) {
      iVar4 = local_88;
    }
    UVar6 = 3;
    local_40._0_4_ = local_24._0_4_;
    if ((int)local_24._0_4_ < iVar4) {
      local_40._0_4_ = iVar4;
    }
    UVar5 = 3;
    break;
  case 6:
    GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_88,
                       (PointT<ImagingEngine::IntegerTypes> *)&local_80,
                       (PointT<ImagingEngine::IntegerTypes> *)&local_50,1,
                       (UIRectT<ImagingEngine::IntegerTypes> *)local_24,
                       (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_40,(long *)local_40,
                       aiStack_34);
    UVar7 = 7;
    UVar6 = 9;
    UVar5 = 8;
    break;
  case 7:
    GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_88,
                       (PointT<ImagingEngine::IntegerTypes> *)&local_58,
                       (PointT<ImagingEngine::IntegerTypes> *)&local_64,1,
                       (UIRectT<ImagingEngine::IntegerTypes> *)local_24,
                       (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_40,&iStack_38,
                       (long *)(local_40 + 4));
    UVar7 = 6;
    UVar6 = 8;
    UVar5 = 9;
    break;
  case 8:
    GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_88,
                       (PointT<ImagingEngine::IntegerTypes> *)local_40,
                       (PointT<ImagingEngine::IntegerTypes> *)&iStack_1c,0,
                       (UIRectT<ImagingEngine::IntegerTypes> *)local_24,
                       (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_40,&iStack_38,aiStack_34
                      );
    UVar7 = 9;
    UVar6 = 7;
    UVar5 = 6;
    break;
  case 9:
    GetNewAnchorCoords(this,(PointT<ImagingEngine::IntegerTypes> *)&local_88,
                       (PointT<ImagingEngine::IntegerTypes> *)&iStack_38,
                       (PointT<ImagingEngine::IntegerTypes> *)local_24,0,
                       (UIRectT<ImagingEngine::IntegerTypes> *)local_24,
                       (UIRectT<struct_ImagingEngine::IntegerTypes> *)local_40,(long *)local_40,
                       (long *)(local_40 + 4));
    UVar7 = 8;
    UVar6 = 6;
    UVar5 = 7;
    break;
  default:
    goto switchD_100a50dd_default;
  }
  SwapActiveHandle(this,(UIRectT<ImagingEngine::IntegerTypes> *)local_40,UVar5,UVar6,UVar7);
switchD_100a50dd_default:
  SetCropUIRect(this,(UIRectT<ImagingEngine::IntegerTypes> *)local_40,false);
  RepositionUIHandles(this);
  *local_5c = true;
  lVar1 = __security_check_cookie(local_14 ^ (uint)&local_88);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetNewAnchorCoords
// Address: 100a53a0   Size: 664 bytes
// Mangled: ?GetNewAnchorCoords@CropUIEffect@ImagingEngine@@AAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@00W4Aspect@12@ABU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@PBU52@PAJ4@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CropUIEffect::GetNewAnchorCoords(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,enum
   ImagingEngine::CropUIEffect::Aspect,struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const *,long *,long *) */

void __thiscall
ImagingEngine::CropUIEffect::GetNewAnchorCoords
          (CropUIEffect *this,PointT<ImagingEngine::IntegerTypes> *param_1,
          PointT<ImagingEngine::IntegerTypes> *param_2,PointT<ImagingEngine::IntegerTypes> *param_3,
          Aspect param_4,UIRectT<ImagingEngine::IntegerTypes> *param_5,
          UIRectT<struct_ImagingEngine::IntegerTypes> *param_6,long *param_7,long *param_8)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_18;
  int local_14;
  
  if (((*(uint *)&this->field_0xb8 >> 2 & 1) == 0) &&
     (*(char *)((int)&this->field_0x88 + 4) == '\0')) {
    iVar6 = *(int *)param_1;
    if (*(int *)(param_5 + 8) <= *(int *)param_1) {
      iVar6 = *(int *)(param_5 + 8);
    }
    iVar4 = *(int *)param_5;
    if (*(int *)param_5 < iVar6) {
      iVar4 = iVar6;
    }
    *param_7 = iVar4;
    iVar6 = *(int *)(param_1 + 4);
    if (*(int *)(param_5 + 0xc) <= *(int *)(param_1 + 4)) {
      iVar6 = *(int *)(param_5 + 0xc);
    }
    iVar4 = *(int *)(param_5 + 4);
    if (*(int *)(param_5 + 4) < iVar6) {
      iVar4 = iVar6;
    }
    *param_8 = iVar4;
    return;
  }
  fVar7 = 1.0;
  iVar6 = *(int *)param_2;
  local_14 = *(int *)(param_2 + 4);
  if (param_4 == 0) {
    fVar8 = *(float *)((int)&this->field_0xc8 + 4);
  }
  else {
    fVar8 = 1.0;
    fVar7 = -(1.0 / *(float *)((int)&this->field_0xc8 + 4));
  }
  fVar9 = fVar8 * fVar8 + fVar7 * fVar7;
  if (fVar9 != 0.0) {
    fVar9 = (((float)*(int *)param_1 - (float)iVar6) * fVar8 +
            ((float)*(int *)(param_1 + 4) - (float)local_14) * fVar7) / fVar9;
    iVar6 = (int)(fVar8 * fVar9 + (float)iVar6);
    local_14 = (int)(fVar7 * fVar9 + (float)local_14);
  }
  *param_7 = iVar6;
  *param_8 = local_14;
  if ((iVar6 < *(int *)param_5) || (*(int *)(param_5 + 8) < iVar6)) {
    uVar3 = *(uint *)(param_6 + 8);
    local_14 = (int)uVar3 >> 0x1f;
    uVar1 = *(uint *)param_6;
    uVar5 = uVar3 - uVar1;
    uVar3 = (local_14 - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
    if ((((int)uVar3 < -1) || (((0x7fffffff < uVar3 && (uVar5 < 0x80000000)) || (0 < (int)uVar3))))
       || ((-1 < (int)uVar3 && (0x7fffffff < uVar5)))) goto LAB_100a5633;
    if ((int)uVar5 < 0) {
      local_14 = *(int *)(param_2 + 4);
      iVar6 = *(int *)param_2;
    }
    else {
      local_18 = *(int *)param_3 - *(int *)param_2;
      iVar6 = (int)((1.0 / *(float *)((int)&this->field_0xc8 + 4)) * (float)local_18);
      local_14 = -iVar6;
      if (param_4 == 0) {
        local_14 = iVar6;
      }
      PointT<ImagingEngine::IntegerTypes>::operator+=
                ((PointT<ImagingEngine::IntegerTypes> *)&local_18,(tagPOINT *)param_2);
      iVar6 = local_18;
    }
  }
  if ((local_14 < *(int *)(param_5 + 4)) || (*(int *)(param_5 + 0xc) < local_14)) {
    uVar3 = *(uint *)(param_6 + 0xc);
    local_14 = (int)uVar3 >> 0x1f;
    uVar1 = *(uint *)(param_6 + 4);
    uVar5 = uVar3 - uVar1;
    uVar3 = (local_14 - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
    if (((int)uVar3 < -1) ||
       ((((0x7fffffff < uVar3 && (uVar5 < 0x80000000)) || (0 < (int)uVar3)) ||
        ((-1 < (int)uVar3 && (0x7fffffff < uVar5)))))) {
LAB_100a5633:
                    /* WARNING: Subroutine does not return */
      Base::SafeIntOnOverflow();
    }
    if ((int)uVar5 < 0) {
      lVar2 = *(long *)(param_2 + 4);
      *param_7 = *(long *)param_2;
      *param_8 = lVar2;
      return;
    }
    local_14 = *(int *)(param_3 + 4) - *(int *)(param_2 + 4);
    iVar6 = (int)((float)local_14 * *(float *)((int)&this->field_0xc8 + 4));
    local_18 = -iVar6;
    if (param_4 == 0) {
      local_18 = iVar6;
    }
    PointT<ImagingEngine::IntegerTypes>::operator+=
              ((PointT<ImagingEngine::IntegerTypes> *)&local_18,(tagPOINT *)param_2);
    iVar6 = local_18;
  }
  *param_7 = iVar6;
  *param_8 = local_14;
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SwapActiveHandle
// Address: 100a5640   Size: 250 bytes
// Mangled: ?SwapActiveHandle@CropUIEffect@ImagingEngine@@AAEXPAU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@W4UIHandle@2@11@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CropUIEffect::SwapActiveHandle(struct
   ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> *,enum ImagingEngine::UIHandle,enum
   ImagingEngine::UIHandle,enum ImagingEngine::UIHandle) */

void __thiscall
ImagingEngine::CropUIEffect::SwapActiveHandle
          (CropUIEffect *this,UIRectT<ImagingEngine::IntegerTypes> *param_1,UIHandle param_2,
          UIHandle param_3,UIHandle param_4)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  bVar4 = false;
  uVar6 = *(uint *)param_1;
  uVar1 = *(uint *)(param_1 + 8);
  uVar5 = uVar1 - uVar6;
  uVar6 = (((int)uVar1 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar1 < uVar6);
  if ((-2 < (int)uVar6) &&
     ((((uVar6 < 0x80000000 || (0x7fffffff < uVar5)) && ((int)uVar6 < 1)) &&
      (((int)uVar6 < 0 || (uVar5 < 0x80000000)))))) {
    if ((int)uVar5 < 0) {
      if (((*(uint *)&this->field_0xb8 >> 2 & 1) == 0) &&
         (*(char *)((int)&this->field_0x88 + 4) == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      bVar4 = true;
      if (bVar3) {
        param_2 = param_4;
      }
      *(UIHandle *)(this->pad_0xb0 + 4) = param_2;
      uVar2 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
    uVar6 = *(uint *)(param_1 + 4);
    uVar1 = *(uint *)(param_1 + 0xc);
    uVar5 = uVar1 - uVar6;
    uVar6 = (((int)uVar1 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar1 < uVar6);
    if (((-2 < (int)uVar6) && (((uVar6 < 0x80000000 || (0x7fffffff < uVar5)) && ((int)uVar6 < 1))))
       && (((int)uVar6 < 0 || (uVar5 < 0x80000000)))) {
      if ((int)uVar5 < 0) {
        if ((((*(uint *)&this->field_0xb8 >> 2 & 1) != 0) ||
            (*(char *)((int)&this->field_0x88 + 4) != '\0')) || (bVar4)) {
          param_3 = param_4;
        }
        *(UIHandle *)(this->pad_0xb0 + 4) = param_3;
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(param_1 + 4) = uVar2;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::CropUIEffect::RepositionUIHandles
// Address: 100a5750   Size: 420 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AAE_NPBUIUIInfoCollectionNative@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::CropUIEffect::RepositionUIHandles(struct
   ImagingEngine::IUIInfoCollectionNative const *) */

bool __thiscall
ImagingEngine::CropUIEffect::RepositionUIHandles
          (CropUIEffect *this,IUIInfoCollectionNative *param_1)

{
  char cVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  int *extraout_EAX;
  Matrix *pMVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  Matrix local_60;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  Matrix::SetIdentity(&local_60);
  iVar11 = *(int *)&this->field_0x88;
  cVar1 = this->pad_0x20[4];
  iStack_1c = 0;
  local_20 = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafced);
  }
  this_00 = *(CNodeVariable **)(*extraout_EAX + 0x10);
  pMVar7 = &local_60;
  D3DXShader::CNodeVariable::Print(this_00);
  cVar5 = (*(code *)this_00)(iVar11,pMVar7);
  if (cVar5 == '\0') {
    uVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
    return (bool)uVar6;
  }
  this->pad_0x20[4] = 1;
  if (cVar1 != '\0') {
    pMVar7 = &local_60;
    uVar9 = 0x3c;
    piVar8 = (int *)&this->field_0x28;
    do {
      if (*(int *)pMVar7->pad_0x0 != *piVar8) goto LAB_100a588d;
      pMVar7 = (Matrix *)(pMVar7->pad_0x0 + 4);
      piVar8 = piVar8 + 1;
      bVar10 = 3 < uVar9;
      uVar9 = uVar9 - 4;
    } while (bVar10);
    if (((((local_20 == *(int *)&this->field_0x68) &&
          (iStack_1c == *(int *)((int)&this->field_0x68 + 4))) &&
         (iStack_18 == *(int *)&this->field_0x70)) &&
        ((iStack_14 == *(int *)((int)&this->field_0x70 + 4) &&
         (*(float *)&this->field_0x90 == *(float *)&this->field_0xa0)))) &&
       ((*(float *)((int)&this->field_0x90 + 4) == *(float *)((int)&this->field_0xa0 + 4) &&
        ((*(float *)&this->field_0x98 == *(float *)&this->field_0xa8 &&
         (*(float *)((int)&this->field_0x98 + 4) == *(float *)((int)&this->field_0xa8 + 4))))))) {
      RepositionGhostArea(this);
      uVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
      return (bool)uVar6;
    }
  }
LAB_100a588d:
  *(undefined4 *)&this->field_0x28 = local_60.pad_0x0._0_4_;
  *(undefined4 *)((int)&this->field_0x28 + 4) = local_60.pad_0x0._4_4_;
  *(undefined4 *)&this->field_0x30 = (undefined4)local_60.field_0x8;
  *(undefined4 *)((int)&this->field_0x30 + 4) = local_60.field_0x8._4_4_;
  *(undefined4 *)&this->field_0x38 = (undefined4)local_60.field_0x10;
  *(undefined4 *)((int)&this->field_0x38 + 4) = local_60.field_0x10._4_4_;
  *(undefined4 *)&this->field_0x40 = (undefined4)local_60.field_0x18;
  *(undefined4 *)((int)&this->field_0x40 + 4) = local_60.field_0x18._4_4_;
  *(undefined4 *)&this->field_0x48 = (undefined4)local_60.field_0x20;
  *(undefined4 *)((int)&this->field_0x48 + 4) = local_60.field_0x20._4_4_;
  *(undefined4 *)&this->field_0x50 = (undefined4)local_60.field_0x28;
  *(undefined4 *)((int)&this->field_0x50 + 4) = local_60.field_0x28._4_4_;
  *(undefined4 *)&this->field_0x58 = (undefined4)local_60.field_0x30;
  *(undefined4 *)((int)&this->field_0x58 + 4) = local_60.field_0x30._4_4_;
  *(undefined4 *)&this->field_0x60 = (undefined4)local_60.field_0x38;
  *(undefined4 *)((int)&this->field_0x60 + 4) = local_60.field_0x38._4_4_;
  *(int *)&this->field_0x68 = local_20;
  *(int *)((int)&this->field_0x68 + 4) = iStack_1c;
  *(int *)&this->field_0x70 = iStack_18;
  *(int *)((int)&this->field_0x70 + 4) = iStack_14;
  uVar2 = *(undefined4 *)((int)&this->field_0xa0 + 4);
  uVar3 = *(undefined4 *)&this->field_0xa8;
  uVar4 = *(undefined4 *)((int)&this->field_0xa8 + 4);
  *(undefined4 *)&this->field_0x90 = *(undefined4 *)&this->field_0xa0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = uVar2;
  *(undefined4 *)&this->field_0x98 = uVar3;
  *(undefined4 *)((int)&this->field_0x98 + 4) = uVar4;
  RepositionUIHandles(this);
  uVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar6;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::RepositionUIHandles
// Address: 100a5900   Size: 670 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::CropUIEffect::RepositionUIHandles(void) */

void __thiscall ImagingEngine::CropUIEffect::RepositionUIHandles(CropUIEffect *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;
  int local_20;
  RectT<ImagingEngine::IntegerTypes> local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&uStack_3c;
  local_38 = *(int *)&this->field_0xa0;
  iStack_34 = *(int *)((int)&this->field_0xa0 + 4);
  uStack_30 = *(undefined4 *)&this->field_0xa8;
  uStack_2c = *(undefined4 *)((int)&this->field_0xa8 + 4);
  UIEffect::GetUIEffectCoordRect
            ((UIEffect *)this,(UIRectT<ImagingEngine::FloatTypes> *)&local_1c,
             (DecrementOption)&local_38);
  RectT<ImagingEngine::IntegerTypes>::InflateRect(&local_1c,1,1);
  local_28 = local_1c.pad_0x0._0_4_;
  local_24 = local_1c.pad_0x0._4_4_;
  PointT<ImagingEngine::IntegerTypes>::operator+=
            ((PointT<ImagingEngine::IntegerTypes> *)&local_28,(tagPOINT *)&local_1c.field_0x8);
  local_20 = local_28 / 2;
  local_28 = local_24 / 2;
  if (9 < *(uint *)&this->field_0x18) {
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 0x24) + 0x14);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
    if (2 < *(uint *)&this->field_0x18) goto LAB_100a59af;
  }
  do {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
LAB_100a59af:
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 8) + 0x14);
    local_38 = local_20;
    iStack_34 = local_1c.pad_0x0._4_4_;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
    if (*(uint *)&this->field_0x18 < 8) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 0x1c) + 0x14);
    uStack_3c = local_1c.pad_0x0._4_4_;
    local_38 = local_1c.pad_0x0._0_4_;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
    if (*(uint *)&this->field_0x18 < 4) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 0xc) + 0x14);
    uStack_3c = uStack_30;
    iVar3 = (int)register0x00000010 + -0x40;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(iVar3);
    if (*(uint *)&this->field_0x18 < 9) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 0x20) + 0x14);
    iVar3 = (int)register0x00000010 + -0x44;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(iVar3);
    if (*(uint *)&this->field_0x18 < 5) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 0x10) + 0x14);
    iVar3 = (int)register0x00000010 + -0x48;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(iVar3);
    if (*(uint *)&this->field_0x18 < 7) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 0x18) + 0x14);
    iVar3 = (int)register0x00000010 + -0x4c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(iVar3);
    if (*(uint *)&this->field_0x18 < 6) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&this->field_0x10 + 4) + 0x14) + 0x14);
    iVar3 = (int)register0x00000010 + -0x50;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(iVar3);
  } while (*(uint *)&this->field_0x18 < 2);
  piVar2 = *(int **)(*(int *)((int)&this->field_0x10 + 4) + 4);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x14);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  RepositionGhostArea(this);
  __security_check_cookie((uint)local_1c.field_0x8 ^ (int)register0x00000010 - 0x44U);
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::RepositionGhostArea
// Address: 100a5bb0   Size: 265 bytes
// Mangled: ?RepositionGhostArea@CropUIEffect@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::CropUIEffect::RepositionGhostArea(void) */

void __thiscall ImagingEngine::CropUIEffect::RepositionGhostArea(CropUIEffect *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  code *pcVar3;
  undefined4 uVar4;
  tagRECT *ptVar5;
  int *piVar6;
  undefined4 local_58;
  tagRECT local_54;
  CropUIEffect *local_44;
  RectT<ImagingEngine::FloatTypes> local_40;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_18;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&local_58;
  local_54.left = *(LONG *)&this->field_0xa0;
  local_54.top = *(LONG *)((int)&this->field_0xa0 + 4);
  local_54.right = *(LONG *)&this->field_0xa8;
  local_54.bottom = *(LONG *)((int)&this->field_0xa8 + 4);
  local_44 = this;
  UIEffect::GetUIEffectCoordRect
            ((UIEffect *)this,(UIRectT<ImagingEngine::FloatTypes> *)&local_40,
             (DecrementOption)&local_54);
  if (*(int *)&this->field_0x18 != 0) {
    piVar6 = *(int **)((int)&this->field_0x10 + 4);
    iVar1 = *piVar6;
    *(undefined4 *)(iVar1 + 0x60) = local_40.pad_0x0._0_4_;
    *(undefined4 *)(iVar1 + 100) = local_40.pad_0x0._4_4_;
    *(undefined4 *)(iVar1 + 0x68) = (undefined4)local_40.field_0x8;
    *(undefined4 *)(iVar1 + 0x6c) = local_40.field_0x8._4_4_;
    local_54.left = *(LONG *)&this->field_0x68;
    local_54.top = *(LONG *)((int)&this->field_0x68 + 4);
    local_54.right = *(LONG *)&this->field_0x70;
    local_54.bottom = *(LONG *)((int)&this->field_0x70 + 4);
    RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>(&local_40,&local_54);
    UIEffect::GetUIEffectCoordRect
              ((UIEffect *)this,(UIRectT<ImagingEngine::FloatTypes> *)&local_30,
               (DecrementOption)&local_40);
    local_58 = (int *)*piVar6;
    iVar1 = *local_58;
    local_58[0x1c] = local_30;
    local_58[0x1d] = iStack_2c;
    local_58[0x1e] = iStack_28;
    local_58[0x1f] = iStack_24;
    ptVar5 = &local_54;
    pCVar2 = *(CNodeVariable **)(iVar1 + 0x18);
    D3DXShader::CNodeVariable::Print(pCVar2);
    uVar4 = (*(code *)pCVar2)(ptVar5);
    pCVar2 = *(CNodeVariable **)(iVar1 + 0x14);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(uVar4);
    if (*(int *)&local_44->field_0x18 != 0) {
      piVar6 = &local_30;
      pCVar2 = *(CNodeVariable **)(*(int *)**(undefined4 **)((int)&local_44->field_0x10 + 4) + 0x14)
      ;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(piVar6);
      __security_check_cookie(uStack_18 ^ (int)register0x00000010 - 0x5cU);
      return;
    }
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SetCropUIRect
// Address: 100a5cc0   Size: 652 bytes
// Mangled: ?SetCropUIRect@CropUIEffect@ImagingEngine@@QAEXPBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CropUIEffect::SetCropUIRect(struct
   ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> const *,bool) */

void __thiscall
ImagingEngine::CropUIEffect::SetCropUIRect
          (CropUIEffect *this,UIRectT<ImagingEngine::IntegerTypes> *param_1,bool param_2)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_ac [4];
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_88;
  float local_84;
  undefined1 local_80 [8];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  Transform local_60;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_ac;
  if (this->pad_0x20[4] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafafe);
  }
  Quadrilateral::Quadrilateral
            ((Quadrilateral *)local_80,(RectT<ImagingEngine::IntegerTypes> *)param_1);
  local_60.pad_0x0._0_4_ = *(undefined4 *)&this->field_0x28;
  local_60.pad_0x0._4_4_ = *(undefined4 *)((int)&this->field_0x28 + 4);
  local_60.field_0x8._0_4_ = *(undefined4 *)&this->field_0x30;
  local_60.field_0x8._4_4_ = *(undefined4 *)((int)&this->field_0x30 + 4);
  local_60.field_0x10._0_4_ = *(undefined4 *)&this->field_0x38;
  local_60.field_0x10._4_4_ = *(undefined4 *)((int)&this->field_0x38 + 4);
  local_60.field_0x18._0_4_ = *(undefined4 *)&this->field_0x40;
  local_60.field_0x18._4_4_ = *(undefined4 *)((int)&this->field_0x40 + 4);
  local_60.field_0x20._0_4_ = *(undefined4 *)&this->field_0x48;
  local_60.field_0x20._4_4_ = *(undefined4 *)((int)&this->field_0x48 + 4);
  local_60.field_0x28._0_4_ = *(undefined4 *)&this->field_0x50;
  local_60.field_0x28._4_4_ = *(undefined4 *)((int)&this->field_0x50 + 4);
  local_60.field_0x30._0_4_ = *(undefined4 *)&this->field_0x58;
  local_60.field_0x30._4_4_ = *(undefined4 *)((int)&this->field_0x58 + 4);
  local_60.field_0x38._0_4_ = *(undefined4 *)&this->field_0x60;
  local_60.field_0x38._4_4_ = *(undefined4 *)((int)&this->field_0x60 + 4);
  Transform::Invert(&local_60);
  Quadrilateral::TransformVertexes((Quadrilateral *)local_80,&local_60);
  fVar4 = local_78;
  if ((float)local_80._0_4_ <= local_78) {
    fVar4 = (float)local_80._0_4_;
  }
  if (local_78 <= (float)local_80._0_4_) {
    local_78 = (float)local_80._0_4_;
  }
  fVar3 = local_70;
  if (fVar4 <= local_70) {
    fVar3 = fVar4;
  }
  fVar4 = local_74;
  if ((float)local_80._4_4_ <= local_74) {
    fVar4 = (float)local_80._4_4_;
  }
  if (local_74 <= (float)local_80._4_4_) {
    local_74 = (float)local_80._4_4_;
  }
  if (local_70 <= local_78) {
    local_70 = local_78;
  }
  local_a8 = local_68;
  if (fVar3 <= local_68) {
    local_a8 = fVar3;
  }
  fVar3 = local_6c;
  if (local_6c <= local_74) {
    fVar3 = local_74;
  }
  if (fVar4 <= local_6c) {
    local_6c = fVar4;
  }
  fStack_94 = local_64;
  if (local_64 <= fVar3) {
    fStack_94 = fVar3;
  }
  local_a4 = local_64;
  if (local_6c <= local_64) {
    local_a4 = local_6c;
  }
  fStack_98 = local_68;
  if (local_68 <= local_70) {
    fStack_98 = local_70;
  }
  if ((((-2.1474836e+09 <= local_a8) && (fStack_98 <= 2.1474836e+09)) &&
      (-2.1474836e+09 <= local_a4)) && (fStack_94 <= 2.1474836e+09)) {
    fStack_9c = local_a4;
    local_a0 = local_a8;
    if (((*(float *)&this->field_0xa0 != local_a8) ||
        (*(float *)((int)&this->field_0xa0 + 4) != local_a4)) ||
       ((*(float *)&this->field_0xa8 != fStack_98 ||
        (*(float *)((int)&this->field_0xa8 + 4) != fStack_94)))) {
      if (this->pad_0x20[4] != '\0') {
        local_88 = fStack_98;
        local_84 = fStack_94;
        pfVar2 = (float *)RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
                                    ((RectT<ImagingEngine::FloatTypes> *)local_80,
                                     (tagRECT *)&this->field_0x68);
        local_a0 = *pfVar2;
        if (*pfVar2 <= local_a8) {
          local_a0 = local_a8;
        }
        fStack_98 = pfVar2[2];
        if (local_88 <= pfVar2[2]) {
          fStack_98 = local_88;
        }
        fStack_9c = pfVar2[1];
        if (pfVar2[1] <= local_a4) {
          fStack_9c = local_a4;
        }
        fStack_94 = pfVar2[3];
        if (local_84 <= pfVar2[3]) {
          fStack_94 = local_84;
        }
        if (fStack_98 < local_a0) {
          fStack_98 = local_a0;
        }
        if (fStack_94 < fStack_9c) {
          fStack_94 = fStack_9c;
        }
      }
      uVar1 = *(uint *)&this->field_0xb8;
      *(float *)&this->field_0xa0 = local_a0;
      *(float *)((int)&this->field_0xa0 + 4) = fStack_9c;
      *(float *)&this->field_0xa8 = fStack_98;
      *(float *)((int)&this->field_0xa8 + 4) = fStack_94;
      if ((((uVar1 >> 2 & 1) != 0) || (*(char *)((int)&this->field_0x88 + 4) != '\0')) && (param_2))
      {
        *(float *)((int)&this->field_0xc8 + 4) =
             (*(float *)&this->field_0xa0 - *(float *)&this->field_0xa8) /
             (*(float *)((int)&this->field_0xa0 + 4) - *(float *)((int)&this->field_0xa8 + 4));
      }
      Effect::EffectChanged((Effect *)(this->pad_0x0 + 4));
    }
    __security_check_cookie(local_14 ^ (uint)auStack_ac);
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetCropUIRect
// Address: 100a5f60   Size: 46 bytes
// Mangled: ?GetCropUIRect@CropUIEffect@ImagingEngine@@QAE?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::CropUIEffect::GetCropUIRect(void) */

UIRectT<ImagingEngine::FloatTypes> * __thiscall
ImagingEngine::CropUIEffect::GetCropUIRect(CropUIEffect *this)

{
  UIRectT<ImagingEngine::FloatTypes> *in_stack_00000004;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)&this->field_0xa0;
  uStack_14 = *(undefined4 *)((int)&this->field_0xa0 + 4);
  uStack_10 = *(undefined4 *)&this->field_0xa8;
  uStack_c = *(undefined4 *)((int)&this->field_0xa8 + 4);
  UIEffect::GetUIEffectCoordRect((UIEffect *)this,in_stack_00000004,(DecrementOption)&local_18);
  return in_stack_00000004;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::SetCropRect
// Address: 100a5fa0   Size: 192 bytes
// Mangled: ?SetCropRect@CropUIEffect@ImagingEngine@@QAEXPBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CropUIEffect::SetCropRect(struct
   ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> const *,bool) */

void __thiscall
ImagingEngine::CropUIEffect::SetCropRect
          (CropUIEffect *this,UIRectT<ImagingEngine::IntegerTypes> *param_1,bool param_2)

{
  uint uVar1;
  float local_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
            ((RectT<ImagingEngine::FloatTypes> *)&local_14,(tagRECT *)param_1);
  if ((((*(float *)&this->field_0xa0 != local_14) ||
       (*(float *)((int)&this->field_0xa0 + 4) != fStack_10)) ||
      (*(float *)&this->field_0xa8 != fStack_c)) ||
     (*(float *)((int)&this->field_0xa8 + 4) != fStack_8)) {
    uVar1 = *(uint *)&this->field_0xb8;
    *(float *)&this->field_0xa0 = local_14;
    *(float *)((int)&this->field_0xa0 + 4) = fStack_10;
    *(float *)&this->field_0xa8 = fStack_c;
    *(float *)((int)&this->field_0xa8 + 4) = fStack_8;
    if ((((uVar1 >> 2 & 1) != 0) || (*(char *)((int)&this->field_0x88 + 4) != '\0')) && (param_2)) {
      *(float *)((int)&this->field_0xc8 + 4) =
           (*(float *)&this->field_0xa0 - *(float *)&this->field_0xa8) /
           (*(float *)((int)&this->field_0xa0 + 4) - *(float *)((int)&this->field_0xa8 + 4));
    }
    Effect::EffectChanged((Effect *)(this->pad_0x0 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffect::GetCropRect
// Address: 100a6070   Size: 403 bytes
// Mangled: ?GetCropRect@CropUIEffect@ImagingEngine@@QAE?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::CropUIEffect::GetCropRect(void) */

void __thiscall ImagingEngine::CropUIEffect::GetCropRect(CropUIEffect *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000004;
  
  if (((((-16777216.0 <= *(float *)&this->field_0xa0) && (*(float *)&this->field_0xa0 <= 16777215.0)
        ) && (fVar1 = *(float *)((int)&this->field_0xa0 + 4), -16777216.0 <= fVar1)) &&
      ((fVar1 <= 16777215.0 && (-16777216.0 <= *(float *)&this->field_0xa8)))) &&
     ((*(float *)&this->field_0xa8 <= 16777215.0 &&
      ((fVar1 = *(float *)((int)&this->field_0xa8 + 4), -16777216.0 <= fVar1 &&
       (fVar1 <= 16777215.0)))))) {
    iVar2 = (int)ROUND(*(float *)&this->field_0xa0 - 0.5);
    if (*(float *)&this->field_0xa8 - *(float *)&this->field_0xa0 <= 0.0) {
      iVar5 = iVar2;
    }
    else {
      iVar5 = (int)ROUND(*(float *)&this->field_0xa8 - 0.5);
    }
    iVar3 = (int)ROUND(*(float *)((int)&this->field_0xa0 + 4) - 0.5);
    if (*(float *)((int)&this->field_0xa8 + 4) - *(float *)((int)&this->field_0xa0 + 4) <= 0.0) {
      iVar4 = iVar3;
    }
    else {
      iVar4 = (int)ROUND(*(float *)((int)&this->field_0xa8 + 4) - 0.5);
    }
    in_stack_00000004[2] = iVar5;
    in_stack_00000004[1] = iVar3;
    *in_stack_00000004 = iVar2;
    in_stack_00000004[3] = iVar4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::CropUIEffect::`vector_deleting_destructor'`adjustor{4}'
// Address: 100a7150   Size: 8 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CropUIEffect::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::CropUIEffect::_vector_deleting_destructor__adjustor_4__
          (CropUIEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((CropUIEffect *)((int)&this[-1].field_0xc8 + 4),param_1);
  return pvVar1;
}

