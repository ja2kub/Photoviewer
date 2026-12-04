// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
#include "../../types.h"

// ==========================================================================
// ATL::CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>::~CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
// Address: 1000dc97   Size: 48 bytes
// Mangled: ??1?$CSimpleMap@KPAVCMessageLoop@WTL@@V?$CSimpleMapEqualHelper@KPAVCMessageLoop@WTL@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CSimpleMap<unsigned long,class WTL::CMessageLoop *,class
   ATL::CSimpleMapEqualHelper<unsigned long,class WTL::CMessageLoop *> >::~CSimpleMap<unsigned
   long,class WTL::CMessageLoop *,class ATL::CSimpleMapEqualHelper<unsigned long,class
   WTL::CMessageLoop *> >(void) */

void __thiscall
ATL::
CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
::
~CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
          (CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
           *this)

{
  if (*(int *)this->pad_0x0 != 0) {
    o_free(*(undefined4 *)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  if (*(int *)(this->pad_0x0 + 4) != 0) {
    o_free(*(undefined4 *)(this->pad_0x0 + 4));
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
  }
  *(undefined4 *)&this->field_0x8 = 0;
  return;
}

// ==========================================================================
// ATL::CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>::Add
// Address: 1000e5e4   Size: 106 bytes
// Mangled: ?Add@?$CSimpleMap@KPAVCMessageLoop@WTL@@V?$CSimpleMapEqualHelper@KPAVCMessageLoop@WTL@@@ATL@@@ATL@@QAEHABKABQAVCMessageLoop@WTL@@@Z
// ==========================================================================
/* public: int __thiscall ATL::CSimpleMap<unsigned long,class WTL::CMessageLoop *,class
   ATL::CSimpleMapEqualHelper<unsigned long,class WTL::CMessageLoop *> >::Add(unsigned long const
   &,class WTL::CMessageLoop * const &) */

int __thiscall
ATL::
CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
::Add(CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
      *this,ulong *param_1,CMessageLoop **param_2)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = o__recalloc(*(undefined4 *)this->pad_0x0,*(int *)&this->field_0x8 + 1,4);
  if (iVar2 != 0) {
    *(int *)this->pad_0x0 = iVar2;
    iVar2 = o__recalloc(*(undefined4 *)(this->pad_0x0 + 4),*(int *)&this->field_0x8 + 1,4);
    if (iVar2 != 0) {
      iVar1 = *(int *)this->pad_0x0;
      iVar5 = *(int *)&this->field_0x8 * 4;
      *(int *)(this->pad_0x0 + 4) = iVar2;
      puVar3 = (ulong *)(iVar1 + iVar5);
      if (puVar3 != (ulong *)0x0) {
        *puVar3 = *param_1;
      }
      puVar4 = (undefined4 *)(*(int *)(this->pad_0x0 + 4) + iVar5);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *param_2;
      }
      *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// ATL::CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>::RemoveAt
// Address: 1005a40d   Size: 193 bytes
// Mangled: ?RemoveAt@?$CSimpleMap@KPAVCMessageLoop@WTL@@V?$CSimpleMapEqualHelper@KPAVCMessageLoop@WTL@@@ATL@@@ATL@@QAEHH@Z
// ==========================================================================
/* public: int __thiscall ATL::CSimpleMap<unsigned long,class WTL::CMessageLoop *,class
   ATL::CSimpleMapEqualHelper<unsigned long,class WTL::CMessageLoop *> >::RemoveAt(int) */

int __thiscall
ATL::
CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
::RemoveAt(CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
           *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint unaff_ESI;
  void *unaff_EDI;
  void *pvVar3;
  uint uVar4;
  
  if (-1 < param_1) {
    puVar1 = &this->field_0x8;
    iVar2 = *(int *)puVar1;
    if (param_1 < iVar2) {
      if (param_1 != iVar2 + -1) {
        uVar4 = (iVar2 - param_1) * 4 - 4;
        pvVar3 = (void *)(*(int *)this->pad_0x0 + param_1 * 4 + 4);
        Checked::memmove_s(pvVar3,uVar4,unaff_EDI,unaff_ESI);
        Checked::memmove_s((void *)(*(int *)(this->pad_0x0 + 4) + param_1 * 4 + 4),
                           (*(int *)puVar1 - param_1) * 4 - 4,pvVar3,uVar4);
      }
      iVar2 = o__recalloc(*(undefined4 *)this->pad_0x0,*(int *)puVar1 + -1,4);
      if ((iVar2 != 0) || (*(int *)puVar1 == 1)) {
        *(int *)this->pad_0x0 = iVar2;
      }
      iVar2 = o__recalloc(*(undefined4 *)(this->pad_0x0 + 4),*(int *)puVar1 + -1,4);
      if ((iVar2 != 0) || (*(int *)&this->field_0x8 == 1)) {
        *(int *)(this->pad_0x0 + 4) = iVar2;
      }
      *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + -1;
      return 1;
    }
  }
  return 0;
}

