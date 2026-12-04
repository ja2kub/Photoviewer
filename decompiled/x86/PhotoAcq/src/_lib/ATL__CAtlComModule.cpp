// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlComModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlComModule::ExecuteObjectMain
// Address: 1003288e   Size: 62 bytes
// Mangled: ?ExecuteObjectMain@CAtlComModule@ATL@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlComModule::ExecuteObjectMain(bool) */

void __thiscall ATL::CAtlComModule::ExecuteObjectMain(CAtlComModule *this,bool param_1)

{
  code *pcVar1;
  int *piVar2;
  uint unaff_ESI;
  int *piVar3;
  undefined3 in_stack_00000005;
  
  if (PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860 < PTR____pobjMapEntryLast_100a4864) {
    piVar2 = (int *)PTR____pobjMapEntryLast_100a4864;
    piVar3 = (int *)PTR____pobjMap_PhotoAcquireAutoPlayDropTarget_100a4860;
    do {
      if (*piVar3 != 0) {
        pcVar1 = *(code **)(*piVar3 + 0x20);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(_param_1,unaff_ESI);
        (*pcVar1)();
        piVar2 = (int *)PTR____pobjMapEntryLast_100a4864;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < piVar2);
  }
  return;
}

// ==========================================================================
// ATL::CAtlComModule::~CAtlComModule
// Address: 100659df   Size: 89 bytes
// Mangled: ??1CAtlComModule@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlComModule::~CAtlComModule(void) */

void __thiscall ATL::CAtlComModule::~CAtlComModule(CAtlComModule *this)

{
  int iVar1;
  ItemData *pIVar2;
  code *pcVar3;
  int *piVar4;
  uint unaff_ESI;
  
  if (*(int *)this->pad_0x0 != 0) {
    piVar4 = *(int **)&this->field_0x8;
    if (piVar4 < *(int **)((int)&this->field_0x8 + 4)) {
      do {
        iVar1 = *piVar4;
        if (iVar1 != 0) {
          pIVar2 = *(ItemData **)(iVar1 + 0x10);
          if (pIVar2 != (ItemData *)0x0) {
            pcVar3 = *(code **)(*(int *)pIVar2 + 8);
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(pIVar2,unaff_ESI);
            (*pcVar3)();
          }
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 < *(int **)((int)&this->field_0x8 + 4));
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x10);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  return;
}

