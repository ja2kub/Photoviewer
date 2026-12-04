// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::RegKey
#include "../types.h"

// ==========================================================================
// Base::RegKey::~RegKey
// Address: 10012dbe   Size: 23 bytes
// Mangled: ??1RegKey@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::RegKey::~RegKey(void) */

void __thiscall Base::RegKey::~RegKey(RegKey *this)

{
  if (*(int *)this != 0) {
    RegCloseKey(*(HKEY *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::RegKey::QueryStringValue
// Address: 100346ee   Size: 93 bytes
// Mangled: ?QueryStringValue@RegKey@Base@@QAEJPBGAAVString@2@@Z
// ==========================================================================
/* public: long __thiscall Base::RegKey::QueryStringValue(unsigned short const *,class Base::String
   &) */

long __thiscall Base::RegKey::QueryStringValue(RegKey *this,ushort *param_1,String *param_2)

{
  long lVar1;
  ushort *puVar2;
  int iVar3;
  ulong local_8;
  
  iVar3 = 0;
  local_8 = 0;
  lVar1 = ATL::CRegKey::QueryStringValue((CRegKey *)this,param_1,(ushort *)0x0,&local_8);
  if (lVar1 == 0) {
    puVar2 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                       ((CSimpleStringT<unsigned_short,0> *)param_2,local_8 - 1);
    lVar1 = ATL::CRegKey::QueryStringValue((CRegKey *)this,param_1,puVar2,&local_8);
    if ((lVar1 == 0) && (local_8 != 0)) {
      iVar3 = local_8 - 1;
    }
    ATL::CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)param_2,iVar3);
  }
  return lVar1;
}

// ==========================================================================
// Base::RegKey::QueryMultiStringValue
// Address: 10064b28   Size: 200 bytes
// Mangled: ?QueryMultiStringValue@RegKey@Base@@QAEJPBGPAV?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall Base::RegKey::QueryMultiStringValue(unsigned short const *,class
   ATL::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String> > *) */

long __thiscall
Base::RegKey::QueryMultiStringValue
          (RegKey *this,ushort *param_1,
          CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *param_2)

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
  if (param_2 == (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)0x0) {
    lVar2 = 0xa0;
  }
  else {
    ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll(param_2);
    local_14[0] = (ushort *)0x0;
    lVar2 = ATL::CRegKey::QueryMultiStringValue
                      ((CRegKey *)this,(ushort *)0x0,(ushort *)0x0,(ulong *)local_14);
    if (lVar2 == 0) {
      String::String((String *)&local_18);
      local_8 = 0;
      puVar3 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                         ((CSimpleStringT<unsigned_short,0> *)&local_18,(int)local_14[0] + -1);
      lVar2 = ATL::CRegKey::QueryMultiStringValue
                        ((CRegKey *)this,extraout_ECX,puVar3,(ulong *)local_14);
      if ((lVar2 == 0) && (local_14[0] != (ushort *)0x0)) {
        uVar1 = *puVar3;
        while (uVar1 != 0) {
          String::String((String *)local_14,puVar3);
          local_8._0_1_ = 1;
          ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail
                    (param_2,local_14[0]);
          local_8 = (uint)local_8._1_3_ << 8;
          puVar3 = puVar3 + *(int *)(local_14[0] + -6) + 1;
          ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
          uVar1 = *puVar3;
        }
      }
      ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
    }
  }
  return lVar2;
}

