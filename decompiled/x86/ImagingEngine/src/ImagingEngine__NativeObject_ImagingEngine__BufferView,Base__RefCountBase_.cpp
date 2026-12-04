// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::Release
// Address: 10046830   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)this[0x14].pad_0x0 - 1;
  *(ulong *)this[0x14].pad_0x0 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)((int)&this[0x13].field_0x8 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::AddRef
// Address: 10046880   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)this[0x14].pad_0x0 + 1;
  *(ulong *)this[0x14].pad_0x0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 10046900   Size: 137 bytes
// Mangled: ??_E?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this[0x14].pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  *(undefined ***)((int)&this[0x13].field_0x8 + 4) = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x3c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
  }
  *(undefined ***)((int)&this[0x13].field_0x8 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &BufferView::_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  *(undefined ***)&this->field_0x8 =
       &BufferView::_vftable__for__ImagingEngine__MultiThreadedObject__;
  View::~View((View *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x148);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::QueryInterface
// Address: 10046ac0   Size: 126 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::BufferView,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,_GUID *param_2,
               void **param_3)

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
  puVar2 = *(undefined4 **)(this[0x14].pad_0x0 + 4);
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
    *(undefined4 **)(this[0x14].pad_0x0 + 4) = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar3 = (*(code *)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{316}'
// Address: 10047060   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBDM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{316}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_316__
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *)
                      (this[-0x14].pad_0x0 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{8}'
// Address: 10047080   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VBufferView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::BufferView,class Base::RefCountBase>::`vector deleting destructor'`adjustor{8}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_8__
          (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *)
                      &this[-1].field_0x8,param_1);
  return pvVar1;
}

