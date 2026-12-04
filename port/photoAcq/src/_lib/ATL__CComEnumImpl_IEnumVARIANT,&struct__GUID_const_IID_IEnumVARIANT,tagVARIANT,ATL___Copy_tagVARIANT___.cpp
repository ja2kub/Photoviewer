// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__dtor_CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
// Address: 1006f01f   Size: 52 bytes
// Mangled: ??1?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT> >dtor_CComEnumImpl<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct
   tagVARIANT> >(void) */

void __thiscall__ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__dtor_CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT(CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
           *self)

{
  VARIANTARG *pvarg;
  
  if ((*(byte *)((int)&self->field_0x10 + 4) & 2) != 0) {
    for (pvarg = *(VARIANTARG **)&self->field_0x8;
        pvarg != *(VARIANTARG **)((int)&self->field_0x8 + 4); pvarg = pvarg + 1) {
      VariantClear(pvarg);
    }
    BasePrivate__Delete(*(void **)&self->field_0x8);
  }
  CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)(self->pad_0x0 + 4));
  return;
}

// ==========================================================================
// Next
// Address: 1006f059   Size: 226 bytes
// Mangled: ?Next@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT> >Next(unsigned
   long,struct tagVARIANT *,unsigned long *) */

long ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Next(CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
            *self,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  int iVar1;
  VARIANTARG *pvargSrc;
  VARIANTARG *pvargDest;
  uint uVar2;
  HRESULT HVar3;
  uint uVar4;
  
  if (param_4 != (ulong *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else if ((param_3 == (tagVARIANT *)0x0) || ((param_2 != 1 && (param_4 == (ulong *)0x0)))) {
    uVar2 = 0x80004003;
  }
  else if (((*(int *)&self->field_0x8 == 0) ||
           (iVar1 = *(int *)((int)&self->field_0x8 + 4), iVar1 == 0)) ||
          (*(int *)&self->field_0x10 == 0)) {
    uVar2 = 0x80004005;
  }
  else {
    uVar4 = iVar1 - *(int *)&self->field_0x10 >> 4;
    uVar2 = (uint)(uVar4 < param_2);
    if (param_2 < uVar4) {
      uVar4 = param_2;
    }
    pvargDest = param_3;
    if (param_4 != (ulong *)0x0) {
      *param_4 = uVar4;
    }
    while (uVar4 != 0) {
      pvargSrc = *(VARIANTARG **)&self->field_0x10;
      uVar4 = uVar4 - 1;
      (pvargDest->n1).n2.vt = 0;
      HVar3 = VariantCopy(pvargDest,pvargSrc);
      if (HVar3 < 0) {
        for (; param_3 < pvargDest; param_3 = param_3 + 1) {
          VariantClear(param_3);
        }
        if (param_4 == (ulong *)0x0) {
          return HVar3;
        }
        *param_4 = 0;
        return HVar3;
      }
      *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + 0x10;
      pvargDest = pvargDest + 1;
    }
  }
  return uVar2;
}

// ==========================================================================
// Skip
// Address: 1006f141   Size: 59 bytes
// Mangled: ?Skip@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT> >Skip(unsigned long) */

long ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Skip(CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
            *self,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = *(int *)((int)&self->field_0x8 + 4) - *(int *)&self->field_0x10 >> 4;
    uVar2 = param_2;
    if (uVar1 < param_2) {
      uVar2 = uVar1;
    }
    *(ulong *)&self->field_0x10 = *(int *)&self->field_0x10 + uVar2 * 0x10;
    uVar1 = (uint)(param_2 != uVar2);
  }
  return uVar1;
}

// ==========================================================================
// Clone
// Address: 1006f182   Size: 265 bytes
// Mangled: ?Clone@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAGJPAPAUIEnumVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT> >Clone(struct
   IEnumVARIANT * *) */

long ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Clone(CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
             *self,IEnumVARIANT **param_2)

{
  code *pcVar1;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *pCVar2;
  long lVar3;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *This;
  _GUID *in_stack_ffffffd0;
  void **in_stack_ffffffd4;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_20;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_1c;
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1006f18e;
  local_20 = (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
              *)0x0;
  lVar3 = -0x7fffbffd;
  if (param_2 != (IEnumVARIANT **)0x0) {
    *param_2 = (IEnumVARIANT *)0x0;
    lVar3 = CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CreateInstance((CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                              **)in_stack_ffffffd0);
    if (-1 < lVar3) {
      if ((*(byte *)((int)&self->field_0x10 + 4) & 2) == 0) {
        pCVar2 = *(CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                   **)(self->pad_0x0 + 4);
        local_8 = 1;
        local_1c = pCVar2;
        if (pCVar2 != (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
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
      lVar3 = Init(local_18,*(tagVARIANT **)&self->field_0x8,
                   *(tagVARIANT **)((int)&self->field_0x8 + 4),(IUnknown *)pCVar2,0);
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
                          (&_IID_IEnumVARIANT,(_ATL_INTMAP_ENTRY *)param_2,in_stack_ffffffd0,
                           in_stack_ffffffd4);
        if (-1 < lVar3) {
          return lVar3;
        }
      }
      if (local_18 !=
          (CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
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
// Address: 1006f296   Size: 85 bytes
// Mangled: ?Init@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@QAEJPAUtagVARIANT@@0PAUIUnknown@@W4CComEnumFlags@2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT> >Init(struct tagVARIANT
   *,struct tagVARIANT *,struct IUnknown *,enum ATL__CComEnumFlags) */

long __thiscall__ATL__CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Init(CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
     *self,tagVARIANT *param_1,tagVARIANT *param_2,IUnknown *param_3,CComEnumFlags param_4)

{
  longlong lVar1;
  void *pvVar2;
  long lVar3;
  IUnknown **in_stack_ffffffd4;
  IUnknown *in_stack_ffffffd8;
  
  if (param_4 == 3) {
    lVar1 = (ulonglong)(uint)((int)param_2 - (int)param_1 >> 4) * 0x10;
    pvVar2 = BasePrivate__New(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,true);
    *(void **)&self->field_0x8 = pvVar2;
    lVar3 = FUN_1006f2f4(in_stack_ffffffd8);
    return lVar3;
  }
  *(tagVARIANT **)&self->field_0x8 = param_1;
  *(tagVARIANT **)((int)&self->field_0x8 + 4) = param_2;
  if (*(IUnknown **)(self->pad_0x0 + 4) != param_3) {
    AtlComPtrAssign(in_stack_ffffffd4,in_stack_ffffffd8);
  }
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)&self->field_0x8;
  *(CComEnumFlags *)((int)&self->field_0x10 + 4) = param_4;
  return 0;
}

