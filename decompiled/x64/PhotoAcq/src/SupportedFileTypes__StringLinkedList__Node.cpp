// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes::StringLinkedList::Node
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::~Node
// Address: 18008d4bc   Size: 44 bytes
// Mangled: ??1Node@StringLinkedList@SupportedFileTypes@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SupportedFileTypes::StringLinkedList::Node::~Node(void) __ptr64 */

void __thiscall SupportedFileTypes::StringLinkedList::Node::~Node(Node *this)

{
  if (*(HLOCAL *)this->pad_0x0 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  this->field_0x10 = 0;
  return;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::`scalar_deleting_destructor'
// Address: 18008d4f0   Size: 43 bytes
// Mangled: ??_GNode@StringLinkedList@SupportedFileTypes@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl SupportedFileTypes::StringLinkedList::Node::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
SupportedFileTypes::StringLinkedList::Node::_scalar_deleting_destructor_(Node *this,uint param_1)

{
  ~Node(this);
  if (this != (Node *)0x0) {
    LocalFree(this);
  }
  return this;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::Compare
// Address: 18008d604   Size: 73 bytes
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
  else if (iVar1 == 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::SetString
// Address: 18008d6cc   Size: 169 bytes
// Mangled: ?SetString@Node@StringLinkedList@SupportedFileTypes@@QEAAJPEBG@Z
// ==========================================================================
/* public: long __cdecl SupportedFileTypes::StringLinkedList::Node::SetString(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall SupportedFileTypes::StringLinkedList::Node::SetString(Node *this,ushort *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  
  if (*(HLOCAL *)this->pad_0x0 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  iVar3 = lstrlenW((LPCWSTR)param_1);
  if (iVar3 == 0) {
    lVar4 = -0x7ff8ffa9;
  }
  else {
    uVar1 = (longlong)iVar3 + 1;
    if ((uVar1 < (ulonglong)(longlong)iVar3) ||
       (uVar2 = (uVar1 & 0xffffffff) * 2, 0xffffffff < uVar2)) {
      lVar4 = -0x7ff8fdea;
    }
    else {
      puVar5 = LocalAlloc(0x40,uVar2 & 0xffffffff);
      *(ushort **)this->pad_0x0 = puVar5;
      if (puVar5 == (ushort *)0x0) {
        lVar4 = -0x7ff8fff2;
      }
      else {
        lVar4 = StringCchCopyW(puVar5,uVar1,param_1);
      }
    }
  }
  return lVar4;
}

