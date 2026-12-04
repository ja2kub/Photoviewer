// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoComplete
#include "../compat.h"

// ==========================================================================
// UIBase__AutoComplete__Enable
// Address: 10089979   Size: 214 bytes
// Mangled: ?Enable@AutoComplete@UIBase@@QAEXPAUHWND__@@PAUIEnumString@@K@Z
// ==========================================================================
/* public: void __thiscall UIBase_AutoComplete_Enable(struct HWND__ *,struct IEnumString
   *,unsigned long) */

void __thiscall__UIBase_AutoComplete_Enable(AutoComplete *self,HWND__ *param_1,IEnumString *param_2,ulong param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  ItemData *pIVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095ae8;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 1;
  pIVar4 = *(ItemData **)self;
  if (pIVar4 != (ItemData *)0x0) {
    *(undefined4 *)self = 0;
    pcVar1 = *(code **)(*(int *)pIVar4 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,uVar2);
    (*pcVar1)();
  }
  local_8 = local_8 & 0xffffff00;
  lVar3 = CoCreateInstance((IID *)&_CLSID_AutoComplete,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_eac04bc0_3791_11d2_bb95_0060977b464c,(LPVOID *)self);
  if (-1 < lVar3) {
    pcVar1 = *(code **)(*(int *)*(ItemData **)self + 0x14);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)self,param_3);
    lVar3 = (*pcVar1)();
    if (-1 < lVar3) {
      pIVar4 = *(ItemData **)self;
      uVar6 = 0;
      uVar5 = 0;
      pcVar1 = *(code **)(*(int *)pIVar4 + 0xc);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,(uint)param_1);
      lVar3 = (*pcVar1)(pIVar4,param_1,param_2,uVar5,uVar6);
      if (-1 < lVar3) {
        pcVar1 = *(code **)(*(int *)*(ItemData **)self + 0x10);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(*(ItemData **)self,1);
        lVar3 = (*pcVar1)();
        if (-1 < lVar3) {
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar3);
}

// ==========================================================================
// UIBase__AutoComplete__Refresh
// Address: 10089a69   Size: 152 bytes
// Mangled: ?Refresh@AutoComplete@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase_AutoComplete_Refresh(void) */

void __thiscall UIBase_AutoComplete_Refresh(AutoComplete *self)

{
  code *pcVar1;
  uint uVar2;
  undefined1 auStackY_c0 [128];
  ItemData *pIVar3;
  undefined1 *puVar4;
  int iVar5;
  ItemData **ppIVar6;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095b18;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStackY_c0 + 0xbc);
  local_14 = auStackY_c0 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  pIVar3 = *(ItemData **)self;
  if (pIVar3 == (ItemData *)0x0) {
    iVar5 = -0x7fff0001;
    local_14 = auStackY_c0 + 0x8c;
  }
  else {
    local_18 = (ItemData *)0x0;
    local_8 = 1;
    pcVar1 = (code *)**(undefined4 **)pIVar3;
    ppIVar6 = &local_18;
    puVar4 = (undefined1*)(&__GUID_3cd141f4_3c6a_11d2_bcaa_00c04fd929db);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,0x10010214);
    iVar5 = (*pcVar1)(pIVar3,puVar4,ppIVar6);
    if (-1 < iVar5) {
      pcVar1 = *(code **)(*(int *)local_18 + 0x10);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_18,uVar2);
      iVar5 = (*pcVar1)();
      if (-1 < iVar5) {
        ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
                  ((CComPtrBase_IPhotoAcquisitionWizard *)&local_18);
        ExceptionList = local_10;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar5);
}

