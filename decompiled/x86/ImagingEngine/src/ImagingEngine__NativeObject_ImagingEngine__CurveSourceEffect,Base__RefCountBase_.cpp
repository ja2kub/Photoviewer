// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::Release
// Address: 100a11f0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x10 + 4) - 1;
  *(ulong *)((int)&this->field_0x10 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x10;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::AddRef
// Address: 100a1230   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::AddRef(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::AddRef
                (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x10 + 4) + 1;
  *(ulong *)((int)&this->field_0x10 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::`vector_deleting_destructor'
// Address: 100c5bc0   Size: 124 bytes
// Mangled: ??_E?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
_vector_deleting_destructor_
          (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__CurveSourceEffect__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__Base__RefCountBase__;
  if (*(int **)&this->field_0x18 != (int *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x18 + 0x40);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar2);
  }
  *(undefined ***)&this->field_0x10 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &CurveSourceEffect::_vftable_;
  piVar3 = *(int **)(this->pad_0x0 + 0xc);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)(this->pad_0x0 + 0xc) = 0;
  }
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{16}'
// Address: 100c5ff0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::CurveSourceEffect,class Base::RefCountBase>::`vector deleting
   destructor'`adjustor{16}' (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_16__
          (NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> *)
                      &this[-1].field_0x10,param_1);
  return pvVar1;
}

