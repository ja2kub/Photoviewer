// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes__StringLinkedList
#include "../types.h"

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Add
// Address: 18008d524   Size: 217 bytes
// Mangled: ?Add@StringLinkedList@SupportedFileTypes@@QEAAJPEBGK@Z
// ==========================================================================
/* public: long __cdecl SupportedFileTypes__StringLinkedList__Add(unsigned short const *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
SupportedFileTypes__StringLinkedList__Add(StringLinkedList *self,ushort *param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  Node *pNVar3;
  ushort *puVar4;
  Node *pNVar5;
  Node *this_00;
  
  lVar1 = 0;
  pNVar3 = Find(self,param_1);
  if (pNVar3 == (Node *)0x0) {
    pNVar3 = LocalAlloc(0x40,0x18);
    if (pNVar3 == (Node *)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      *(undefined8 *)pNVar3->pad_0x0 = 0;
      *(undefined4 *)(pNVar3->pad_0x0 + 8) = 0;
      pNVar3->field_0x10 = 0;
      puVar4 = param_1;
      lVar1 = Node__SetString(pNVar3,param_1);
      if (lVar1 < 0) {
        Node___scalar_deleting_destructor_(pNVar3,(uint)puVar4);
      }
      else {
        *(ulong *)(pNVar3->pad_0x0 + 8) = param_2;
        pNVar5 = (Node *)0x0;
        for (this_00 = *(Node **)self; this_00 != (Node *)0x0; this_00 = (Node *)this_00->field_0x10
            ) {
          iVar2 = Node__Compare(this_00,param_1);
          if (-1 < iVar2) break;
          pNVar5 = this_00;
        }
        if (pNVar5 == (Node *)0x0) {
          pNVar3->field_0x10 = *(undefined8 *)self;
          *(Node **)self = pNVar3;
        }
        else {
          pNVar3->field_0x10 = pNVar5->field_0x10;
          pNVar5->field_0x10 = pNVar3;
        }
      }
    }
  }
  else {
    *(uint *)(pNVar3->pad_0x0 + 8) = *(uint *)(pNVar3->pad_0x0 + 8) | param_2;
  }
  return lVar1;
}

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Find
// Address: 18008d654   Size: 65 bytes
// Mangled: ?Find@StringLinkedList@SupportedFileTypes@@QEAAPEAVNode@12@PEBG@Z
// ==========================================================================
/* public: class SupportedFileTypes__StringLinkedList__Node * __ptr64 __cdecl
   SupportedFileTypes__StringLinkedList__Find(unsigned short const * __ptr64) __ptr64 */

Node * __thiscall SupportedFileTypes__StringLinkedList__Find(StringLinkedList *self,ushort *param_1)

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
    this_00 = (Node *)this_00->field_0x10;
  }
  return this_00;
}

// ==========================================================================
// SupportedFileTypes__StringLinkedList__RemoveAll
// Address: 18008d69c   Size: 40 bytes
// Mangled: ?RemoveAll@StringLinkedList@SupportedFileTypes@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SupportedFileTypes__StringLinkedList__RemoveAll(void) __ptr64 */

void __thiscall SupportedFileTypes__StringLinkedList__RemoveAll(StringLinkedList *self)

{
  Node *this_00;
  uint in_EDX;
  
  this_00 = *(Node **)self;
  while (this_00 != (Node *)0x0) {
    *(undefined8 *)self = this_00->field_0x10;
    Node___scalar_deleting_destructor_(this_00,in_EDX);
    this_00 = *(Node **)self;
  }
  return;
}

