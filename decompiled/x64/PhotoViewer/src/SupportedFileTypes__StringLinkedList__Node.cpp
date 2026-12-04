// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes::StringLinkedList::Node
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::`scalar_deleting_destructor'
// Address: 18000ac78   Size: 62 bytes
// Mangled: ??_GNode@StringLinkedList@SupportedFileTypes@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl SupportedFileTypes::StringLinkedList::Node::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
SupportedFileTypes::StringLinkedList::Node::_scalar_deleting_destructor_(Node *this,uint param_1)

{
  if (*(HLOCAL *)this->pad_0x0 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  this->field_0x10 = 0;
  LocalFree(this);
  return this;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::Compare
// Address: 18000ae40   Size: 81 bytes
// Mangled: ?Compare@Node@StringLinkedList@SupportedFileTypes@@QEBAHPEBG@Z
// ==========================================================================
/* public: int __cdecl SupportedFileTypes::StringLinkedList::Node::Compare(unsigned short const *
   __ptr64)const __ptr64 */

int __thiscall SupportedFileTypes::StringLinkedList::Node::Compare(Node *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = CompareStringW(0x400,1,*(PCNZWCH *)this->pad_0x0,-1,(PCNZWCH)param_1,-1);
  if (iVar1 == 1) {
    iVar1 = -1;
  }
  else {
    if (iVar1 == 2) {
      return 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}

