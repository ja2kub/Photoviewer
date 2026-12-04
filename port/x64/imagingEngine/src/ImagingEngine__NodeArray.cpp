// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NodeArray
#include "../types.h"

// ==========================================================================
// ImagingEngine__NodeArray__dtor_NodeArray
// Address: 1800abf28   Size: 19 bytes
// Mangled: ??1NodeArray@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__NodeArray__dtor_NodeArray(void) __ptr64 */

void __thiscall ImagingEngine__NodeArray__dtor_NodeArray(NodeArray *self)

{
  self->vftable = (NodeArray_vtbl *)&ImagingEngine_NodeArray___vftable_;
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__NodeArray__operator_index
// Address: 1800abf50   Size: 44 bytes
// Mangled: ??ANodeArray@ImagingEngine@@UEBAPEAVNode@1@I@Z
// ==========================================================================
/* public: virtual class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__NodeArray__operator_index(unsigned int)const __ptr64 */

Node * __thiscall ImagingEngine__NodeArray__operator_index(NodeArray *self,uint param_1)

{
  code *pcVar1;
  Node *pNVar2;
  
  if ((ulonglong)param_1 < (ulonglong)self->field_0x10) {
    return *(Node **)(self->field_0x8 + (ulonglong)param_1 * 8);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pNVar2 = (Node *)(*pcVar1)();
  return pNVar2;
}

// ==========================================================================
// ImagingEngine__NodeArray::GhidraQ_vector_deleting_destructor
// Address: 1800abf90   Size: 66 bytes
// Mangled: ??_ENodeArray@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__NodeArray::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NodeArray___vector_deleting_destructor_(NodeArray *self,uint param_1)

{
  self->vftable = (NodeArray_vtbl *)&ImagingEngine_NodeArray___vftable_;
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NodeArray__AddNode
// Address: 1800abfdc   Size: 197 bytes
// Mangled: ?AddNode@NodeArray@ImagingEngine@@AEAAXPEAVNode@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__NodeArray__AddNode(class ImagingEngine__Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine__NodeArray__AddNode(NodeArray *self,Node *param_1)

{
  undefined8 *this_00;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  Node *pNVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != (Node *)0x0) {
    uVar1 = self->field_0x10;
    this_00 = &self->field_0x8;
    uVar6 = 0;
    for (uVar5 = 0; uVar5 < uVar1; uVar5 = uVar5 + 1) {
      if (*(Node **)(*this_00 + (ulonglong)uVar5 * 8) == param_1) {
        return;
      }
    }
    if (((ulonglong)self->field_0x18 <= uVar1) &&
       (bVar3 = ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                              *)this_00,uVar1 + 1), !bVar3)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(Node **)(*this_00 + uVar1 * 8) = param_1;
    self->field_0x10 = self->field_0x10 + 1;
    uVar5 = Node__GetInputCount(param_1);
    if (uVar5 != 0) {
      do {
        pNVar4 = Node__GetInput(param_1,uVar6);
        ImagingEngine__NodeArray__AddNode(self,pNVar4);
        uVar6 = uVar6 + 1;
        uVar5 = Node__GetInputCount(param_1);
      } while (uVar6 < uVar5);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__NodeArray__NodeCount
// Address: 1800ac0b0   Size: 4 bytes
// Mangled: ?NodeCount@NodeArray@ImagingEngine@@UEBAIXZ
// ==========================================================================
/* public: virtual unsigned int __cdecl ImagingEngine__NodeArray__NodeCount(void)const __ptr64 */

uint __thiscall ImagingEngine__NodeArray__NodeCount(NodeArray *self)

{
  return *(uint *)&self->field_0x10;
}

