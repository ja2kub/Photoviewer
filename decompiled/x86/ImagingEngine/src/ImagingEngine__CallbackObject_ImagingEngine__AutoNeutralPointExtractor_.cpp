// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::NativeQueryInterface
// Address: 1003e1a0   Size: 3 bytes
// Mangled: ?NativeQueryInterface@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::NativeQueryInterface(enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::NativeQueryInterface
          (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this,NativeInterfaceId param_1,
          void **param_2)

{
  return;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::Release
// Address: 100c9f30   Size: 49 bytes
// Mangled: ?Release@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::Release(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::Release
                (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x38 + 4) - 1;
  *(ulong *)((int)&this->field_0x38 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x38;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::AddRef
// Address: 100c9f70   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::AddRef(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::AddRef
                (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x38 + 4) + 1;
  *(ulong *)((int)&this->field_0x38 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::`scalar_deleting_destructor'
// Address: 100c9f90   Size: 107 bytes
// Mangled: ??_G?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this,uint param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  *(undefined ***)&this->field_0x38 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &AutoNeutralPointExtractor::_vftable_;
  piVar2 = *(int **)&this->field_0x8;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  piVar2 = *(int **)(this->pad_0x0 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::`vector_deleting_destructor'`adjustor{56}'
// Address: 100ca010   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@ODI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::`vector deleting destructor'`adjustor{56}' (unsigned
   int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
_vector_deleting_destructor__adjustor_56__
          (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *)
                      &this[-1].field_0x8,param_1);
  return pvVar1;
}

