// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>::~NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>
// Address: 18000460c   Size: 92 bytes
// Mangled: ??1?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__Engine,class
   Base__RefCountBaseSingleton__class_ImagingEngine_Engine >::~NativeObject<class
   ImagingEngine__Engine,class Base__RefCountBaseSingleton__class_ImagingEngine_Engine >(void)
   __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__dtor_NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
          (NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
           *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine___vftable__for__ImagingEngine__Engine__;
  self->field_0xb0 = &ImagingEngine_NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine___vftable__for__Base__RefCountBaseSingleton__ImagingEngine_Engine__;
  plVar1 = (longlong *)self->field_0xc0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0xa0))(plVar1,1);
  }
  self->field_0xb0 = &Base__RefCountBase___vftable_;
  Engine__dtor_Engine((Engine *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{176}
// Address: 180004c50   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@OLA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Engine,class Base__RefCountBaseSingleton__class_ImagingEngine_Engine >::`vector
   deleting destructor'Gh_adjustor_176 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine___vector_deleting_destructor__adjustor_176__
          (NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
           *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine___scalar_deleting_destructor_((NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine *)((char *)self - 176), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>::GhidraQ_scalar_deleting_destructor
// Address: 180004e40   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Engine,class Base__RefCountBaseSingleton__class_ImagingEngine_Engine >::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
           *self,uint param_1)

{
  NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__dtor_NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,200);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>::AddRef
// Address: 180005290   Size: 16 bytes
// Mangled: ?AddRef@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Engine,class Base__RefCountBaseSingleton__class_ImagingEngine_Engine
   >::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__AddRef
          (NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
           *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0xb8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>::QueryInterface
// Address: 180007dc0   Size: 139 bytes
// Mangled: ?QueryInterface@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__Engine,class
   Base__RefCountBaseSingleton__class_ImagingEngine_Engine >::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__QueryInterface(NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
               *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  EngineCom *this_00;
  
  this_00 = (EngineCom *)self->field_0xc0;
  if (this_00 == (EngineCom *)0x0) {
    this_00 = BasePrivate__New(0x28,true);
    if (this_00 == (EngineCom *)0x0) {
      this_00 = (EngineCom *)0x0;
    }
    else {
      EngineCom__EngineCom(this_00,(Engine *)self);
      *(undefined ***)this_00->pad_0x0 =
           &AdaptToComObject_ImagingEngine_EngineCom___vftable__for__API__IEngine__;
      this_00->field_0x8 =
           &AdaptToComObject_ImagingEngine_EngineCom___vftable__for__API__IEngineTest__;
      this_00[1].field_0x8 = self;
    }
    self->field_0xc0 = this_00;
  }
  lVar1 = (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__Engine,Base__RefCountBaseSingleton<ImagingEngine__Engine>_>::Release
// Address: 180008090   Size: 101 bytes
// Mangled: ?Release@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__Engine,class Base__RefCountBaseSingleton__class_ImagingEngine_Engine
   >::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__Release
          (NativeObject__ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
           *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  bool in_R8B;
  CCritSecLock local_18;
  
  LOCK();
  puVar1 = &self->field_0xb8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if (uVar3 == 0) {
    ATL__CCritSecLock__CCritSecLock
              (&local_18,
               (_RTL_CRITICAL_SECTION *)
               &Base__RefCountBaseSingleton__ImagingEngine_Engine__s_csSingleton,true);
    if (*(int *)&self->field_0xb8 == 0) {
      (**(code **)self->field_0xb0)(&self->field_0xb0,iVar2);
      Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton = (Engine *)0x0;
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  }
  return uVar3;
}

