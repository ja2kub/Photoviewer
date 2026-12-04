// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes__StringLinkedList__Node
#include "../types.h"

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Node__dtor_Node
// Address: 18008d4bc   Size: 44 bytes
// Mangled: ??1Node@StringLinkedList@SupportedFileTypes@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SupportedFileTypes__StringLinkedList__Node__dtor_Node(void) __ptr64 */

void __thiscall SupportedFileTypes__StringLinkedList__Node__dtor_Node(Node *self)

{
  if (*(HLOCAL *)self->pad_0x0 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  self->field_0x10 = 0;
  return;
}

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Node__GhidraQ_scalar_deleting_destructor
// Address: 18008d4f0   Size: 43 bytes
// Mangled: ??_GNode@StringLinkedList@SupportedFileTypes@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl SupportedFileTypes__StringLinkedList__Node::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
SupportedFileTypes__StringLinkedList__Node___scalar_deleting_destructor_(Node *self,uint param_1)

{
  Node__dtor_Node(self);
  if (self != (Node *)0x0) {
    LocalFree(self);
  }
  return self;
}

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Node__Compare
// Address: 18008d604   Size: 73 bytes
// Mangled: ?Compare@Node@StringLinkedList@SupportedFileTypes@@QEBAHPEBG@Z
// ==========================================================================
/* public: int __cdecl SupportedFileTypes__StringLinkedList__Node__Compare(unsigned short const *
   __ptr64)const __ptr64 */

int __thiscall SupportedFileTypes__StringLinkedList__Node__Compare(Node *self,ushort *param_1)

{
  int iVar1;
  
  iVar1 = CompareStringW(0x400,1,*(PCNZWCH *)self->pad_0x0,-1,(PCNZWCH)param_1,-1);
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
// SupportedFileTypes__StringLinkedList__Node__SetString
// Address: 18008d6cc   Size: 169 bytes
// Mangled: ?SetString@Node@StringLinkedList@SupportedFileTypes@@QEAAJPEBG@Z
// ==========================================================================
/* public: long __cdecl SupportedFileTypes__StringLinkedList__Node__SetString(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall SupportedFileTypes__StringLinkedList__Node__SetString(Node *self,ushort *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  
  if (*(HLOCAL *)self->pad_0x0 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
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
      *(ushort **)self->pad_0x0 = puVar5;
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

