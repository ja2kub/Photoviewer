// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropertyStoreHelperBase<IPropertyStore>
#include "../types.h"

// ==========================================================================
// CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>
// Address: 10026513   Size: 80 bytes
// Mangled: ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ
// ==========================================================================
/* public: __thiscall CPropertyStoreHelperBase<struct
   IPropertyStore>::~CPropertyStoreHelperBase<struct IPropertyStore>(void) */

void __thiscall
CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>
          (CPropertyStoreHelperBase<IPropertyStore> *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CPropertyStoreHelperBase<IPropertyStore>::InitFromItem
// Address: 10076b87   Size: 101 bytes
// Mangled: ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
// ==========================================================================
/* public: long __thiscall CPropertyStoreHelperBase<struct IPropertyStore>::InitFromItem(struct
   IUnknown *,enum GETPROPERTYSTOREFLAGS) */

long __thiscall
CPropertyStoreHelperBase<IPropertyStore>::InitFromItem
          (CPropertyStoreHelperBase<IPropertyStore> *this,IUnknown *param_1,
          GETPROPERTYSTOREFLAGS param_2)

{
  _func_5021 *p_Var1;
  code *pcVar2;
  HRESULT HVar3;
  CPropertyStoreHelperBase<IPropertyStore> *pCVar4;
  undefined4 uVar5;
  IID *riid;
  undefined *puVar6;
  CPropertyStoreHelperBase<IPropertyStore> **ppvObject;
  CPropertyStoreHelperBase<IPropertyStore> *local_8;
  
  p_Var1 = param_1->lpVtbl->QueryInterface;
  ppvObject = &local_8;
  riid = (IID *)&__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
  local_8 = this;
  __empty_global_delete();
  HVar3 = (*p_Var1)(param_1,riid,ppvObject);
  if (-1 < HVar3) {
    puVar6 = &__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    uVar5 = 2;
    pcVar2 = *(code **)(*(int *)local_8 + 0x20);
    pCVar4 = local_8;
    __empty_global_delete();
    HVar3 = (*pcVar2)(pCVar4,uVar5,puVar6,this);
    pcVar2 = *(code **)(*(int *)local_8 + 8);
    pCVar4 = local_8;
    __empty_global_delete();
    (*pcVar2)(pCVar4);
  }
  return HVar3;
}

// ==========================================================================
// CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>
// Address: 10076cb8   Size: 147 bytes
// Mangled: ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: long __thiscall CPropertyStoreHelperBase<struct
   IPropertyStore>::GetAsUInt32WithDefault<struct _tagpropertykey>(struct _tagpropertykey,unsigned
   long,unsigned long *)const  */

long __thiscall
CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>
          (CPropertyStoreHelperBase<IPropertyStore> *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_stack_0000001c;
  int *piVar4;
  undefined4 *puVar5;
  short *psVar6;
  short local_38 [8];
  undefined4 local_28 [8];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_38[0] = 0;
  *in_stack_0000001c = 0;
  local_8 = 0;
  puVar3 = local_28;
  puVar5 = (undefined4 *)register0x00000010;
  for (iVar2 = 5; puVar5 = puVar5 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar5;
    puVar3 = puVar3 + 1;
  }
  piVar4 = *(int **)this;
  pcVar1 = *(code **)(*piVar4 + 0x14);
  psVar6 = local_38;
  puVar5 = local_28;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar4,puVar5,psVar6);
  if (iVar2 < 0) goto LAB_10076d2b;
  if (local_38[0] != 0) {
    if (iVar2 < 0) goto LAB_10076d2b;
    *in_stack_0000001c = 0;
    if (local_38[0] != 0) {
      iVar2 = PropVariantToUInt32(local_38,in_stack_0000001c);
      goto LAB_10076d2b;
    }
  }
  iVar2 = -0x7ff8fb70;
LAB_10076d2b:
  PropVariantClear((PROPVARIANT *)local_38);
  if (iVar2 == -0x7ff8fb70) {
    *in_stack_0000001c = 1;
    iVar2 = 0;
  }
  return iVar2;
}

