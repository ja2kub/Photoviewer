// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NodeArray
#include "../types.h"

// ==========================================================================
// ImagingEngine::NodeArray::~NodeArray
// Address: 1800abf28   Size: 19 bytes
// Mangled: ??1NodeArray@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::NodeArray::~NodeArray(void) __ptr64 */

void __thiscall ImagingEngine::NodeArray::~NodeArray(NodeArray *this)

{
  this->vftable = (NodeArray_vtbl *)&_vftable_;
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::NodeArray::operator[]
// Address: 1800abf50   Size: 44 bytes
// Mangled: ??ANodeArray@ImagingEngine@@UEBAPEAVNode@1@I@Z
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::NodeArray::operator[](unsigned int)const __ptr64 */

Node * __thiscall ImagingEngine::NodeArray::operator[](NodeArray *this,uint param_1)

{
  code *pcVar1;
  Node *pNVar2;
  
  if ((ulonglong)param_1 < (ulonglong)this->field_0x10) {
    return *(Node **)(this->field_0x8 + (ulonglong)param_1 * 8);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pNVar2 = (Node *)(*pcVar1)();
  return pNVar2;
}

// ==========================================================================
// ImagingEngine::NodeArray::`vector_deleting_destructor'
// Address: 1800abf90   Size: 66 bytes
// Mangled: ??_ENodeArray@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::NodeArray::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NodeArray::_vector_deleting_destructor_(NodeArray *this,uint param_1)

{
  this->vftable = (NodeArray_vtbl *)&_vftable_;
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NodeArray::AddNode
// Address: 1800abfdc   Size: 197 bytes
// Mangled: ?AddNode@NodeArray@ImagingEngine@@AEAAXPEAVNode@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::NodeArray::AddNode(class ImagingEngine::Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::NodeArray::AddNode(NodeArray *this,Node *param_1)

{
  undefined8 *this_00;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  Node *pNVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != (Node *)0x0) {
    uVar1 = this->field_0x10;
    this_00 = &this->field_0x8;
    uVar6 = 0;
    for (uVar5 = 0; uVar5 < uVar1; uVar5 = uVar5 + 1) {
      if (*(Node **)(*this_00 + (ulonglong)uVar5 * 8) == param_1) {
        return;
      }
    }
    if (((ulonglong)this->field_0x18 <= uVar1) &&
       (bVar3 = ATL::
                CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                              *)this_00,uVar1 + 1), !bVar3)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(Node **)(*this_00 + uVar1 * 8) = param_1;
    this->field_0x10 = this->field_0x10 + 1;
    uVar5 = Node::GetInputCount(param_1);
    if (uVar5 != 0) {
      do {
        pNVar4 = Node::GetInput(param_1,uVar6);
        AddNode(this,pNVar4);
        uVar6 = uVar6 + 1;
        uVar5 = Node::GetInputCount(param_1);
      } while (uVar6 < uVar5);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::NodeArray::NodeCount
// Address: 1800ac0b0   Size: 4 bytes
// Mangled: ?NodeCount@NodeArray@ImagingEngine@@UEBAIXZ
// ==========================================================================
/* public: virtual unsigned int __cdecl ImagingEngine::NodeArray::NodeCount(void)const __ptr64 */

uint __thiscall ImagingEngine::NodeArray::NodeCount(NodeArray *this)

{
  return *(uint *)&this->field_0x10;
}

