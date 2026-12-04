// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<LabelEnumString>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<LabelEnumString>::~CComObject<LabelEnumString>
// Address: 180045a5c   Size: 68 bytes
// Mangled: ??1?$CComObject@VLabelEnumString@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class LabelEnumString>::~CComObject<class
   LabelEnumString>(void) __ptr64 */

void __thiscall
ATL::CComObject<LabelEnumString>::~CComObject<LabelEnumString>(CComObject<LabelEnumString> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<LabelEnumString>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  this->vftable = (CComObject<LabelEnumString>_vtbl *)&LabelEnumString::_vftable_;
  EnumStringBase::~EnumStringBase((EnumStringBase *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::`vector_deleting_destructor'
// Address: 180045b90   Size: 52 bytes
// Mangled: ??_E?$CComObject@VLabelEnumString@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class LabelEnumString>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<LabelEnumString>::_vector_deleting_destructor_
          (CComObject<LabelEnumString> *this,uint param_1)

{
  ~CComObject<LabelEnumString>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::AddRef
// Address: 180045c10   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VLabelEnumString@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class LabelEnumString>::AddRef(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<LabelEnumString>::AddRef(CComObject<LabelEnumString> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::CreateInstance
// Address: 1800460d4   Size: 199 bytes
// Mangled: ?CreateInstance@?$CComObject@VLabelEnumString@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class LabelEnumString>::CreateInstance(class
   ATL::CComObject<class LabelEnumString> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<LabelEnumString>::CreateInstance(CComObject<class_LabelEnumString> **param_1)

{
  long lVar1;
  EnumStringBase *this;
  int iVar2;
  int iVar3;
  
  if (param_1 == (CComObject<class_LabelEnumString> **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_LabelEnumString> *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0xb0,true);
    if (this != (EnumStringBase *)0x0) {
      EnumStringBase::EnumStringBase(this);
      this->vftable = (EnumStringBase_vtbl *)&_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComCriticalSection::Init((CComCriticalSection *)&this->field_0x10);
      if (-1 < lVar1) {
        *(undefined1 *)&this->field_0x38 = 1;
      }
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        (*this->vftable->_scalar_deleting_destructor_)(this,1);
        this = (EnumStringBase *)0x0;
      }
    }
    *param_1 = (CComObject<class_LabelEnumString> *)this;
  }
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::QueryInterface
// Address: 180046df0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VLabelEnumString@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class LabelEnumString>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<LabelEnumString>::QueryInterface
          (CComObject<LabelEnumString> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_EnumStringBase::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LabelEnumString>::Release
// Address: 180046e10   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VLabelEnumString@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class LabelEnumString>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<LabelEnumString>::Release(CComObject<LabelEnumString> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<LabelEnumString> *)0x0) {
      (*this->vftable->_vector_deleting_destructor_)(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

