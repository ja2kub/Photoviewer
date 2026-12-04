// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>
// Address: 180098628   Size: 107 bytes
// Mangled: ??1?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vftable__for__ImagingEngine__IUIEffectNative__;
  self->field_0x8 = &ImagingEngine_NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vftable__for__ImagingEngine__Effect__;
  self->field_0xf8 = &ImagingEngine_NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vftable_;
  if (self->field_0x108 != 0) {
    plVar1 = (longlong *)(self->field_0x108 + 0x10);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0xf8 = &Base__RefCountBase___vftable_;
  MouseClickUIEffect__dtor_MouseClickUIEffect((MouseClickUIEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180098750   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_8__
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{248}
// Address: 180098760   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OPI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_248 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_248__
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *)((char *)self - 248), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 180098808   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x110);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::AddRef
// Address: 1800988c0   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x100 + 1;
  *(ulong *)&self->field_0x100 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::AddRefGhidraQ_adjustor{8}
// Address: 1800988e0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::AddRefGh_adjustor_8 (void) __ptr64
    */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__AddRef_adjustor_8__(NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__AddRef((NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *)
                 &self[-1].field_0x108);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::NativeQueryInterface
// Address: 180098c90   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::NativeQueryInterface(enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__NativeQueryInterface
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(self,(NativeMapEntry *)
                                   &Gh_h61878a57____l2___mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::NativeQueryInterfaceGhidraQ_adjustor{8}
// Address: 180098cc0   Size: 9 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual void __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::NativeQueryInterfaceGh_adjustor_8
   (enum ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__NativeQueryInterface_adjustor_8__
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__NativeQueryInterface
            ((NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *)
             &self[-1].field_0x108,param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::QueryInterface
// Address: 180098fa0   Size: 175 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  MouseClickUIEffectCom *this_00;
  
  this_00 = (MouseClickUIEffectCom *)self->field_0x108;
  if (this_00 == (MouseClickUIEffectCom *)0x0) {
    this_00 = BasePrivate__New(0x58,true);
    if (this_00 == (MouseClickUIEffectCom *)0x0) {
      this_00 = (MouseClickUIEffectCom *)0x0;
    }
    else {
      MouseClickUIEffectCom__MouseClickUIEffectCom(this_00,(MouseClickUIEffect *)self);
      *(undefined ***)this_00->pad_0x0 =
           &ImagingEngine_NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vftable__for__API__IMouseClickUIEffect__;
      this_00->field_0x8 =
           &ImagingEngine_NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vftable__for__ImagingEngine__UIEffectToCom__;
      this_00->field_0x10 =
           &AdaptToComObject_ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IEffect__;
      this_00->field_0x18 =
           &ImagingEngine_NativeObject_ImagingEngine_MouseClickUIEffect_Base_RefCountBase___vftable__for__API__IEffectState__;
      *(NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase **)this_00[1].pad_0x0 =
           self;
    }
    self->field_0x108 = this_00;
  }
  lVar1 = (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180099060   Size: 9 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::QueryInterfaceGh_adjustor_8 (struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__QueryInterface_adjustor_8__
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__QueryInterface((NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *)
                         &self[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::Release
// Address: 180099070   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0xf8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__MouseClickUIEffect,Base__RefCountBase>::ReleaseGhidraQ_adjustor{8}
// Address: 180099090   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VMouseClickUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__MouseClickUIEffect,class Base__RefCountBase>::ReleaseGh_adjustor_8 (void) __ptr64
    */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__Release_adjustor_8__(NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase__Release((NativeObject__ImagingEngine_MouseClickUIEffect_Base_RefCountBase *)
                  &self[-1].field_0x108);
  return uVar1;
}

