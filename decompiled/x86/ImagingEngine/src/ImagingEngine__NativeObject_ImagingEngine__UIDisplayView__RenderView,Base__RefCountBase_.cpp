// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::Release
// Address: 1004d2a0   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
      Release(NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)this[0x19].pad_0x0 - 1;
  *(ulong *)this[0x19].pad_0x0 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)((int)&this[0x18].field_0x8 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::AddRef
// Address: 1004d2f0   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
      AddRef(NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)this[0x19].pad_0x0 + 1;
  *(ulong *)this[0x19].pad_0x0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 1004d400   Size: 117 bytes
// Mangled: ??_G?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
          uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this[0x19].pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  *(undefined ***)((int)&this[0x18].field_0x8 + 4) = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x3c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)((int)&this[0x18].field_0x8 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  UIDisplayView::RenderView::~RenderView((RenderView *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x198);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::QueryInterface
// Address: 1004d810   Size: 126 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::QueryInterface(struct _GUID
   const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
     QueryInterface(NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
                   _GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  AdaptToComObject<ImagingEngine::BufferViewToCom> *this_01;
  undefined4 *puVar2;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)(this[0x19].pad_0x0 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    this_01 = BasePrivate::New(0x1c,true);
    if (this_01 == (AdaptToComObject<ImagingEngine::BufferViewToCom> *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               AdaptToComObject<ImagingEngine::BufferViewToCom>::
               AdaptToComObject<ImagingEngine::BufferViewToCom>(this_01,(BufferView *)this);
    }
    *(undefined4 **)(this[0x19].pad_0x0 + 4) = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar3 = (*(code *)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{8}'
// Address: 1004d990   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_8__
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *)
                      &this[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{396}'
// Address: 1004d9f0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBIM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::UIDisplayView::RenderView,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{396}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_396__
          (NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *this,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> *)
                      (this[-0x19].pad_0x0 + 4),param_1);
  return pvVar1;
}

