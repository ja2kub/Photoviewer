// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComEnumImpl<IEnumVARIANT,&struct::GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
// Address: 1006b225   Size: 52 bytes
// Mangled: ??1?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::~CComEnumImpl<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT> >(void) */

void __thiscall
ATL::
CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::
~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
          (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
           *this)

{
  VARIANTARG *pvarg;
  
  if ((*(byte *)((int)&this->field_0x10 + 4) & 2) != 0) {
    for (pvarg = *(VARIANTARG **)&this->field_0x8;
        pvarg != *(VARIANTARG **)((int)&this->field_0x8 + 4); pvarg = pvarg + 1) {
      VariantClear(pvarg);
    }
    BasePrivate::Delete(*(void **)&this->field_0x8);
  }
  CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)(this->pad_0x0 + 4));
  return;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Next
// Address: 1006b25f   Size: 226 bytes
// Mangled: ?Next@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Next(unsigned
   long,struct tagVARIANT *,unsigned long *) */

long ATL::
     CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
     ::Next(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            *this,ulong param_2,tagVARIANT *param_3,ulong *param_4)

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
  else if (((*(int *)&this->field_0x8 == 0) ||
           (iVar1 = *(int *)((int)&this->field_0x8 + 4), iVar1 == 0)) ||
          (*(int *)&this->field_0x10 == 0)) {
    uVar2 = 0x80004005;
  }
  else {
    uVar4 = iVar1 - *(int *)&this->field_0x10 >> 4;
    uVar2 = (uint)(uVar4 < param_2);
    if (param_2 < uVar4) {
      uVar4 = param_2;
    }
    pvargDest = param_3;
    if (param_4 != (ulong *)0x0) {
      *param_4 = uVar4;
    }
    while (uVar4 != 0) {
      pvargSrc = *(VARIANTARG **)&this->field_0x10;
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
      *(int *)&this->field_0x10 = *(int *)&this->field_0x10 + 0x10;
      pvargDest = pvargDest + 1;
    }
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Skip
// Address: 1006b347   Size: 59 bytes
// Mangled: ?Skip@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Skip(unsigned long) */

long ATL::
     CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
     ::Skip(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            *this,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = *(int *)((int)&this->field_0x8 + 4) - *(int *)&this->field_0x10 >> 4;
    uVar2 = param_2;
    if (uVar1 < param_2) {
      uVar2 = uVar1;
    }
    *(ulong *)&this->field_0x10 = *(int *)&this->field_0x10 + uVar2 * 0x10;
    uVar1 = (uint)(param_2 != uVar2);
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Clone
// Address: 1006b388   Size: 245 bytes
// Mangled: ?Clone@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UAGJPAPAUIEnumVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Clone(struct
   IEnumVARIANT * *) */

long ATL::
     CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
     ::Clone(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
             *this,IEnumVARIANT **param_2)

{
  _func_5022 *p_Var1;
  code *pcVar2;
  undefined4 *puVar3;
  long lVar4;
  IUnknown *pIVar5;
  IUnknown *This;
  undefined4 uVar6;
  _GUID *in_stack_ffffffd0;
  void **in_stack_ffffffd4;
  undefined4 local_20;
  IUnknown *local_1c;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *local_18;
  uint local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1006b394;
  local_20 = 0;
  lVar4 = -0x7fffbffd;
  if (param_2 != (IEnumVARIANT **)0x0) {
    *param_2 = (IEnumVARIANT *)0x0;
    lVar4 = CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
            ::CreateInstance((CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                              **)in_stack_ffffffd0);
    if (-1 < lVar4) {
      if ((*(byte *)((int)&this->field_0x10 + 4) & 2) == 0) {
        pIVar5 = *(IUnknown **)(this->pad_0x0 + 4);
        local_8 = 0;
        local_1c = pIVar5;
        if (pIVar5 != (IUnknown *)0x0) {
          p_Var1 = pIVar5->lpVtbl->AddRef;
          This = pIVar5;
          __empty_global_delete();
          (*p_Var1)(This);
        }
        local_8 = 0xffffffff;
        local_14 = 2;
      }
      else {
        puVar3 = (undefined4 *)
                 CComPtr<IUnknown>::CComPtr<IUnknown>
                           ((CComPtr<IUnknown> *)&local_20,(IShellItem *)this);
        pIVar5 = (IUnknown *)*puVar3;
        local_14 = 1;
      }
      lVar4 = Init(local_18,*(tagVARIANT **)&this->field_0x8,
                   *(tagVARIANT **)((int)&this->field_0x8 + 4),pIVar5,0);
      if ((local_14 & 2) != 0) {
        local_14 = local_14 & 0xfffffffd;
        CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
      }
      if ((local_14 & 1) != 0) {
        CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
      }
      if (-1 < lVar4) {
        *(undefined4 *)&local_18->field_0x10 = *(undefined4 *)&this->field_0x10;
        lVar4 = AtlInternalQueryInterface
                          (&_IID_IEnumVARIANT,(_ATL_INTMAP_ENTRY *)param_2,in_stack_ffffffd0,
                           in_stack_ffffffd4);
        if (-1 < lVar4) {
          return lVar4;
        }
      }
      if (local_18 !=
          (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
           *)0x0) {
        uVar6 = 1;
        pcVar2 = *(code **)(*(int *)local_18->pad_0x0 + 0x1c);
        __empty_global_delete();
        (*pcVar2)(uVar6);
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Init
// Address: 1006b488   Size: 85 bytes
// Mangled: ?Init@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@QAEJPAUtagVARIANT@@0PAUIUnknown@@W4CComEnumFlags@2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Init(struct tagVARIANT
   *,struct tagVARIANT *,struct IUnknown *,enum ATL::CComEnumFlags) */

long __thiscall
ATL::
CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::
Init(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
     *this,tagVARIANT *param_1,tagVARIANT *param_2,IUnknown *param_3,CComEnumFlags param_4)

{
  longlong lVar1;
  void *pvVar2;
  long lVar3;
  IUnknown **in_stack_ffffffd4;
  IUnknown *in_stack_ffffffd8;
  
  if (param_4 == 3) {
    lVar1 = (ulonglong)(uint)((int)param_2 - (int)param_1 >> 4) * 0x10;
    pvVar2 = BasePrivate::New(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,true);
    *(void **)&this->field_0x8 = pvVar2;
    lVar3 = FUN_1006b4e6(in_stack_ffffffd8);
    return lVar3;
  }
  *(tagVARIANT **)&this->field_0x8 = param_1;
  *(tagVARIANT **)((int)&this->field_0x8 + 4) = param_2;
  if (*(IUnknown **)(this->pad_0x0 + 4) != param_3) {
    AtlComPtrAssign(in_stack_ffffffd4,in_stack_ffffffd8);
  }
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)&this->field_0x8;
  *(CComEnumFlags *)((int)&this->field_0x10 + 4) = param_4;
  return 0;
}

