// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct::_s_GUID_const::GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct::_s_GUID_const::GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::GrowBuffer
// Address: 1800039cc   Size: 224 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::GrowBuffer(CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,8);
      *(longlong *)this->pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      _Dst = (void *)_o_calloc(param_1,8);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = this->field_0x8 << 3;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::CallDestructors
// Address: 18002a26c   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct
   __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class
   ATL::CComQIPtrElementTraits<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> >::CallDestructors(class ATL::CComQIPtr<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::CallDestructors(CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                  *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::~CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
// Address: 18003d608   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::~CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> >(void) __ptr64
    */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::
~CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
          (CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
           *this)

{
  if (*(CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> **
       )this->pad_0x0 !=
      (CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> *)
      0x0) {
    CallDestructors(*(CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                      **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::CallConstructors
// Address: 18003e65c   Size: 49 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct
   __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class
   ATL::CComQIPtrElementTraits<class IEaselPhodeo,&struct __s_GUID const
   _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> >::CallConstructors(class ATL::CComQIPtr<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::CallConstructors(CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                   *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    memset(param_1,0,param_2 << 3);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::RemoveAt
// Address: 180042290   Size: 153 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::RemoveAt(unsigned __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::RemoveAt(CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  __uint64 _Var2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (uVar3 = this->field_0x8, uVar3 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  CallDestructors((CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                   *)(*(longlong *)this->pad_0x0 + param_1 * 8),param_2);
  lVar5 = uVar3 - uVar1;
  if (lVar5 != 0) {
    _Var2 = lVar5 * 8;
    Checked::memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_Var2,
                       (void *)(*(longlong *)this->pad_0x0 + uVar1 * 8),_Var2);
  }
  this->field_0x8 = this->field_0x8 - param_2;
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>::SetCount
// Address: 1800439b8   Size: 174 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$CComQIPtr@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeo@@$1?_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85@@3U__s_GUID@@B@2@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<class ATL::CComQIPtr<class IEaselPhodeo,&struct __s_GUID
   const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,class ATL::CComQIPtrElementTraits<class
   IEaselPhodeo,&struct __s_GUID const _GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
   >::SetCount(unsigned __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
::SetCount(CAtlArray<ATL::CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>,ATL::CComQIPtrElementTraits<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85> *pCVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                        **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = GrowBuffer(this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pCVar3 = (CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                           *)(*(longlong *)this->pad_0x0 + param_1 * 8),uVar1 - param_1);
        }
        goto LAB_180043a50;
      }
      pCVar3 = (CComQIPtr<IEaselPhodeo,&struct___s_GUID_const__GUID_42f490a9_316e_45e1_a43d_5f3ede253c85>
                *)(*(longlong *)this->pad_0x0 + uVar1 * 8);
    }
    CallConstructors(pCVar3,param_1 - uVar1);
  }
LAB_180043a50:
  this->field_0x8 = param_1;
  return true;
}

