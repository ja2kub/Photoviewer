// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__VertexBuffer,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__VertexBuffer,Base__RefCountBase>::Release
// Address: 18005dab0   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__VertexBuffer,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x18);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__VertexBuffer,Base__RefCountBase>::~NativeObject<ImagingEngine__VertexBuffer,Base__RefCountBase>
// Address: 1800a214c   Size: 102 bytes
// Mangled: ??1?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__VertexBuffer,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__VertexBuffer,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase__dtor_NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase
          (NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase *self)

{
  uint in_EDX;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase___vftable__for__ImagingEngine__VertexBuffer__;
  self->field_0x18 = &ImagingEngine_NativeObject_ImagingEngine_VertexBuffer_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    in_EDX = 1;
    (**(code **)(*(longlong *)self->field_0x28 + 0x20))((void *)(self->field_0x28));
  }
  self->field_0x18 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &VertexBuffer___vftable_;
  if ((DXVertexBuffer *)self->field_0x10 != (DXVertexBuffer *)0x0) {
    DXVertexBuffer___scalar_deleting_destructor_((DXVertexBuffer *)self->field_0x10,in_EDX);
    self->field_0x10 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__VertexBuffer,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 1800a21c0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__VertexBuffer,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_24
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase___vector_deleting_destructor__adjustor_24__
          (NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase *)((char *)self - 24), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__VertexBuffer,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800a2220   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__VertexBuffer,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase__dtor_NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__VertexBuffer,Base__RefCountBase>::QueryInterface
// Address: 1800a2430   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VVertexBuffer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__VertexBuffer,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_VertexBuffer_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x28;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &VertexBufferCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_VertexBufferCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0x28 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

