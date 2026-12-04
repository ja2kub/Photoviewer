// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AutoComplete
#include "../types.h"

// ==========================================================================
// UIBase__AutoComplete__Enable
// Address: 18008f728   Size: 238 bytes
// Mangled: ?Enable@AutoComplete@UIBase@@QEAAXPEAUHWND__@@PEAUIEnumString@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl UIBase__AutoComplete__Enable(struct HWND__ * __ptr64,struct IEnumString *
   __ptr64,unsigned long) __ptr64 */

void __thiscall
UIBase__AutoComplete__Enable(AutoComplete *self,HWND__ *param_1,IEnumString *param_2,ulong param_3)

{
  longlong *plVar1;
  HRESULT HVar2;
  int iVar3;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)self = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  HVar2 = CoCreateInstance((IID *)&CLSID_AutoComplete,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_eac04bc0_3791_11d2_bb95_0060977b464c,(LPVOID *)self);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar2);
  }
  iVar3 = (**(code **)(**(longlong **)self + 0x28))(*(longlong **)self,param_3);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(**(longlong **)self + 0x18))(*(longlong **)self,param_1,param_2,0,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(**(longlong **)self + 0x20))(*(longlong **)self,1);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  return;
}

// ==========================================================================
// UIBase__AutoComplete__Refresh
// Address: 18008f834   Size: 114 bytes
// Mangled: ?Refresh@AutoComplete@UIBase@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl UIBase__AutoComplete__Refresh(void) __ptr64 */

void __thiscall UIBase__AutoComplete__Refresh(AutoComplete *self)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *local_res8 [4];
  
  puVar1 = *(undefined8 **)self;
  if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  local_res8[0] = (longlong *)0x0;
  iVar2 = (**(code **)*puVar1)(puVar1,&_GUID_3cd141f4_3c6a_11d2_bcaa_00c04fd929db,local_res8);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*local_res8[0] + 0x20))();
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)local_res8);
  return;
}

