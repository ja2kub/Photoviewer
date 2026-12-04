// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<LightweightFrameWindow>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__AddRef
// Address: 18002d110   Size: 12 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_LightweightFrameWindow__AddRef(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__AddRef(CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0xf8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__Release
// Address: 18002f0a0   Size: 97 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__Release(CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0xf8);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__LightweightFrameWindow *)0x0) {
      (**(code **)(self->field_0x28 + 8))(&self->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__CreateInstance
// Address: 180031a88   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VLightweightFrameWindow@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_LightweightFrameWindow__CreateInstance(class
   ATL__CComObject__class_LightweightFrameWindow * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__LightweightFrameWindow__CreateInstance
          (CComObject__class_LightweightFrameWindow **param_1)

{
  long lVar1;
  CComObject__LightweightFrameWindow *self;
  CComObject__class_LightweightFrameWindow *pCVar2;
  int iVar3;
  undefined8 in_RDX;
  void *pvVar4;
  int iVar5;
  
  if (param_1 == (CComObject__class_LightweightFrameWindow **)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_LightweightFrameWindow *)0x0;
    iVar5 = -0x7ff8fff2;
    pvVar4 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    self = BasePrivate__New(0x140,true);
    if (self == (CComObject__LightweightFrameWindow *)0x0) {
      pCVar2 = (CComObject__class_LightweightFrameWindow *)0x0;
    }
    else {
      pCVar2 = (CComObject__class_LightweightFrameWindow *)
               CComObject__LightweightFrameWindow__CComObject__LightweightFrameWindow(self,pvVar4);
    }
    if (pCVar2 != (CComObject__class_LightweightFrameWindow *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x100))
      ;
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar5 = 0;
      if (iVar3 < 0) {
        iVar5 = iVar3;
      }
      if (iVar5 != 0) {
        (**(code **)(*(longlong *)(pCVar2 + 0x28) + 8))(pCVar2 + 0x28,1);
        pCVar2 = (CComObject__class_LightweightFrameWindow *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar5;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__~CComObject<LightweightFrameWindow>
// Address: 180033cc8   Size: 105 bytes
// Mangled: ??1?$CComObject@VLightweightFrameWindow@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_LightweightFrameWindow__dtor_CComObject<class
   LightweightFrameWindow>(void) __ptr64 */

void __thiscall
ATL__CComObject__LightweightFrameWindow__dtor_CComObject__LightweightFrameWindow
          (CComObject__LightweightFrameWindow *self)

{
  *(undefined4 *)&self->field_0xf8 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__LightweightFrameWindow___vftable__for__IModularWindowUIControl__;
  self->field_0x8 = &CComObject__LightweightFrameWindow___vftable__for__IModularWindowSimpleFrame__;
  self->field_0x10 = &CComObject__LightweightFrameWindow___vftable__for__ModularWindow__ITemporaryTaskDisable__;
  self->field_0x18 = &CComObject__LightweightFrameWindow___vftable__for__IInitializable__;
  self->field_0x28 =
       &CComObject__LightweightFrameWindow___vftable__for__ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  LightweightFrameWindow__dtor_LightweightFrameWindow((LightweightFrameWindow *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__CComObject<LightweightFrameWindow>
// Address: 18003cf50   Size: 96 bytes
// Mangled: ??0?$CComObject@VLightweightFrameWindow@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_LightweightFrameWindow__CComObject<class
   LightweightFrameWindow>(void * __ptr64) __ptr64 */

CComObject__LightweightFrameWindow * __thiscall
ATL__CComObject__LightweightFrameWindow__CComObject__LightweightFrameWindow
          (CComObject__LightweightFrameWindow *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  LightweightFrameWindow__LightweightFrameWindow((LightweightFrameWindow *)self);
  pCVar1 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = &CComObject__LightweightFrameWindow___vftable__for__IModularWindowUIControl__;
  self->field_0x8 = &CComObject__LightweightFrameWindow___vftable__for__IModularWindowSimpleFrame__;
  self->field_0x10 = &CComObject__LightweightFrameWindow___vftable__for__ModularWindow__ITemporaryTaskDisable__;
  self->field_0x18 = &CComObject__LightweightFrameWindow___vftable__for__IInitializable__;
  self->field_0x28 =
       &CComObject__LightweightFrameWindow___vftable__for__ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__
  ;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 18003dec0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VLightweightFrameWindow@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   LightweightFrameWindow>::Gh_vector_deleting_destructorGh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__LightweightFrameWindow___vector_deleting_destructor__adjustor_40__
          (CComObject__LightweightFrameWindow *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject__LightweightFrameWindow *)(self[-1].pad_0x30 + 0xa8),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__GhidraQ_scalar_deleting_destructor
// Address: 18003dee0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_LightweightFrameWindow::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__LightweightFrameWindow___scalar_deleting_destructor_
          (CComObject__LightweightFrameWindow *self,uint param_1)

{
  CComObject__LightweightFrameWindow__dtor_CComObject__LightweightFrameWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x140);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__AddRefGhidraQ_adjustor{8}
// Address: 18003e3e0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__AddRef_adjustor_8__
          (CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__LightweightFrameWindow__AddRef((CComObject__LightweightFrameWindow *)&self[-1].field_0xf8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__AddRefGhidraQ_adjustor{16}
// Address: 18003e3f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__AddRef_adjustor_16__
          (CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__LightweightFrameWindow__AddRef((CComObject__LightweightFrameWindow *)(self[-1].pad_0x30 + 0xc0));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__AddRefGhidraQ_adjustor{24}
// Address: 18003e400   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__AddRef_adjustor_24__
          (CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__LightweightFrameWindow__AddRef((CComObject__LightweightFrameWindow *)(self[-1].pad_0x30 + 0xb8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__QueryInterface
// Address: 180041c00   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_LightweightFrameWindow__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__LightweightFrameWindow__QueryInterface
          (CComObject__LightweightFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h0768d0ed____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041c20   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__LightweightFrameWindow__QueryInterface_adjustor_8__
          (CComObject__LightweightFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__LightweightFrameWindow__QueryInterface((CComObject__LightweightFrameWindow *)&self[-1].field_0xf8,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180041c30   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__LightweightFrameWindow__QueryInterface_adjustor_16__
          (CComObject__LightweightFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__LightweightFrameWindow__QueryInterface((CComObject__LightweightFrameWindow *)(self[-1].pad_0x30 + 0xc0),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__QueryInterfaceGhidraQ_adjustor{24}
// Address: 180041c40   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__LightweightFrameWindow__QueryInterface_adjustor_24__
          (CComObject__LightweightFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__LightweightFrameWindow__QueryInterface((CComObject__LightweightFrameWindow *)(self[-1].pad_0x30 + 0xb8),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__ReleaseGhidraQ_adjustor{8}
// Address: 180041f50   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__Release_adjustor_8__
          (CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__LightweightFrameWindow__Release((CComObject__LightweightFrameWindow *)&self[-1].field_0xf8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__ReleaseGhidraQ_adjustor{16}
// Address: 180041f60   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__Release_adjustor_16__
          (CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__LightweightFrameWindow__Release((CComObject__LightweightFrameWindow *)(self[-1].pad_0x30 + 0xc0));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__LightweightFrameWindow__ReleaseGhidraQ_adjustor{24}
// Address: 180041f70   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   LightweightFrameWindow>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__LightweightFrameWindow__Release_adjustor_24__
          (CComObject__LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__LightweightFrameWindow__Release((CComObject__LightweightFrameWindow *)(self[-1].pad_0x30 + 0xb8));
  return uVar1;
}

