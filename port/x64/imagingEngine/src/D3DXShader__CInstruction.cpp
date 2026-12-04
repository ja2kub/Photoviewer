// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CInstruction
#include "../types.h"

// ==========================================================================
// D3DXShader__CInstruction::GhidraQ_scalar_deleting_destructor
// Address: 1800fcac4   Size: 30 bytes
// Mangled: ??_GCInstruction@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CInstruction::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader__CInstruction___scalar_deleting_destructor_(CInstruction *self,uint param_1)

{
  if (self != (CInstruction *)0x0) {
    self->field_0x90 = s_pFree;
    s_pFree = self;
  }
  return self;
}

// ==========================================================================
// D3DXShader__CInstruction__operator_new
// Address: 18014b3cc   Size: 50 bytes
// Mangled: ??2CInstruction@D3DXShader@@SAPEAX_KAEBVCD3DXNEW@D3DX9MEMORY@@@Z
// ==========================================================================
/* public: static void * __ptr64 __cdecl D3DXShader__CInstruction__operator_new(unsigned
   __int64,class D3DX9MEMORY__CD3DXNEW const & __ptr64) */

void * __cdecl D3DXShader__CInstruction__operator_new(__uint64 param_1,CD3DXNEW *param_2)

{
  CInstruction *pCVar1;
  uchar *puVar2;
  
  pCVar1 = s_pFree;
  if (s_pFree == (CInstruction *)0x0) {
    puVar2 = D3DXCore__CAlloc__Alloc(s_pAlloc,0x98,0x10);
    return puVar2;
  }
  s_pFree = (CInstruction *)s_pFree->field_0x90;
  return pCVar1;
}

