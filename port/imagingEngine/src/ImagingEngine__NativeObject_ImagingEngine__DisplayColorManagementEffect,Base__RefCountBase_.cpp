// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 1004d310   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_DisplayColorManagementEffect_class_RefCountBase__Release(void) */

ulong NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase__Release(NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x28 + 4) - 1;
  *(ulong *)((int)&self->field_0x28 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x28;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 10053290   Size: 132 bytes
// Mangled: ??_G?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_DisplayColorManagementEffect_class_RefCountBase__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase *self,
          uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__DisplayColorManagementEffect__;
  *(undefined ***)&self->field_0x28 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int **)&self->field_0x30 != (int *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x30 + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar2);
  }
  *(undefined ***)&self->field_0x28 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &DisplayColorManagementEffect___vftable_;
  piVar3 = *(int **)(self->pad_0x0 + 0x24);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)(self->pad_0x0 + 0x24) = 0;
  }
  ATL__CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__dtor_CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap((CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap *)(self->pad_0x0 + 0xc));
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10053380   Size: 120 bytes
// Mangled: ?QueryInterface@?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_DisplayColorManagementEffect_class_RefCountBase__QueryInterface(struct
   _GUID const &,void * *) */

long NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase__QueryInterface(NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase
                    *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  AdaptToComObject_ImagingEngine_EffectToCom *this_01;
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
  puVar2 = *(undefined4 **)&self->field_0x30;
  if (puVar2 == (undefined4 *)0x0) {
    this_01 = BasePrivate__New(0x14,true);
    if (this_01 == (AdaptToComObject_ImagingEngine_EffectToCom *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               AdaptToComObject_ImagingEngine_EffectToCom__AdaptToComObject_ImagingEngine_EffectToCom(this_01,(Effect *)self);
    }
    *(undefined4 **)&self->field_0x30 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar3 = ((code)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_40
// Address: 10053410   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VDisplayColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_DisplayColorManagementEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_40 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_40__(NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase *self,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_DisplayColorManagementEffect_Base_RefCountBase *)(self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

