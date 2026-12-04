// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::~CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
// Address: 1800030c8   Size: 41 bytes
// Mangled: ??1?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::~CRBTree<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >(void) __ptr64 */

void __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::
~CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          (CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
           *this)

{
  RemoveAll(this);
  if (this->field_0x28 != 0) {
    _o_free();
  }
  return;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::Find
// Address: 1800042ec   Size: 143 bytes
// Mangled: ?Find@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@IEBAPEAVCNode@12@K@Z
// ==========================================================================
/* protected: class ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::Find(unsigned long)const __ptr64 */

CNode * __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::Find(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
       *this,ulong param_1)

{
  CNode *pCVar1;
  bool bVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  pCVar3 = *(CNode **)this->pad_0x0;
  pCVar1 = (CNode *)this->field_0x28;
  pCVar5 = (CNode *)0x0;
  while (pCVar3 != pCVar1) {
    if (pCVar5 != (CNode *)0x0) goto LAB_180004324;
    if (param_1 < *(uint *)pCVar3) {
      pCVar3 = *(CNode **)(pCVar3 + 0x10);
    }
    else if (param_1 == *(uint *)pCVar3) {
      pCVar5 = pCVar3;
    }
    else {
      pCVar3 = *(CNode **)(pCVar3 + 0x18);
    }
  }
  if (pCVar5 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
LAB_180004324:
  do {
    pCVar3 = *(CNode **)(pCVar5 + 0x10);
    if (pCVar3 == pCVar1) {
      pCVar3 = pCVar5;
      for (pCVar4 = *(CNode **)(pCVar5 + 0x20); pCVar4 != pCVar1;
          pCVar4 = *(CNode **)(pCVar4 + 0x20)) {
        if (pCVar3 != *(CNode **)(pCVar4 + 0x10)) {
          bVar2 = false;
          goto LAB_18000434e;
        }
        pCVar3 = pCVar4;
      }
      bVar2 = true;
LAB_18000434e:
      pCVar3 = (CNode *)0x0;
      if (!bVar2) {
        pCVar3 = pCVar4;
      }
    }
    else if (pCVar3 != (CNode *)0x0) {
      while (*(CNode **)(pCVar3 + 0x18) != pCVar1) {
        pCVar3 = *(CNode **)(pCVar3 + 0x18);
      }
    }
    if ((pCVar3 == (CNode *)0x0) || (param_1 != *(uint *)pCVar3)) {
      return pCVar5;
    }
    pCVar5 = pCVar3;
  } while( true );
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::InsertImpl
// Address: 180004ad0   Size: 487 bytes
// Mangled: ?InsertImpl@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAPEAVCNode@12@KK@Z
// ==========================================================================
/* private: class ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::InsertImpl(unsigned long,unsigned long) __ptr64 */

CNode * __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::InsertImpl(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *this,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  CNode *pCVar4;
  undefined8 *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint *puVar8;
  longlong lVar9;
  
  if (this->field_0x10 != 0) {
LAB_180004bd5:
    pCVar4 = (CNode *)this->field_0x10;
    *(ulong *)pCVar4 = param_1;
    *(ulong *)(pCVar4 + 4) = param_2;
    *(undefined4 *)(pCVar4 + 8) = 1;
    pCVar1 = pCVar4 + 0x20;
    *(undefined8 *)pCVar1 = 0;
    this->field_0x10 = *(undefined8 *)(this->field_0x10 + 0x10);
    *(undefined4 *)(pCVar4 + 8) = 0;
    if (pCVar4 + 0x10 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7fffbffb);
    }
    *(undefined8 *)(pCVar4 + 0x10) = this->field_0x28;
    if (pCVar4 + 0x18 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7fffbffb);
    }
    *(undefined8 *)(pCVar4 + 0x18) = this->field_0x28;
    if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7fffbffb);
    }
    *(undefined8 *)pCVar1 = this->field_0x28;
    this->field_0x8 = this->field_0x8 + 1;
    puVar6 = (uint *)0x0;
    puVar8 = *(uint **)this->pad_0x0;
    while (puVar8 != (uint *)this->field_0x28) {
      puVar6 = puVar8;
      if ((param_1 < *puVar8) || (param_1 == *puVar8)) {
        puVar8 = *(uint **)(puVar8 + 4);
      }
      else {
        puVar8 = *(uint **)(puVar8 + 6);
      }
    }
    *(uint **)pCVar1 = puVar6;
    if (puVar6 == (uint *)0x0) {
      *(CNode **)this->pad_0x0 = pCVar4;
    }
    else if ((param_1 < *puVar6) || (param_1 == *puVar6)) {
      *(CNode **)(puVar6 + 4) = pCVar4;
    }
    else {
      *(CNode **)(puVar6 + 6) = pCVar4;
    }
    return pCVar4;
  }
  if (this->field_0x28 == 0) {
    puVar5 = (undefined8 *)_o_malloc();
    this->field_0x28 = puVar5;
    if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    *(undefined4 *)(this->field_0x28 + 8) = 1;
    *(undefined8 *)(this->field_0x28 + 0x18) = this->field_0x28;
    uVar2 = *(undefined8 *)(this->field_0x28 + 0x18);
    *(undefined8 *)(this->field_0x28 + 0x10) = uVar2;
    *(undefined8 *)(this->field_0x28 + 0x20) = uVar2;
    *(undefined8 *)this->pad_0x0 = this->field_0x28;
  }
  uVar3 = this->field_0x20;
  uVar7 = 0;
  if ((uVar3 == 0) || ((0x27 < 0xffffffffffffffff / uVar3 && (uVar7 = uVar3 * 0x28, 7 < ~uVar7)))) {
    puVar5 = (undefined8 *)_o_malloc(uVar7 + 8);
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = this->field_0x18;
      this->field_0x18 = puVar5;
      lVar9 = this->field_0x20;
      puVar5 = puVar5 + lVar9 * 5 + -4;
      while (lVar9 = lVar9 + -1, -1 < lVar9) {
        puVar5[2] = this->field_0x10;
        this->field_0x10 = puVar5;
        puVar5 = puVar5 + -5;
      }
      goto LAB_180004bd5;
    }
  }
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(-0x7ff8fff2);
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::LeftRotate
// Address: 180004e44   Size: 88 bytes
// Mangled: ?LeftRotate@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z
// ==========================================================================
/* private: class ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::LeftRotate(class ATL::CRBTree<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64)
   __ptr64 */

