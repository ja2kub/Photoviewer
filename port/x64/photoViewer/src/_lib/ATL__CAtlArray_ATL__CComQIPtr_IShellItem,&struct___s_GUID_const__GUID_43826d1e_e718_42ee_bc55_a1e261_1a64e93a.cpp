// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL__CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe__GrowBuffer
// Address: 18002c518   Size: 224 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class ATL__CComQIPtr<struct IShellItem,&struct __s_GUID
   const _GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,class ATL__CComQIPtrElementTraits__struct_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe
   >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe__GrowBuffer(CAtlArray__ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  bool bVar2;
  errno_t eVar3;
  longlong lVar4;
  void *_Dst;
  ulonglong uVar5;
  rsize_t _DstSize;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar5 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar5) {
        param_1 = uVar5;
      }
      lVar4 = _o_calloc(param_1,8);
      *(longlong *)self->pad_0x0 = lVar4;
      if (lVar4 != 0) {
LAB_18002c5e2:
        self->field_0x10 = param_1;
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
        _DstSize = self->field_0x8 << 3;
        eVar3 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
        AtlCrtErrorCheck(eVar3);
        _o_free(*(undefined8 *)self->pad_0x0);
        *(void **)self->pad_0x0 = _Dst;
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

