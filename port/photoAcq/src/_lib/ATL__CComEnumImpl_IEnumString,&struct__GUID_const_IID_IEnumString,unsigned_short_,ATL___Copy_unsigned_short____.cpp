// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL___Copy_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__dtor_CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
// Address: 100398ea   Size: 53 bytes
// Mangled: ??1?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *> >dtor_CComEnumImpl<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short
   *> >(void) */

void __thiscall__ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__dtor_CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
           *self)

{
  undefined4 *puVar1;
  
  if ((*(byte *)((int)&self->field_0x10 + 4) & 2) != 0) {
    for (puVar1 = *(undefined4 **)&self->field_0x8;
        puVar1 != *(undefined4 **)((int)&self->field_0x8 + 4); puVar1 = puVar1 + 1) {
      CoTaskMemFree((LPVOID)*puVar1);
    }
    BasePrivate__Delete(*(void **)&self->field_0x8);
  }
  CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)(self->pad_0x0 + 4));
  return;
}

// ==========================================================================
// Next
// Address: 10039925   Size: 215 bytes
// Mangled: ?Next@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@@ATL@@UAGJKPAPAGPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *> >Next(unsigned
   long,unsigned short * *,unsigned long *) */

long ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Next(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
            *self,ulong param_2,ushort **param_3,ulong *param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ushort **ppuVar4;
  ushort **unaff_EBX;
  uint uVar5;
  ushort **unaff_EDI;
  
  if (param_4 != (ulong *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else if ((param_3 == (ushort **)0x0) || ((param_2 != 1 && (param_4 == (ulong *)0x0)))) {
    uVar2 = 0x80004003;
  }
  else if (((*(int *)&self->field_0x8 == 0) ||
           (iVar1 = *(int *)((int)&self->field_0x8 + 4), iVar1 == 0)) ||
          (*(int *)&self->field_0x10 == 0)) {
    uVar2 = 0x80004005;
  }
  else {
    uVar5 = iVar1 - *(int *)&self->field_0x10 >> 2;
    uVar2 = (uint)(uVar5 < param_2);
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    if (param_4 != (ulong *)0x0) {
      *param_4 = uVar5;
    }
    ppuVar4 = param_3;
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      lVar3 = _Copycopy(unaff_EBX,unaff_EDI);
      if (lVar3 < 0) {
        for (; param_3 < ppuVar4; param_3 = param_3 + 1) {
          CoTaskMemFree(*param_3);
        }
        if (param_4 == (ulong *)0x0) {
          return lVar3;
        }
        *param_4 = 0;
        return lVar3;
      }
      ppuVar4 = ppuVar4 + 1;
      *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + 4;
    }
  }
  return uVar2;
}

// ==========================================================================
// Skip
// Address: 10039a02   Size: 61 bytes
// Mangled: ?Skip@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@@ATL@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *> >Skip(unsigned long) */

long ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Skip(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
            *self,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = *(int *)((int)&self->field_0x8 + 4) - *(int *)&self->field_0x10 >> 2;
    uVar2 = param_2;
    if (uVar1 < param_2) {
      uVar2 = uVar1;
    }
    *(ulong *)&self->field_0x10 = *(int *)&self->field_0x10 + uVar2 * 4;
    uVar1 = (uint)(param_2 != uVar2);
  }
  return uVar1;
}

// ==========================================================================
// Clone
// Address: 10039a45   Size: 265 bytes
// Mangled: ?Clone@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@@ATL@@UAGJPAPAUIEnumString@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *> >Clone(struct IEnumString *
   *) */

long ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Clone(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
             *self,IEnumString **param_2)

{
  code *pcVar1;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *pCVar2;
  long lVar3;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *This;
  _GUID *in_stack_ffffffd0;
  void **in_stack_ffffffd4;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *local_20;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *local_1c;
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
  *local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x10039a51;
  local_20 = (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
              *)0x0;
  lVar3 = -0x7fffbffd;
  if (param_2 != (IEnumString **)0x0) {
    *param_2 = (IEnumString *)0x0;
    lVar3 = CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__CreateInstance((CComObject_class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_class_ATL_Copy_unsigned_short_class_ATL_CComSingleThreadModel
                              **)in_stack_ffffffd0);
    if (-1 < lVar3) {
      if ((*(byte *)((int)&self->field_0x10 + 4) & 2) == 0) {
        pCVar2 = *(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                   **)(self->pad_0x0 + 4);
        local_8 = 1;
        local_1c = pCVar2;
        if (pCVar2 != (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
                       *)0x0) {
          pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
          This = pCVar2;
          CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)pCVar2,(uint)in_stack_ffffffd0);
          (*pcVar1)((IUnknown *)This);
        }
        local_14 = 2;
      }
      else {
        local_8 = 0;
        local_20 = self;
        pcVar1 = *(code **)(*(int *)self->pad_0x0 + 4);
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)self,(uint)in_stack_ffffffd0);
        (*pcVar1)();
        local_14 = 1;
        pCVar2 = self;
      }
      local_8 = 0xffffffff;
      lVar3 = Init(local_18,*(ushort ***)&self->field_0x8,*(ushort ***)((int)&self->field_0x8 + 4),
                   (IUnknown *)pCVar2,0);
      if ((local_14 & 2) != 0) {
        local_14 = local_14 & 0xfffffffd;
        CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_1c);
      }
      if ((local_14 & 1) != 0) {
        CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_20);
      }
      if (-1 < lVar3) {
        *(undefined4 *)&local_18->field_0x10 = *(undefined4 *)&self->field_0x10;
        lVar3 = AtlInternalQueryInterface
                          (&_IID_IEnumString,(_ATL_INTMAP_ENTRY *)param_2,in_stack_ffffffd0,
                           in_stack_ffffffd4);
        if (-1 < lVar3) {
          return lVar3;
        }
      }
      if (local_18 !=
          (CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
           *)0x0) {
        pcVar1 = *(code **)(*(int *)local_18->pad_0x0 + 0x1c);
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,(uint)in_stack_ffffffd0);
        (*pcVar1)();
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// Init
// Address: 10039b59   Size: 100 bytes
// Mangled: ?Init@?$CComEnumImpl@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@@ATL@@QAEJPAPAG0PAUIUnknown@@W4CComEnumFlags@2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ATL__CComEnumImpl<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *> >Init(unsigned short *
   *,unsigned short * *,struct IUnknown *,enum ATL__CComEnumFlags) */

long __thiscall__ATL__CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__Init(CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
       *self,ushort **param_1,ushort **param_2,IUnknown *param_3,CComEnumFlags param_4)

{
  longlong lVar1;
  void *pvVar2;
  long lVar3;
  IUnknown **in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  
  if (param_4 == 3) {
    lVar1 = (ulonglong)(uint)((int)param_2 - (int)param_1 >> 2) * 4;
    pvVar2 = BasePrivate__New(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,true);
    *(void **)&self->field_0x8 = pvVar2;
    lVar3 = FUN_10039bce(in_stack_ffffffd0);
    return lVar3;
  }
  *(ushort ***)&self->field_0x8 = param_1;
  *(ushort ***)((int)&self->field_0x8 + 4) = param_2;
  if (*(IUnknown **)(self->pad_0x0 + 4) != param_3) {
    AtlComPtrAssign(in_stack_ffffffcc,in_stack_ffffffd0);
  }
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)&self->field_0x8;
  *(CComEnumFlags *)((int)&self->field_0x10 + 4) = param_4;
  return 0;
}

