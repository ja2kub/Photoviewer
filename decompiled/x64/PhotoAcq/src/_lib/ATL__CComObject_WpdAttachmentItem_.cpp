// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<WpdAttachmentItem>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::QueryInterface
// Address: 180057610   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VWpdAttachmentItem@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class WpdAttachmentItem>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<WpdAttachmentItem>::QueryInterface
          (CComObject<WpdAttachmentItem> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_WpdAttachmentItem::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::Release
// Address: 180057630   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VWpdAttachmentItem@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class WpdAttachmentItem>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<WpdAttachmentItem>::Release(CComObject<WpdAttachmentItem> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x8 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x8 - 1;
    *(ulong *)&this->field_0x8 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<WpdAttachmentItem> *)0x0) {
        (*this->vftable->_scalar_deleting_destructor_)(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::CComObject<WpdAttachmentItem>
// Address: 180063490   Size: 146 bytes
// Mangled: ??0?$CComObject@VWpdAttachmentItem@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class WpdAttachmentItem>::CComObject<class
   WpdAttachmentItem>(void * __ptr64) __ptr64 */

CComObject<WpdAttachmentItem> * __thiscall
ATL::CComObject<WpdAttachmentItem>::CComObject<WpdAttachmentItem>
          (CComObject<WpdAttachmentItem> *this,void *param_1)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->vftable = (CComObject<WpdAttachmentItem>_vtbl *)&WpdAttachmentItem::_vftable_;
  this->field_0x10 = 0;
  pCVar1 = Base::String::GetBaseStringManager();
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x18,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base::String::GetBaseStringManager();
  CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x20,(IAtlStringMgr *)pCVar1);
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  this->vftable = (CComObject<WpdAttachmentItem>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::~CComObject<WpdAttachmentItem>
// Address: 18006352c   Size: 58 bytes
// Mangled: ??1?$CComObject@VWpdAttachmentItem@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class WpdAttachmentItem>::~CComObject<class
   WpdAttachmentItem>(void) __ptr64 */

void __thiscall
ATL::CComObject<WpdAttachmentItem>::~CComObject<WpdAttachmentItem>
          (CComObject<WpdAttachmentItem> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<WpdAttachmentItem>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  WpdAttachmentItem::~WpdAttachmentItem((WpdAttachmentItem *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::`scalar_deleting_destructor'
// Address: 1800635c0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VWpdAttachmentItem@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class WpdAttachmentItem>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<WpdAttachmentItem>::_scalar_deleting_destructor_
          (CComObject<WpdAttachmentItem> *this,uint param_1)

{
  ~CComObject<WpdAttachmentItem>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x60);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::CreateInstance
// Address: 18006363c   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@VWpdAttachmentItem@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL::CComObject<class WpdAttachmentItem>::CreateInstance(class
   ATL::CComObject<class WpdAttachmentItem> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<WpdAttachmentItem>::CreateInstance(CComObject<class_WpdAttachmentItem> **param_1)

{
  CComObject<WpdAttachmentItem> *this;
  CComObject<class_WpdAttachmentItem> *extraout_RAX;
  CComObject<class_WpdAttachmentItem> *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 == (CComObject<class_WpdAttachmentItem> **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_WpdAttachmentItem> *)0x0;
    uVar2 = 1;
    this = BasePrivate::New(0x60,true);
    if (this == (CComObject<WpdAttachmentItem> *)0x0) {
      pCVar1 = (CComObject<class_WpdAttachmentItem> *)0x0;
    }
    else {
      CComObject<WpdAttachmentItem>(this,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_WpdAttachmentItem> *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

