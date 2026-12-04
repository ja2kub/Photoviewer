// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<CAutoplay>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<CAutoplay>::~CComObject<CAutoplay>
// Address: 180038794   Size: 58 bytes
// Mangled: ??1?$CComObject@VCAutoplay@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class CAutoplay>::~CComObject<class CAutoplay>(void)
   __ptr64 */

void __thiscall ATL::CComObject<CAutoplay>::~CComObject<CAutoplay>(CComObject<CAutoplay> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<CAutoplay>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CComObject<CAutoplay>::`vector_deleting_destructor'
// Address: 180038d20   Size: 52 bytes
// Mangled: ??_E?$CComObject@VCAutoplay@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class CAutoplay>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<CAutoplay>::_vector_deleting_destructor_(CComObject<CAutoplay> *this,uint param_1)

{
  ~CComObject<CAutoplay>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<CAutoplay>::QueryInterface
// Address: 18003b080   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VCAutoplay@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class CAutoplay>::QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CAutoplay>::QueryInterface
          (CComObject<CAutoplay> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_CAutoplay::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CAutoplay>::Release
// Address: 18003be00   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VCAutoplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class CAutoplay>::Release(void) __ptr64 */

ulong __thiscall ATL::CComObject<CAutoplay>::Release(CComObject<CAutoplay> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<CAutoplay> *)0x0) {
      (*this->vftable->_vector_deleting_destructor_)(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

