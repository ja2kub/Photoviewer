// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<CVideoVerbs>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release
// Address: 1800210b0   Size: 102 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class CVideoVerbs>::Release(void) __ptr64
    */

ulong __thiscall ATL::CComObject<CVideoVerbs>::Release(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x28);
  if (uVar1 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    if (this != (CComObject<CVideoVerbs> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::AddRef
// Address: 180028bd0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class CVideoVerbs>::AddRef(void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::AddRef(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::~CComObject<CVideoVerbs>
// Address: 1800387d4   Size: 102 bytes
// Mangled: ??1?$CComObject@VCVideoVerbs@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class CVideoVerbs>::~CComObject<class CVideoVerbs>(void)
   __ptr64 */

void __thiscall
ATL::CComObject<CVideoVerbs>::~CComObject<CVideoVerbs>(CComObject<CVideoVerbs> *this)

{
  *(undefined4 *)&this->field_0x28 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IContextMenu__;
  this->field_0x8 = &_vftable__for__IShellExtInit__;
  this->field_0x10 = &_vftable__for__IDropTarget__;
  this->field_0x18 = &_vftable__for__IObjectWithSite__;
  this->field_0x20 = &_vftable__for__IExplorerCommandState__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CPhotoVerbs::~CPhotoVerbs((CPhotoVerbs *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::`scalar_deleting_destructor'
// Address: 180038d60   Size: 52 bytes
// Mangled: ??_G?$CComObject@VCVideoVerbs@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class CVideoVerbs>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<CVideoVerbs>::_scalar_deleting_destructor_
          (CComObject<CVideoVerbs> *this,uint param_1)

{
  ~CComObject<CVideoVerbs>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x80);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::AddRef`adjustor{16}'
// Address: 1800392c0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CVideoVerbs>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::AddRef_adjustor_16__(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<CVideoVerbs> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::AddRef`adjustor{24}'
// Address: 1800392d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CVideoVerbs>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::AddRef_adjustor_24__(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<CVideoVerbs> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::AddRef`adjustor{32}'
// Address: 1800392e0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CVideoVerbs>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::AddRef_adjustor_32__(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<CVideoVerbs> *)&this[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface
// Address: 18003b0e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class CVideoVerbs>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CVideoVerbs>::QueryInterface
          (CComObject<CVideoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_CVideoVerbs::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{8}'
// Address: 18003b100   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_8__
          (CComObject<CVideoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)&this[-1].field_0x28,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{16}'
// Address: 18003b110   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_16__
          (CComObject<CVideoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)&this[-1].field_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{24}'
// Address: 18003b120   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_24__
          (CComObject<CVideoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)&this[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::QueryInterface`adjustor{32}'
// Address: 18003b130   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CVideoVerbs>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CVideoVerbs>::QueryInterface_adjustor_32__
          (CComObject<CVideoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CVideoVerbs> *)&this[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release`adjustor{8}'
// Address: 18003beb0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CVideoVerbs>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::Release_adjustor_8__(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CVideoVerbs> *)&this[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release`adjustor{16}'
// Address: 18003bec0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CVideoVerbs>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::Release_adjustor_16__(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CVideoVerbs> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release`adjustor{24}'
// Address: 18003bed0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CVideoVerbs>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::Release_adjustor_24__(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CVideoVerbs> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CVideoVerbs>::Release`adjustor{32}'
// Address: 18003bee0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CVideoVerbs>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CVideoVerbs>::Release_adjustor_32__(CComObject<CVideoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CVideoVerbs> *)&this[-1].field_0x10);
  return uVar1;
}

