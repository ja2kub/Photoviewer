// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*::_ptr64,ATL___Copy<unsigned_short*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>_>::~CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>_>
// Address: 18002dbd8   Size: 89 bytes
// Mangled: ??1?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64
   >::~CComEnumImpl<struct IEnumString,&struct _GUID const IID_IEnumString,unsigned short *
   __ptr64,class ATL___Copy__unsignedshort_ptr64 >(void) __ptr64 */

void __thiscall
ATL__CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__dtor_CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
          (CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
           *self)

{
  undefined8 *puVar1;
  
  if ((*(byte *)&self->field_0x28 & 2) != 0) {
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)self->field_0x18) {
      do {
        CoTaskMemFree((LPVOID)*puVar1);
        puVar1 = puVar1 + 1;
      } while (puVar1 != (undefined8 *)self->field_0x18);
    }
    BasePrivate__Delete((void *)self->field_0x10);
  }
  CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>_>::Clone
// Address: 18002deec   Size: 269 bytes
// Mangled: ?Clone@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@@ATL@@UEAAJPEAPEAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64
   >::Clone(struct IEnumString * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__Clone(CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
        *self,IEnumString **param_1)

{
  CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
  *pCVar1;
  long lVar2;
  bool bVar3;
  CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
  *local_res10;
  IUnknown *local_res18;
  IUnknown *local_res20;
  
  lVar2 = -0x7fffbffd;
  if (param_1 != (IEnumString **)0x0) {
    *param_1 = (IEnumString *)0x0;
    local_res10 = (CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
                   *)0x0;
    lVar2 = CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__CreateInstance((CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
                              **)&local_res10);
    if (-1 < lVar2) {
      bVar3 = (*(byte *)&self->field_0x28 & 2) == 0;
      if (bVar3) {
        CComPtrBase__IPhotoAcquireItem__CComPtrBase__IPhotoAcquireItem
                  ((CComPtrBase__IPhotoAcquireItem *)&local_res18,(IUnknown *)self->field_0x8);
        local_res20 = local_res18;
      }
      else {
        CComPtrBase__IPhotoAcquireItem__CComPtrBase__IPhotoAcquireItem
                  ((CComPtrBase__IPhotoAcquireItem *)&local_res20,(IUnknown *)self);
      }
      pCVar1 = local_res10;
      lVar2 = Init(local_res10,(ushort **)self->field_0x10,(ushort **)self->field_0x18,local_res20,0
                  );
      if (bVar3) {
        CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res18);
      }
      else {
        CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
                  ((CComPtrBase__IDestinationStreamFactory *)&local_res20);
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
// ATL__CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>_>::Init
// Address: 18002e388   Size: 330 bytes
// Mangled: ?Init@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@@ATL@@QEAAJPEAPEAG0PEAUIUnknown@@W4CComEnumFlags@2@@Z
// ==========================================================================
/* public: long __cdecl ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64
   >::Init(unsigned short * __ptr64 * __ptr64,unsigned short * __ptr64 * __ptr64,struct IUnknown *
   __ptr64,enum ATL__CComEnumFlags) __ptr64 */

long __thiscall
ATL__CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__Init(CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
       *self,ushort **param_1,ushort **param_2,IUnknown *param_3,CComEnumFlags param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2[16];
  long lVar3;
  __uint64 _Var4;
  void *pvVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  if (param_4 == 3) {
    uVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = uVar7;
    _Var4 = SUB168(ZEXT416(8) * auVar2,0);
    if (SUB168(ZEXT416(8) * auVar2,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    pvVar5 = BasePrivate__New(_Var4,true);
    puVar1 = &self->field_0x10;
    *puVar1 = pvVar5;
    puVar6 = (undefined8 *)*puVar1;
    self->field_0x20 = puVar6;
    if (puVar6 == (undefined8 *)0x0) {
      return -0x7ff8fff2;
    }
    for (; param_1 != param_2; param_1 = param_1 + 1) {
      *puVar6 = 0;
      lVar3 = _Copy__unsigned_short_ptr64__copy((ushort **)self->field_0x20,param_1);
      if (lVar3 < 0) {
        for (puVar6 = (undefined8 *)*puVar1; (puVar6 < *(undefined8 *)((char *)&self->field_0x20));
            puVar6 = puVar6 + 1) {
          CoTaskMemFree((LPVOID)*puVar6);
        }
        BasePrivate__Delete((void *)*puVar1);
        self->field_0x20 = 0;
        self->field_0x18 = 0;
        *puVar1 = 0;
        return lVar3;
      }
      self->field_0x20 = self->field_0x20 + 8;
      puVar6 = (undefined8 *)self->field_0x20;
    }
    param_2 = (ushort **)(*puVar1 + uVar7 * 8);
  }
  else {
    self->field_0x10 = param_1;
  }
  self->field_0x18 = param_2;
  if ((IUnknown *)self->field_0x8 != param_3) {
    AtlComPtrAssign((IUnknown **)&self->field_0x8,param_3);
  }
  self->field_0x20 = self->field_0x10;
  *(CComEnumFlags *)&self->field_0x28 = param_4;
  return 0;
}

// ==========================================================================
// ATL__CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>_>::Next
// Address: 18002e51c   Size: 261 bytes
// Mangled: ?Next@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@@ATL@@UEAAJKPEAPEAGPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64
   >::Next(unsigned long,unsigned short * __ptr64 * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
ATL__CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__Next(CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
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
// ATL__CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>_>::Skip
// Address: 18002e71c   Size: 61 bytes
// Mangled: ?Skip@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@@ATL@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64
   >::Skip(unsigned long) __ptr64 */

long __thiscall
ATL__CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__Skip(CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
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

