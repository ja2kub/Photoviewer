// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseClickUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::MouseClickUIEffect
// Address: 100e4fd0   Size: 103 bytes
// Mangled: ??0MouseClickUIEffect@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine::MouseClickUIEffect::MouseClickUIEffect(void) */

MouseClickUIEffect * __thiscall
ImagingEngine::MouseClickUIEffect::MouseClickUIEffect(MouseClickUIEffect *this)

{
  UIEffect::UIEffect((UIEffect *)this);
  *(undefined ***)this->pad_0x0 =
       &MouseDragUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__Effect__;
  *(undefined2 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)&this->field_0x90 = 0;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::`scalar_deleting_destructor'
// Address: 100e5040   Size: 40 bytes
// Mangled: ??_GMouseClickUIEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MouseClickUIEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MouseClickUIEffect::_scalar_deleting_destructor_
          (MouseClickUIEffect *this,uint param_1)

{
  ~MouseClickUIEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xa4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::Create
// Address: 100e5070   Size: 254 bytes
// Mangled: ?Create@MouseClickUIEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::MouseClickUIEffect::Create(class
   ImagingEngine::MouseClickUIEffect * *) */

void ImagingEngine::MouseClickUIEffect::Create(MouseClickUIEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  MouseClickUIEffect *this;
  undefined4 *in_ECX;
  MouseClickUIEffect *pMVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3857;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0xb0,true);
  local_8 = 0;
  if (this == (MouseClickUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  MouseClickUIEffect(this);
  *(undefined ***)((int)&this->field_0xa0 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)this[1].pad_0x0 = 0;
  *(undefined ***)this->pad_0x0 =
       &NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
        _vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
        _vftable__for__ImagingEngine__Effect__;
  *(undefined ***)((int)&this->field_0xa0 + 4) =
       &NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::_vftable_;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
  if (this == (MouseClickUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  pMVar3 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pMVar3,uVar2);
  *in_ECX = this;
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  pMVar3 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pMVar3);
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::HardwareRender
// Address: 100e5180   Size: 20 bytes
// Mangled: ?HardwareRender@MouseClickUIEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::MouseClickUIEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::MouseClickUIEffect::HardwareRender
          (MouseClickUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  *param_6 = (ImageBuffer *)0x0;
  return true;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::SoftwareRender
// Address: 100e51a0   Size: 18 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::MouseClickUIEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::MouseClickUIEffect::SoftwareRender
          (MouseClickUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  *param_6 = (ImageBuffer *)0x0;
  return;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::ForwardMessage
// Address: 100e51c0   Size: 218 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffect@ImagingEngine@@UAEJIIJPBUIUIInfoCollectionNative@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PA_N@Z
// ==========================================================================
/* public: virtual long __thiscall ImagingEngine::MouseClickUIEffect::ForwardMessage(unsigned
   int,unsigned int,long,struct ImagingEngine::IUIInfoCollectionNative const *,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,bool *) */

long __thiscall
ImagingEngine::MouseClickUIEffect::ForwardMessage
          (MouseClickUIEffect *this,uint param_1,uint param_2,long param_3,
          IUIInfoCollectionNative *param_4,PointT<ImagingEngine::IntegerTypes> *param_5,
          bool *param_6)

{
  uint uVar1;
  CNodeVariable *pCVar2;
  long lVar3;
  uint uVar4;
  MouseClickType MVar5;
  
  *param_6 = false;
  uVar1 = *(uint *)&this->field_0xa0;
  if (param_1 < 0x201) {
    if (param_1 != 0x200) {
      if (param_1 == 6) {
        pCVar2 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x18);
        D3DXShader::CNodeVariable::Print(pCVar2);
        lVar3 = (*(code *)pCVar2)(param_2,param_3,param_5,param_6);
        return lVar3;
      }
      if (param_1 == 0x20) {
        pCVar2 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x14);
        D3DXShader::CNodeVariable::Print(pCVar2);
        lVar3 = (*(code *)pCVar2)(param_2,param_3,param_6);
        return lVar3;
      }
      return 1;
    }
    MVar5 = 4;
  }
  else {
    if (param_1 == 0x201) {
      MVar5 = 0;
      uVar4 = uVar1 | 1;
    }
    else {
      if (param_1 != 0x202) {
        return 1;
      }
      MVar5 = 1;
      uVar4 = uVar1 & 0xfffffffe;
    }
    *(uint *)&this->field_0xa0 = uVar4;
    if (uVar1 != uVar4) {
      if (uVar4 == 0) {
        ReleaseCapture();
      }
      else {
        SetCapture(*(HWND *)&this->field_0x80);
      }
    }
  }
  lVar3 = OnMouseClick(this,MVar5,param_3,param_4,param_5,param_6);
  return lVar3;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::~MouseClickUIEffect
// Address: 100e52a0   Size: 90 bytes
// Mangled: ??1MouseClickUIEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::MouseClickUIEffect::~MouseClickUIEffect(void) */

void __thiscall ImagingEngine::MouseClickUIEffect::~MouseClickUIEffect(MouseClickUIEffect *this)

{
  int iVar1;
  
  iVar1 = *(int *)&this->field_0xa0;
  *(undefined ***)this->pad_0x0 =
       &MouseDragUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__Effect__;
  if (iVar1 != 0) {
    ReleaseCapture();
  }
  if (*(int *)&this->field_0x90 != 0) {
    o_free(*(int *)&this->field_0x90);
  }
  *(undefined ***)this->pad_0x0 = &UIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &UIEffect::_vftable__for__ImagingEngine__Effect__;
  *(undefined ***)&this->field_0x10 = &UIElementCollection::_vftable_;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::
  ~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
            ((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)((int)&this->field_0x10 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::OnMouseClick
// Address: 100e5300   Size: 658 bytes
// Mangled: ?OnMouseClick@MouseClickUIEffect@ImagingEngine@@IAEJW4MouseClickType@IMouseClickEventReceiver@API@@JPBUIUIInfoCollectionNative@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PA_N@Z
// ==========================================================================
/* protected: long __thiscall ImagingEngine::MouseClickUIEffect::OnMouseClick(enum
   API::IMouseClickEventReceiver::MouseClickType,long,struct ImagingEngine::IUIInfoCollectionNative
   const *,struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,bool *) */

long __thiscall
ImagingEngine::MouseClickUIEffect::OnMouseClick
          (MouseClickUIEffect *this,MouseClickType param_1,long param_2,
          IUIInfoCollectionNative *param_3,PointT<ImagingEngine::IntegerTypes> *param_4,
          bool *param_5)

{
  CNodeVariable *this_00;
  char cVar1;
  int *extraout_EAX;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 *puVar7;
  undefined4 uStack_d8;
  undefined8 local_d4;
  bool *local_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_80;
  float fStack_7c;
  undefined1 local_78 [8];
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  tagRECT local_2c;
  uint uStack_1c;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&uStack_d8;
  local_d4._0_4_ = param_3;
  local_cc = param_5;
  Matrix::SetIdentity((Matrix *)local_78);
  iVar2 = *(int *)&this->field_0x88;
  local_34 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c.left = 0;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafced);
  }
  this_00 = *(CNodeVariable **)(*extraout_EAX + 0x10);
  puVar7 = local_78;
  D3DXShader::CNodeVariable::Print(this_00);
  cVar1 = (*(code *)this_00)(iVar2,puVar7);
  if (cVar1 == '\0') {
    *(IUIInfoCollectionNative *)local_d4 = (IUIInfoCollectionNative)0x1;
    lVar3 = __security_check_cookie(uStack_1c ^ (uint)(local_78 + -0x68));
    return lVar3;
  }
  iVar2 = (int)(short)param_2;
  cVar1 = *(char *)((int)&this->field_0x80 + 4);
  uStack_d8 = (_func_void_MouseClickType_tagPOINT_ptr_PointF_ptr_UIInfo_ptr *)
              (int)(short)((uint)param_2 >> 0x10);
  this->pad_0x18[0xc] = 1;
  if (cVar1 != '\0') {
    GetClientRect(*(HWND *)&this->field_0x80,&local_2c);
    iVar2 = local_2c.right - iVar2;
  }
  PointT<ImagingEngine::IntegerTypes>::operator+=
            ((PointT<ImagingEngine::IntegerTypes> *)(local_78 + -100),(tagPOINT *)param_4);
  fStack_c8 = fStack_80;
  fStack_c4 = fStack_7c;
  uStack_c0 = local_78._0_4_;
  fStack_bc = (float)local_78._4_4_;
  fStack_b8 = fStack_70;
  fStack_b4 = fStack_6c;
  uStack_b0 = uStack_68;
  fStack_ac = fStack_64;
  uStack_a8 = uStack_60;
  uStack_a4 = uStack_5c;
  uStack_a0 = uStack_58;
  uStack_9c = uStack_54;
  fStack_98 = fStack_50;
  fStack_94 = fStack_4c;
  uStack_90 = uStack_48;
  uStack_8c = uStack_44;
  Transform::Invert((Transform *)&fStack_c8);
  if ((0x1ffffff < iVar2 + 0x1000000U) || ((code *)0x1ffffff < uStack_d8 + 0x1000000)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  fVar5 = (float)iVar2;
  fVar6 = (float)(int)uStack_d8;
  if ((fStack_bc == 0.0) && (fStack_ac == 0.0)) {
    local_d4._4_4_ = fVar5 * fStack_c8 + fVar6 * fStack_b8 + fStack_98;
    local_cc = (bool *)(fVar5 * fStack_c4 + fVar6 * fStack_b4 + fStack_94);
  }
  else {
    fVar4 = fVar5 * fStack_bc + fVar6 * fStack_ac + 1.0;
    if (fVar4 == 0.0) {
      fVar4 = 1e+06;
    }
    else {
      fVar4 = 1.0 / fVar4;
    }
    local_d4._4_4_ = (fVar5 * fStack_c8 + fVar6 * fStack_b8 + fStack_98) * fVar4;
    local_cc = (bool *)((fVar5 * fStack_c4 + fVar6 * fStack_b4 + fStack_94) * fVar4);
  }
  AdviseImpl<API::IMouseClickEventReceiver>::
  BroadcastStdCall4<API::IMouseClickEventReceiver,API::IMouseClickEventReceiver::MouseClickType,tagPOINT_const*,API::PointF_const*,API::UIInfo_const*>
            ((AdviseImpl<API::IMouseClickEventReceiver> *)((int)&this->field_0x88 + 4),uStack_d8,
             param_1,(tagPOINT *)(local_78 + -100),(PointF *)((int)&local_d4 + 4),
             (UIInfo *)&fStack_80);
  *(IUIInfoCollectionNative *)local_d4 = (IUIInfoCollectionNative)0x1;
  lVar3 = __security_check_cookie(uStack_1c ^ (uint)(local_78 + -0x68));
  return lVar3;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::`vector_deleting_destructor'`adjustor{4}'
// Address: 100e5e50   Size: 8 bytes
// Mangled: ??_EMouseClickUIEffect@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::MouseClickUIEffect::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::MouseClickUIEffect::_vector_deleting_destructor__adjustor_4__
          (MouseClickUIEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((MouseClickUIEffect *)((int)&this[-1].field_0xa0 + 4),param_1);
  return pvVar1;
}

