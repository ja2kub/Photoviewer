// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<TweakerDisplay>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface
// Address: 18002d130   Size: 5 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class TweakerDisplay>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (this == (CComObject<TweakerDisplay> *)0x0) {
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
            plVar5 = (longlong *)(this->pad_0x0 + *plVar5);
            (**(code **)(*plVar5 + 8))(plVar5);
            *param_2 = plVar5;
            return 0;
          }
          iVar4 = (*(code *)plVar5[1])(this,param_1,param_2,*plVar5);
          if ((iVar4 == 0) || ((!bVar3 && (iVar4 < 0)))) {
            return iVar4;
          }
        }
        else {
          bVar3 = false;
          if ((((*puVar2 == param_1->Data1) &&
               (uVar1._0_2_ = param_1->Data2, uVar1._2_2_ = param_1->Data3, puVar2[1] == uVar1)) &&
              (puVar2[2] == *(ulong *)param_1->Data4)) &&
             (puVar2[3] == *(ulong *)(param_1->Data4 + 4))) goto LAB_18000ffcc;
        }
      }
      lVar6 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))(this);
      *param_2 = this;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release
// Address: 18002ee70   Size: 97 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class TweakerDisplay>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<TweakerDisplay>::Release(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0xc0);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<TweakerDisplay> *)0x0) {
      (**(code **)(this->field_0x48 + 8))(&this->field_0x48,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::CComObject<TweakerDisplay>
// Address: 18004622c   Size: 140 bytes
// Mangled: ??0?$CComObject@VTweakerDisplay@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class TweakerDisplay>::CComObject<class TweakerDisplay>(void *
   __ptr64) __ptr64 */

CComObject<TweakerDisplay> * __thiscall
ATL::CComObject<TweakerDisplay>::CComObject<TweakerDisplay>
          (CComObject<TweakerDisplay> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  TweakerDisplay::TweakerDisplay((TweakerDisplay *)this);
  this->field_0x8 = &_vftable__for__IMultiPage__;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ITweakerDisplay__;
  pCVar1 = _pAtlModule;
  this->field_0x10 = &_vftable__for__IDocumentEventSink__;
  this->field_0x18 = &_vftable__for__IMultiPageEventSink__;
  this->field_0x20 = &_vftable__for__IEaselPhodeoEventSink__;
  this->field_0x28 = &_vftable__for__IListIteratorEventSink__;
  this->field_0x30 = &_vftable__for__IMediaHandlerEventSink__;
  this->field_0x38 = &_vftable__for__IInitializable__;
  this->field_0x48 =
       &
       _vftable__for__ATL__CWindowImpl<TweakerDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::~CComObject<TweakerDisplay>
// Address: 180046300   Size: 149 bytes
// Mangled: ??1?$CComObject@VTweakerDisplay@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class TweakerDisplay>::~CComObject<class
   TweakerDisplay>(void) __ptr64 */

void __thiscall
ATL::CComObject<TweakerDisplay>::~CComObject<TweakerDisplay>(CComObject<TweakerDisplay> *this)

{
  *(undefined4 *)&this->field_0xc0 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ITweakerDisplay__;
  this->field_0x8 = &_vftable__for__IMultiPage__;
  this->field_0x10 = &_vftable__for__IDocumentEventSink__;
  this->field_0x18 = &_vftable__for__IMultiPageEventSink__;
  this->field_0x20 = &_vftable__for__IEaselPhodeoEventSink__;
  this->field_0x28 = &_vftable__for__IListIteratorEventSink__;
  this->field_0x30 = &_vftable__for__IMediaHandlerEventSink__;
  this->field_0x38 = &_vftable__for__IInitializable__;
  this->field_0x48 =
       &
       _vftable__for__ATL__CWindowImpl<TweakerDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  TweakerDisplay::~TweakerDisplay((TweakerDisplay *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::`vector_deleting_destructor'`adjustor{72}'
// Address: 1800463a0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VTweakerDisplay@@@ATL@@WEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class TweakerDisplay>::`vector
   deleting destructor'`adjustor{72}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<TweakerDisplay>::_vector_deleting_destructor__adjustor_72__
          (CComObject<TweakerDisplay> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x30),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::`vector_deleting_destructor'
// Address: 1800463b0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VTweakerDisplay@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class TweakerDisplay>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<TweakerDisplay>::_vector_deleting_destructor_
          (CComObject<TweakerDisplay> *this,uint param_1)

{
  ~CComObject<TweakerDisplay>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x180);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef
// Address: 1800463f0   Size: 12 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class TweakerDisplay>::AddRef(void) __ptr64
    */

ulong __thiscall ATL::CComObject<TweakerDisplay>::AddRef(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{8}'
// Address: 180046410   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::AddRef_adjustor_8__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)&this[-1].field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{16}'
// Address: 180046420   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::AddRef_adjustor_16__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x68));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{24}'
// Address: 180046430   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::AddRef_adjustor_24__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x60));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{32}'
// Address: 180046440   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::AddRef_adjustor_32__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x58));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{40}'
// Address: 180046450   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::AddRef_adjustor_40__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x50));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{48}'
// Address: 180046460   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{48}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::AddRef_adjustor_48__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x48));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::AddRef`adjustor{56}'
// Address: 180046470   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::AddRef`adjustor{56}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::AddRef_adjustor_56__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x40));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{8}'
// Address: 180046e40   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_8__
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)&this[-1].field_0xc0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{16}'
// Address: 180046e50   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_16__
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x68),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{24}'
// Address: 180046e60   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_24__
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x60),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{32}'
// Address: 180046e70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_32__
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x58),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{40}'
// Address: 180046e80   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{40}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_40__
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x50),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{48}'
// Address: 180046e90   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{48}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_48__
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x48),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::QueryInterface`adjustor{56}'
// Address: 180046ea0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerDisplay>::QueryInterface`adjustor{56}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerDisplay>::QueryInterface_adjustor_56__
          (CComObject<TweakerDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x40),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{8}'
// Address: 180046eb0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::Release_adjustor_8__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)&this[-1].field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{16}'
// Address: 180046ec0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::Release_adjustor_16__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x68));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{24}'
// Address: 180046ed0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::Release_adjustor_24__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x60));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{32}'
// Address: 180046ee0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::Release_adjustor_32__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x58));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{40}'
// Address: 180046ef0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::Release_adjustor_40__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x50));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{48}'
// Address: 180046f00   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{48}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::Release_adjustor_48__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x48));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerDisplay>::Release`adjustor{56}'
// Address: 180046f10   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerDisplay>::Release`adjustor{56}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerDisplay>::Release_adjustor_56__(CComObject<TweakerDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerDisplay> *)(this[-1].pad_0x50 + 0x40));
  return uVar1;
}