// ==========================================================================
// D3DXShader__CInstruction__GetInputs
// Address: 18014b408   Size: 58 bytes
// Mangled: ?GetInputs@CInstruction@D3DXShader@@QEAAIIPEAPEAI@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader__CInstruction__GetInputs(unsigned int,unsigned int *
   __ptr64 * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CInstruction__GetInputs(CInstruction *self,uint param_1,uint **param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfffff;
  if (*(uint *)(self->pad_0x0 + 4) < uVar1 * param_1 + uVar1) {
    if (param_2 != (uint **)0x0) {
      *param_2 = (uint *)0x0;
    }
    return 0;
  }
  if (param_2 != (uint **)0x0) {
    *param_2 = (uint *)(self->field_0x8 + (ulonglong)(uVar1 * param_1) * 4);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader__CInstruction__GetOutputs
// Address: 18014b44c   Size: 84 bytes
// Mangled: ?GetOutputs@CInstruction@D3DXShader@@QEAAIIPEAPEAI@Z
// ==========================================================================
/* public: unsigned int __cdecl D3DXShader__CInstruction__GetOutputs(unsigned int,unsigned int *
   __ptr64 * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CInstruction__GetOutputs(CInstruction *self,uint param_1,uint **param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)self->pad_0x0;
  uVar1 = uVar2 & 0xfff00000;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (uVar1 == 0x50000000) {
LAB_18014b490:
      return *(uint *)&self->field_0x10;
    }
    if (uVar1 == 0x50200000) {
      uVar2 = 1;
    }
    else {
      if (uVar1 == 0x70800000) goto LAB_18014b490;
      if ((uVar2 & 0xf0000000) == 0x60000000) {
        uVar2 = 4;
      }
      else {
        uVar2 = uVar2 & 0xfffff;
      }
    }
  }
  if (*(uint *)&self->field_0x10 < uVar2) {
    return 0;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader__CInstruction__Initialize
// Address: 18014b4a8   Size: 701 bytes
// Mangled: ?Initialize@CInstruction@D3DXShader@@QEAAJKIIH@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CInstruction__Initialize(unsigned long,unsigned int,unsigned
   int,int) __ptr64 */

long __thiscall
D3DXShader__CInstruction__Initialize
          (CInstruction *self,ulong param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  uchar *puVar3;
  uint uVar4;
  bool bVar5;
  
  *(ulong *)self->pad_0x0 = param_1;
  *(uint *)(self->pad_0x0 + 4) = param_2;
  uVar1 = param_1 & 0xfffff;
  *(uint *)&self->field_0x10 = param_3;
  uVar4 = param_2;
  if (param_4 == 0) {
    uVar4 = param_1 & 0xf0000000;
    if ((param_1 & 0xf0000000) == 0) {
      param_2 = 0;
      param_3 = 0;
      goto LAB_18014b66e;
    }
    if (uVar4 == 0x10000000) goto LAB_18014b634;
    if (uVar4 == 0x20000000) {
      param_2 = uVar1 * 2;
LAB_18014b637:
      param_3 = uVar1;
    }
    else {
      if (uVar4 == 0x30000000) {
        param_2 = uVar1 * 3;
        goto LAB_18014b637;
      }
      if (uVar4 == 0x40000000) {
        param_2 = uVar1 * 4;
        goto LAB_18014b637;
      }
      if (uVar4 == 0x50000000) {
        uVar4 = param_1 & 0xfff00000;
        if (uVar4 != 0x50000000) {
          if (uVar4 != 0x50100000) {
            if (uVar4 == 0x50200000) {
              param_2 = uVar1;
              goto LAB_18014b64a;
            }
            if (uVar4 != 0x50300000) goto LAB_18014b66e;
          }
LAB_18014b634:
          param_2 = uVar1;
          goto LAB_18014b637;
        }
        param_2 = uVar1 * 2;
        if (param_3 == 0xffffffff) {
LAB_18014b64a:
          param_3 = 1;
        }
      }
      else if (uVar4 == 0x60000000) {
        uVar4 = param_1 & 0xfff00000;
        if (uVar4 < 0x60a00001) {
          if (uVar4 == 0x60a00000) {
LAB_18014b5b3:
            param_2 = 6;
          }
          else {
            if (uVar4 < 0x60500001) {
              if ((uVar4 == 0x60500000) || (uVar4 == 0x60000000)) {
                param_2 = 4;
                goto LAB_18014b58b;
              }
              if (((uVar4 != 0x60100000) && (uVar4 != 0x60200000)) && (uVar4 != 0x60300000)) {
                bVar5 = uVar4 == 0x60400000;
                goto LAB_18014b57d;
              }
            }
            else if (((uVar4 != 0x60600000) && (uVar4 != 0x60700000)) && (uVar4 != 0x60800000)) {
              bVar5 = uVar4 == 0x60900000;
LAB_18014b57d:
              if (!bVar5) goto LAB_18014b66e;
            }
LAB_18014b583:
            param_2 = 8;
          }
        }
        else {
          if (uVar4 != 0x60b00000) {
            if (((uVar4 != 0x60c00000) && (uVar4 != 0x60d00000)) && (uVar4 != 0x60e00000)) {
              if (uVar4 == 0x60f00000) goto LAB_18014b5b3;
              if (uVar4 == 0x61000000) goto LAB_18014b606;
              if ((uVar4 != 0x61100000) && (uVar4 != 0x61200000)) {
                bVar5 = uVar4 == 0x61300000;
                goto LAB_18014b57d;
              }
            }
            goto LAB_18014b583;
          }
LAB_18014b606:
          param_2 = 0xc;
        }
LAB_18014b58b:
        param_3 = 4;
      }
    }
LAB_18014b66e:
    uVar4 = *(uint *)(self->pad_0x0 + 4);
    if (*(uint *)(self->pad_0x0 + 4) == 0xffffffff) {
      *(uint *)(self->pad_0x0 + 4) = param_2;
      uVar4 = param_2;
    }
    uVar1 = *(uint *)&self->field_0x10;
    if (*(uint *)&self->field_0x10 == 0xffffffff) {
      *(uint *)&self->field_0x10 = param_3;
      uVar1 = param_3;
    }
    if (((uVar4 != param_2) || (uVar1 != param_3)) ||
       ((uVar4 == 0xffffffff || (uVar1 == 0xffffffff)))) {
      return -0x7fffbffb;
    }
  }
  if (uVar4 < 9) {
    self->field_0x8 = &self->field_0x60;
LAB_18014b6dd:
    if (*(uint *)&self->field_0x10 < 5) {
      self->field_0x18 = &self->field_0x80;
    }
    else {
      puVar3 = D3DXCore__CAlloc__Alloc(s_pAlloc,*(uint *)&self->field_0x10 << 2,0x10);
      self->field_0x18 = puVar3;
      if (puVar3 == (uchar *)0x0) goto LAB_18014b750;
    }
    memset((void *)self->field_0x8,0xff,(ulonglong)*(uint *)(self->pad_0x0 + 4) << 2);
    memset((void *)self->field_0x18,0xff,(ulonglong)*(uint *)&self->field_0x10 << 2);
    *(undefined4 *)&self->field_0x40 = 0;
    *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0;
    *(undefined4 *)&self->field_0x48 = 0;
    *(undefined4 *)(self->pad_0x50 + 4) = 0;
    self->field_0x58 = 0;
    lVar2 = 0;
  }
  else {
    puVar3 = D3DXCore__CAlloc__Alloc(s_pAlloc,uVar4 * 4,0x10);
    self->field_0x8 = puVar3;
    if (puVar3 != (uchar *)0x0) goto LAB_18014b6dd;
LAB_18014b750:
    lVar2 = -0x7ff8fff2;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CInstruction__Initialize
// Address: 18014b76c   Size: 244 bytes
// Mangled: ?Initialize@CInstruction@D3DXShader@@QEAAJPEAV12@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CInstruction__Initialize(class D3DXShader__CInstruction *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CInstruction__Initialize(CInstruction *self,CInstruction *param_1)

{
  uint uVar1;
  void *_Dst;
  long lVar2;
  uchar *puVar3;
  
  if (param_1 == (CInstruction *)0x0) {
    return -0x7fffbffb;
  }
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  uVar1 = *(uint *)(param_1->pad_0x0 + 4);
  if (*(uint *)(self->pad_0x0 + 4) < uVar1) {
    if (uVar1 < 9) {
      self->field_0x8 = &self->field_0x60;
      goto LAB_18014b7c8;
    }
    puVar3 = D3DXCore__CAlloc__Alloc(s_pAlloc,uVar1 << 2,0x10);
    self->field_0x8 = puVar3;
    if (puVar3 != (uchar *)0x0) goto LAB_18014b7c8;
LAB_18014b85a:
    lVar2 = -0x7ff8fff2;
  }
  else {
LAB_18014b7c8:
    uVar1 = *(uint *)(param_1->pad_0x0 + 4);
    _Dst = (void *)self->field_0x8;
    *(uint *)(self->pad_0x0 + 4) = uVar1;
    memcpy(_Dst,(void *)param_1->field_0x8,(ulonglong)uVar1 << 2);
    uVar1 = *(uint *)&param_1->field_0x10;
    if (*(uint *)&self->field_0x10 < uVar1) {
      if (uVar1 < 5) {
        self->field_0x18 = &self->field_0x80;
      }
      else {
        puVar3 = D3DXCore__CAlloc__Alloc(s_pAlloc,uVar1 << 2,0x10);
        self->field_0x18 = puVar3;
        if (puVar3 == (uchar *)0x0) goto LAB_18014b85a;
      }
    }
    uVar1 = *(uint *)&param_1->field_0x10;
    *(uint *)&self->field_0x10 = uVar1;
    memcpy((void *)self->field_0x18,(void *)param_1->field_0x18,(ulonglong)uVar1 << 2);
    *(undefined4 *)&self->field_0x40 = *(undefined4 *)&param_1->field_0x40;
    *(undefined4 *)((longlong)&self->field_0x40 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x40 + 4);
    *(undefined4 *)((longlong)&self->field_0x48 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x48 + 4);
    self->field_0x58 = param_1->field_0x58;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CInstruction__Instance
// Address: 18014b868   Size: 22 bytes
// Mangled: ?Instance@CInstruction@D3DXShader@@QEAAJPEAV12@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CInstruction__Instance(class D3DXShader__CInstruction * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CInstruction__Instance(CInstruction *self,CInstruction *param_1)

{
  if (param_1 == (CInstruction *)0x0) {
    return -0x7fffbffb;
  }
  self->field_0x58 = param_1->field_0x58;
  return 0;
}

// ==========================================================================
// D3DXShader__CInstruction__IsCopy
// Address: 18014b888   Size: 66 bytes
// Mangled: ?IsCopy@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsCopy(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsCopy(CInstruction *self)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfff00000;
  if ((((uVar1 == 0x10000000) || (uVar1 == 0x10100000)) || (uVar1 == 0x11200000)) ||
     ((uVar1 == 0x20700000 || (uVar1 == 0x20800000)))) {
    return 1;
  }
  return (int)(uVar1 == 0x20900000);
}

// ==========================================================================
// D3DXShader__CInstruction__IsEndIf
// Address: 18014b8d4   Size: 34 bytes
// Mangled: ?IsEndIf@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsEndIf(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsEndIf(CInstruction *self)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfff00000;
  if (uVar1 == 0x20700000) {
    return 1;
  }
  return (int)(uVar1 == 0x73400000);
}

// ==========================================================================
// D3DXShader__CInstruction__IsFlowControl
// Address: 18014b900   Size: 389 bytes
// Mangled: ?IsFlowControl@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsFlowControl(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsFlowControl(CInstruction *self)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfff00000;
  if (uVar1 < 0x73800001) {
    if (uVar1 == 0x73800000) {
      return 1;
    }
    if (uVar1 < 0x20900001) {
      if (uVar1 == 0x20900000) {
        return 1;
      }
      if (uVar1 == 0x10f00000) {
        return 1;
      }
      if (uVar1 == 0x11100000) {
        return 1;
      }
      if (uVar1 == 0x11200000) {
        return 1;
      }
      if (uVar1 == 0x11300000) {
        return 1;
      }
      if (uVar1 == 0x11400000) {
        return 1;
      }
      if (uVar1 == 0x11500000) {
        return 1;
      }
      if (uVar1 == 0x20700000) {
        return 1;
      }
      bVar2 = uVar1 == 0x20800000;
    }
    else {
      if (uVar1 == 0x73000000) {
        return 1;
      }
      if (uVar1 == 0x73100000) {
        return 1;
      }
      if (uVar1 == 0x73200000) {
        return 1;
      }
      if (uVar1 == 0x73300000) {
        return 1;
      }
      if (uVar1 == 0x73400000) {
        return 1;
      }
      if (uVar1 == 0x73500000) {
        return 1;
      }
      if (uVar1 == 0x73600000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73700000;
    }
  }
  else {
    if (0x74100000 < uVar1) {
      if (uVar1 == 0x74200000) {
        return 1;
      }
      if (uVar1 == 0x74300000) {
        return 1;
      }
      if (uVar1 == 0x74400000) {
        return 1;
      }
      if (uVar1 == 0x74500000) {
        return 1;
      }
      if (uVar1 == 0x74600000) {
        return 1;
      }
      if (uVar1 == 0x74700000) {
        return 1;
      }
      if (uVar1 == 0x74a00000) {
        return 1;
      }
      return (int)(uVar1 == 0x74b00000);
    }
    if (uVar1 == 0x74100000) {
      return 1;
    }
    if (uVar1 == 0x73900000) {
      return 1;
    }
    if (uVar1 == 0x73a00000) {
      return 1;
    }
    if (uVar1 == 0x73b00000) {
      return 1;
    }
    if (uVar1 == 0x73c00000) {
      return 1;
    }
    if (uVar1 == 0x73d00000) {
      return 1;
    }
    if (uVar1 == 0x73e00000) {
      return 1;
    }
    if (uVar1 == 0x73f00000) {
      return 1;
    }
    bVar2 = uVar1 == 0x74000000;
  }
  if (bVar2) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CInstruction__IsGradient
// Address: 18014ba90   Size: 136 bytes
// Mangled: ?IsGradient@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsGradient(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsGradient(CInstruction *self)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfff00000;
  if (uVar1 < 0x60800001) {
    if (((uVar1 != 0x60800000) && (uVar1 != 0x10d00000)) &&
       ((uVar1 != 0x10e00000 &&
        ((((uVar1 != 0x60000000 && (uVar1 != 0x60200000)) && (uVar1 != 0x60300000)) &&
         ((uVar1 != 0x60500000 && (uVar1 != 0x60700000)))))))) {
      return 0;
    }
  }
  else if ((((uVar1 != 0x60a00000) && (uVar1 != 0x60c00000)) && (uVar1 != 0x60d00000)) &&
          ((uVar1 != 0x60f00000 && (uVar1 != 0x61100000)))) {
    return (int)(uVar1 == 0x61200000);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CInstruction__IsLoop
// Address: 18014bb24   Size: 156 bytes
// Mangled: ?IsLoop@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsLoop(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsLoop(CInstruction *self)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfff00000;
  if (uVar1 < 0x74200001) {
    if (((uVar1 != 0x74200000) && (uVar1 != 0x11100000)) &&
       (((uVar1 != 0x11200000 &&
         ((((uVar1 != 0x11300000 && (uVar1 != 0x11400000)) && (uVar1 != 0x11500000)) &&
          ((uVar1 != 0x20800000 && (uVar1 != 0x20900000)))))) && (uVar1 != 0x74100000)))) {
      return 0;
    }
  }
  else if ((((uVar1 != 0x74300000) && (uVar1 != 0x74400000)) && (uVar1 != 0x74500000)) &&
          (((uVar1 != 0x74600000 && (uVar1 != 0x74700000)) && (uVar1 != 0x74a00000)))) {
    return (int)(uVar1 == 0x74b00000);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CInstruction__IsScalar
// Address: 18014bbcc   Size: 50 bytes
// Mangled: ?IsScalar@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsScalar(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsScalar(CInstruction *self)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfff00000;
  if (((uVar1 == 0x10300000) || (uVar1 == 0x10500000)) || (uVar1 == 0x10600000)) {
    return 1;
  }
  return (int)(uVar1 == 0x10700000);
}

// ==========================================================================
// D3DXShader__CInstruction__IsSpecial
// Address: 18014bc08   Size: 56 bytes
// Mangled: ?IsSpecial@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsSpecial(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsSpecial(CInstruction *self)

{
  uint uVar1;
  
  if ((((*(uint *)self->pad_0x0 & 0xf0000000) == 0x60000000) ||
      (uVar1 = *(uint *)self->pad_0x0 & 0xfff00000, uVar1 == 0x50100000)) || (uVar1 == 0x50200000))
  {
    return 1;
  }
  return (uint)(uVar1 == 0x50300000);
}

// ==========================================================================
// D3DXShader__CInstruction__IsSymetric
// Address: 18014bc48   Size: 58 bytes
// Mangled: ?IsSymetric@CInstruction@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CInstruction__IsSymetric(void) __ptr64 */

int __thiscall D3DXShader__CInstruction__IsSymetric(CInstruction *self)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0 & 0xfff00000;
  if ((((uVar1 == 0x20000000) || (uVar1 == 0x20100000)) || (uVar1 == 0x20400000)) ||
     (uVar1 == 0x20500000)) {
    return 1;
  }
  return (int)(uVar1 == 0x50000000);
}

