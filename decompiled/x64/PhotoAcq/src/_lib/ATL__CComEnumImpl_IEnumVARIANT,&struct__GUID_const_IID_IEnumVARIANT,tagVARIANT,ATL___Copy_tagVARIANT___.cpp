// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComEnumImpl<IEnumVARIANT,&struct::GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
// Address: 18006ec6c   Size: 89 bytes
// Mangled: ??1?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::~CComEnumImpl<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT> >(void) __ptr64 */

void __thiscall
ATL::
CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::
~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
          (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
           *this)

{
  VARIANTARG *pvarg;
  
  if ((*(byte *)&this->field_0x28 & 2) != 0) {
    pvarg = (VARIANTARG *)this->field_0x10;
    if (pvarg != (VARIANTARG *)this->field_0x18) {
      do {
        VariantClear(pvarg);
        pvarg = pvarg + 1;
      } while (pvarg != (VARIANTARG *)this->field_0x18);
    }
    BasePrivate::Delete((void *)this->field_0x10);
  }
  CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Clone
// Address: 18006eefc   Size: 269 bytes
// Mangled: ?Clone@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAAJPEAPEAUIEnumVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Clone(struct
   IEnumVARIANT * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::
CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::
Clone(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
      *this,IEnumVARIANT **param_1)

{
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *pCVar1;
  long lVar2;
  bool bVar3;
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  *local_res10;
  IUnknown *local_res18;
  IUnknown *local_res20;
  
  lVar2 = -0x7fffbffd;
  if (param_1 != (IEnumVARIANT **)0x0) {
    *param_1 = (IEnumVARIANT *)0x0;
    local_res10 = (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                   *)0x0;
    lVar2 = CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
            ::CreateInstance((CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                              **)&local_res10);
    if (-1 < lVar2) {
      bVar3 = (*(byte *)&this->field_0x28 & 2) == 0;
      if (bVar3) {
        CComPtrBase<IPhotoAcquireItem>::CComPtrBase<IPhotoAcquireItem>
                  ((CComPtrBase<IPhotoAcquireItem> *)&local_res18,(IUnknown *)this->field_0x8);
        local_res20 = local_res18;
      }
      else {
        CComPtrBase<IPhotoAcquireItem>::CComPtrBase<IPhotoAcquireItem>
                  ((CComPtrBase<IPhotoAcquireItem> *)&local_res20,(IUnknown *)this);
      }
      pCVar1 = local_res10;
      lVar2 = Init(local_res10,(tagVARIANT *)this->field_0x10,(tagVARIANT *)this->field_0x18,
                   local_res20,0);
      if (bVar3) {
        CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
      }
      else {
        CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                  ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
      }
      if (-1 < lVar2) {
        pCVar1->field_0x20 = this->field_0x20;
        lVar2 = AtlInternalQueryInterface
                          (pCVar1,(_ATL_INTMAP_ENTRY *)
                                  &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>::_GetEntries(void)'
                                   ::__l2::_entries,(_GUID *)&IID_IEnumVARIANT,param_1);
        if (-1 < lVar2) {
          return lVar2;
        }
      }
      if (pCVar1 != (CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                     *)0x0) {
        (**(code **)(*(longlong *)pCVar1->pad_0x0 + 0x38))(pCVar1,1);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Init
// Address: 18006f830   Size: 361 bytes
// Mangled: ?Init@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@QEAAJPEAUtagVARIANT@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z
// ==========================================================================
/* public: long __cdecl ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Init(struct tagVARIANT
   * __ptr64,struct tagVARIANT * __ptr64,struct IUnknown * __ptr64,enum ATL::CComEnumFlags) __ptr64
    */

long __thiscall
ATL::
CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::
Init(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
     *this,tagVARIANT *param_1,tagVARIANT *param_2,IUnknown *param_3,CComEnumFlags param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  HRESULT HVar3;
  __uint64 _Var4;
  void *pvVar5;
  undefined2 *puVar6;
  VARIANTARG *pVVar7;
  longlong lVar8;
  
  if (param_4 == 3) {
    lVar8 = (longlong)param_2 - (longlong)param_1 >> 3;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = lVar8 * -0x5555555555555555;
    _Var4 = SUB168(ZEXT416(0x18) * auVar2,0);
    if (SUB168(ZEXT416(0x18) * auVar2,8) != 0) {
      _Var4 = 0xffffffffffffffff;
    }
    pvVar5 = BasePrivate::New(_Var4,true);
    puVar1 = &this->field_0x10;
    *puVar1 = pvVar5;
    puVar6 = (undefined2 *)*puVar1;
    this->field_0x20 = puVar6;
    if (puVar6 == (undefined2 *)0x0) {
      return -0x7ff8fff2;
    }
    for (; param_1 != param_2; param_1 = param_1 + 1) {
      *puVar6 = 0;
      pVVar7 = (VARIANTARG *)this->field_0x20;
      (pVVar7->n1).n2.vt = 0;
      HVar3 = VariantCopy(pVVar7,param_1);
      if (HVar3 < 0) {
        for (pVVar7 = (VARIANTARG *)*puVar1; pVVar7 < (VARIANTARG *)this->field_0x20;
            pVVar7 = pVVar7 + 1) {
          VariantClear(pVVar7);
        }
        BasePrivate::Delete((void *)*puVar1);
        this->field_0x20 = 0;
        this->field_0x18 = 0;
        *puVar1 = 0;
        return HVar3;
      }
      this->field_0x20 = this->field_0x20 + 0x18;
      puVar6 = (undefined2 *)this->field_0x20;
    }
    param_2 = (tagVARIANT *)(*puVar1 + lVar8 * 8);
  }
  else {
    this->field_0x10 = param_1;
  }
  this->field_0x18 = param_2;
  if ((IUnknown *)this->field_0x8 != param_3) {
    AtlComPtrAssign((IUnknown **)&this->field_0x8,param_3);
  }
  this->field_0x20 = this->field_0x10;
  *(CComEnumFlags *)&this->field_0x28 = param_4;
  return 0;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Next
// Address: 18006fc1c   Size: 295 bytes
// Mangled: ?Next@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAAJKPEAUtagVARIANT@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Next(unsigned
   long,struct tagVARIANT * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
ATL::
CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::
Next(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
     *this,ulong param_1,tagVARIANT *param_2,ulong *param_3)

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
  else if (((this->field_0x10 == 0) || (this->field_0x18 == 0)) || (this->field_0x20 == 0)) {
    uVar1 = 0x80004005;
  }
  else {
    uVar5 = ((longlong)(this->field_0x18 - this->field_0x20) >> 3) * -0x5555555555555555;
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
      pvargSrc = (VARIANTARG *)this->field_0x20;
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
      this->field_0x20 = this->field_0x20 + 0x18;
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::Skip
// Address: 1800700ec   Size: 79 bytes
// Mangled: ?Skip@?$CComEnumImpl@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@@ATL@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComEnumImpl<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT> >::Skip(unsigned long)
   __ptr64 */

long __thiscall
ATL::
CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>::
Skip(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
     *this,ulong param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = (int)((longlong)(this->field_0x18 - this->field_0x20) >> 3) * -0x55555555;
  uVar1 = param_1;
  if (uVar2 < param_1) {
    uVar1 = uVar2;
  }
  this->field_0x20 = this->field_0x20 + (ulonglong)uVar1 * 0x18;
  return (uint)(param_1 != uVar1);
}

