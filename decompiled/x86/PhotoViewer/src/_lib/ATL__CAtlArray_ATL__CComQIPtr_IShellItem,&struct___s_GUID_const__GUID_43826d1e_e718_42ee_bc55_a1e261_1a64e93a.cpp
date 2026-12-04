// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ATL::CComQIPtr<IShellItem,&struct::_s_GUID_const::GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct::_s_GUID_const::GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>::RemoveAt
// Address: 10025f3d   Size: 137 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$CComQIPtr@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@2@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class ATL::CComQIPtr<struct IShellItem,&struct __s_GUID
   const _GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,class ATL::CComQIPtrElementTraits<struct
   IShellItem,&struct __s_GUID const _GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>
   >::RemoveAt(unsigned int,unsigned int) */

void __thiscall
ATL::
CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
::RemoveAt(CAtlArray<ATL::CComQIPtr<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL::CComQIPtrElementTraits<IShellItem,&struct___s_GUID_const__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
           *this,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  CComPtrBase<IEngine> *this_00;
  uint uVar4;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (*(uint *)(this + 4) < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(this + 4) - uVar1;
  this_00 = (CComPtrBase<IEngine> *)(*(int *)this + param_1 * 4);
  if (param_2 != 0) {
    uVar4 = param_2;
    do {
      CComPtrBase<IEngine>::~CComPtrBase<IEngine>(this_00);
      this_00 = this_00 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (iVar3 != 0) {
    Checked::memmove_s((void *)(*(int *)this + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(uint *)(this + 4) = *(int *)(this + 4) - param_2;
  return;
}

