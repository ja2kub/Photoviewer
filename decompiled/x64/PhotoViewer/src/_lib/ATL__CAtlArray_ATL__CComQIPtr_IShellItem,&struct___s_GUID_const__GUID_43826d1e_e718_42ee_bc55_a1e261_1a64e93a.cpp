// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IShellItem,&struct::_s_GUID_const::GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct::_s_GUID_const::GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>::GrowBuffer
// Address: 18002c518   Size: 224 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<class ATL::CComQIPtr<struct IShellItem,&struct __s_GUID
   const _GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,class ATL::CComQIPtrElementTraits<struct
   IShellItem,&struct __s_GUID const _GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
::GrowBuffer(CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
             *this,__uint64 param_1)

{
  ulonglong uVar1;
  bool bVar2;
  errno_t eVar3;
  longlong lVar4;
  void *_Dst;
  ulonglong uVar5;
  rsize_t _DstSize;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar5 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar5) {
        param_1 = uVar5;
      }
      lVar4 = _o_calloc(param_1,8);
      *(longlong *)this->pad_0x0 = lVar4;
      if (lVar4 != 0) {
LAB_18002c5e2:
        this->field_0x10 = param_1;
        goto LAB_18002c5e6;
      }
    }
    else {
      if (uVar5 == 0) {
        uVar5 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar5 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar5) {
        param_1 = uVar1 + uVar5;
      }
      _Dst = (void *)_o_calloc(param_1,8);
      if (_Dst != (void *)0x0) {
        _DstSize = this->field_0x8 << 3;
        eVar3 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
        AtlCrtErrorCheck(eVar3);
        _o_free(*(undefined8 *)this->pad_0x0);
        *(void **)this->pad_0x0 = _Dst;
        goto LAB_18002c5e2;
      }
    }
    bVar2 = false;
  }
  else {
LAB_18002c5e6:
    bVar2 = true;
  }
  return bVar2;
}

