// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropertyStoreHelperBase<IPropertyStore>
#include "../types.h"

// ==========================================================================
// CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>
// Address: 1800800a8   Size: 158 bytes
// Mangled: ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl CPropertyStoreHelperBase<struct IPropertyStore>::GetAsUInt32<struct
   _tagpropertykey>(struct _tagpropertykey,unsigned long * __ptr64)const __ptr64 */

long __thiscall
CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>
          (CPropertyStoreHelperBase<IPropertyStore> *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  short local_28 [16];
  
  *param_3 = 0;
  local_28[0] = 0;
  local_48 = *param_2;
  uStack_44 = param_2[1];
  uStack_40 = param_2[2];
  uStack_3c = param_2[3];
  local_38 = param_2[4];
  iVar1 = (**(code **)(**(longlong **)this + 0x28))(*(longlong **)this,&local_48,local_28);
  if (iVar1 < 0) goto LAB_180080123;
  if (local_28[0] != 0) {
    if (iVar1 < 0) goto LAB_180080123;
    *param_3 = 0;
    if (local_28[0] != 0) {
      iVar1 = PropVariantToUInt32(local_28,param_3);
      goto LAB_180080123;
    }
  }
  iVar1 = -0x7ff8fb70;
LAB_180080123:
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar1;
}