CNode * __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::LeftRotate(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *this,CNode *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar1 + 0x10);
  if (*(longlong *)(lVar1 + 0x10) != this->field_0x28) {
    *(CNode **)(*(longlong *)(lVar1 + 0x10) + 0x20) = param_1;
  }
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 == this->field_0x28) {
    *(longlong *)this->pad_0x0 = lVar1;
  }
  else if (param_1 == *(CNode **)(lVar2 + 0x10)) {
    *(longlong *)(lVar2 + 0x10) = lVar1;
  }
  else {
    *(longlong *)(lVar2 + 0x18) = lVar1;
  }
  *(CNode **)(lVar1 + 0x10) = param_1;
  *(longlong *)(param_1 + 0x20) = lVar1;
  return param_1;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RBDeleteFixup
// Address: 1800056f4   Size: 350 bytes
// Mangled: ?RBDeleteFixup@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::RBDeleteFixup(class ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RBDeleteFixup(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                *this,CNode *param_1)

{
  longlong lVar1;
  CNode *pCVar2;
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  *this_00;
  
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  if (param_1 != *(CNode **)this->pad_0x0) {
    do {
      if (*(int *)(param_1 + 8) != 1) break;
      this_00 = (CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                 *)(param_1 + 0x20);
      lVar1 = *(longlong *)this_00->pad_0x0;
      pCVar2 = *(CNode **)(lVar1 + 0x10);
      if (param_1 == pCVar2) {
        pCVar2 = *(CNode **)(lVar1 + 0x18);
        if (*(int *)(pCVar2 + 8) == 0) {
          *(undefined4 *)(pCVar2 + 8) = 1;
          *(undefined4 *)(*(longlong *)(pCVar2 + 0x20) + 8) = 0;
          LeftRotate(this,*(CNode **)this_00->pad_0x0);
          lVar1 = *(longlong *)this_00->pad_0x0;
          pCVar2 = *(CNode **)(lVar1 + 0x18);
        }
        if ((*(int *)(*(longlong *)(pCVar2 + 0x10) + 8) != 1) ||
           (*(int *)(*(longlong *)(pCVar2 + 0x18) + 8) != 1)) {
          this_00 = this;
          if (*(int *)(*(longlong *)(pCVar2 + 0x18) + 8) == 1) {
            *(undefined4 *)(*(longlong *)(pCVar2 + 0x10) + 8) = 1;
            *(undefined4 *)(pCVar2 + 8) = 0;
            RightRotate(this,pCVar2);
            lVar1 = *(longlong *)(param_1 + 0x20);
            pCVar2 = *(CNode **)(lVar1 + 0x18);
            this_00 = this;
          }
          *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)(lVar1 + 8);
          *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 8) = 1;
          *(undefined4 *)(*(longlong *)(pCVar2 + 0x18) + 8) = 1;
          LeftRotate(this_00,*(CNode **)(param_1 + 0x20));
          goto LAB_18000582a;
        }
LAB_1800057e5:
        *(undefined4 *)(pCVar2 + 8) = 0;
      }
      else {
        if (*(int *)(pCVar2 + 8) == 0) {
          *(undefined4 *)(pCVar2 + 8) = 1;
          *(undefined4 *)(*(longlong *)(pCVar2 + 0x20) + 8) = 0;
          RightRotate(this,*(CNode **)this_00->pad_0x0);
          lVar1 = *(longlong *)this_00->pad_0x0;
          pCVar2 = *(CNode **)(lVar1 + 0x10);
        }
        if ((*(int *)(*(longlong *)(pCVar2 + 0x18) + 8) == 1) &&
           (*(int *)(*(longlong *)(pCVar2 + 0x10) + 8) == 1)) goto LAB_1800057e5;
        if (*(int *)(*(longlong *)(pCVar2 + 0x10) + 8) == 1) {
          *(undefined4 *)(*(longlong *)(pCVar2 + 0x18) + 8) = 1;
          *(undefined4 *)(pCVar2 + 8) = 0;
          LeftRotate(this,pCVar2);
          lVar1 = *(longlong *)this_00->pad_0x0;
          pCVar2 = *(CNode **)(lVar1 + 0x10);
        }
        this_00 = this;
        *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)(lVar1 + 8);
        *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 8) = 1;
        *(undefined4 *)(*(longlong *)(pCVar2 + 0x10) + 8) = 1;
        RightRotate(this_00,*(CNode **)(param_1 + 0x20));
