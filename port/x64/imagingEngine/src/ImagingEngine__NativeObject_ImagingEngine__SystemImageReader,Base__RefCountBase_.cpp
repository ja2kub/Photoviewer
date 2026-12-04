// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__SystemImageReader,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SystemImageReader,Base__RefCountBase>::~NativeObject<ImagingEngine__SystemImageReader,Base__RefCountBase>
// Address: 1800a5998   Size: 80 bytes
// Mangled: ??1?$NativeObject@VSystemImageReader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__SystemImageReader,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__SystemImageReader,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase__dtor_NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase
          (NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_SystemImageReader_Base_RefCountBase___vftable__for__ImagingEngine__SystemImageReader__;
  self->field_0x48 = &ImagingEngine_NativeObject_ImagingEngine_SystemImageReader_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  plVar1 = (longlong *)self->field_0x58;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,1);
  }
  self->field_0x48 = &Base__RefCountBase___vftable_;
  SystemImageReader__dtor_SystemImageReader((SystemImageReader *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SystemImageReader,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{72}
// Address: 1800a5b20   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VSystemImageReader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__SystemImageReader,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_72 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase___vector_deleting_destructor__adjustor_72__
          (NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase *)((char *)self - 72), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SystemImageReader,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 1800a5b90   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VSystemImageReader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__SystemImageReader,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase__dtor_NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__SystemImageReader,Base__RefCountBase>::QueryInterface
// Address: 1800a6420   Size: 148 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSystemImageReader@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__SystemImageReader,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_SystemImageReader_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x58;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = BasePrivate__New(0x20,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *puVar2 = &SystemImageWriterCom___vftable_;
      puVar2[1] = self;
      EngineRefCounter__EngineRefCounter((EngineRefCounter *)(puVar2 + 2));
      *puVar2 = &AdaptToComObject__ImagingEngine_SystemImageReaderCom___vftable_;
      puVar2[3] = self;
    }
    self->field_0x58 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

