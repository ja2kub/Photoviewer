// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::FreeNode
// Address: 180012140   Size: 32 bytes
// Mangled: ?FreeNode@?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlList<unsigned int,class ATL::CElementTraits<unsigned int>
   >::FreeNode(class ATL::CAtlList<unsigned int,class ATL::CElementTraits<unsigned int> >::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::FreeNode
          (CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,CNode *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)param_1 = this->field_0x20;
  puVar1 = &this->field_0x10;
  *puVar1 = *puVar1 + -1;
  this->field_0x20 = param_1;
  if (*puVar1 == 0) {
    RemoveAll(this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::RemoveAll
// Address: 180013b74   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<unsigned int,class ATL::CElementTraits<unsigned int>
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::RemoveAll
          (CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this)

{
  CNode *pCVar1;
  code *pcVar2;
  
  while( true ) {
    if (this->field_0x10 == 0) {
      *(undefined8 *)this->pad_0x0 = 0;
      this->field_0x8 = 0;
      this->field_0x20 = 0;
      if ((CAtlPlex *)this->field_0x18 != (CAtlPlex *)0x0) {
        CAtlPlex::FreeDataChain((CAtlPlex *)this->field_0x18);
        this->field_0x18 = 0;
      }
      return;
    }
    pCVar1 = *(CNode **)this->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined8 *)this->pad_0x0 = *(undefined8 *)pCVar1;
    FreeNode(this,pCVar1);
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::NewNode
// Address: 18006ebec   Size: 160 bytes
// Mangled: ?NewNode@?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@AEAAPEAVCNode@12@IPEAV312@0@Z
// ==========================================================================
/* private: class ATL::CAtlList<unsigned int,class ATL::CElementTraits<unsigned int> >::CNode *
   __ptr64 __cdecl ATL::CAtlList<unsigned int,class ATL::CElementTraits<unsigned int>
   >::NewNode(unsigned int,class ATL::CAtlList<unsigned int,class ATL::CElementTraits<unsigned int>
   >::CNode * __ptr64,class ATL::CAtlList<unsigned int,class ATL::CElementTraits<unsigned int>
   >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::NewNode
          (CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *this,uint param_1,
          CNode *param_2,CNode *param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x20 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)&this->field_0x28 - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)pCVar2 = this->field_0x20;
      this->field_0x20 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)this->field_0x20;
  *(uint *)(pCVar3 + 0x10) = param_1;
  this->field_0x20 = *(undefined8 *)pCVar3;
  *(undefined8 *)(pCVar3 + 8) = 0;
  *(CNode **)pCVar3 = param_3;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar3;
}

