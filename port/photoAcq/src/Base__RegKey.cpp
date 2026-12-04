// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RegKey
#include "../compat.h"

// ==========================================================================
// Base__RegKey__dtor_RegKey
// Address: 10012dbe   Size: 23 bytes
// Mangled: ??1RegKey@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__RegKey__dtor_RegKey(void) */

void __thiscall Base__RegKey__dtor_RegKey(RegKey *self)

{
  if (*(int *)self != 0) {
    RegCloseKey(*(HKEY *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__RegKey__QueryStringValue
// Address: 100346ee   Size: 93 bytes
// Mangled: ?QueryStringValue@RegKey@Base@@QAEJPBGAAVString@2@@Z
// ==========================================================================
/* public: long __thiscall Base_RegKey_QueryStringValue(unsigned short const *,class String
   &) */

long __thiscall Base_RegKey_QueryStringValue(RegKey *self,ushort *param_1,String *param_2)

{
  long lVar1;
  ushort *puVar2;
  int iVar3;
  ulong local_8;
  
  iVar3 = 0;
  local_8 = 0;
  lVar1 = ATL_CRegKey_QueryStringValue((CRegKey *)self,param_1,(ushort *)0x0,&local_8);
  if (lVar1 == 0) {
    puVar2 = ATL__CSimpleStringT_unsigned_short_0__GetBuffer
                       ((CSimpleStringT_unsigned_short_0 *)param_2,local_8 - 1);
    lVar1 = ATL_CRegKey_QueryStringValue((CRegKey *)self,param_1,puVar2,&local_8);
    if ((lVar1 == 0) && (local_8 != 0)) {
      iVar3 = local_8 - 1;
    }
    ATL__CSimpleStringT_unsigned_short_0__SetLength
              ((CSimpleStringT_unsigned_short_0 *)param_2,iVar3);
  }
  return lVar1;
}

// ==========================================================================
// Base__RegKey__QueryMultiStringValue
// Address: 10064b28   Size: 200 bytes
// Mangled: ?QueryMultiStringValue@RegKey@Base@@QAEJPBGPAV?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall Base_RegKey_QueryMultiStringValue(unsigned short const *,class
   ATL__CAtlList<class String,class ATL__CElementTraits<class String> > *) */

long __thiscall
Base_RegKey_QueryMultiStringValue
          (RegKey *self,ushort *param_1,
          CAtlList_Base_String_ATL_CElementTraits_Base_String *param_2)

{
  ushort uVar1;
  long lVar2;
  ushort *puVar3;
  ushort *extraout_ECX;
  int local_18;
  ushort *local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10064b34;
  if (param_2 == (CAtlList_Base_String_ATL_CElementTraits_Base_String *)0x0) {
    lVar2 = 0xa0;
  }
  else {
    ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll(param_2);
    local_14[0] = (ushort *)0x0;
    lVar2 = ATL_CRegKey_QueryMultiStringValue
                      ((CRegKey *)self,(ushort *)0x0,(ushort *)0x0,(ulong *)local_14);
    if (lVar2 == 0) {
      String__String((String *)&local_18);
      local_8 = 0;
      puVar3 = ATL__CSimpleStringT_unsigned_short_0__GetBuffer
                         ((CSimpleStringT_unsigned_short_0 *)&local_18,(int)local_14[0] + -1);
      lVar2 = ATL_CRegKey_QueryMultiStringValue
                        ((CRegKey *)self,extraout_ECX,puVar3,(ulong *)local_14);
      if ((lVar2 == 0) && (local_14[0] != (ushort *)0x0)) {
        uVar1 = *puVar3;
        while (uVar1 != 0) {
          String__String((String *)local_14,puVar3);
          GhidraSub(&(local_8), 0, 1) = 1;
          ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTail
                    (param_2,local_14[0]);
          local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
          puVar3 = puVar3 + *(int *)(local_14[0] + -6) + 1;
          ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
          uVar1 = *puVar3;
        }
      }
      ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
    }
  }
  return lVar2;
}

