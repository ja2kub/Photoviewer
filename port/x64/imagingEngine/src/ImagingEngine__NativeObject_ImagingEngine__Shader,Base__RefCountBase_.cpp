// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__Shader,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Shader,Base__RefCountBase>::~NativeObject<ImagingEngine__Shader,Base__RefCountBase>
// Address: 1800a2588   Size: 94 bytes
// Mangled: ??1?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__Shader,class
   Base__RefCountBase>::NativeObject__class_ImagingEngine_Shader_class_Base_RefCountBase__dtor_NativeObject__class_ImagingEngine_Shader_class_Base_RefCountBase(void)
   __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_Shader_Base_RefCountBase__dtor_NativeObject__ImagingEngine_Shader_Base_RefCountBase
          (NativeObject__ImagingEngine_Shader_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_Shader_Base_RefCountBase___vftable__for__ImagingEngine__Shader__;
  self->field_0x28 = &ImagingEngine_NativeObject_ImagingEngine_Shader_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)self->field_0x38;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x108))(plVar1,1);
  }
  self->field_0x28 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &Shader___vftable_;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Shader,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 1800a2670   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Shader,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_40
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Shader_Base_RefCountBase___vector_deleting_destructor__adjustor_40__
          (NativeObject__ImagingEngine_Shader_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_Shader_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_Shader_Base_RefCountBase *)((char *)self - 40), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Shader,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 1800a2720   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Shader,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Shader_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_Shader_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_Shader_Base_RefCountBase__dtor_NativeObject__ImagingEngine_Shader_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Shader,Base__RefCountBase>::AddRef
// Address: 1800a2800   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Shader,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Shader_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_Shader_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x30 + 1;
  *(ulong *)&self->field_0x30 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Shader,Base__RefCountBase>::QueryInterface
// Address: 1800a3bc0   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__Shader,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_Shader_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_Shader_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x38;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &ShaderCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_ShaderCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0x38 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Shader,Base__RefCountBase>::Release
// Address: 1800a3c60   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VShader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Shader,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Shader_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_Shader_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x28);
  return uVar1;
}

