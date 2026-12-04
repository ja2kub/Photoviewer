// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenWithHelper::AssociatedAppInfo
#include "../types.h"

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::AssociatedAppInfo
// Address: 18006ca48   Size: 166 bytes
// Mangled: ??0AssociatedAppInfo@OpenWithHelper@@AEAA@PEAUIAssocHandler@@PEBG1H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __cdecl OpenWithHelper::AssociatedAppInfo::AssociatedAppInfo(struct IAssocHandler *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,int) __ptr64 */

AssociatedAppInfo * __thiscall
OpenWithHelper::AssociatedAppInfo::AssociatedAppInfo
          (AssociatedAppInfo *this,IAssocHandler *param_1,ushort *param_2,ushort *param_3,
          int param_4)

{
  undefined8 *this_00;
  bool bVar1;
  CAtlStringMgr *pCVar2;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  this->field_0x10 = param_1;
  if (param_1 != (IAssocHandler *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  this_00 = &this->field_0x18;
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this_00,(IAtlStringMgr *)pCVar2);
  bVar1 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)this_00,param_2);
  if (!bVar1) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this_00,param_2);
  }
  Base::Path::Path((Path *)&this->field_0x20,param_3);
  *(int *)&this->field_0x28 = param_4;
  this->field_0x30 = 0;
  return this;
}

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::~AssociatedAppInfo
// Address: 18006cc7c   Size: 61 bytes
// Mangled: ??1AssociatedAppInfo@OpenWithHelper@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl OpenWithHelper::AssociatedAppInfo::~AssociatedAppInfo(void) __ptr64 */

void __thiscall OpenWithHelper::AssociatedAppInfo::~AssociatedAppInfo(AssociatedAppInfo *this)

{
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)&this->field_0x30);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x20);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x10);
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::`vector_deleting_destructor'
// Address: 18006ccc0   Size: 52 bytes
// Mangled: ??_EAssociatedAppInfo@OpenWithHelper@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl OpenWithHelper::AssociatedAppInfo::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
OpenWithHelper::AssociatedAppInfo::_vector_deleting_destructor_
          (AssociatedAppInfo *this,uint param_1)

{
  ~AssociatedAppInfo(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// OpenWithHelper::AssociatedAppInfo::Create
// Address: 18006cde0   Size: 299 bytes
// Mangled: ?Create@AssociatedAppInfo@OpenWithHelper@@SAPEAV12@PEAUIAssocHandler@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static class OpenWithHelper::AssociatedAppInfo * __ptr64 __cdecl
   OpenWithHelper::AssociatedAppInfo::Create(struct IAssocHandler * __ptr64) */

AssociatedAppInfo * __cdecl OpenWithHelper::AssociatedAppInfo::Create(IAssocHandler *param_1)

{
  int iVar1;
  AssociatedAppInfo *pAVar2;
  int local_res8 [2];
  ushort *local_res10;
  ushort *local_res18;
  ushort *local_res20;
  
  local_res20 = (ushort *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_res20);
  if (iVar1 < 0) {
    CoTaskMemFree(local_res20);
    pAVar2 = (AssociatedAppInfo *)0x0;
  }
  else {
    local_res18 = (ushort *)0x0;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,&local_res18);
    if (iVar1 < 0) {
      pAVar2 = (AssociatedAppInfo *)0x0;
    }
    else {
      local_res10 = (ushort *)0x0;
      local_res8[0] = -1;
      iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_res10,local_res8);
      if (-1 < iVar1) {
        local_res8[0] = UIBase::IconFromShellCache::GetCacheIndex(local_res10,local_res8[0]);
        if (local_res8[0] == -1) {
          local_res8[0] = UIBase::IconFromShellCache::GetCacheIndex((ushort *)L"shell32.dll",2);
        }
      }
      pAVar2 = BasePrivate::New(0x38,true);
      if (pAVar2 == (AssociatedAppInfo *)0x0) {
        pAVar2 = (AssociatedAppInfo *)0x0;
      }
      else {
        pAVar2 = (AssociatedAppInfo *)
                 AssociatedAppInfo(pAVar2,param_1,local_res18,local_res20,local_res8[0]);
      }
      CoTaskMemFree(local_res10);
      local_res10 = (ushort *)0x0;
    }
    CoTaskMemFree(local_res18);
    local_res18 = (ushort *)0x0;
    CoTaskMemFree(local_res20);
  }
  return pAVar2;
}

