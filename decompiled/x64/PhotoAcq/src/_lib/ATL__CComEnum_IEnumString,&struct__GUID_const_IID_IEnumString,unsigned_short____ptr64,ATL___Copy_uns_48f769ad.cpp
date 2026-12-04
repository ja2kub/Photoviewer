// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComEnum<IEnumString,&struct::GUID_const_IID_IEnumString,unsigned_short*::_ptr64,ATL::_Copy<unsigned_short*::_ptr64>,ATL::CComSingleThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>::Clone
// Address: 18002dee0   Size: 5 bytes
// Mangled: ?Clone@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJPEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel>::Clone(struct IEnumString * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::
CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
::Clone(CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
        *this,IEnumString **param_1)

{
  CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
  *pCVar1;
  long lVar2;
  bool bVar3;
  CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
  *pCStackX_10;
  IUnknown *pIStackX_18;
  IUnknown *pIStackX_20;
  
  lVar2 = -0x7fffbffd;
  if (param_1 != (IEnumString **)0x0) {
    *param_1 = (IEnumString *)0x0;
    pCStackX_10 = (CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
                   *)0x0;
    lVar2 = CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
            ::CreateInstance((CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
                              **)&pCStackX_10);
    if (-1 < lVar2) {
      bVar3 = (*(byte *)&this->field_0x28 & 2) == 0;
      if (bVar3) {
        CComPtrBase<IPhotoAcquireItem>::CComPtrBase<IPhotoAcquireItem>
                  ((CComPtrBase<IPhotoAcquireItem> *)&pIStackX_18,(IUnknown *)this->field_0x8);
        pIStackX_20 = pIStackX_18;
      }
      else {
        CComPtrBase<IPhotoAcquireItem>::CComPtrBase<IPhotoAcquireItem>
                  ((CComPtrBase<IPhotoAcquireItem> *)&pIStackX_20,(IUnknown *)this);
      }
      pCVar1 = pCStackX_10;
      lVar2 = CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
              ::Init(pCStackX_10,(ushort **)this->field_0x10,(ushort **)this->field_0x18,pIStackX_20
                     ,0);
      if (bVar3) {
        CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&pIStackX_18);
      }
      else {
        CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&pIStackX_20);
      }
      if (-1 < lVar2) {
        pCVar1->field_0x20 = this->field_0x20;
        lVar2 = AtlInternalQueryInterface
                          (pCVar1,(_ATL_INTMAP_ENTRY *)
                                  &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>::_GetEntries(void)'
                                   ::__l2::_entries,(_GUID *)&IID_IEnumString,param_1);
        if (-1 < lVar2) {
          return lVar2;
        }
      }
      if (pCVar1 != (CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
                     *)0x0) {
        (**(code **)(*(longlong *)pCVar1->pad_0x0 + 0x38))(pCVar1,1);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>::Next
// Address: 18002e510   Size: 5 bytes
// Mangled: ?Next@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJKPEAPEAGPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel>::Next(unsigned long,unsigned short * __ptr64 * __ptr64,unsigned long
   * __ptr64) __ptr64 */

long __thiscall
ATL::
CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
::Next(CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
       *this,ulong param_1,ushort **param_2,ulong *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ushort **ppuVar5;
  
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  if (param_1 == 0) {
    uVar2 = 0x80070057;
  }
  else if ((param_2 == (ushort **)0x0) || ((param_1 != 1 && (param_3 == (ulong *)0x0)))) {
    uVar2 = 0x80004003;
  }
  else if (((this->field_0x10 == 0) || (this->field_0x18 == 0)) || (this->field_0x20 == 0)) {
    uVar2 = 0x80004005;
  }
  else {
    uVar4 = (longlong)(this->field_0x18 - this->field_0x20) >> 3;
    uVar2 = (uint)uVar4;
    uVar4 = uVar4 & 0xffffffff;
    if (param_1 < uVar2) {
      uVar4 = (ulonglong)param_1;
    }
    if (param_3 != (ulong *)0x0) {
      *param_3 = (ulong)uVar4;
    }
    ppuVar5 = param_2;
    while (iVar3 = (int)uVar4, uVar4 = (ulonglong)(iVar3 - 1), iVar3 != 0) {
      lVar1 = _Copy<unsigned_short*___ptr64>::copy(ppuVar5,(ushort **)this->field_0x20);
      if (lVar1 < 0) {
        for (; param_2 < ppuVar5; param_2 = param_2 + 1) {
          CoTaskMemFree(*param_2);
        }
        if (param_3 != (ulong *)0x0) {
          *param_3 = 0;
        }
        return lVar1;
      }
      ppuVar5 = ppuVar5 + 1;
      this->field_0x20 = this->field_0x20 + 8;
    }
    uVar2 = (uint)(uVar2 < param_1);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>::Reset
// Address: 18002e6f0   Size: 11 bytes
// Mangled: ?Reset@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel>::Reset(void) __ptr64 */

long __thiscall
ATL::
CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
::Reset(CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
        *this)

{
  this->field_0x20 = this->field_0x10;
  return 0;
}

// ==========================================================================
// ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>::Skip
// Address: 18002e710   Size: 5 bytes
// Mangled: ?Skip@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel>::Skip(unsigned long) __ptr64 */

long __thiscall
ATL::
CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
::Skip(CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>
       *this,ulong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = (longlong)(this->field_0x18 - this->field_0x20) >> 3;
  uVar1 = (ulonglong)param_1;
  if ((uint)uVar2 < param_1) {
    uVar1 = uVar2;
  }
  this->field_0x20 = this->field_0x20 + (uVar1 & 0xffffffff) * 8;
  return (uint)(param_1 != (ulong)uVar1);
}

