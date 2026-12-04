// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>_>
// Address: 18007828c   Size: 89 bytes
// Mangled: ??1?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT >::~CComEnumImpl__struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT(void) __ptr64 */

void __thiscall
ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__dtor_CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
          (CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
           *self)

{
  VARIANTARG *pvarg;
  
  if ((*(byte *)&self->field_0x28 & 2) != 0) {
    pvarg = (VARIANTARG *)self->field_0x10;
    if (pvarg != (VARIANTARG *)self->field_0x18) {
      do {
        VariantClear(pvarg);
        pvarg = pvarg + 1;
      } while (pvarg != (VARIANTARG *)self->field_0x18);
    }
    BasePrivate__Delete((void *)self->field_0x10);
  }
  CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Clone
// Address: 18007850c   Size: 269 bytes
// Mangled: ?Clone@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAAJPEAPEAUIEnumVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT >::Clone(struct
   IEnumVARIANT * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Clone(CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
      *self,IEnumVARIANT **param_1)

{
  CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *pCVar1;
  long lVar2;
  bool bVar3;
  CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
  *local_res10;
  IUnknown *local_res18;
  IUnknown *local_res20;
  
  lVar2 = -0x7fffbffd;
  if (param_1 != (IEnumVARIANT **)0x0) {
    *param_1 = (IEnumVARIANT *)0x0;
    local_res10 = (CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                   *)0x0;
    lVar2 = CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CreateInstance((CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                              **)&local_res10);
    if (-1 < lVar2) {
      bVar3 = (*(byte *)&self->field_0x28 & 2) == 0;
      if (bVar3) {
        CComPtrBase__IEaselPhodeo__CComPtrBase__IEaselPhodeo
                  ((CComPtrBase__IEaselPhodeo *)&local_res18,(IUnknown *)self->field_0x8);
        local_res20 = local_res18;
      }
      else {
        CComPtrBase__IEaselPhodeo__CComPtrBase__IEaselPhodeo
                  ((CComPtrBase__IEaselPhodeo *)&local_res20,(IUnknown *)self);
      }
      pCVar1 = local_res10;
      lVar2 = ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Init(local_res10,(tagVARIANT *)self->field_0x10,(tagVARIANT *)self->field_0x18,
                   local_res20,0);
      if (bVar3) {
        CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res18);
      }
      else {
        CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res20);
      }
      if (-1 < lVar2) {
        pCVar1->field_0x20 = self->field_0x20;
        lVar2 = AtlInternalQueryInterface
                          (pCVar1,(_ATL_INTMAP_ENTRY *)
                                  &Gh_h8ea46a6c____l2___entries,(_GUID *)&IID_IEnumVARIANT,param_1);
        if (-1 < lVar2) {
          return lVar2;
        }
      }
      if (pCVar1 != (CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                     *)0x0) {
        (**(code **)(*(longlong *)pCVar1->pad_0x0 + 0x38))(pCVar1,1);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Init
// Address: 180078dcc   Size: 356 bytes
// Mangled: ?Init@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@QEAAJPEAUtagVARIANT@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z
// ==========================================================================
/* public: long __cdecl ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT >::Init(struct tagVARIANT
   * __ptr64,struct tagVARIANT * __ptr64,struct IUnknown * __ptr64,enum ATL__CComEnumFlags) __ptr64
    */

long __thiscall
ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Init(CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
     *self,tagVARIANT *param_1,tagVARIANT *param_2,IUnknown *param_3,CComEnumFlags param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2[16];
  HRESULT HVar3;
  __uint64 _Var4;
  void *pvVar5;
  undefined2 *puVar6;
  VARIANTARG *pVVar7;
  longlong lVar8;
  
  if (param_4 == 3) {
    lVar8 = (longlong)param_2 - (longlong)param_1 >> 3;
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = lVar8 * -0x5555555555555555;
    _Var4 = SUB168(ZEXT416(0x18) * auVar2,0);
    if (SUB168(ZEXT416(0x18) * auVar2,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    pvVar5 = BasePrivate__New(_Var4,true);
    puVar1 = &self->field_0x10;
    *puVar1 = pvVar5;
    puVar6 = (undefined2 *)*puVar1;
    self->field_0x20 = puVar6;
    if (puVar6 == (undefined2 *)0x0) {
      return -0x7ff8fff2;
    }
    for (; param_1 != param_2; param_1 = param_1 + 1) {
      *puVar6 = 0;
      pVVar7 = (VARIANTARG *)self->field_0x20;
      (pVVar7->n1).n2.vt = 0;
      HVar3 = VariantCopy(pVVar7,param_1);
      if (HVar3 < 0) {
        for (pVVar7 = (VARIANTARG *)*puVar1; pVVar7 < (VARIANTARG *)self->field_0x20;
            pVVar7 = pVVar7 + 1) {
          VariantClear(pVVar7);
        }
        BasePrivate__Delete((void *)*puVar1);
        self->field_0x20 = 0;
        self->field_0x18 = 0;
        *puVar1 = 0;
        return HVar3;
      }
      self->field_0x20 = self->field_0x20 + 0x18;
      puVar6 = (undefined2 *)self->field_0x20;
    }
    param_2 = (tagVARIANT *)(*puVar1 + lVar8 * 8);
  }
  else {
    self->field_0x10 = param_1;
  }
  self->field_0x18 = param_2;
  CComPtr__IUnknown__operator_assign((CComPtr__IUnknown *)&self->field_0x8,param_3);
  self->field_0x20 = self->field_0x10;
  *(CComEnumFlags *)&self->field_0x28 = param_4;
  return 0;
}

// ==========================================================================
// ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Next
// Address: 1800791ec   Size: 295 bytes
// Mangled: ?Next@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAAJKPEAUtagVARIANT@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT >::Next(unsigned
   long,struct tagVARIANT * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Next(CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
     *self,ulong param_1,tagVARIANT *param_2,ulong *param_3)

{
  VARIANTARG *pvargSrc;
  uint uVar1;
  HRESULT HVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  tagVARIANT *pvargDest;
  
  if (param_3 != (ulong *)0x0) {
    *param_3 = 0;
  }
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else if ((param_2 == (tagVARIANT *)0x0) || ((param_1 != 1 && (param_3 == (ulong *)0x0)))) {
    uVar1 = 0x80004003;
  }
  else if (((self->field_0x10 == 0) || (self->field_0x18 == 0)) || (self->field_0x20 == 0)) {
    uVar1 = 0x80004005;
  }
  else {
    uVar5 = ((longlong)(self->field_0x18 - self->field_0x20) >> 3) * -0x5555555555555555;
    uVar3 = (uint)uVar5;
    uVar1 = (uint)(uVar3 < param_1);
    uVar5 = uVar5 & 0xffffffff;
    if (param_1 < uVar3) {
      uVar5 = (ulonglong)param_1;
    }
    if (param_3 != (ulong *)0x0) {
      *param_3 = (ulong)uVar5;
    }
    pvargDest = param_2;
    while (iVar4 = (int)uVar5, uVar5 = (ulonglong)(iVar4 - 1), iVar4 != 0) {
      pvargSrc = (VARIANTARG *)self->field_0x20;
      (pvargDest->n1).n2.vt = 0;
      HVar2 = VariantCopy(pvargDest,pvargSrc);
      if (HVar2 < 0) {
        for (; param_2 < pvargDest; param_2 = param_2 + 1) {
          VariantClear(param_2);
        }
        if (param_3 == (ulong *)0x0) {
          return HVar2;
        }
        *param_3 = 0;
        return HVar2;
      }
      pvargDest = pvargDest + 1;
      self->field_0x20 = self->field_0x20 + 0x18;
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Skip
// Address: 18007975c   Size: 79 bytes
// Mangled: ?Skip@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT >::Skip(unsigned long)
   __ptr64 */

long __thiscall
ATL__CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Skip(CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
     *self,ulong param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = (int)((longlong)(self->field_0x18 - self->field_0x20) >> 3) * -0x55555555;
  uVar1 = param_1;
  if (uVar2 < param_1) {
    uVar1 = uVar2;
  }
  self->field_0x20 = self->field_0x20 + (ulonglong)uVar1 * 0x18;
  return (uint)(param_1 != uVar1);
}

