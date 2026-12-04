// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*::_ptr64,ATL___Copy<unsigned_short*::_ptr64>,ATL__CComSingleThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>::Clone
// Address: 18002dee0   Size: 5 bytes
// Mangled: ?Clone@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJPEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel>::Clone(struct IEnumString * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__Clone(CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
        *self,IEnumString **param_1)

{
  CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
  *pCVar1;
  long lVar2;
  bool bVar3;
  CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
  *pCStackX_10;
  IUnknown *pIStackX_18;
  IUnknown *pIStackX_20;
  
  lVar2 = -0x7fffbffd;
  if (param_1 != (IEnumString **)0x0) {
    *param_1 = (IEnumString *)0x0;
    pCStackX_10 = (CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
                   *)0x0;
    lVar2 = CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__CreateInstance((CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
                              **)&pCStackX_10);
    if (-1 < lVar2) {
      bVar3 = (*(byte *)&self->field_0x28 & 2) == 0;
      if (bVar3) {
        CComPtrBase__IPhotoAcquireItem__CComPtrBase__IPhotoAcquireItem
                  ((CComPtrBase__IPhotoAcquireItem *)&pIStackX_18,(IUnknown *)self->field_0x8);
        pIStackX_20 = pIStackX_18;
      }
      else {
        CComPtrBase__IPhotoAcquireItem__CComPtrBase__IPhotoAcquireItem
                  ((CComPtrBase__IPhotoAcquireItem *)&pIStackX_20,(IUnknown *)self);
      }
      pCVar1 = pCStackX_10;
      lVar2 = CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__Init(pCStackX_10,(ushort **)self->field_0x10,(ushort **)self->field_0x18,pIStackX_20
                     ,0);
      if (bVar3) {
        CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&pIStackX_18);
      }
      else {
        CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&pIStackX_20);
      }
      if (-1 < lVar2) {
        pCVar1->field_0x20 = self->field_0x20;
        lVar2 = AtlInternalQueryInterface
                          (pCVar1,(_ATL_INTMAP_ENTRY *)
                                  &Gh_hd46b9513____l2___entries,(_GUID *)&IID_IEnumString,param_1);
        if (-1 < lVar2) {
          return lVar2;
        }
      }
      if (pCVar1 != (CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
                     *)0x0) {
        (**(code **)(*(longlong *)pCVar1->pad_0x0 + 0x38))(pCVar1,1);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>::Next
// Address: 18002e510   Size: 5 bytes
// Mangled: ?Next@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJKPEAPEAGPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel>::Next(unsigned long,unsigned short * __ptr64 * __ptr64,unsigned long
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__Next(CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
       *self,ulong param_1,ushort **param_2,ulong *param_3)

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
  else if (((self->field_0x10 == 0) || (self->field_0x18 == 0)) || (self->field_0x20 == 0)) {
    uVar2 = 0x80004005;
  }
  else {
    uVar4 = (longlong)(self->field_0x18 - self->field_0x20) >> 3;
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
      lVar1 = _Copy__unsigned_short_ptr64__copy(ppuVar5,(ushort **)self->field_0x20);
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
      self->field_0x20 = self->field_0x20 + 8;
    }
    uVar2 = (uint)(uVar2 < param_1);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>::Reset
// Address: 18002e6f0   Size: 11 bytes
// Mangled: ?Reset@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel>::Reset(void) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__Reset(CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
        *self)

{
  self->field_0x20 = self->field_0x10;
  return 0;
}

// ==========================================================================
// ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>::Skip
// Address: 18002e710   Size: 5 bytes
// Mangled: ?Skip@?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel>::Skip(unsigned long) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__Skip(CComEnum__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
       *self,ulong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = (longlong)(self->field_0x18 - self->field_0x20) >> 3;
  uVar1 = (ulonglong)param_1;
  if ((uint)uVar2 < param_1) {
    uVar1 = uVar2;
  }
  self->field_0x20 = self->field_0x20 + (uVar1 & 0xffffffff) * 8;
  return (uint)(param_1 != (ulong)uVar1);
}

