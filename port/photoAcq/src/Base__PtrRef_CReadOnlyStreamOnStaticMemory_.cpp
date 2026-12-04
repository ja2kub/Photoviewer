// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_CReadOnlyStreamOnStaticMemory
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_CReadOnlyStreamOnStaticMemory__dtor_PtrRef_CReadOnlyStreamOnStaticMemory
// Address: 10068fb3   Size: 37 bytes
// Mangled: ??1?$PtrRef@VCReadOnlyStreamOnStaticMemory@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class CReadOnlyStreamOnStaticMemory>dtor_PtrRef<class
   CReadOnlyStreamOnStaticMemory>(void) */

void __thiscall
Base__PtrRef_CReadOnlyStreamOnStaticMemory__dtor_PtrRef_CReadOnlyStreamOnStaticMemory
          (PtrRef_CReadOnlyStreamOnStaticMemory *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_ESI;
  
  if (*(int *)self != 0) {
    pIVar2 = (ItemData *)(*(int *)self + 8);
    pcVar1 = *(code **)(*(int *)pIVar2 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)self = 0;
  }
  return;
}

