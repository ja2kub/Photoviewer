// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreatorCreateInstance
// Address: 10039f38   Size: 190 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComCreator<class ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog> >CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreatorCreateInstance_v3
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  long lVar3;
  ItemData *pIVar4;
  uint in_EDX;
  ItemData *pIVar5;
  ItemData *in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  
  if (param_1 == (void *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_1 = 0;
    pIVar4 = BasePrivate__New(0x10,true);
    if (pIVar4 == (ItemData *)0x0) {
      pIVar4 = (ItemData *)0x0;
    }
    else {
      *(undefined4 *)(pIVar4 + 4) = 0;
      *(undefined ***)pIVar4 = &_vftable_;
      Base_String_String((String *)(pIVar4 + 8));
      Base_String_String((String *)(pIVar4 + 0xc));
      pCVar2 = (CAtlModule *)&g_AtlModule;
      *(undefined ***)pIVar4 = &_vftable_;
      pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_stack_ffffffd4,in_stack_ffffffd8);
      (*pcVar1)();
    }
    if (pIVar4 == (ItemData *)0x0) {
      lVar3 = -0x7ff8fff2;
    }
    else {
      pcVar1 = (code *)**(undefined4 **)pIVar4;
      pIVar5 = pIVar4;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,in_EDX);
      lVar3 = (*pcVar1)(pIVar5,in_EDX,param_1);
      if (lVar3 != 0) {
        pcVar1 = *(code **)(*(int *)pIVar4 + 0x18);
        CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,(uint)in_stack_ffffffd4);
        (*pcVar1)();
      }
    }
  }
  return lVar3;
}

