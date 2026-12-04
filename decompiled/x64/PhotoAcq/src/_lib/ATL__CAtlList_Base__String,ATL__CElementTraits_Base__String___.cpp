// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::GetNext
// Address: 18000e7d0   Size: 45 bytes
// Mangled: ?GetNext@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAAEAVString@Base@@AEAPEAU__POSITION@@@Z
// ==========================================================================
/* public: class Base::String & __ptr64 __cdecl ATL::CAtlList<class Base::String,class
   ATL::CElementTraits<class Base::String> >::GetNext(struct __POSITION * __ptr64 & __ptr64) __ptr64
    */

String * __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::GetNext
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,__POSITION **param_1)

{
  __POSITION *p_Var1;
  code *pcVar2;
  String *pSVar3;
  
  p_Var1 = *param_1;
  if (p_Var1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    pSVar3 = (String *)(*pcVar2)();
    return pSVar3;
  }
  *param_1 = *(__POSITION **)p_Var1;
  return (String *)(p_Var1 + 0x10);
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::~CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
// Address: 180025fb4   Size: 5 bytes
// Mangled: ??1?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String>
   >::~CAtlList<class Base::String,class ATL::CElementTraits<class Base::String> >(void) __ptr64 */

void __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::
~CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this)

{
  RemoveAll(this);
  return;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail
// Address: 18002604c   Size: 45 bytes
// Mangled: ?AddTail@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEBG@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class Base::String,class
   ATL::CElementTraits<class Base::String> >::AddTail(unsigned short const * __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,ushort *param_1)

{
  CNode *pCVar1;
  CNode *in_R9;
  
  pCVar1 = NewNode(this,param_1,(CNode *)this->field_0x8,in_R9);
  if ((undefined8 *)this->field_0x8 == (undefined8 *)0x0) {
    *(CNode **)this->pad_0x0 = pCVar1;
  }
  else {
    *(undefined8 *)this->field_0x8 = pCVar1;
  }
  this->field_0x8 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
// Address: 180026080   Size: 80 bytes
// Mangled: ?AddTailList@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAXPEBV12@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<class Base::String,class ATL::CElementTraits<class
   Base::String> >::AddTailList(class ATL::CAtlList<class Base::String,class
   ATL::CElementTraits<class Base::String> > const * __ptr64) __ptr64 */

void __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,
          CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *param_1)

{
  code *pcVar1;
  String *pSVar2;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this_00;
  __POSITION *local_res10 [3];
  
  if (param_1 == (CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)0x0)
  {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_res10[0] = *(__POSITION **)param_1;
  this_00 = this;
  while (local_res10[0] != (__POSITION *)0x0) {
    pSVar2 = GetNext(this_00,local_res10);
    this_00 = this;
    AddTail(this,*(ushort **)pSVar2);
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::NewNode
// Address: 1800260f4   Size: 194 bytes
// Mangled: ?NewNode@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@AEAAPEAVCNode@12@PEBGPEAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String>
   >::CNode * __ptr64 __cdecl ATL::CAtlList<class Base::String,class ATL::CElementTraits<class
   Base::String> >::NewNode(unsigned short const * __ptr64,class ATL::CAtlList<class
   Base::String,class ATL::CElementTraits<class Base::String> >::CNode * __ptr64,class
   ATL::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String> >::CNode *
   __ptr64) __ptr64 */

CNode * __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::NewNode
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,ushort *param_1,
          CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  CAtlPlex *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (this->field_0x20 == 0) {
    pCVar3 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x18);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      pCVar4 = (CNode *)(*pcVar2)();
      return pCVar4;
    }
    uVar5 = *(int *)&this->field_0x28 - 1;
    uVar6 = (ulonglong)uVar5;
    pCVar3 = pCVar3 + (uVar6 * 3 + 1) * 8;
    while (-1 < (int)uVar5) {
      *(undefined8 *)pCVar3 = this->field_0x20;
      this->field_0x20 = pCVar3;
      pCVar3 = pCVar3 + -0x18;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
    }
  }
  pCVar4 = (CNode *)this->field_0x20;
  uVar1 = *(undefined8 *)pCVar4;
  Base::String::String((String *)(pCVar4 + 0x10),param_1);
  this->field_0x20 = uVar1;
  *(undefined8 *)pCVar4 = 0;
  *(CNode **)(pCVar4 + 8) = param_2;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar4;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
// Address: 180026304   Size: 137 bytes
// Mangled: ?RemoveAll@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<class Base::String,class ATL::CElementTraits<class
   Base::String> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this)

{
  undefined8 *puVar1;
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
    puVar1 = *(undefined8 **)this->pad_0x0;
    if (puVar1 == (undefined8 *)0x0) break;
    *(undefined8 *)this->pad_0x0 = *puVar1;
    CStringData::Release((CStringData *)(puVar1[2] + -0x18));
    *puVar1 = this->field_0x20;
    this->field_0x20 = puVar1;
    puVar1 = &this->field_0x10;
    *puVar1 = *puVar1 + -1;
    if (*puVar1 == 0) {
      RemoveAll(this);
    }
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

