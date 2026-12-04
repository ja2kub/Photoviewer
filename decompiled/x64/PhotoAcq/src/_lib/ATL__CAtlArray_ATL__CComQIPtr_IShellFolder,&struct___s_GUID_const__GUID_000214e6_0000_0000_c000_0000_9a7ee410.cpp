// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IShellFolder,&struct::_s_GUID_const::GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct::_s_GUID_const::GUID_000214e6_0000_0000_c000_000000000046>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>::GrowBuffer
// Address: 18000ebe4   Size: 210 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class ATL::CComQIPtr<struct IShellFolder,&struct __s_GUID
   const _GUID_000214e6_0000_0000_c000_000000000046>,class ATL::CComQIPtrElementTraits<struct
   IShellFolder,&struct __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046>
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
::GrowBuffer(CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,8);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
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
      pvVar3 = (void *)_o_calloc(param_1,8);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 << 3;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>::~CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
// Address: 180059ce0   Size: 84 bytes
// Mangled: ??1?$CAtlArray@V?$CComQIPtr@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@2@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class ATL::CComQIPtr<struct IShellFolder,&struct __s_GUID const
   _GUID_000214e6_0000_0000_c000_000000000046>,class ATL::CComQIPtrElementTraits<struct
   IShellFolder,&struct __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046>
   >::~CAtlArray<class ATL::CComQIPtr<struct IShellFolder,&struct __s_GUID const
   _GUID_000214e6_0000_0000_c000_000000000046>,class ATL::CComQIPtrElementTraits<struct
   IShellFolder,&struct __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046> >(void) __ptr64
    */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
::
~CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
          (CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
           *this)

{
  CComPtrBase<IDestinationStreamFactory> *this_00;
  longlong lVar1;
  
  this_00 = *(CComPtrBase<IDestinationStreamFactory> **)this->pad_0x0;
  if (this_00 != (CComPtrBase<IDestinationStreamFactory> *)0x0) {
    for (lVar1 = this->field_0x8; lVar1 != 0; lVar1 = lVar1 + -1) {
      CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>(this_00);
      this_00 = this_00 + 8;
    }
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>::Add
// Address: 18005a110   Size: 113 bytes
// Mangled: ?Add@?$CAtlArray@V?$CComQIPtr@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellFolder@@$1?_GUID_000214e6_0000_0000_c000_000000000046@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIShellFolder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned __int64 __cdecl ATL::CAtlArray<class ATL::CComQIPtr<struct IShellFolder,&struct
   __s_GUID const _GUID_000214e6_0000_0000_c000_000000000046>,class
   ATL::CComQIPtrElementTraits<struct IShellFolder,&struct __s_GUID const
   _GUID_000214e6_0000_0000_c000_000000000046> >::Add(struct IShellFolder * __ptr64) __ptr64 */

__uint64 __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
::Add(CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
      *this,IShellFolder *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  
  uVar1 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar1) {
    bVar3 = GrowBuffer(this,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  *(IShellFolder **)(*(longlong *)this->pad_0x0 + uVar1 * 8) = param_1;
  if (param_1 != (IShellFolder *)0x0) {
    (*param_1->lpVtbl->AddRef)(param_1);
  }
  this->field_0x8 = this->field_0x8 + 1;
  return uVar1;
}

