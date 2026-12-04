// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<double,ATL__CElementTraits<double>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList<double,ATL__CElementTraits<double>_>::~CAtlList<double,ATL__CElementTraits<double>_>
// Address: 180011100   Size: 5 bytes
// Mangled: ??1?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlList__double_class_ATL_CElementTraits_double__dtor_CAtlList<double,class
   ATL__CElementTraits__double >(void) __ptr64 */

void __thiscall
ATL__CAtlList__double_ATL_CElementTraits_double__dtor_CAtlList__double_ATL_CElementTraits_double
          (CAtlList__double_ATL_CElementTraits_double *self)

{
  CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__RemoveAll
            ((CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *)self);
  return;
}

// ==========================================================================
// ATL__CAtlList<double,ATL__CElementTraits<double>_>::GetFreeNode
// Address: 1800123ac   Size: 110 bytes
// Mangled: ?GetFreeNode@?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL__CAtlList__double_class_ATL_CElementTraits_double__GetFreeNode(void)
   __ptr64 */

void __thiscall
ATL__CAtlList__double_ATL_CElementTraits_double__GetFreeNode
          (CAtlList__double_ATL_CElementTraits_double *self)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (self->field_0x20 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = *(int *)&self->field_0x28 - 1;
    uVar4 = (ulonglong)uVar3;
    char *pNode = (char *)pCVar2 + (uVar4 * 3 + 1) * 8;
    while (-1 < (int)uVar3) {
      *(undefined8 *)pNode = self->field_0x20;
      self->field_0x20 = pNode;
      pNode -= 0x18;
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulonglong)uVar3;
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlList<double,ATL__CElementTraits<double>_>::NewNode
// Address: 180013244   Size: 73 bytes
// Mangled: ?NewNode@?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@AEAAPEAVCNode@12@NPEAV312@0@Z
// ==========================================================================
/* private: class ATL__CAtlList__double_class_ATL_CElementTraits_double__CNode * __ptr64 __cdecl
   ATL__CAtlList__double_class_ATL_CElementTraits_double__NewNode(double,class
   ATL__CAtlList__double_class_ATL_CElementTraits_double__CNode * __ptr64,class
   ATL__CAtlList__double_class_ATL_CElementTraits_double__CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__double_ATL_CElementTraits_double__NewNode
          (CAtlList__double_ATL_CElementTraits_double *self,double param_1,CNode *param_2,
          CNode *param_3)

{
  CNode *pCVar1;
  
  ATL__CAtlList__double_ATL_CElementTraits_double__GetFreeNode(self);
  pCVar1 = (CNode *)self->field_0x20;
  *(double *)(((char *)pCVar1 + 0x10)) = param_1;
  self->field_0x20 = *(undefined8 *)pCVar1;
  *(undefined8 *)pCVar1 = 0;
  *(CNode **)(((char *)pCVar1 + 8)) = param_2;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar1;
}

// ==========================================================================
// ATL__CAtlList<double,ATL__CElementTraits<double>_>::RemoveHead
// Address: 180013bdc   Size: 81 bytes
// Mangled: ?RemoveHead@?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@QEAANXZ
// ==========================================================================
/* public: double __cdecl ATL__CAtlList__double_class_ATL_CElementTraits_double__RemoveHead(void)
   __ptr64 */

double __thiscall
ATL__CAtlList__double_ATL_CElementTraits_double__RemoveHead
          (CAtlList__double_ATL_CElementTraits_double *self)

{
  CNode *pCVar1;
  longlong lVar2;
  code *pcVar3;
  double dVar4;
  
  pCVar1 = *(CNode **)self->pad_0x0;
  if (pCVar1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar3 = (code *)swi(3);
    dVar4 = (double)(*pcVar3)();
    return dVar4;
  }
  lVar2 = *(longlong *)pCVar1;
  dVar4 = *(double *)(((char *)pCVar1 + 0x10));
  *(longlong *)self->pad_0x0 = lVar2;
  if (lVar2 == 0) {
    self->field_0x8 = 0;
  }
  else {
    *(undefined8 *)(lVar2 + 8) = 0;
  }
  CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__FreeNode
            ((CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *)self,pCVar1);
  return dVar4;
}

