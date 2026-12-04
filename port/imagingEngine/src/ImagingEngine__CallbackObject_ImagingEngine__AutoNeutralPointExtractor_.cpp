// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CallbackObject_ImagingEngine_AutoNeutralPointExtractor
#include "../compat.h"

// ==========================================================================
// NativeQueryInterface
// Address: 1003e1a0   Size: 3 bytes
// Mangled: ?NativeQueryInterface@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_CallbackObject_class_AutoNeutralPointExtractor__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__CallbackObject_ImagingEngine_AutoNeutralPointExtractor__NativeQueryInterface
          (CallbackObject_ImagingEngine_AutoNeutralPointExtractor *self,NativeInterfaceId param_1,
          void **param_2)

{
  return;
}

// ==========================================================================
// Release
// Address: 100c9f30   Size: 49 bytes
// Mangled: ?Release@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_CallbackObject_class_AutoNeutralPointExtractor__Release(void) */

ulong ImagingEngine__CallbackObject_ImagingEngine_AutoNeutralPointExtractor__Release
                (CallbackObject_ImagingEngine_AutoNeutralPointExtractor *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x38 + 4) - 1;
  *(ulong *)((int)&self->field_0x38 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x38;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100c9f70   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_CallbackObject_class_AutoNeutralPointExtractor__AddRef(void) */

ulong ImagingEngine__CallbackObject_ImagingEngine_AutoNeutralPointExtractor__AddRef
                (CallbackObject_ImagingEngine_AutoNeutralPointExtractor *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x38 + 4) + 1;
  *(ulong *)((int)&self->field_0x38 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_AutoNeutralPointExtractor__GhidraQ_scalar_deleting_destructor
// Address: 100c9f90   Size: 107 bytes
// Mangled: ??_G?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_AutoNeutralPointExtractor__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
CallbackObject_ImagingEngine_AutoNeutralPointExtractor___scalar_deleting_destructor_(CallbackObject_ImagingEngine_AutoNeutralPointExtractor *self,uint param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  *(undefined ***)&self->field_0x38 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &AutoNeutralPointExtractor___vftable_;
  piVar2 = *(int **)&self->field_0x8;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  piVar2 = *(int **)(self->pad_0x0 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_AutoNeutralPointExtractor__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_56
// Address: 100ca010   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@ODI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_AutoNeutralPointExtractor__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_56 (unsigned
   int) */

void * __thiscall
CallbackObject_ImagingEngine_AutoNeutralPointExtractor___vector_deleting_destructor__adjustor_56__(CallbackObject_ImagingEngine_AutoNeutralPointExtractor *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject_ImagingEngine_AutoNeutralPointExtractor *)
                      &self[-1].field_0x8,param_1);
  return pvVar1;
}

