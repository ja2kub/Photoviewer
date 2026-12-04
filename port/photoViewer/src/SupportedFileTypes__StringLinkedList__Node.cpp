// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes::StringLinkedList::Node
#include "../compat.h"

// ==========================================================================
// SupportedFileTypes::StringLinkedList::(void (*)(void))0
// Address: 10068f87   Size: 27 bytes
// Mangled: ??1Node@StringLinkedList@SupportedFileTypes@@QAE@XZ
// ==========================================================================
/* public: __thiscall SupportedFileTypes__StringLinkedList__Node__dtor_Node(void) */

void __thiscall SupportedFileTypes__StringLinkedList__Node__dtor_Node(Node *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    LocalFree(*(HLOCAL *)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  *(undefined4 *)&self->field_0x8 = 0;
  return;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::SetString
// Address: 10068fa8   Size: 117 bytes
// Mangled: ?SetString@Node@StringLinkedList@SupportedFileTypes@@QAEJPBG@Z
// ==========================================================================
/* public: long __thiscall SupportedFileTypes_StringLinkedList_Node_SetString(unsigned short
   const *) */

long __thiscall SupportedFileTypes_StringLinkedList_Node_SetString(Node *self,ushort *param_1)

{
  longlong lVar1;
  uint uVar2;
  HLOCAL pvVar3;
  long lVar4;
  ushort *unaff_ESI;
  uint unaff_EDI;
  
  if (*(int *)self->pad_0x0 != 0) {
    LocalFree(*(HLOCAL *)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  uVar2 = lstrlenW((LPCWSTR)param_1);
  if (uVar2 == 0) {
    lVar4 = -0x7ff8ffa9;
  }
  else if ((uVar2 + 1 < uVar2) ||
          (lVar1 = (ulonglong)(uVar2 + 1) * 2, (int)((ulonglong)lVar1 >> 0x20) != 0)) {
    lVar4 = -0x7ff8fdea;
  }
  else {
    pvVar3 = LocalAlloc(0x40,(SIZE_T)lVar1);
    *(HLOCAL *)self->pad_0x0 = pvVar3;
    if (pvVar3 == (HLOCAL)0x0) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      lVar4 = StringCchCopyW(param_1,unaff_EDI,unaff_ESI);
    }
  }
  return lVar4;
}

// ==========================================================================
// SupportedFileTypes::StringLinkedList::Node::Compare
// Address: 10069023   Size: 53 bytes
// Mangled: ?Compare@Node@StringLinkedList@SupportedFileTypes@@QBEHPBG@Z
// ==========================================================================
/* public: int __thiscall SupportedFileTypes_StringLinkedList_Node_Compare(unsigned short const
   *)const  */

int __thiscall SupportedFileTypes_StringLinkedList_Node_Compare(Node *self,ushort *param_1)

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


