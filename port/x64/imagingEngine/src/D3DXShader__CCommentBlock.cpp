// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CCommentBlock
#include "../types.h"

// ==========================================================================
// D3DXShader__CCommentBlock__dtor_CCommentBlock
// Address: 18016314c   Size: 86 bytes
// Mangled: ??1CCommentBlock@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CCommentBlock__dtor_CCommentBlock(void) __ptr64 */

void __thiscall D3DXShader__CCommentBlock__dtor_CCommentBlock(CCommentBlock *self)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)self->field_0x8;
  while (puVar1 != (undefined8 *)0x0) {
    self->field_0x8 = puVar1[3];
    if (((byte)*(undefined4 *)((longlong)puVar1 + 0xc) & 9) != 1) {
      BasePrivate__Delete((void *)*puVar1);
    }
    BasePrivate__Delete(puVar1);
    puVar1 = (undefined8 *)self->field_0x8;
  }
  return;
}

// ==========================================================================
// D3DXShader__CCommentBlock__Add
// Address: 1801631ac   Size: 372 bytes
// Mangled: ?Add@CCommentBlock@D3DXShader@@QEAAJPEBXIKPEAK@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CCommentBlock__Add(void const * __ptr64,unsigned int,unsigned
   long,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCommentBlock__Add
          (CCommentBlock *self,void *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  void *_Dst;
  CD3DXNEW *_Buf2;
  uint uVar6;
  longlong lVar7;
  
  if (param_2 != 0) {
    if (param_1 == (void *)0x0) {
      return -0x7fffbffb;
    }
    if (param_2 == 0xffffffff) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)(lVar7 + (longlong)param_1) != '\0');
      param_2 = (int)lVar7 + 1;
    }
  }
  uVar6 = param_3 | 2;
  if ((param_3 & 1) != 0) {
    uVar6 = param_3;
  }
  _Buf2 = param_1;
  if ((uVar6 & 2) != 0) {
    for (puVar5 = (undefined8 *)self->field_0x8; puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[3]) {
      if (((*(byte *)((longlong)puVar5 + 0xc) & 2) != 0) && (param_2 == *(uint *)(puVar5 + 1))) {
        _Buf2 = (CD3DXNEW *)*puVar5;
        iVar3 = memcmp(param_1,_Buf2,(ulonglong)param_2);
        if (iVar3 == 0) {
          if (param_4 != (ulong *)0x0) {
            *param_4 = *(ulong *)(puVar5 + 2);
          }
          if (((byte)uVar6 & 9) == 9) {
            BasePrivate__Delete(param_1);
          }
          goto LAB_180163305;
        }
      }
    }
  }
  puVar5 = operator_new(0x20,_Buf2);
  if (puVar5 == (undefined8 *)0x0) {
LAB_180163278:
    lVar4 = -0x7ff8fff2;
  }
  else {
    if ((uVar6 & 1) == 0) {
      _Dst = operator_new((ulonglong)param_2,_Buf2);
      *puVar5 = _Dst;
      if (_Dst == (void *)0x0) {
        BasePrivate__Delete(puVar5);
        goto LAB_180163278;
      }
      memcpy(_Dst,param_1,(ulonglong)param_2);
    }
    else {
      *puVar5 = param_1;
    }
    if ((uVar6 & 4) == 0) {
      *(uint *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 3U & 0xfffffffc;
    }
    uVar1 = *(undefined4 *)(self->pad_0x0 + 4);
    puVar5[3] = 0;
    *(undefined4 *)(puVar5 + 2) = uVar1;
    *(uint *)(puVar5 + 1) = param_2;
    *(uint *)((longlong)puVar5 + 0xc) = uVar6;
    puVar2 = (undefined8 *)self->field_0x10;
    *(uint *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + param_2;
    *puVar2 = puVar5;
    self->field_0x10 = puVar5 + 3;
    if (param_4 != (ulong *)0x0) {
      *param_4 = *(ulong *)(puVar5 + 2);
    }
LAB_180163305:
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CCommentBlock__WriteComment
// Address: 180163328   Size: 243 bytes
// Mangled: ?WriteComment@CCommentBlock@D3DXShader@@QEAAJPEAKI@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CCommentBlock__WriteComment(unsigned long * __ptr64,unsigned
   int) __ptr64 */

long __thiscall
D3DXShader__CCommentBlock__WriteComment(CCommentBlock *self,ulong *param_1,uint param_2)

{
  uint uVar1;
  ulong *_Dst;
  uint uVar2;
  undefined8 *puVar3;
  
  uVar1 = (*(int *)(self->pad_0x0 + 4) + 3U >> 2) + 2;
  if (param_2 == 0xffffffff) {
    param_2 = uVar1;
  }
  else if (param_2 < uVar1) {
    return -0x7fffbffb;
  }
  if (0x8000 < param_2) {
    return -0x7fffbffb;
  }
  _Dst = param_1 + 2;
  *param_1 = (param_2 - 1 & 0x7fff) << 0x10 | 0xfffe;
  uVar1 = 0;
  param_1[1] = *(ulong *)self->pad_0x0;
  for (puVar3 = (undefined8 *)self->field_0x8; puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)puVar3[3]) {
    uVar2 = uVar1;
    if ((*(byte *)((longlong)puVar3 + 0xc) & 4) == 0) {
      uVar2 = uVar1 + 3 & 0xfffffffc;
      memset(_Dst,0xab,(ulonglong)(uVar2 - uVar1));
      _Dst = (ulong *)((longlong)_Dst + (ulonglong)(uVar2 - uVar1));
    }
    memcpy(_Dst,(void *)*puVar3,(ulonglong)*(uint *)(puVar3 + 1));
    _Dst = (ulong *)((longlong)_Dst + (ulonglong)*(uint *)(puVar3 + 1));
    uVar1 = uVar2 + *(uint *)(puVar3 + 1);
  }
  memset(_Dst,0xab,(ulonglong)((param_2 * 4 - uVar1) - 8));
  return 0;
}

