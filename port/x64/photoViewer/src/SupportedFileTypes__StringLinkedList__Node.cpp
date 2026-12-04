// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes__StringLinkedList__Node
#include "../types.h"

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Node__GhidraQ_scalar_deleting_destructor
// Address: 18000ac78   Size: 62 bytes
// Mangled: ??_GNode@StringLinkedList@SupportedFileTypes@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl SupportedFileTypes__StringLinkedList__Node::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
SupportedFileTypes__StringLinkedList__Node___scalar_deleting_destructor_(Node *self,uint param_1)

{
  if (*(HLOCAL *)self->pad_0x0 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  self->field_0x10 = 0;
  LocalFree(self);
  return self;
}

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Node__Compare
// Address: 18000ae40   Size: 81 bytes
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
  else {
    if (iVar1 == 2) {
      return 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}

