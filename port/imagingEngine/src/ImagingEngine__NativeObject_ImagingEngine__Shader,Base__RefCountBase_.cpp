// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_Shader_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100f4aa0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_Shader_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_Shader_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_Shader_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)&self[1].field_0x8 - 1;
  *(ulong *)&self[1].field_0x8 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(self[1].pad_0x0 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100f4ae0   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_Shader_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_Shader_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_Shader_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self[1].field_0x8 + 1;
  *(ulong *)&self[1].field_0x8 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_Shader_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100f4b00   Size: 165 bytes
// Mangled: ??_G?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_Shader_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__NativeObject_ImagingEngine_Shader_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject_ImagingEngine_Shader_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd7a0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)((int)&self[1].field_0x8 + 4);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__Shader__;
  *(undefined ***)(self[1].pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (piVar4 != (int *)0x0) {
    uVar3 = 1;
    pCVar1 = *(CNodeVariable **)(*piVar4 + 0x84);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar3,uVar2);
  }
  *(undefined ***)(self[1].pad_0x0 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &Shader___vftable_;
  local_8 = 0;
  piVar4 = *(int **)&self->field_0x8;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x20);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100f4bf0   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_Shader_class_RefCountBase__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_Shader_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_Shader_Base_RefCountBase *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  Engine *pEVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)((int)&self[1].field_0x8 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &ShaderCom___vftable_;
      puVar3[1] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_ShaderCom___vftable_;
      puVar3[3] = self;
    }
    *(undefined4 **)((int)&self[1].field_0x8 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_Shader_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 100f4dd0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_Shader_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_Shader_Base_RefCountBase___vector_deleting_destructor__adjustor_20__(NativeObject_ImagingEngine_Shader_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_Shader_Base_RefCountBase *)
                      ((int)&self[-2].field_0x8 + 4),param_1);
  return pvVar1;
}

