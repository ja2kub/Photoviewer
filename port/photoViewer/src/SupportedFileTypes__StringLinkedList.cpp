// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes::StringLinkedList
#include "../compat.h"

// ==========================================================================
// SupportedFileTypes::StringLinkedList::RemoveAll
// Address: 1006905e   Size: 36 bytes
// Mangled: ?RemoveAll@StringLinkedList@SupportedFileTypes@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SupportedFileTypes_StringLinkedList_RemoveAll(void) */

void __thiscall SupportedFileTypes_StringLinkedList_RemoveAll(StringLinkedList *self)

{
  Node *this_00;
  
  while (this_00 = *(Node **)self, this_00 != (Node *)0x0) {
    *(undefined4 *)self = *(undefined4 *)&this_00->field_0x8;
    Node__dtor_Node(this_00);
    LocalFree(this_00);
  }
  return;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Add
// Address: 10069088   Size: 175 bytes
// Mangled: ?Add@StringLinkedList@SupportedFileTypes@@QAEJPBGK@Z
// ==========================================================================
/* public: long __thiscall SupportedFileTypes_StringLinkedList_Add(unsigned short const *,unsigned
   long) */

long __thiscall
SupportedFileTypes_StringLinkedList_Add(StringLinkedList *self,ushort *param_1,ulong param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;
  Node *this_00;
  long lVar4;
  Node *pNVar5;
  
  lVar4 = 0;
  pNVar2 = Find(self,param_1);
  if (pNVar2 == (Node *)0x0) {
    pNVar2 = LocalAlloc(0x40,0xc);
    if (pNVar2 == (Node *)0x0) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      *(undefined4 *)pNVar2->pad_0x0 = 0;
      *(undefined4 *)(pNVar2->pad_0x0 + 4) = 0;
      *(undefined4 *)&pNVar2->field_0x8 = 0;
      lVar4 = Node__SetString(pNVar2,param_1);
      if (lVar4 < 0) {
        Node__dtor_Node(pNVar2);
        LocalFree(pNVar2);
      }
      else {
        *(ulong *)(pNVar2->pad_0x0 + 4) = param_2;
        pNVar1 = *(Node **)self;
        pNVar5 = (Node *)0x0;
        while ((this_00 = pNVar1, this_00 != (Node *)0x0 &&
               (iVar3 = Node__Compare(this_00,param_1), iVar3 < 0))) {
          pNVar1 = *(Node **)&this_00->field_0x8;
          pNVar5 = this_00;
        }
        if (pNVar5 == (Node *)0x0) {
          *(undefined4 *)&pNVar2->field_0x8 = *(undefined4 *)self;
          *(Node **)self = pNVar2;
        }
        else {
          *(undefined4 *)&pNVar2->field_0x8 = *(undefined4 *)&pNVar5->field_0x8;
          *(Node **)&pNVar5->field_0x8 = pNVar2;
        }
      }
    }
  }
  else {
    *(uint *)(pNVar2->pad_0x0 + 4) = *(uint *)(pNVar2->pad_0x0 + 4) | param_2;
  }
  return lVar4;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Find
// Address: 1006913d   Size: 48 bytes
// Mangled: ?Find@StringLinkedList@SupportedFileTypes@@QAEPAVNode@12@PBG@Z
// ==========================================================================
/* public: class SupportedFileTypes::StringLinkedList::Node * __thiscall
   SupportedFileTypes_StringLinkedList_Find(unsigned short const *) */

Node * __thiscall SupportedFileTypes_StringLinkedList_Find(StringLinkedList *self,ushort *param_1)

{
  int iVar1;
  Node *this_00;
  
  this_00 = *(Node **)self;
  while( true ) {
    if (this_00 == (Node *)0x0) {
      return (Node *)0x0;
    }
    iVar1 = Node__Compare(this_00,param_1);
    if (iVar1 == 0) break;
    if (iVar1 == 1) {
      return (Node *)0x0;
    }
    this_00 = *(Node **)&this_00->field_0x8;
  }
  return this_00;
}


