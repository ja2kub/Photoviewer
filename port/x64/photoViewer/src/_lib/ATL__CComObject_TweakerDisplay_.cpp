// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<TweakerDisplay>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterface
// Address: 18002d130   Size: 5 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject__class_TweakerDisplay__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (self == (CComObject__TweakerDisplay *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    iVar4 = InlineIsEqualUnknown(param_1);
    if (iVar4 == 0) {
      for (plVar5 = &DAT_18008b358; plVar5[1] != 0; plVar5 = plVar5 + 3) {
        puVar2 = (ulong *)plVar5[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_18000ffcc:
          if ((code *)plVar5[1] == (code *)0x1) {
            plVar5 = (longlong *)(self->pad_0x0 + *plVar5);
            (**(code **)(*plVar5 + 8))(plVar5);
            *param_2 = plVar5;
            return 0;
          }
          iVar4 = (*(code *)plVar5[1])(self,param_1,param_2,*plVar5);
          if ((iVar4 == 0) || ((!bVar3 && (iVar4 < 0)))) {
            return iVar4;
          }
        }
        else {
          bVar3 = false;
          if ((((*puVar2 == param_1->Data1) &&
               (GhidraSub((void *)&(uVar1), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar1), 2, 2) = param_1->Data3, puVar2[1] == uVar1)) &&
              (puVar2[2] == *(ulong *)param_1->Data4)) &&
             (puVar2[3] == *(ulong *)(param_1->Data4 + 4))) goto LAB_18000ffcc;
        }
      }
      lVar6 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      *param_2 = self;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__Release
// Address: 18002ee70   Size: 97 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_TweakerDisplay__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__TweakerDisplay__Release(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0xc0);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__TweakerDisplay *)0x0) {
      (**(code **)(self->field_0x48 + 8))(&self->field_0x48,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__CComObject<TweakerDisplay>
// Address: 18004622c   Size: 140 bytes
// Mangled: ??0?$CComObject@VTweakerDisplay@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_TweakerDisplay__CComObject__class_TweakerDisplay(void *
   __ptr64) __ptr64 */

