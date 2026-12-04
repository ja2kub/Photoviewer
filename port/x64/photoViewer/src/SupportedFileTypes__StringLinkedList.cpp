// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes__StringLinkedList
#include "../types.h"

// ==========================================================================
// SupportedFileTypes__StringLinkedList__Add
// Address: 18000aa30   Size: 574 bytes
// Mangled: ?Add@StringLinkedList@SupportedFileTypes@@QEAAJPEBGK@Z
// ==========================================================================
/* public: long __cdecl SupportedFileTypes__StringLinkedList__Add(unsigned short const *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
SupportedFileTypes__StringLinkedList__Add(StringLinkedList *self,ushort *param_1,ulong param_2)

{
  short sVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  Node *this_00;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  short *psVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  long lVar12;
  longlong lVar13;
  
  for (puVar10 = *(undefined8 **)self; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[2]) {
    iVar5 = CompareStringW(0x400,1,(PCNZWCH)*puVar10,-1,(PCNZWCH)param_1,-1);
    if (iVar5 != 1) {
      if (iVar5 == 2) {
        *(uint *)(puVar10 + 1) = *(uint *)(puVar10 + 1) | param_2;
        return 0;
      }
      break;
    }
  }
  psVar9 = (short *)0x18;
  this_00 = LocalAlloc(0x40,0x18);
  if (this_00 == (Node *)0x0) {
    return -0x7ff8fff2;
  }
  *(undefined8 *)this_00->pad_0x0 = 0;
  *(undefined4 *)(this_00->pad_0x0 + 8) = 0;
  this_00->field_0x10 = 0;
  iVar5 = lstrlenW((LPCWSTR)param_1);
  uVar8 = (uint)psVar9;
  uVar6 = (ulonglong)iVar5;
  if (iVar5 == 0) {
    lVar12 = -0x7ff8ffa9;
    goto LAB_18000ac31;
  }
  uVar11 = uVar6 + 1;
  if (uVar11 < uVar6) {
LAB_18000aab8:
    lVar12 = -0x7ff8fdea;
  }
  else {
    psVar9 = (short *)0xffffffff;
    uVar2 = (uVar11 & 0xffffffff) * 2;
    if (0xffffffff < uVar2) goto LAB_18000aab8;
    psVar9 = LocalAlloc(0x40,uVar2 & 0xffffffff);
    *(short **)this_00->pad_0x0 = psVar9;
    if (psVar9 == (short *)0x0) {
      lVar12 = -0x7ff8fff2;
    }
    else if (uVar6 < 0x7fffffff) {
      lVar13 = 0x7ffffffe - uVar11;
      lVar7 = (longlong)param_1 - (longlong)psVar9;
      lVar12 = 0;
      do {
        if (lVar13 + uVar11 == 0) goto LAB_18000ac4f;
        sVar1 = *(short *)(lVar7 + (longlong)psVar9);
        if (sVar1 == 0) {
          if (uVar11 != 0) goto LAB_18000ac4f;
          break;
        }
        *psVar9 = sVar1;
        psVar9 = psVar9 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      psVar9 = psVar9 + -1;
      lVar12 = -0x7ff8ff86;
LAB_18000ac4f:
      *psVar9 = 0;
    }
    else {
      lVar12 = -0x7ff8ffa9;
      if (uVar11 != 0) {
        *psVar9 = 0;
      }
    }
  }
  uVar8 = (uint)psVar9;
  if (-1 < lVar12) {
    *(ulong *)(this_00->pad_0x0 + 8) = param_2;
    puVar4 = *(undefined8 **)self;
    puVar10 = (undefined8 *)0x0;
    while ((puVar3 = puVar4, puVar3 != (undefined8 *)0x0 &&
           (iVar5 = CompareStringW(0x400,1,(PCNZWCH)*puVar3,-1,(PCNZWCH)param_1,-1), iVar5 == 1))) {
      puVar4 = (undefined8 *)puVar3[2];
      puVar10 = puVar3;
    }
    if (puVar10 == (undefined8 *)0x0) {
      this_00->field_0x10 = *(undefined8 *)self;
      *(Node **)self = this_00;
      return lVar12;
    }
    this_00->field_0x10 = puVar10[2];
    puVar10[2] = this_00;
    return lVar12;
  }
LAB_18000ac31:
  Node___scalar_deleting_destructor_(this_00,uVar8);
  return lVar12;
}

// ==========================================================================
// SupportedFileTypes__StringLinkedList__RemoveAll
// Address: 180076e68   Size: 40 bytes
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

