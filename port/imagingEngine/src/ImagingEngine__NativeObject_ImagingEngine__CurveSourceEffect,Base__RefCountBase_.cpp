// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100a11f0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_CurveSourceEffect_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x10 + 4) - 1;
  *(ulong *)((int)&self->field_0x10 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x10;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100a1230   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_CurveSourceEffect_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x10 + 4) + 1;
  *(ulong *)((int)&self->field_0x10 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 100c5bc0   Size: 124 bytes
// Mangled: ??_E?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_CurveSourceEffect_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__CurveSourceEffect__;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int **)&self->field_0x18 != (int *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x18 + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar2);
  }
  *(undefined ***)&self->field_0x10 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &CurveSourceEffect___vftable_;
  piVar3 = *(int **)(self->pad_0x0 + 0xc);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)(self->pad_0x0 + 0xc) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_16
// Address: 100c5ff0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_CurveSourceEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_16 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_16__(NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase *)
                      &self[-1].field_0x10,param_1);
  return pvVar1;
}

