// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ATL__CComQIPtr<IShellItem,&struct::_s_GUID_const::GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,ATL__CComQIPtrElementTraits<IShellItem,&struct::_s_GUID_const::GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe::RemoveAt
// Address: 10025f3d   Size: 137 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$CComQIPtr@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIShellItem@@$1?_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe@@3U__s_GUID@@B@2@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<class ATL__CComQIPtr<struct IShellItem,&struct __s_GUID
   const _GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>,class ATL__CComQIPtrElementTraits<struct
   IShellItem,&struct __s_GUID const _GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe>
   >::RemoveAt(unsigned int,unsigned int) */

void __thiscall
ATL__CAtlArray_ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe__RemoveAt(CAtlArray_ATL_CComQIPtr_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe_ATL_CComQIPtrElementTraits_IShellItem_struct_s_GUID_const_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe
           *self,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  CComPtrBase_IEngine *this_00;
  uint uVar4;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + param_2;
  if (((uVar1 < param_1) || (uVar1 < param_2)) || (*(uint *)(self + 4) < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(self + 4) - uVar1;
  this_00 = (CComPtrBase_IEngine *)(*(int *)self + param_1 * 4);
  if (param_2 != 0) {
    uVar4 = param_2;
    do {
      CComPtrBase_IEngine__dtor_CComPtrBase_IEngine(this_00);
      this_00 = this_00 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (iVar3 != 0) {
    Checked__memmove_s((void *)(*(int *)self + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(uint *)(self + 4) = *(int *)(self + 4) - param_2;
  return;
}


