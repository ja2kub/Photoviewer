// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<ITypeInfo>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<ITypeInfo>::operator=<ITypeInfo2>
// Address: 100548f7   Size: 187 bytes
// Mangled: ??$?4UITypeInfo2@@@?$CComPtr@UITypeInfo@@@ATL@@QAEPAUITypeInfo@@ABV?$CComPtr@UITypeInfo2@@@1@@Z
// ==========================================================================
/* public: struct ITypeInfo * __thiscall ATL::CComPtr<struct ITypeInfo>::operator=<struct
   ITypeInfo2>(class ATL::CComPtr<struct ITypeInfo2> const &) */

ITypeInfo * __thiscall
ATL::CComPtr<ITypeInfo>::operator=<ITypeInfo2>
          (CComPtr<ITypeInfo> *this,CComPtr<ITypeInfo2> *param_1)

{
  undefined4 *puVar1;
  IUnknown *pIVar2;
  ITypeInfo *pIVar3;
  _GUID *unaff_EDI;
  bool bVar4;
  undefined4 *puVar5;
  CComPtr<ITypeInfo> **ppCVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  CComPtr<ITypeInfo> *local_18;
  CComPtr<ITypeInfo> *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008030c;
  local_10 = ExceptionList;
  pIVar2 = (IUnknown *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  puVar5 = *(undefined4 **)param_1;
  local_8 = 0;
  puVar7 = *(undefined4 **)this;
  local_18 = this;
  local_14 = this;
  if (puVar7 == (undefined4 *)0x0) {
    if (puVar5 == (undefined4 *)0x0) {
LAB_1005498b:
      ExceptionList = local_10;
      return *(ITypeInfo **)this;
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    ppCVar6 = &local_18;
    local_18 = (CComPtr<ITypeInfo> *)0x0;
    local_14 = (CComPtr<ITypeInfo> *)0x0;
    puVar1 = (undefined4 *)*puVar7;
    puVar8 = &__GUID_00000000_0000_0000_c000_000000000046;
    __empty_global_delete();
    (*(code *)*puVar1)(puVar7,puVar8,ppCVar6);
    puVar7 = (undefined4 *)*puVar5;
    ppCVar6 = &local_14;
    puVar8 = &__GUID_00000000_0000_0000_c000_000000000046;
    __empty_global_delete();
    (*(code *)*puVar7)(puVar5,puVar8,ppCVar6);
    bVar4 = local_18 == local_14;
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
    CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    if (bVar4) goto LAB_1005498b;
  }
  pIVar3 = (ITypeInfo *)
           AtlComQIPtrAssign((IUnknown **)&__GUID_00020401_0000_0000_c000_000000000046,pIVar2,
                             unaff_EDI);
  ExceptionList = local_10;
  return pIVar3;
}

