// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__RegKey
#include "../types.h"

// ==========================================================================
// Base__RegKey__dtor_RegKey
// Address: 1800031f0   Size: 5 bytes
// Mangled: ??1RegKey@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__RegKey__dtor_RegKey(void) __ptr64 */

void __thiscall Base__RegKey__dtor_RegKey(RegKey *self)

{
  ATL__CRegKey__Close((CRegKey *)self);
  return;
}

// ==========================================================================
// Base__RegKey__QueryStringValue
// Address: 180028190   Size: 154 bytes
// Mangled: ?QueryStringValue@RegKey@Base@@QEAAJPEBGAEAVString@2@@Z
// ==========================================================================
/* public: long __cdecl Base__RegKey__QueryStringValue(unsigned short const * __ptr64,class
   Base__String & __ptr64) __ptr64 */

long __thiscall Base__RegKey__QueryStringValue(RegKey *self,ushort *param_1,String *param_2)

{
  long lVar1;
  int iVar2;
  ulong local_res20 [2];
  
  iVar2 = 0;
  local_res20[0] = 0;
  lVar1 = ATL__CRegKey__QueryStringValue((CRegKey *)self,param_1,(ushort *)0x0,local_res20);
  if (lVar1 == 0) {
    if ((int)(1U - *(int *)(*(longlong *)param_2 + -8) |
             *(int *)(*(longlong *)param_2 + -0xc) - (local_res20[0] - 1)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)param_2,local_res20[0] - 1);
    }
    lVar1 = ATL__CRegKey__QueryStringValue((CRegKey *)self,param_1,*(ushort **)param_2,local_res20);
    if ((lVar1 == 0) && (local_res20[0] != 0)) {
      iVar2 = local_res20[0] - 1;
    }
    ATL__CSimpleStringT__unsigned_short_0__SetLength
              ((CSimpleStringT__unsigned_short_0 *)param_2,iVar2);
  }
  return lVar1;
}

// ==========================================================================
// Base__RegKey__QueryMultiStringValue
// Address: 1800628c0   Size: 280 bytes
// Mangled: ?QueryMultiStringValue@RegKey@Base@@QEAAJPEBGPEAV?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@@Z
// ==========================================================================
/* public: long __cdecl Base__RegKey__QueryMultiStringValue(unsigned short const * __ptr64,class
   ATL__CAtlList__classBase_String_classATL_CElementTraits_classBase_String * __ptr64)
   __ptr64 */

long __thiscall
Base__RegKey__QueryMultiStringValue
          (RegKey *self,ushort *param_1,
          CAtlList__Base_String_ATL_CElementTraits_Base_String *param_2)

{
  ushort uVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *local_res10;
  ushort *local_res18;
  
  if (param_2 == (CAtlList__Base_String_ATL_CElementTraits_Base_String *)0x0) {
    lVar2 = 0xa0;
  }
  else {
    local_res10 = param_1;
    ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll(param_2);
    local_res10 = (ushort *)((ulonglong)local_res10 & 0xffffffff00000000);
    lVar2 = ATL__CRegKey__QueryMultiStringValue
                      ((CRegKey *)self,param_1,(ushort *)0x0,(ulong *)&local_res10);
    if (lVar2 == 0) {
      pCVar3 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar3);
      uVar4 = (int)local_res10 - 1;
      puVar5 = (ushort *)(ulonglong)uVar4;
      puVar6 = local_res18;
      if ((int)(*(int *)(local_res18 + -6) - uVar4 | 1U - *(int *)(local_res18 + -4)) < 0) {
        ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                  ((CSimpleStringT__unsigned_short_0 *)&local_res18,uVar4);
        puVar6 = local_res18;
      }
      lVar2 = ATL__CRegKey__QueryMultiStringValue
                        ((CRegKey *)self,puVar5,puVar6,(ulong *)&local_res10);
      if ((lVar2 == 0) && ((int)local_res10 != 0)) {
        uVar1 = *puVar6;
        puVar5 = puVar6;
        while (uVar1 != 0) {
          String__String((String *)&local_res10,puVar5);
          ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTail
                    (param_2,local_res10);
          puVar5 = puVar5 + (*(int *)(local_res10 + -8) + 1);
          ATL__CStringData__Release((CStringData *)(local_res10 + -0xc));
          uVar1 = *puVar5;
        }
      }
      ATL__CStringData__Release((CStringData *)(puVar6 + -0xc));
    }
  }
  return lVar2;
}

