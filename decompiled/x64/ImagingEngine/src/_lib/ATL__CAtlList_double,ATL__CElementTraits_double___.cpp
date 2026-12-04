// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<double,ATL::CElementTraits<double>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<double,ATL::CElementTraits<double>_>::~CAtlList<double,ATL::CElementTraits<double>_>
// Address: 180011100   Size: 5 bytes
// Mangled: ??1?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlList<double,class ATL::CElementTraits<double> >::~CAtlList<double,class
   ATL::CElementTraits<double> >(void) __ptr64 */

void __thiscall
ATL::CAtlList<double,ATL::CElementTraits<double>_>::~CAtlList<double,ATL::CElementTraits<double>_>
          (CAtlList<double,ATL::CElementTraits<double>_> *this)

{
  CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::RemoveAll
            ((CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this);
  return;
}

// ==========================================================================
// ATL::CAtlList<double,ATL::CElementTraits<double>_>::GetFreeNode
// Address: 1800123ac   Size: 110 bytes
// Mangled: ?GetFreeNode@?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL::CAtlList<double,class ATL::CElementTraits<double> >::GetFreeNode(void)
   __ptr64 */

void __thiscall
ATL::CAtlList<double,ATL::CElementTraits<double>_>::GetFreeNode
          (CAtlList<double,ATL::CElementTraits<double>_> *this)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (this->field_0x20 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = *(int *)&this->field_0x28 - 1;
    uVar4 = (ulonglong)uVar3;
    pCVar2 = pCVar2 + (uVar4 * 3 + 1) * 8;
    while (-1 < (int)uVar3) {
      *(undefined8 *)pCVar2 = this->field_0x20;
      this->field_0x20 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulonglong)uVar3;
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<double,ATL::CElementTraits<double>_>::NewNode
// Address: 180013244   Size: 73 bytes
// Mangled: ?NewNode@?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@AEAAPEAVCNode@12@NPEAV312@0@Z
// ==========================================================================
/* private: class ATL::CAtlList<double,class ATL::CElementTraits<double> >::CNode * __ptr64 __cdecl
   ATL::CAtlList<double,class ATL::CElementTraits<double> >::NewNode(double,class
   ATL::CAtlList<double,class ATL::CElementTraits<double> >::CNode * __ptr64,class
   ATL::CAtlList<double,class ATL::CElementTraits<double> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::CAtlList<double,ATL::CElementTraits<double>_>::NewNode
          (CAtlList<double,ATL::CElementTraits<double>_> *this,double param_1,CNode *param_2,
          CNode *param_3)

{
  CNode *pCVar1;
  
  GetFreeNode(this);
  pCVar1 = (CNode *)this->field_0x20;
  *(double *)(pCVar1 + 0x10) = param_1;
  this->field_0x20 = *(undefined8 *)pCVar1;
  *(undefined8 *)pCVar1 = 0;
  *(CNode **)(pCVar1 + 8) = param_2;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveHead
// Address: 180013bdc   Size: 81 bytes
// Mangled: ?RemoveHead@?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@QEAANXZ
// ==========================================================================
/* public: double __cdecl ATL::CAtlList<double,class ATL::CElementTraits<double> >::RemoveHead(void)
   __ptr64 */

double __thiscall
ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveHead
          (CAtlList<double,ATL::CElementTraits<double>_> *this)

{
  CNode *pCVar1;
  longlong lVar2;
  code *pcVar3;
  double dVar4;
  
  pCVar1 = *(CNode **)this->pad_0x0;
  if (pCVar1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar3 = (code *)swi(3);
    dVar4 = (double)(*pcVar3)();
    return dVar4;
  }
  lVar2 = *(longlong *)pCVar1;
  dVar4 = *(double *)(pCVar1 + 0x10);
  *(longlong *)this->pad_0x0 = lVar2;
  if (lVar2 == 0) {
    this->field_0x8 = 0;
  }
  else {
    *(undefined8 *)(lVar2 + 8) = 0;
  }
  CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::FreeNode
            ((CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)this,pCVar1);
  return dVar4;
}

