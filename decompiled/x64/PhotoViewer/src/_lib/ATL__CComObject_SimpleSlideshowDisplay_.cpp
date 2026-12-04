// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SimpleSlideshowDisplay>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release
// Address: 180029b50   Size: 94 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::Release(CComObject<SimpleSlideshowDisplay> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x70);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<SimpleSlideshowDisplay> *)0x0) {
      (**(code **)(this->field_0x28 + 8))(&this->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::~CComObject<SimpleSlideshowDisplay>
// Address: 180052dac   Size: 102 bytes
// Mangled: ??1?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class SimpleSlideshowDisplay>::~CComObject<class
   SimpleSlideshowDisplay>(void) __ptr64 */

void __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::~CComObject<SimpleSlideshowDisplay>
          (CComObject<SimpleSlideshowDisplay> *this)

{
  *(undefined4 *)&this->field_0x70 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ISlideshowDisplay__;
  this->field_0x8 = &_vftable__for__ICanvasView__;
  this->field_0x10 = &_vftable__for__IInitializable__;
  this->field_0x20 = &_vftable__for__IListIteratorEventSink__;
  this->field_0x28 =
       &
       _vftable__for__ATL__CWindowImpl<SimpleSlideshowDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  SimpleSlideshowDisplay::~SimpleSlideshowDisplay((SimpleSlideshowDisplay *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::`vector_deleting_destructor'`adjustor{40}'
// Address: 180052e20   Size: 9 bytes
// Mangled: ??_E?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::`vector deleting destructor'`adjustor{40}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::_vector_deleting_destructor__adjustor_40__
          (CComObject<SimpleSlideshowDisplay> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<SimpleSlideshowDisplay> *)(this[-1].pad_0x30 + 0x20),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::`vector_deleting_destructor'
// Address: 180052e30   Size: 52 bytes
// Mangled: ??_E?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class SimpleSlideshowDisplay>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::_vector_deleting_destructor_
          (CComObject<SimpleSlideshowDisplay> *this,uint param_1)

{
  ~CComObject<SimpleSlideshowDisplay>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x130);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::AddRef`adjustor{8}'
// Address: 180052e70   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::AddRef_adjustor_8__
          (CComObject<SimpleSlideshowDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<PhotoDocument>::AddRef((CComObject<PhotoDocument> *)&this[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::AddRef`adjustor{16}'
// Address: 180052e80   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::AddRef_adjustor_16__
          (CComObject<SimpleSlideshowDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<PhotoDocument>::AddRef((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x38))
  ;
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface
// Address: 180053fb0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class SimpleSlideshowDisplay>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface
          (CComObject<SimpleSlideshowDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_SimpleSlideshowDisplay::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface`adjustor{8}'
// Address: 180053fd0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface_adjustor_8__
          (CComObject<SimpleSlideshowDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SimpleSlideshowDisplay> *)&this[-1].field_0x70,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface`adjustor{16}'
// Address: 180053fe0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface_adjustor_16__
          (CComObject<SimpleSlideshowDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SimpleSlideshowDisplay> *)(this[-1].pad_0x30 + 0x38),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface`adjustor{32}'
// Address: 180053ff0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::QueryInterface_adjustor_32__
          (CComObject<SimpleSlideshowDisplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SimpleSlideshowDisplay> *)(this[-1].pad_0x30 + 0x28),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release`adjustor{8}'
// Address: 180054000   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::Release_adjustor_8__
          (CComObject<SimpleSlideshowDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SimpleSlideshowDisplay> *)&this[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release`adjustor{16}'
// Address: 180054010   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::Release_adjustor_16__
          (CComObject<SimpleSlideshowDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SimpleSlideshowDisplay> *)(this[-1].pad_0x30 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SimpleSlideshowDisplay>::Release`adjustor{32}'
// Address: 180054020   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SimpleSlideshowDisplay>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SimpleSlideshowDisplay>::Release_adjustor_32__
          (CComObject<SimpleSlideshowDisplay> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SimpleSlideshowDisplay> *)(this[-1].pad_0x30 + 0x28));
  return uVar1;
}

