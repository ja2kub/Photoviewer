// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIDisplayView
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIDisplayView::Create
// Address: 1004a170   Size: 509 bytes
// Mangled: ?Create@UIDisplayView@ImagingEngine@@SGXPAUHWND__@@PAVNode@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::UIDisplayView::Create(struct HWND__ *,class
   ImagingEngine::Node *,class ImagingEngine::UIDisplayView * *) */

void ImagingEngine::UIDisplayView::Create(HWND__ *param_1,Node *param_2,UIDisplayView **param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  UIDisplayView *this;
  HWND__ *in_ECX;
  Node *in_EDX;
  UIDisplayView *pUVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be575;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0x1c8,true);
  local_8 = 0;
  if (this == (UIDisplayView *)0x0) {
    this = (UIDisplayView *)0x0;
  }
  else {
    View::View((View *)this);
    *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INodeEventReceiver__;
    *(undefined ***)&this->field_0x8 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined4 *)&this->field_0x138 = 0;
    *(undefined4 *)((int)&this->field_0x138 + 4) = 0;
    *(undefined4 *)&this->field_0x140 = 0;
    *(undefined4 *)((int)&this->field_0x140 + 4) = 0;
    *(undefined4 *)&this->field_0x148 = 0;
    *(undefined4 *)((int)&this->field_0x148 + 4) = 10;
    local_8 = CONCAT31(local_8._1_3_,2);
    *(undefined1 *)&this->field_0x158 = 0;
    this->field_0x150 = 0;
    Base::Stopwatch::Stopwatch((Stopwatch *)&this->field_0x160);
    *(undefined4 *)&this->field_0x180 = 0;
    *(undefined1 *)((int)&this->field_0x180 + 4) = 0;
    *(undefined4 *)&this->field_0x188 = 0;
    *(undefined4 *)((int)&this->field_0x188 + 4) = 0;
    *(undefined4 *)&this->field_0x190 = 0;
    *(undefined4 *)((int)&this->field_0x190 + 4) = 0;
    *(undefined4 *)&this->field_0x198 = 0;
    *(undefined4 *)((int)&this->field_0x198 + 4) = 0;
    *(undefined4 *)&this->field_0x1a0 = 0x1000100;
    *(undefined4 *)((int)&this->field_0x1a0 + 4) = 0;
    *(undefined4 *)((int)&this->field_0x1a8 + 4) = 0;
    *(undefined4 *)&this->field_0x1a8 = 0;
    *(undefined4 *)&this->field_0x1b0 = 0;
    *(undefined4 *)((int)&this->field_0x1b0 + 4) = 0;
    *(undefined ***)this[1].pad_0x0 = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
    *(undefined ***)this->pad_0x0 =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INodeEventReceiver__;
    *(undefined ***)&this->field_0x8 =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined ***)this[1].pad_0x0 =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::_vftable_;
    *(undefined4 *)&this[1].field_0x8 = 0;
    if (this != (UIDisplayView *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pUVar3 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pUVar3,uVar2);
    }
  }
  local_8 = 3;
  Initialize(this,in_ECX,in_EDX);
  param_1->unused = (int)this;
  if (this != (UIDisplayView *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pUVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pUVar3);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(this);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::`scalar_deleting_destructor'
// Address: 1004a380   Size: 40 bytes
// Mangled: ??_GUIDisplayView@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UIDisplayView::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UIDisplayView::_scalar_deleting_destructor_(UIDisplayView *this,uint param_1)

{
  ~UIDisplayView(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1b8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::~UIDisplayView
// Address: 1004a3b0   Size: 154 bytes
// Mangled: ??1UIDisplayView@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::UIDisplayView::~UIDisplayView(void) */

void __thiscall ImagingEngine::UIDisplayView::~UIDisplayView(UIDisplayView *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  piVar2 = *(int **)&this->field_0x198;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x198 = 0;
  }
  piVar2 = *(int **)((int)&this->field_0x198 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)((int)&this->field_0x198 + 4) = 0;
  }
  piVar2 = *(int **)&this->field_0x198;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x198 = 0;
  }
  ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveAll
            ((CAtlList<double,ATL::CElementTraits<double>_> *)&this->field_0x138);
  View::~View((View *)this);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::Initialize
// Address: 1004a450   Size: 464 bytes
// Mangled: ?Initialize@UIDisplayView@ImagingEngine@@AAEXPAUHWND__@@PAVNode@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::UIDisplayView::Initialize(struct HWND__ *,class
   ImagingEngine::Node *) */

void __thiscall
ImagingEngine::UIDisplayView::Initialize(UIDisplayView *this,HWND__ *param_1,Node *param_2)

{
  CNodeVariable *pCVar1;
  IEffectNative *pIVar2;
  uint uVar3;
  DWORD DVar4;
  Node **unaff_EDI;
  Node *pNVar5;
  Node *pNVar6;
  Node *pNVar7;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  CNodeVariable *local_24;
  Node *local_20;
  Node *local_1c;
  Node *local_18;
  UIDisplayView *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be5c5;
  local_10 = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(HWND__ **)&this->field_0x180 = param_1;
  local_14 = this;
  uVar3 = GetWindowLongW(param_1,-0x14);
  *(byte *)((int)&this->field_0x180 + 4) = (byte)(uVar3 >> 0x16) & 1;
  BridgeEffect::Create((BridgeEffect **)pIVar2,(int)unaff_EDI);
  local_1c = (Node *)0x0;
  local_8 = 0;
  Node::Create(pIVar2,unaff_EDI);
  local_20 = (Node *)0x0;
  local_18 = (Node *)0x0;
  local_8._0_1_ = 2;
  BlendEffect::Create((BlendEffect **)pIVar2);
  pNVar6 = local_18;
  Node::Create(pIVar2,unaff_EDI);
  local_8._0_1_ = 1;
  if (pNVar6 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar6 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar6);
  }
  pNVar7 = local_1c;
  pNVar6 = local_20;
  Node::SetInput(local_20,1,local_1c);
  DVar4 = GetSysColor(5);
  local_34 = (&DAT_10012640)[DVar4 & 0xff];
  uStack_30 = (&DAT_10012640)[(DVar4 & 0xffff) >> 8];
  uStack_2c = (&DAT_10012640)[DVar4 >> 0x10 & 0xff];
  uStack_28 = 0x3f800000;
  View::Initialize((View *)local_14,pNVar6,(ColorF *)&local_34);
  local_18 = (Node *)0x0;
  local_8 = CONCAT31(local_8._1_3_,3);
  DisplayColorManagementEffect::Create((DisplayColorManagementEffect **)pIVar2);
  local_24 = *(CNodeVariable **)(*(int *)local_14->pad_0x0 + 0x34);
  pNVar5 = local_18;
  D3DXShader::CNodeVariable::Print(local_24);
  (*(code *)local_24)();
  RenderView::Create((UIDisplayView *)&local_14->field_0x198,pNVar5,(RenderView **)pIVar2);
  InvalidateRect(*(HWND *)&local_14->field_0x180,(RECT *)0x0,0);
  if (local_18 != (Node *)0x0) {
    local_24 = *(CNodeVariable **)(*(int *)local_18->pad_0x0 + 8);
    pNVar5 = local_18;
    D3DXShader::CNodeVariable::Print(local_24);
    (*(code *)local_24)(pNVar5);
  }
  if (pNVar6 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar6->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar6);
  }
  if (pNVar7 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar7->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar7);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetClientRect
// Address: 1004a630   Size: 56 bytes
// Mangled: ?GetClientRect@UIDisplayView@ImagingEngine@@ABE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* private: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::UIDisplayView::GetClientRect(void)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIDisplayView::GetClientRect
          (UIDisplayView *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = 0;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = 0;
  ::GetClientRect(*(HWND *)&this->field_0x180,(LPRECT)__return_storage_ptr__);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::ViewStateChanged
// Address: 1004a670   Size: 49 bytes
// Mangled: ?ViewStateChanged@UIDisplayView@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::UIDisplayView::ViewStateChanged(void) */

void __thiscall ImagingEngine::UIDisplayView::ViewStateChanged(UIDisplayView *this)

{
  int iVar1;
  CNodeVariable *this_00;
  
  iVar1 = *(int *)this->pad_0x0;
  this->pad_0x110[5] = 1;
  this_00 = *(CNodeVariable **)(iVar1 + 0x3c);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)();
  InvalidateRect(*(HWND *)&this->field_0x180,(RECT *)0x0,0);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::HitTest
// Address: 1004a6b0   Size: 91 bytes
// Mangled: ?HitTest@UIDisplayView@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@MPAPAUIEffectNative@2@PAUEffectInfo@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIDisplayView::HitTest(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &,float,struct
   ImagingEngine::IEffectNative * *,struct ImagingEngine::EffectInfo *) */

void __thiscall
ImagingEngine::UIDisplayView::HitTest
          (UIDisplayView *this,PointT<ImagingEngine::IntegerTypes> *param_1,float param_2,
          IEffectNative **param_3,EffectInfo *param_4)

{
  CNodeVariable *this_00;
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x2c);
  local_c = *(undefined4 *)param_1;
  local_8 = *(undefined4 *)(param_1 + 4);
  PointT<ImagingEngine::IntegerTypes>::operator+=
            ((PointT<ImagingEngine::IntegerTypes> *)&local_c,(tagPOINT *)&this->field_0x188);
  puVar1 = &local_c;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(puVar1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetEffectGraph
// Address: 1004a720   Size: 39 bytes
// Mangled: ?GetEffectGraph@UIDisplayView@ImagingEngine@@UBEXPAPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIDisplayView::GetEffectGraph(class
   ImagingEngine::Node * *)const  */

void __thiscall ImagingEngine::UIDisplayView::GetEffectGraph(UIDisplayView *this,Node **param_1)

{
  CNodeVariable *this_00;
  
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x10);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_1);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::SetEffectGraph
// Address: 1004a750   Size: 39 bytes
// Mangled: ?SetEffectGraph@UIDisplayView@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIDisplayView::SetEffectGraph(class
   ImagingEngine::Node *) */

void __thiscall ImagingEngine::UIDisplayView::SetEffectGraph(UIDisplayView *this,Node *param_1)

{
  CNodeVariable *this_00;
  
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x14);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_1);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetRenderFormatPreferences
// Address: 1004a780   Size: 39 bytes
// Mangled: ?GetRenderFormatPreferences@UIDisplayView@ImagingEngine@@UBEXPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIDisplayView::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences *)const  */

void __thiscall
ImagingEngine::UIDisplayView::GetRenderFormatPreferences
          (UIDisplayView *this,RenderFormatPreferences *param_1)

{
  CNodeVariable *this_00;
  
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x1c);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_1);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::SetRenderFormatPreferences
// Address: 1004a7b0   Size: 256 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayView@ImagingEngine@@UAEXPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIDisplayView::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const *) */

void __thiscall
ImagingEngine::UIDisplayView::SetRenderFormatPreferences
          (UIDisplayView *this,RenderFormatPreferences *param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  RenderFormatPreferences *pRVar6;
  int local_28 [4];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 9);
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x20);
  pRVar6 = param_1;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pRVar6);
  if (((*(int *)param_1 == 3) && (*(int *)(param_1 + 4) == 3)) && (*(int *)(param_1 + 8) == 3)) {
    local_18 = 3;
    uStack_14 = 3;
    uStack_10 = 3;
    uStack_c = 0;
    View::SetRenderFormatPreferences((View *)this,(RenderFormatPreferences *)&local_18);
    __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
    return;
  }
  piVar3 = local_28;
  uVar4 = 0xc;
  local_28[0] = 0;
  local_28[1] = 1;
  local_28[2] = 2;
  local_28[3] = 0;
  piVar2 = (int *)&this->field_0x100;
  do {
    if (*piVar2 != *piVar3) {
      *(undefined4 *)&this->field_0x100 = 0;
      *(undefined4 *)((int)&this->field_0x100 + 4) = 1;
      *(undefined4 *)&this->field_0x108 = 2;
      *(undefined4 *)((int)&this->field_0x108 + 4) = 0;
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x40);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)();
      __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
      return;
    }
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::CheckForUpdates
// Address: 1004a8c0   Size: 87 bytes
// Mangled: ?CheckForUpdates@UIDisplayView@ImagingEngine@@MAE_NXZ
// ==========================================================================
/* protected: virtual bool __thiscall ImagingEngine::UIDisplayView::CheckForUpdates(void) */

bool __thiscall ImagingEngine::UIDisplayView::CheckForUpdates(UIDisplayView *this)

{
  CNodeVariable *pCVar1;
  char cVar2;
  undefined1 uVar3;
  
  if (*(char *)((int)&this->field_0x1a0 + 2) != '\0') {
    return false;
  }
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x18);
  D3DXShader::CNodeVariable::Print(pCVar1);
  cVar2 = (*(code *)pCVar1)();
  if (cVar2 == '\0') {
    pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x3c);
    D3DXShader::CNodeVariable::Print(pCVar1);
    uVar3 = (*(code *)pCVar1)();
    return (bool)uVar3;
  }
  InvalidateRect(*(HWND *)&this->field_0x180,(RECT *)0x0,0);
  return true;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetBounds
// Address: 1004a920   Size: 45 bytes
// Mangled: ?GetBounds@UIDisplayView@ImagingEngine@@UAE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* public: virtual struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::UIDisplayView::GetBounds(enum API::BoundsType) */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIDisplayView::GetBounds
          (UIDisplayView *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          BoundsType param_1)

{
  CNodeVariable *this_00;
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x28);
  pRVar1 = __return_storage_ptr__;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(pRVar1,param_1);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::Paint
// Address: 1004a980   Size: 1036 bytes
// Mangled: ?Paint@UIDisplayView@ImagingEngine@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::UIDisplayView::Paint(void) */

bool __thiscall ImagingEngine::UIDisplayView::Paint(UIDisplayView *this)

{
  char cVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  bool bVar4;
  undefined1 uVar5;
  BOOL BVar6;
  HWND hWnd;
  undefined1 *local_b0;
  undefined1 local_ac;
  undefined1 *local_a8;
  undefined1 local_a4;
  HWND local_a0;
  uint local_9c;
  undefined **local_98;
  HRGN local_94;
  LPCRITICAL_SECTION local_90;
  char local_8c;
  HWND local_88;
  tagPAINTSTRUCT local_84;
  undefined1 local_44 [44];
  HGDIOBJ local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be63f;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  BVar6 = IsWindow(*(HWND *)&this->field_0x180);
  if (BVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  hWnd = *(HWND *)&this->field_0x180;
  local_a0 = hWnd;
  local_9c = GetWindowLongW(hWnd,-0x14);
  SetWindowLongW(hWnd,-0x14,local_9c & 0xffbfffff);
  local_8 = 0;
  local_90 = (LPCRITICAL_SECTION)(*(int *)&this->field_0x198 + 0x140);
  local_8c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_90);
  local_8._0_1_ = 1;
  MonitorInfo::MonitorInfo((MonitorInfo *)local_44,*(HWND__ **)&this->field_0x180);
  local_94 = CreateRectRgn(0,0,0,0);
  local_98 = &Region::_vftable_;
  GetUpdateRgn(*(HWND *)&this->field_0x180,local_94,0);
  local_88 = *(HWND *)&this->field_0x180;
  BeginPaint(local_88,&local_84);
  local_8._0_1_ = 4;
  if ((local_44._4_4_ == 0) || (bVar4 = RegionHandle::IsEmpty((RegionHandle *)&local_98), bVar4)) {
    Engine::IsViewSuspended(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
    EndPaint(local_88,&local_84);
    DeleteObject(local_94);
    local_44._40_4_ = &Region::_vftable_;
    DeleteObject(local_18);
    local_44._40_4_ = &Base::RefCountBaseMultiThreaded::_vftable_;
    if (local_44._0_4_ != 0) {
      o_free(local_44._0_4_);
    }
    if (local_8c != '\0') {
      LeaveCriticalSection(local_90);
    }
  }
  else {
    local_a4 = this->pad_0x18[0xe4];
    local_8._0_1_ = 5;
    local_a8 = this->pad_0x18 + 0xe4;
    bVar4 = View::ResetDeviceIfLost((View *)this);
    if (!bVar4) {
      this->pad_0x18[0xe4] = 1;
    }
    if (*(char *)&this->field_0x1a0 == '\0') {
      if (*(char *)((int)&this->field_0x1a0 + 1) == '\0') {
        if (*(char *)(*(int *)(*(int *)&this->field_0x198 + 0xc) + 0x10) == '\0') goto LAB_1004aaf2;
        goto LAB_1004ab73;
      }
LAB_1004ab7c:
      bVar4 = MultipleMonitorRenderAndDisplay(this,(MonitorInfo *)local_44,(Region *)&local_98);
      if (!bVar4) {
        InvalidateRect(*(HWND *)&this->field_0x180,(RECT *)0x0,0);
        Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)&local_a8);
        EndPaint(local_88,&local_84);
        DeleteObject(local_94);
        local_44._40_4_ = &Region::_vftable_;
        DeleteObject(local_18);
        local_44._40_4_ = &Base::RefCountBaseMultiThreaded::_vftable_;
        if (local_44._0_4_ != 0) {
          o_free(local_44._0_4_);
        }
        if (local_8c != '\0') {
          LeaveCriticalSection(local_90);
        }
        SetWindowLongW(local_a0,-0x14,local_9c);
        goto LAB_1004ad70;
      }
      GetWindowRect(*(HWND *)&this->field_0x180,(LPRECT)&this->field_0x1a8);
    }
    else {
LAB_1004aaf2:
      cVar1 = *(char *)((int)&this->field_0x1a0 + 1);
      *(undefined1 *)&this->field_0x1a0 = 0;
      if ((cVar1 != '\0') && (*(char *)(*(int *)((int)&this->field_0x198 + 4) + 0x58) == '\0')) {
        this->pad_0x110[5] = 1;
      }
      local_ac = *(undefined1 *)((int)&this->field_0x1a0 + 2);
      local_b0 = (undefined1 *)((int)&this->field_0x1a0 + 2);
      *local_b0 = 1;
      local_8._0_1_ = 6;
      Effect::EffectChanged(*(Effect **)((int)&this->field_0x198 + 4));
      pCVar2 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x18);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)();
      local_8._0_1_ = 5;
      *(undefined1 *)(*(int *)&this->field_0x198 + 0x158) = 0;
      Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)&local_b0);
LAB_1004ab73:
      if (*(char *)((int)&this->field_0x1a0 + 1) != '\0') goto LAB_1004ab7c;
    }
    iVar3 = *(int *)((int)&this->field_0x1a0 + 4);
    if (iVar3 < 0) {
      *(undefined4 *)((int)&this->field_0x1a0 + 4) = 0;
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x198 + 0x3c);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)();
    Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)&local_a8);
    EndPaint(local_88,&local_84);
    DeleteObject(local_94);
    local_44._40_4_ = &Region::_vftable_;
    DeleteObject(local_18);
    local_44._40_4_ = &Base::RefCountBaseMultiThreaded::_vftable_;
    if (local_44._0_4_ != 0) {
      o_free(local_44._0_4_);
    }
    if (local_8c != '\0') {
      LeaveCriticalSection(local_90);
    }
    hWnd = local_a0;
  }
  SetWindowLongW(hWnd,-0x14,local_9c);
LAB_1004ad70:
  ExceptionList = local_10;
  uVar5 = __security_check_cookie(local_14 ^ (uint)(local_44 + 0x40));
  return (bool)uVar5;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::SetColorManagementFor
// Address: 1004ade0   Size: 178 bytes
// Mangled: ?SetColorManagementFor@UIDisplayView@ImagingEngine@@IAEXPAUHMONITOR__@@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UIDisplayView::SetColorManagementFor(struct HMONITOR__
   *) */

void __thiscall
ImagingEngine::UIDisplayView::SetColorManagementFor(UIDisplayView *this,HMONITOR__ *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int **ppiVar4;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be685;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 2;
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x30);
  ppiVar4 = &local_14;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(ppiVar4,uVar2);
  piVar3 = local_14;
  local_8 = local_8 & 0xffffff00;
  if ((HMONITOR__ *)local_14[7] != param_1) {
    local_14[7] = (int)param_1;
    EffectGraphCopier::EffectChanged
              ((EffectGraphCopier *)((int)&this->field_0x10 + 4),*(Node **)(this->pad_0x110 + 0x14))
    ;
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x18);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay
// Address: 1004aea0   Size: 1235 bytes
// Mangled: ?MultipleMonitorRenderAndDisplay@UIDisplayView@ImagingEngine@@AAE_NABVMonitorInfo@2@ABVRegion@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay(class
   ImagingEngine::MonitorInfo const &,class ImagingEngine::Region const &) */

bool __thiscall
ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay
          (UIDisplayView *this,MonitorInfo *param_1,Region *param_2)

{
  undefined8 *this_00;
  undefined4 uVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  BOOL BVar5;
  int *piVar6;
  HDC hdc;
  HRGN pHVar7;
  MonitorInfo *extraout_EAX;
  MonitorInfo *pMVar8;
  RECT *lprect;
  int iVar9;
  uchar unaff_DI;
  undefined1 auStack_66 [14];
  undefined **local_58;
  HRGN local_54;
  MonitorInfo *local_50;
  tagPOINT local_4c;
  undefined **local_44;
  HRGN local_40;
  HRGN local_3c;
  tagRECT local_38;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be6ea;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(auStack_66 + 0x62);
  local_14 = auStack_66 + -0x12;
  ExceptionList = &local_10;
  local_50 = param_1;
  local_18 = uVar4;
  PerfRenderEnd(this);
  if (*(char *)&this->field_0x158 == '\0') {
    BVar5 = QueryPerformanceCounter((LARGE_INTEGER *)&this->field_0x168);
    if (BVar5 == 0) {
      Base::ThrowLastError();
    }
    *(undefined1 *)&this->field_0x158 = 1;
  }
  iVar9 = -1;
  if (*(char *)&param_1->field_0x10 == '\0') {
    this->pad_0x18[0xe4] = 1;
  }
  else {
    iVar9 = *(int *)((int)&param_1->field_0x10 + 4);
    if (1 < *(uint *)(param_1->pad_0x0 + 4)) {
      if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
          *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
        WPP::PrivateTraceEvent
                  (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                   (ulonglong)uVar4 << 0x20,unaff_DI);
      }
    }
  }
  if (*(int *)&this->field_0x10 == iVar9) {
    local_58 = &Base::RefCountBaseMultiThreaded::_vftable_;
    local_54 = *(HRGN *)(param_2 + 4);
    local_8 = 0;
    local_38.top = 0;
    local_38.left = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    local_3c = local_54;
    ::GetClientRect(*(HWND *)&this->field_0x180,&local_38);
    local_40 = CreateRectRgnIndirect(&local_38);
    local_44 = &Region::_vftable_;
    local_8._0_1_ = 1;
    this_00 = &this->field_0x188;
    if ((*(int *)this_00 != *(int *)&this->field_0x190) ||
       (*(int *)((int)&this->field_0x188 + 4) != *(int *)((int)&this->field_0x190 + 4))) {
      local_28.top = 0;
      local_28.left = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      ::GetClientRect(*(HWND *)&this->field_0x180,&local_28);
      bVar2 = RegionHandle::operator!=
                        ((RegionHandle *)&local_58,(RectT<ImagingEngine::IntegerTypes> *)&local_28);
      if (bVar2) {
        if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18
             == '\0') && (*(int *)&this->field_0x10 != -1)) {
          iVar9 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 8 + *(int *)&this->field_0x10 * 0xc);
          if ((iVar9 == -1) ||
             (piVar6 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::
                                          s_pSingleton->field_0x4 + 4 + iVar9 * 0xc),
             piVar6 == (int *)0x0)) goto LAB_1004b076;
        }
        else {
LAB_1004b076:
          piVar6 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                   ->field_0x10 + 4);
        }
        if (*(char *)(*piVar6 + 0x40) == '\0') {
          if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
               DAT_101d81d0) && (__Init_thread_header(&DAT_101d81d0), DAT_101d81d0 == -1)) {
            local_8._0_1_ = 2;
            DAT_101d81d4 = Base::OS::IsVistaOrGreater();
            local_8._0_1_ = 1;
            __Init_thread_footer(&DAT_101d81d0);
          }
          if (DAT_101d81d4 == '\0') goto LAB_1004b0b5;
          local_3c = local_54;
          pHVar7 = local_54;
        }
        else {
LAB_1004b0b5:
          ScrollWindowEx(*(HWND *)&this->field_0x180,*(int *)this_00 - *(int *)&this->field_0x190,
                         *(int *)((int)&this->field_0x188 + 4) -
                         *(int *)((int)&this->field_0x190 + 4),(RECT *)0x0,(RECT *)0x0,local_40,
                         (LPRECT)0x0,0);
          if (*(char *)((int)&this->field_0x1a0 + 3) != '\0') {
            piVar6 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                                      ((PointT<ImagingEngine::IntegerTypes> *)this_00,&local_4c);
            local_3c = *(HRGN *)&this->field_0x180;
            local_28.top = *piVar6;
            local_28.right = piVar6[1];
            local_28.bottom = (LONG)&local_44;
            hdc = GetDC((HWND)local_3c);
            EnumDisplayMonitors(hdc,(LPCRECT)0x0,MultiMonitorScrollInvalidator::EnumDisplayCallback,
                                (LPARAM)&local_28.top);
            if (hdc != (HDC)0x0) {
              ReleaseDC((HWND)local_3c,hdc);
            }
          }
          pHVar7 = local_54;
          local_3c = local_54;
          CombineRgn(local_40,local_40,local_54,2);
        }
        CombineRgn(pHVar7,local_40,(HRGN)0x0,5);
      }
      else {
        local_3c = local_54;
      }
    }
    uVar1 = *(undefined4 *)((int)&this->field_0x190 + 4);
    *(undefined4 *)&this->field_0x188 = *(undefined4 *)&this->field_0x190;
    *(undefined4 *)((int)&this->field_0x188 + 4) = uVar1;
    local_8._0_1_ = 3;
    uVar4 = *(uint *)(param_1->pad_0x0 + 4);
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      if (*(uint *)(param_1->pad_0x0 + 4) <= uVar4) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
      }
      lprect = (RECT *)(uVar4 * 0x14 + *(int *)param_1->pad_0x0 + 4);
      if ((lprect->left < lprect->right) && (lprect->top < lprect->bottom)) {
        pHVar7 = CreateRectRgnIndirect(lprect);
        local_4c.x = (LONG)&Region::_vftable_;
        local_8 = CONCAT31(local_8._1_3_,4);
        local_4c.y = (LONG)pHVar7;
        CombineRgn(pHVar7,pHVar7,local_3c,1);
        local_28.top = 0;
        local_28.left = 0;
        local_28.right = 0;
        local_28.bottom = 0;
        GetRgnBox(pHVar7,&local_28);
        if ((local_28.left < local_28.right) && (local_28.top < local_28.bottom)) {
          pMVar8 = local_50;
          if (*(uint *)(local_50->pad_0x0 + 4) <= uVar4) {
            ATL::BaseAtlThrow(-0x7ff8ffa9);
            pMVar8 = extraout_EAX;
          }
          SetColorManagementFor(this,*(HMONITOR__ **)(*(int *)pMVar8->pad_0x0 + uVar4 * 0x14));
          RenderAndDisplay(this,(Region *)&local_4c);
          pHVar7 = (HRGN)local_4c.y;
        }
        local_8._0_1_ = 3;
        DeleteObject(pHVar7);
        local_4c.x = (LONG)&Base::RefCountBaseMultiThreaded::_vftable_;
        param_1 = local_50;
      }
    }
    pHVar7 = CreateRectRgn(0,0,0,0);
    local_4c.x = (LONG)&Region::_vftable_;
    local_4c.y = (LONG)pHVar7;
    CombineRgn(pHVar7,local_3c,(HRGN)0x0,5);
    local_8 = CONCAT31(local_8._1_3_,5);
    CombineRgn(pHVar7,pHVar7,*(HRGN *)((int)&param_1->field_0x28 + 4),1);
    local_28.top = 0;
    local_28.left = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetRgnBox(pHVar7,&local_28);
    if ((local_28.left < local_28.right) && (local_28.top < local_28.bottom)) {
      if (*(int *)(param_1->pad_0x0 + 4) == 0) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
      }
      SetColorManagementFor(this,(HMONITOR__ *)**(undefined4 **)param_1->pad_0x0);
      RenderAndDisplay(this,(Region *)&local_4c);
      pHVar7 = (HRGN)local_4c.y;
    }
    DeleteObject(pHVar7);
    local_44 = &Region::_vftable_;
    DeleteObject(local_40);
    goto LAB_1004b316;
  }
  *(int *)&this->field_0x10 = iVar9;
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar9 != -1)) {
    iVar9 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar9 * 0xc);
    if ((iVar9 == -1) ||
       (piVar6 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar9 * 0xc), piVar6 == (int *)0x0))
    goto LAB_1004af76;
  }
  else {
LAB_1004af76:
    piVar6 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                             field_0x10 + 4);
  }
  *(int *)&this->field_0x128 = *(int *)(*piVar6 + 8) + -1;
LAB_1004b316:
  ExceptionList = local_10;
  uVar3 = __security_check_cookie(local_18 ^ (uint)(auStack_66 + 0x62));
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderAndDisplay
// Address: 1004b550   Size: 647 bytes
// Mangled: ?RenderAndDisplay@UIDisplayView@ImagingEngine@@AAEXABVRegion@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::UIDisplayView::RenderAndDisplay(class
   ImagingEngine::Region const &) */

void __thiscall ImagingEngine::UIDisplayView::RenderAndDisplay(UIDisplayView *this,Region *param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  uint uVar4;
  IViewCallbackNative *pIVar5;
  CCritSecLock *pCVar6;
  undefined4 uVar7;
  IViewCallbackNative *pIVar8;
  int *local_34;
  CCritSecLock *local_2c;
  RectT<ImagingEngine::IntegerTypes> *local_28;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be754;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (*(int *)&this->field_0x10 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + *(int *)&this->field_0x10 * 0xc);
    if ((iVar1 != -1) &&
       (local_34 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::
                                      s_pSingleton->field_0x4 + 4 + iVar1 * 0xc),
       local_34 != (int *)0x0)) goto LAB_1004b5cc;
  }
  local_34 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                             field_0x10 + 4);
LAB_1004b5cc:
  local_24.top = 0;
  local_24.left = 0;
  local_24.right = 0;
  local_24.bottom = 0;
  local_14 = uVar4;
  GetRgnBox(*(HRGN *)(param_1 + 4),&local_24);
  local_28 = *(RectT<ImagingEngine::IntegerTypes> **)&this->field_0x180;
  pIVar5 = BasePrivate::New(0x30,true);
  if (pIVar5 == (IViewCallbackNative *)0x0) {
    pIVar5 = (IViewCallbackNative *)0x0;
  }
  else {
    *(int *)(pIVar5 + 0x20) = 0;
    *(undefined ***)(pIVar5 + 0x28) = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(int *)(pIVar5 + 0x2c) = 0;
    *(undefined ***)pIVar5 =
         &CallbackObject<ImagingEngine::DisplayCallback>::
          _vftable__for__ImagingEngine__DisplayCallback__;
    *(undefined ***)(pIVar5 + 0x28) =
         &CallbackObject<ImagingEngine::DisplayCallback>::_vftable__for__Base__RefCountBase__;
    pCVar2 = *(CNodeVariable **)(*(int *)pIVar5 + 4);
    pIVar8 = pIVar5;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar8,uVar4);
  }
  local_8._0_1_ = 1;
  uVar7 = *(undefined4 *)((int)&this->field_0x188 + 4);
  *(undefined4 *)(pIVar5 + 4) = *(undefined4 *)&this->field_0x188;
  pIVar8 = pIVar5 + 0xc;
  *(undefined4 *)(pIVar5 + 8) = uVar7;
  *(LONG *)pIVar8 = local_24.left;
  *(LONG *)(pIVar5 + 0x10) = local_24.top;
  *(LONG *)(pIVar5 + 0x14) = local_24.right;
  *(LONG *)(pIVar5 + 0x18) = local_24.bottom;
  *(int **)(pIVar5 + 0x1c) = local_34;
  *(RectT<ImagingEngine::IntegerTypes> **)(pIVar5 + 0x24) = local_28;
  pCVar6 = BasePrivate::New(0x14,true);
  local_8._0_1_ = 2;
  if (pCVar6 == (CCritSecLock *)0x0) {
    pCVar6 = (CCritSecLock *)0x0;
  }
  else {
    local_34 = (int *)*local_34;
    pCVar6[4] = (CCritSecLock)0x0;
    *(int **)pCVar6 = local_34 + 4;
    local_2c = pCVar6;
    ATL::CCritSecLock::Lock(pCVar6);
    local_8._0_1_ = 3;
    *(RectT<ImagingEngine::IntegerTypes> **)(pCVar6 + 0xc) = local_28;
    pCVar6[0x10] = (CCritSecLock)0x0;
    *(int **)(pCVar6 + 8) = local_34;
    pCVar2 = *(CNodeVariable **)(*local_34 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar8);
    pCVar6 = local_2c;
  }
  local_2c = *(CCritSecLock **)(pIVar5 + 0x20);
  if (local_2c != pCVar6) {
    if (local_2c != (CCritSecLock *)0x0) {
      if (local_2c[4] != (CCritSecLock)0x0) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)local_2c);
        local_2c[4] = (CCritSecLock)0x0;
      }
      operator_delete(local_2c,0x14);
    }
    *(CCritSecLock **)(pIVar5 + 0x20) = pCVar6;
  }
  pCVar2 = *(CNodeVariable **)(*(int *)pIVar5 + 4);
  pIVar8 = pIVar5;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pIVar8);
  pCVar2 = *(CNodeVariable **)(*(int *)pIVar5 + 8);
  pIVar8 = pIVar5;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pIVar8);
  local_28 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  local_8 = CONCAT31(local_8._1_3_,4);
  TileGrid::ConvertRegionToGridRects
            (*(TileGrid **)(*(int *)((int)&this->field_0x198 + 4) + 0x34),param_1,
             (PointT<ImagingEngine::IntegerTypes> *)&this->field_0x188,&local_28,(int *)&local_2c);
  pRVar3 = local_28;
  View::RenderToCallback((View *)this,local_28,(int)local_2c,pIVar5,false);
  iVar1 = *(int *)(pIVar5 + 0x20);
  if (*(char *)(iVar1 + 0x10) != '\0') {
    uVar7 = *(undefined4 *)(iVar1 + 0xc);
    pCVar2 = *(CNodeVariable **)(**(int **)(iVar1 + 8) + 0x10);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(uVar7);
  }
  if (pRVar3 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    BasePrivate::Delete(pRVar3);
  }
  pCVar2 = *(CNodeVariable **)(*(int *)pIVar5 + 8);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pIVar5);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::UpdateColorManagement
// Address: 1004b7e0   Size: 459 bytes
// Mangled: ?UpdateColorManagement@UIDisplayView@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine::UIDisplayView::UpdateColorManagement(void) */

void __thiscall ImagingEngine::UIDisplayView::UpdateColorManagement(UIDisplayView *this)

{
  undefined8 *lpRect;
  HWND hWnd;
  bool bVar1;
  LONG *pLVar2;
  HRGN hrgnDst;
  tagPOINT local_80;
  int local_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  RECT local_68;
  HWND local_58;
  tagPOINT local_54;
  tagRECT local_4c;
  undefined **local_3c;
  HRGN local_38;
  tagRECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101be79d;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_78 = *(int *)&this->field_0x1a8;
  iStack_74 = *(int *)((int)&this->field_0x1a8 + 4);
  uStack_70 = *(undefined4 *)&this->field_0x1b0;
  uStack_6c = *(undefined4 *)((int)&this->field_0x1b0 + 4);
  lpRect = &this->field_0x1a8;
  GetWindowRect(*(HWND *)&this->field_0x180,(LPRECT)lpRect);
  if (*(char *)((int)&this->field_0x1a0 + 3) != '\0') {
    if ((*(int *)lpRect == local_78) && (*(int *)((int)&this->field_0x1a8 + 4) == iStack_74)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      pLVar2 = (LONG *)PointT<ImagingEngine::IntegerTypes>::operator-
                                 ((PointT<ImagingEngine::IntegerTypes> *)lpRect,&local_80);
      hWnd = *(HWND *)&this->field_0x180;
      local_54.x = *pLVar2;
      local_54.y = pLVar2[1];
      local_4c.top = 0;
      local_4c.left = 0;
      local_4c.right = 0;
      local_4c.bottom = 0;
      local_58 = hWnd;
      local_38 = CreateRectRgn(0,0,0,0);
      local_3c = &Region::_vftable_;
      local_14 = 0;
      ScreenToClient(local_58,&local_54);
      GetWindowRect(hWnd,&local_4c);
      EnumDisplayMonitors((HDC)0x0,&local_4c,MultiMonitorMoveInvalidator::EnumDisplayCallback,
                          (LPARAM)&local_58);
      pLVar2 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Size
                                 ((RectT<ImagingEngine::IntegerTypes> *)&local_4c);
      local_68.top = 0;
      local_68.left = 0;
      local_68.right = *pLVar2;
      local_68.bottom = pLVar2[1];
      hrgnDst = CreateRectRgnIndirect(&local_68);
      CombineRgn(hrgnDst,hrgnDst,local_38,4);
      local_34.top = 0;
      local_34.left = 0;
      local_34.right = 0;
      local_34.bottom = 0;
      GetRgnBox(hrgnDst,&local_34);
      if ((local_34.left < local_34.right) && (local_34.top < local_34.bottom)) {
        InvalidateRgn(local_58,hrgnDst,0);
      }
      DeleteObject(hrgnDst);
      local_3c = &Region::_vftable_;
      DeleteObject(local_38);
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::HandleDeviceChange
// Address: 1004b9c0   Size: 174 bytes
// Mangled: ?HandleDeviceChange@UIDisplayView@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::UIDisplayView::HandleDeviceChange(void) */

void __thiscall ImagingEngine::UIDisplayView::HandleDeviceChange(UIDisplayView *this)

{
  int iVar1;
  ImageBufferForDisplay *pIVar2;
  uint unaff_EDI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bda10;
  local_10 = ExceptionList;
  pIVar2 = (ImageBufferForDisplay *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  iVar1 = *(int *)((int)&this->field_0x198 + 4);
  local_14 = '\0';
  local_18 = (LPCRITICAL_SECTION)(iVar1 + 0xc);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  if (*(int *)(iVar1 + 0x24) != 0) {
    ATL::
    CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
    ::CallDestructors(pIVar2,unaff_EDI);
    o_free(*(undefined4 *)(iVar1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  *(undefined1 *)(iVar1 + 0x58) = 0;
  View::HandleDeviceChange((View *)this);
  *(undefined1 *)((int)&this->field_0x1a0 + 1) = 0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::PerfRenderEnd
// Address: 1004ba80   Size: 430 bytes
// Mangled: ?PerfRenderEnd@UIDisplayView@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::UIDisplayView::PerfRenderEnd(void) */

void __thiscall ImagingEngine::UIDisplayView::PerfRenderEnd(UIDisplayView *this)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  BOOL BVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *extraout_ECX;
  int *piVar9;
  undefined4 *extraout_ECX_00;
  LARGE_INTEGER in_XMM0_Qa;
  LARGE_INTEGER LVar10;
  LARGE_INTEGER local_18;
  double local_10;
  
  if (*(char *)&this->field_0x158 == '\0') {
    return;
  }
  BVar6 = QueryPerformanceCounter(&local_18);
  if (BVar6 == 0) {
    Base::ThrowLastError();
  }
  __ltod3(local_18.s.LowPart - *(int *)&this->field_0x168);
  local_18.s = in_XMM0_Qa.s;
  __ltod3(*(uint *)&this->field_0x160);
  local_18.QuadPart = local_18.QuadPart / in_XMM0_Qa.QuadPart;
  LVar10.QuadPart = 1.0;
  if (1.0 <= local_18.QuadPart) goto LAB_1004bc20;
  this_00 = &this->field_0x138;
  if (0x19 < *(uint *)&this->field_0x140) {
    piVar9 = *(int **)this_00;
    if (piVar9 == (int *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      piVar9 = extraout_ECX;
    }
    local_10 = *(double *)(piVar9 + 2);
    iVar2 = *piVar9;
    *(int *)this_00 = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)((int)&this->field_0x138 + 4) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    *piVar9 = *(int *)&this->field_0x148;
    puVar1 = &this->field_0x140;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(int **)&this->field_0x148 = piVar9;
    if (*(int *)puVar1 == 0) {
      ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveAll
                ((CAtlList<double,ATL::CElementTraits<double>_> *)this_00);
    }
    LVar10.QuadPart = (double)this->field_0x150 - local_10;
    this->field_0x150 = LVar10.s;
  }
  uVar3 = *(undefined4 *)((int)&this->field_0x138 + 4);
  if (*(int *)&this->field_0x148 == 0) {
    lVar5 = (ulonglong)*(uint *)((int)&this->field_0x148 + 4) * 0x10;
    uVar7 = (uint)lVar5;
    if ((((int)((ulonglong)lVar5 >> 0x20) == 0) && (3 < ~uVar7)) &&
       (puVar8 = (undefined4 *)o_malloc(uVar7 + 4), puVar8 != (undefined4 *)0x0)) {
      *puVar8 = *(undefined4 *)((int)&this->field_0x140 + 4);
      *(undefined4 **)((int)&this->field_0x140 + 4) = puVar8;
      iVar2 = *(int *)((int)&this->field_0x148 + 4);
      puVar8 = puVar8 + iVar2 * 4 + -3;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        *puVar8 = *(undefined4 *)&this->field_0x148;
        *(undefined4 **)&this->field_0x148 = puVar8;
        puVar8 = puVar8 + -4;
      }
      goto LAB_1004bbd6;
    }
    ATL::BaseAtlThrow(-0x7ff8fff2);
    puVar8 = extraout_ECX_00;
LAB_1004bc0b:
    *(undefined4 **)this_00 = puVar8;
  }
  else {
LAB_1004bbd6:
    puVar8 = *(undefined4 **)&this->field_0x148;
    *(_struct_19 *)(puVar8 + 2) = local_18.s;
    *(undefined4 *)&this->field_0x148 = *puVar8;
    puVar8[1] = uVar3;
    *puVar8 = 0;
    *(int *)&this->field_0x140 = *(int *)&this->field_0x140 + 1;
    puVar4 = *(undefined4 **)((int)&this->field_0x138 + 4);
    LVar10.s = local_18.s;
    if (puVar4 == (undefined4 *)0x0) goto LAB_1004bc0b;
    *puVar4 = puVar8;
  }
  *(undefined4 **)((int)&this->field_0x138 + 4) = puVar8;
  this->field_0x150 = LVar10.QuadPart + (double)this->field_0x150;
LAB_1004bc20:
  *(undefined1 *)&this->field_0x158 = 0;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::`vector_deleting_destructor'`adjustor{8}'
// Address: 1004d980   Size: 8 bytes
// Mangled: ??_EUIDisplayView@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::UIDisplayView::`vector deleting
   destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ImagingEngine::UIDisplayView::_vector_deleting_destructor__adjustor_8__
          (UIDisplayView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UIDisplayView *)&this[-1].field_0x1b0,param_1);
  return pvVar1;
}

