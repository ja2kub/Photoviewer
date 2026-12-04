// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SlideshowFrameWindow>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::~CComObject<SlideshowFrameWindow>
// Address: 180062c44   Size: 122 bytes
// Mangled: ??1?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class SlideshowFrameWindow>::~CComObject<class
   SlideshowFrameWindow>(void) __ptr64 */

void __thiscall
ATL::CComObject<SlideshowFrameWindow>::~CComObject<SlideshowFrameWindow>
          (CComObject<SlideshowFrameWindow> *this)

{
  *(undefined4 *)&this->field_0x98 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__WTL__CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>__
  ;
  this->field_0x68 = &_vftable__for__IEaselSlideshowFrame__;
  this->field_0x70 = &_vftable__for__IEaselFrameHWnd__;
  this->field_0x78 = &_vftable__for__IEaselFrameInternal__;
  this->field_0x80 = &_vftable__for__IInitializable__;
  this->field_0x90 = &_vftable__for__WTL__CMessageFilter__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  SlideshowFrameWindow::~SlideshowFrameWindow((SlideshowFrameWindow *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::`vector_deleting_destructor'
// Address: 180062f50   Size: 52 bytes
// Mangled: ??_E?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class SlideshowFrameWindow>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<SlideshowFrameWindow>::_vector_deleting_destructor_
          (CComObject<SlideshowFrameWindow> *this,uint param_1)

{
  ~CComObject<SlideshowFrameWindow>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x198);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface
// Address: 180066b40   Size: 22 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class SlideshowFrameWindow>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowFrameWindow>::QueryInterface
          (CComObject<SlideshowFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this[-1].pad_0x38,
                     (_ATL_INTMAP_ENTRY *)
                     &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_SlideshowFrameWindow::_GetEntries(void)'
                      ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface`adjustor{8}'
// Address: 180066b60   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowFrameWindow>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowFrameWindow>::QueryInterface_adjustor_8__
          (CComObject<SlideshowFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowFrameWindow> *)&this[-1].field_0x98,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface`adjustor{16}'
// Address: 180066b70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowFrameWindow>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowFrameWindow>::QueryInterface_adjustor_16__
          (CComObject<SlideshowFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowFrameWindow> *)&this[-1].field_0x90,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::QueryInterface`adjustor{24}'
// Address: 180066b80   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowFrameWindow>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowFrameWindow>::QueryInterface_adjustor_24__
          (CComObject<SlideshowFrameWindow> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowFrameWindow> *)this[-1].pad_0x88,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release
// Address: 180066c30   Size: 94 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class SlideshowFrameWindow>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowFrameWindow>::Release(CComObject<SlideshowFrameWindow> *this)

{
  undefined1 *puVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&this->field_0x30);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    puVar1 = this[-1].pad_0x38;
    if (puVar1 != (undefined1 *)0x0) {
      (**(code **)(*(longlong *)puVar1 + 8))(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release`adjustor{8}'
// Address: 180066ca0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowFrameWindow>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowFrameWindow>::Release_adjustor_8__(CComObject<SlideshowFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowFrameWindow> *)&this[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release`adjustor{16}'
// Address: 180066cb0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowFrameWindow>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowFrameWindow>::Release_adjustor_16__(CComObject<SlideshowFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowFrameWindow> *)&this[-1].field_0x90);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowFrameWindow>::Release`adjustor{24}'
// Address: 180066cc0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowFrameWindow>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowFrameWindow>::Release_adjustor_24__(CComObject<SlideshowFrameWindow> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowFrameWindow> *)this[-1].pad_0x88);
  return uVar1;
}

