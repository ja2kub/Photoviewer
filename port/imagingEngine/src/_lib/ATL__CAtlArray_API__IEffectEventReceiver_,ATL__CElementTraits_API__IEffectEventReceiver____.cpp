// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver__RemoveAt
// Address: 100c7a40   Size: 77 bytes
// Mangled: ?RemoveAt@?$CAtlArray@PAUIEffectEventReceiver@API@@V?$CElementTraits@PAUIEffectEventReceiver@API@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<struct IEffectEventReceiver *,class
   ATL__CElementTraits<struct IEffectEventReceiver *> >RemoveAt(unsigned int,unsigned int) */

void ATL__CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver__RemoveAt(CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver
         *self,uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (*(uint *)(self + 4) < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = *(uint *)(self + 4) - uVar1;
  if (iVar3 != 0) {
    Checked__memmove_s((void *)(*(int *)self + uVar1 * 4),iVar3 * 4,unaff_EDI,unaff_ESI);
  }
  *(int *)(self + 4) = *(int *)(self + 4) + -1;
  return;
}