CComObject__TweakerDisplay * __thiscall
ATL__CComObject__TweakerDisplay__CComObject__TweakerDisplay
          (CComObject__TweakerDisplay *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  TweakerDisplay__TweakerDisplay((TweakerDisplay *)self);
  self->field_0x8 = &CComObject__TweakerDisplay___vftable__for__IMultiPage__;
  *(undefined ***)self->pad_0x0 = &CComObject__TweakerDisplay___vftable__for__ITweakerDisplay__;
  pCVar1 = _pAtlModule;
  self->field_0x10 = &CComObject__TweakerDisplay___vftable__for__IDocumentEventSink__;
  self->field_0x18 = &CComObject__TweakerDisplay___vftable__for__IMultiPageEventSink__;
  self->field_0x20 = &CComObject__TweakerDisplay___vftable__for__IEaselPhodeoEventSink__;
  self->field_0x28 = &CComObject__TweakerDisplay___vftable__for__IListIteratorEventSink__;
  self->field_0x30 = &CComObject__TweakerDisplay___vftable__for__IMediaHandlerEventSink__;
  self->field_0x38 = &CComObject__TweakerDisplay___vftable__for__IInitializable__;
  self->field_0x48 =
       &CComObject__TweakerDisplay___vftable__for__ATL__CWindowImpl__TweakerDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__~CComObject<TweakerDisplay>
// Address: 180046300   Size: 149 bytes
// Mangled: ??1?$CComObject@VTweakerDisplay@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_TweakerDisplay__dtor_CComObject<class
   TweakerDisplay>(void) __ptr64 */

void __thiscall
ATL__CComObject__TweakerDisplay__dtor_CComObject__TweakerDisplay(CComObject__TweakerDisplay *self)

{
  *(undefined4 *)&self->field_0xc0 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__TweakerDisplay___vftable__for__ITweakerDisplay__;
  self->field_0x8 = &CComObject__TweakerDisplay___vftable__for__IMultiPage__;
  self->field_0x10 = &CComObject__TweakerDisplay___vftable__for__IDocumentEventSink__;
  self->field_0x18 = &CComObject__TweakerDisplay___vftable__for__IMultiPageEventSink__;
  self->field_0x20 = &CComObject__TweakerDisplay___vftable__for__IEaselPhodeoEventSink__;
  self->field_0x28 = &CComObject__TweakerDisplay___vftable__for__IListIteratorEventSink__;
  self->field_0x30 = &CComObject__TweakerDisplay___vftable__for__IMediaHandlerEventSink__;
  self->field_0x38 = &CComObject__TweakerDisplay___vftable__for__IInitializable__;
  self->field_0x48 =
       &CComObject__TweakerDisplay___vftable__for__ATL__CWindowImpl__TweakerDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  TweakerDisplay__dtor_TweakerDisplay((TweakerDisplay *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{72}
// Address: 1800463a0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VTweakerDisplay@@@ATL@@WEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject__class_TweakerDisplay::`vector
   deleting destructor'Gh_adjustor_72 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__TweakerDisplay___vector_deleting_destructor__adjustor_72__
          (CComObject__TweakerDisplay *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x30),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__GhidraQ_vector_deleting_destructor
// Address: 1800463b0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VTweakerDisplay@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_TweakerDisplay::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__TweakerDisplay___vector_deleting_destructor_
          (CComObject__TweakerDisplay *self,uint param_1)

{
  CComObject__TweakerDisplay__dtor_CComObject__TweakerDisplay(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x180);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRef
// Address: 1800463f0   Size: 12 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_TweakerDisplay__AddRef(void) __ptr64
    */

ulong __thiscall ATL__CComObject__TweakerDisplay__AddRef(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRefGhidraQ_adjustor{8}
// Address: 180046410   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__AddRef_adjustor_8__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__AddRef((CComObject__TweakerDisplay *)&self[-1].field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRefGhidraQ_adjustor{16}
// Address: 180046420   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__AddRef_adjustor_16__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__AddRef((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x68));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRefGhidraQ_adjustor{24}
// Address: 180046430   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__AddRef_adjustor_24__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__AddRef((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x60));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRefGhidraQ_adjustor{32}
// Address: 180046440   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__AddRef_adjustor_32__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__AddRef((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x58));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRefGhidraQ_adjustor{40}
// Address: 180046450   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::AddRefGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__AddRef_adjustor_40__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__AddRef((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x50));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRefGhidraQ_adjustor{48}
// Address: 180046460   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::AddRefGh_adjustor_48 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__AddRef_adjustor_48__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__AddRef((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x48));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__AddRefGhidraQ_adjustor{56}
// Address: 180046470   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::AddRefGh_adjustor_56 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__AddRef_adjustor_56__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__AddRef((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x40));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180046e40   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerDisplay>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface_adjustor_8__
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerDisplay__QueryInterface((CComObject__TweakerDisplay *)&self[-1].field_0xc0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180046e50   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerDisplay>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface_adjustor_16__
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerDisplay__QueryInterface((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x68),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterfaceGhidraQ_adjustor{24}
// Address: 180046e60   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerDisplay>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface_adjustor_24__
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerDisplay__QueryInterface((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x60),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterfaceGhidraQ_adjustor{32}
// Address: 180046e70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerDisplay>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface_adjustor_32__
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerDisplay__QueryInterface((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x58),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterfaceGhidraQ_adjustor{40}
// Address: 180046e80   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerDisplay>::QueryInterfaceGh_adjustor_40 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface_adjustor_40__
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerDisplay__QueryInterface((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x50),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterfaceGhidraQ_adjustor{48}
// Address: 180046e90   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerDisplay>::QueryInterfaceGh_adjustor_48 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface_adjustor_48__
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerDisplay__QueryInterface((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x48),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__QueryInterfaceGhidraQ_adjustor{56}
// Address: 180046ea0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerDisplay>::QueryInterfaceGh_adjustor_56 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerDisplay__QueryInterface_adjustor_56__
          (CComObject__TweakerDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerDisplay__QueryInterface((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x40),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__ReleaseGhidraQ_adjustor{8}
// Address: 180046eb0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__Release_adjustor_8__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__Release((CComObject__TweakerDisplay *)&self[-1].field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__ReleaseGhidraQ_adjustor{16}
// Address: 180046ec0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__Release_adjustor_16__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__Release((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x68));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__ReleaseGhidraQ_adjustor{24}
// Address: 180046ed0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__Release_adjustor_24__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__Release((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x60));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__ReleaseGhidraQ_adjustor{32}
// Address: 180046ee0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__Release_adjustor_32__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__Release((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x58));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__ReleaseGhidraQ_adjustor{40}
// Address: 180046ef0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::ReleaseGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__Release_adjustor_40__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__Release((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x50));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__ReleaseGhidraQ_adjustor{48}
// Address: 180046f00   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::ReleaseGh_adjustor_48 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__Release_adjustor_48__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__Release((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x48));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerDisplay__ReleaseGhidraQ_adjustor{56}
// Address: 180046f10   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerDisplay>::ReleaseGh_adjustor_56 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerDisplay__Release_adjustor_56__(CComObject__TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerDisplay__Release((CComObject__TweakerDisplay *)(self[-1].pad_0x50 + 0x40));
  return uVar1;
}

