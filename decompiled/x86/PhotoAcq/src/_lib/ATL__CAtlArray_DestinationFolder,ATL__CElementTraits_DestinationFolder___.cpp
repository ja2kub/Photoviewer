// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
// Address: 10042ecb   Size: 36 bytes
// Mangled: ??A?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QAEAAVDestinationFolder@@I@Z
// ==========================================================================
/* public: class DestinationFolder & __thiscall ATL::CAtlArray<class DestinationFolder,class
   ATL::CElementTraits<class DestinationFolder> >::operator[](unsigned int) */

DestinationFolder * __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::operator[]
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,uint param_1)

{
  uint extraout_EAX;
  CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *extraout_ECX;
  
  if (*(uint *)(this->pad_0x0 + 4) <= param_1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    this = extraout_ECX;
  }
  return (DestinationFolder *)(param_1 * 0x214 + *(int *)this->pad_0x0);
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt
// Address: 10042ef5   Size: 134 bytes
// Mangled: ?InsertAt@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QAEXIABVDestinationFolder@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::InsertAt(unsigned int,class DestinationFolder const &,unsigned int) */

void __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,uint param_1,
          DestinationFolder *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  DestinationFolder *in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  
  iVar1 = *(int *)(this->pad_0x0 + 4);
  if (iVar1 == 0) {
    bVar2 = SetCount(this,1,(int)this);
    if (bVar2) goto LAB_10042f69;
LAB_10042f2b:
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  else {
    bVar2 = SetCount(this,iVar1 + 1,(int)this);
    if (!bVar2) goto LAB_10042f2b;
  }
  CallDestructors(in_stack_ffffffd4,in_stack_ffffffd8);
  Checked::memmove_s(*(void **)this->pad_0x0,iVar1 * 0x214,in_stack_ffffffd4,in_stack_ffffffd8);
  CallConstructors(in_stack_ffffffd4,in_stack_ffffffd8);
LAB_10042f69:
  DestinationFolder::operator=(*(DestinationFolder **)this->pad_0x0,param_2);
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::RemoveAt
// Address: 10042fb0   Size: 107 bytes
// Mangled: ?RemoveAt@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::RemoveAt(unsigned int,unsigned int) */

void __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::RemoveAt
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,uint param_1,
          uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint unaff_ESI;
  DestinationFolder *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = *(uint *)(this->pad_0x0 + 4), uVar2 < uVar1))
  {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  CallDestructors(unaff_EDI,unaff_ESI);
  iVar4 = uVar2 - uVar1;
  if (iVar4 != 0) {
    Checked::memmove_s((void *)(uVar1 * 0x214 + *(int *)this->pad_0x0),iVar4 * 0x214,unaff_EDI,
                       unaff_ESI);
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + -1;
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::~CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>
// Address: 10043021   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::~CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >(void) */

void __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::
~CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this)

{
  DestinationFolder *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)this->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::SetCount
// Address: 1004312b   Size: 131 bytes
// Mangled: ?SetCount@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::SetCount
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,uint param_1,
          int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  DestinationFolder *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)this->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
  }
  else {
    if (*(uint *)&this->field_0x8 < param_1) {
      bVar1 = GrowBuffer(this,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(this->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(this->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_100431a3;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100431a3:
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::GrowBuffer
// Address: 100431b4   Size: 146 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL::CAtlArray<class DestinationFolder,class ATL::CElementTraits<class
   DestinationFolder> >::GrowBuffer(unsigned int) */

bool __thiscall
ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::GrowBuffer
          (CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0x214);
      *(int *)this->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,0x214);
      if (iVar2 == 0) {
        return false;
      }
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) * 0x214,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
    }
    *(uint *)&this->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallConstructors
// Address: 1004324c   Size: 33 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@CGXPAVDestinationFolder@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class DestinationFolder,class
   ATL::CElementTraits<class DestinationFolder> >::CallConstructors(class DestinationFolder
   *,unsigned int) */

void ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallConstructors
               (DestinationFolder *param_1,uint param_2)

{
  DestinationFolder *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    DestinationFolder::DestinationFolder(in_ECX);
    in_ECX = (DestinationFolder *)(in_ECX[0x21].pad_0x0 + 4);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallDestructors
// Address: 10043273   Size: 46 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VDestinationFolder@@V?$CElementTraits@VDestinationFolder@@@ATL@@@ATL@@CGXPAVDestinationFolder@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL::CAtlArray<class DestinationFolder,class
   ATL::CElementTraits<class DestinationFolder> >::CallDestructors(class DestinationFolder
   *,unsigned int) */

void ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallDestructors
               (DestinationFolder *param_1,uint param_2)

{
  code *pcVar1;
  undefined4 *in_ECX;
  int in_EDX;
  uint unaff_ESI;
  
  if (in_EDX != 0) {
    do {
      pcVar1 = *(code **)*in_ECX;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x0,unaff_ESI);
      (*pcVar1)();
      in_ECX = in_ECX + 0x85;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