LAB_18000582a:
        this = this_00;
      }
      param_1 = *(CNode **)this_00->pad_0x0;
    } while (param_1 != *(CNode **)this->pad_0x0);
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RBInsert
// Address: 18000585c   Size: 295 bytes
// Mangled: ?RBInsert@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@IEAAPEAVCNode@12@KK@Z
// ==========================================================================
/* protected: class ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::RBInsert(unsigned long,unsigned long) __ptr64 */

CNode * __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RBInsert(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
           *this,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  CNode *pCVar2;
  undefined8 *puVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  int iVar6;
  undefined8 uVar7;
  
  pCVar1 = InsertImpl(this,param_1,param_2);
  uVar7 = 0;
  *(undefined4 *)(pCVar1 + 8) = 0;
  pCVar2 = *(CNode **)this->pad_0x0;
  pCVar5 = pCVar1;
  if (pCVar1 != pCVar2) {
    do {
      pCVar4 = *(CNode **)(pCVar1 + 0x20);
      iVar6 = (int)uVar7;
      if (*(int *)(pCVar4 + 8) != iVar6) break;
      pCVar2 = *(CNode **)(*(longlong *)(pCVar4 + 0x20) + 0x10);
      if (pCVar4 == pCVar2) {
        pCVar2 = *(CNode **)(*(longlong *)(pCVar4 + 0x20) + 0x18);
        if ((pCVar2 == (CNode *)0x0) || (*(int *)(pCVar2 + 8) != iVar6)) {
          if (pCVar1 == *(CNode **)(pCVar4 + 0x18)) {
            LeftRotate(this,pCVar4);
            pCVar1 = pCVar4;
          }
          *(undefined4 *)(*(longlong *)(pCVar1 + 0x20) + 8) = 1;
          *(int *)(*(longlong *)(*(longlong *)(pCVar1 + 0x20) + 0x20) + 8) = (int)uVar7;
          RightRotate(this,*(CNode **)(*(longlong *)(pCVar1 + 0x20) + 0x20));
        }
        else {
LAB_1800058f9:
          *(undefined4 *)(pCVar4 + 8) = 1;
          *(undefined4 *)(pCVar2 + 8) = 1;
          *(int *)(*(longlong *)(*(longlong *)(pCVar1 + 0x20) + 0x20) + 8) = iVar6;
          pCVar1 = *(CNode **)(*(longlong *)(pCVar1 + 0x20) + 0x20);
        }
      }
      else {
        if ((pCVar2 != (CNode *)0x0) && (*(int *)(pCVar2 + 8) == iVar6)) goto LAB_1800058f9;
        if (pCVar1 == *(CNode **)(pCVar4 + 0x10)) {
          RightRotate(this,pCVar4);
          pCVar1 = pCVar4;
        }
        *(undefined4 *)(*(longlong *)(pCVar1 + 0x20) + 8) = 1;
        *(int *)(*(longlong *)(*(longlong *)(pCVar1 + 0x20) + 0x20) + 8) = (int)uVar7;
        LeftRotate(this,*(CNode **)(*(longlong *)(pCVar1 + 0x20) + 0x20));
      }
      pCVar2 = *(CNode **)this->pad_0x0;
    } while (pCVar1 != pCVar2);
  }
  *(undefined4 *)(pCVar2 + 8) = 1;
  puVar3 = (undefined8 *)(*(longlong *)this->pad_0x0 + 0x20);
  if (puVar3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *puVar3 = this->field_0x28;
  return pCVar5;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemoveAll
// Address: 180006480   Size: 92 bytes
// Mangled: ?RemoveAll@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RemoveAll(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            *this)

{
  undefined8 *puVar1;
  
  if (*(CNode **)this->pad_0x0 != (CNode *)this->field_0x28) {
    RemovePostOrder(this,*(CNode **)this->pad_0x0);
  }
  this->field_0x8 = 0;
  puVar1 = (undefined8 *)this->field_0x18;
  while (puVar1 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar1;
    _o_free();
  }
  this->field_0x18 = 0;
  this->field_0x10 = 0;
  *(undefined8 *)this->pad_0x0 = this->field_0x28;
  return;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemoveAt
// Address: 1800064e4   Size: 266 bytes
// Mangled: ?RemoveAt@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::RemoveAt(struct __POSITION * __ptr64) __ptr64
    */

void __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RemoveAt(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
           *this,__POSITION *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  if (param_1 != (__POSITION *)0x0) {
    pCVar5 = (CNode *)this->field_0x28;
    if ((*(CNode **)(param_1 + 0x10) == pCVar5) || (*(CNode **)(param_1 + 0x18) == pCVar5)) {
      pCVar3 = (CNode *)param_1;
    }
    else {
      pCVar3 = Successor(this,(CNode *)param_1);
    }
    pCVar4 = *(CNode **)(pCVar3 + 0x10);
    if (pCVar4 == pCVar5) {
      pCVar4 = *(CNode **)(pCVar3 + 0x18);
    }
    *(undefined8 *)(pCVar4 + 0x20) = *(undefined8 *)(pCVar3 + 0x20);
    lVar2 = *(longlong *)(pCVar3 + 0x20);
    if (lVar2 == this->field_0x28) {
      *(CNode **)this->pad_0x0 = pCVar4;
    }
    else if (pCVar3 == *(CNode **)(lVar2 + 0x10)) {
      *(CNode **)(lVar2 + 0x10) = pCVar4;
    }
    else {
      *(CNode **)(lVar2 + 0x18) = pCVar4;
    }
    if (*(int *)(pCVar3 + 8) == 1) {
      RBDeleteFixup(this,pCVar4);
    }
    if (pCVar3 != (CNode *)param_1) {
      *(undefined8 *)(pCVar3 + 0x20) = *(undefined8 *)(param_1 + 0x20);
      lVar2 = *(longlong *)(param_1 + 0x20);
      if (*(__POSITION **)(lVar2 + 0x10) == param_1) {
        *(CNode **)(lVar2 + 0x10) = pCVar3;
      }
      else {
        *(CNode **)(lVar2 + 0x18) = pCVar3;
      }
      lVar2 = *(longlong *)(param_1 + 0x18);
      *(longlong *)(pCVar3 + 0x18) = lVar2;
      *(undefined8 *)(pCVar3 + 0x10) = *(undefined8 *)(param_1 + 0x10);
      *(undefined4 *)(pCVar3 + 8) = *(undefined4 *)(param_1 + 8);
      *(CNode **)(lVar2 + 0x20) = pCVar3;
      *(CNode **)(*(longlong *)(pCVar3 + 0x10) + 0x20) = pCVar3;
      if (*(__POSITION **)this->pad_0x0 == param_1) {
        *(CNode **)this->pad_0x0 = pCVar3;
      }
    }
    if (*(longlong *)this->pad_0x0 != 0) {
      puVar1 = (undefined8 *)(*(longlong *)this->pad_0x0 + 0x20);
      if (puVar1 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7fffbffb);
      }
      *puVar1 = this->field_0x28;
    }
    *(undefined8 *)(param_1 + 0x10) = this->field_0x10;
    this->field_0x10 = param_1;
    this->field_0x8 = this->field_0x8 + -1;
  }
  return;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemovePostOrder
// Address: 1800066e0   Size: 71 bytes
// Mangled: ?RemovePostOrder@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::RemovePostOrder(class ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RemovePostOrder(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                  *this,CNode *param_1)

{
  if (param_1 != (CNode *)this->field_0x28) {
    RemovePostOrder(this,*(CNode **)(param_1 + 0x10));
    RemovePostOrder(this,*(CNode **)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x10) = this->field_0x10;
    this->field_0x10 = param_1;
    this->field_0x8 = this->field_0x8 + -1;
  }
  return;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RightRotate
// Address: 180006730   Size: 88 bytes
// Mangled: ?RightRotate@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z
// ==========================================================================
/* private: class ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::RightRotate(class ATL::CRBTree<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64)
   __ptr64 */

CNode * __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RightRotate(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *this,CNode *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 0x18);
  if (*(longlong *)(lVar1 + 0x18) != this->field_0x28) {
    *(CNode **)(*(longlong *)(lVar1 + 0x18) + 0x20) = param_1;
  }
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 == this->field_0x28) {
    *(longlong *)this->pad_0x0 = lVar1;
  }
  else if (param_1 == *(CNode **)(lVar2 + 0x18)) {
    *(longlong *)(lVar2 + 0x18) = lVar1;
  }
  else {
    *(longlong *)(lVar2 + 0x10) = lVar1;
  }
  *(CNode **)(lVar1 + 0x18) = param_1;
  *(longlong *)(param_1 + 0x20) = lVar1;
  return param_1;
}

// ==========================================================================
// ATL::CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::Successor
// Address: 18000712c   Size: 86 bytes
// Mangled: ?Successor@?$CRBTree@KKV?$CElementTraits@K@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z
// ==========================================================================
/* protected: class ATL::CRBTree<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CRBTree<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::Successor(class ATL::CRBTree<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::CNode *
   __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::Successor(CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            *this,CNode *param_1)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar4 = (CNode *)0x0;
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar3 = *(CNode **)(param_1 + 0x18);
  if (pCVar3 == (CNode *)this->field_0x28) {
    pCVar3 = *(CNode **)(param_1 + 0x20);
    while (pCVar2 = pCVar3, pCVar2 != (CNode *)this->field_0x28) {
      if (param_1 != *(CNode **)(pCVar2 + 0x18)) {
        bVar1 = false;
        goto LAB_180007165;
      }
      param_1 = pCVar2;
      pCVar3 = *(CNode **)(pCVar2 + 0x20);
    }
    bVar1 = true;
LAB_180007165:
    if (!bVar1) {
      pCVar4 = pCVar2;
    }
  }
  else if (pCVar3 != (CNode *)0x0) {
    while (*(CNode **)(pCVar3 + 0x10) != (CNode *)this->field_0x28) {
      pCVar3 = *(CNode **)(pCVar3 + 0x10);
    }
    return pCVar3;
  }
  return pCVar4;
}

