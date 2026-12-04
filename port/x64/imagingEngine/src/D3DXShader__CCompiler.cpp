// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CCompiler
#include "../types.h"

// ==========================================================================
// D3DXShader__CCompiler__CCompiler
// Address: 1800fc998   Size: 132 bytes
// Mangled: ??0CCompiler@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CCompiler__CCompiler(void) __ptr64 */

CCompiler * __thiscall D3DXShader__CCompiler__CCompiler(CCompiler *self)

{
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x28 = 0;
  *(undefined8 *)((longlong)&self->field_0x60 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x68 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x70 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0x78 + 4) = 0;
  *(undefined4 *)(self->pad_0x88 + 0x14) = 0;
  self->field_0xa0 = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  self->field_0xd0 = 0x7ff0000000000000;
  self->field_0xd8 = 0xfff0000000000000;
  self->field_0xe0 = 0x3eb0c6f7a0b5ed8d;
  return self;
}

// ==========================================================================
// D3DXShader__CCompiler__ApplyType
// Address: 1800fcaec   Size: 170 bytes
// Mangled: ?ApplyType@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAII@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__ApplyType(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__ApplyType(CCompiler *self,CNode *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  __uint64 _Var4;
  ulong *puVar5;
  CD3DXNEW *pCVar6;
  uint *puVar7;
  ulonglong uVar8;
  
  pCVar6 = SUB168(ZEXT816(4) * ZEXT416(param_3),8);
  _Var4 = SUB168(ZEXT816(4) * ZEXT416(param_3),0);
  if (pCVar6 != (CD3DXNEW *)0x0) {
    _Var4 = 0xffffffffffffffff;
  }
  puVar5 = operator_new(_Var4,pCVar6);
  if (puVar5 == (ulong *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    uVar3 = GetTypeFlags(self,param_1,puVar5);
    if (uVar3 != 0) {
      uVar8 = (ulonglong)uVar3;
      puVar7 = puVar5;
      do {
        puVar1 = (uint *)(((longlong)param_2 - (longlong)puVar5) + (longlong)puVar7);
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*puVar1 * 8);
        *puVar1 = *puVar1 | uVar3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    BasePrivate__Delete(puVar5);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CCompiler__CompareSemantic
// Address: 1800fcba0   Size: 78 bytes
// Mangled: ?CompareSemantic@CCompiler@D3DXShader@@KAHIIPEBX@Z
// ==========================================================================
/* protected: static int __cdecl D3DXShader__CCompiler__CompareSemantic(unsigned int,unsigned
   int,void const * __ptr64) */

int __cdecl D3DXShader__CCompiler__CompareSemantic(uint param_1,uint param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(*(longlong *)((longlong)param_3 + 0x10) + 0x20);
  lVar4 = *(longlong *)
           (lVar3 + (ulonglong)
                    *(uint *)(*(longlong *)((longlong)param_3 + 0x28) + (ulonglong)param_1 * 4) * 8)
  ;
  lVar3 = *(longlong *)
           (lVar3 + (ulonglong)
                    *(uint *)(*(longlong *)((longlong)param_3 + 0x28) + (ulonglong)param_2 * 4) * 8)
  ;
  uVar1 = *(uint *)(lVar3 + 0x78);
  uVar2 = *(uint *)(lVar4 + 0x78);
  if (uVar1 <= uVar2) {
    if (uVar1 < uVar2) {
      return 1;
    }
    uVar1 = *(uint *)(lVar3 + 0x10);
    uVar2 = *(uint *)(lVar4 + 0x10);
    if (uVar1 <= uVar2) {
      if (uVar1 < uVar2) {
        return 1;
      }
      if (param_2 <= param_1) {
        return (uint)(param_2 < param_1);
      }
    }
  }
  return -1;
}

// ==========================================================================
// D3DXShader__CCompiler__Compile
// Address: 1800fcbf8   Size: 99 bytes
// Mangled: ?Compile@CCompiler@D3DXShader@@QEAAJPEAVCPreProcessor@2@PEAVCNode@2@PEBDH2KPEAPEAUID3DXBuffer@@PEAPEAUID3DXConstantTable@@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CCompiler__Compile(class D3DXShader__CPreProcessor *
   __ptr64,class D3DXShader__CNode * __ptr64,char const * __ptr64,int,char const * __ptr64,unsigned
   long,struct ID3DXBuffer * __ptr64 * __ptr64,struct ID3DXConstantTable * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__Compile
          (CCompiler *self,CPreProcessor *param_1,CNode *param_2,char *param_3,int param_4,
          char *param_5,ulong param_6,ID3DXBuffer **param_7,ID3DXConstantTable **param_8)

{
  long lVar1;
  
  if (param_7 != (ID3DXBuffer **)0x0) {
    *param_7 = (ID3DXBuffer *)0x0;
  }
  if (param_3 == (char *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    lVar1 = CompileInternal(self,param_1,param_2,param_3,(CNode *)0x0,(CNode *)0x0,(CNode *)0x0,0,
                            param_5,param_6,param_7,(ID3DXConstantTable **)0x0);
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CCompiler__CompileExpression
// Address: 1800fcc64   Size: 665 bytes
// Mangled: ?CompileExpression@CCompiler@D3DXShader@@QEAAJPEAVCPreProcessor@2@PEAVCNode@2@1PEBDKPEAPEAUID3DXBuffer@@PEAPEAUID3DXConstantTable@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXShader__CCompiler__CompileExpression(class D3DXShader__CPreProcessor *
   __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,char const *
   __ptr64,unsigned long,struct ID3DXBuffer * __ptr64 * __ptr64,struct ID3DXConstantTable * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__CompileExpression
          (CCompiler *self,CPreProcessor *param_1,CNode *param_2,CNode *param_3,char *param_4,
          ulong param_5,ID3DXBuffer **param_6,ID3DXConstantTable **param_7)

{
  ID3DXBuffer *pIVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  longlong lVar6;
  CNode *pCVar7;
  CNode *pCVar8;
  char *pcVar9;
  undefined8 in_stack_ffffffffffffffb0;
  
  do {
    pCVar7 = param_3;
    if (param_6 != (ID3DXBuffer **)0x0) {
      *param_6 = (ID3DXBuffer *)0x0;
    }
    if (param_7 != (ID3DXConstantTable **)0x0) {
      *param_7 = (ID3DXConstantTable *)0x0;
    }
    *(CPreProcessor **)self->pad_0x0 = param_1;
    iVar2 = D3DXShader__CCompiler__IsNumeric(self,pCVar7);
    if (iVar2 != 0) {
      if ((((pCVar7 != (CNode *)0x0) && (*(int *)&pCVar7->field_0x8 == 0xd)) &&
          (lVar6 = *(longlong *)pCVar7[2].pad_0x0, lVar6 != 0)) && (*(int *)(lVar6 + 8) == 9)) {
        *(uint *)(lVar6 + 0x30) = *(uint *)(lVar6 + 0x30) & 0xfffff3ff;
      }
      lVar3 = CompileInternal(self,param_1,param_2,(char *)0x0,(CNode *)0x0,pCVar7,(CNode *)0x0,0,
                              (char *)0x0,param_5 & 0xffffffe7,param_6,param_7);
      return lVar3;
    }
    if (*(int *)&pCVar7->field_0x8 != 0xd) {
      D3DXShader__CCompiler__Error(self,pCVar7,0,"internal error: expression expected");
      return -0x7fffbffb;
    }
    pCVar8 = pCVar7;
    if (1 < (uint)(*(int *)((longlong)&pCVar7[2].field_0x8 + 4) * *(int *)&pCVar7[2].field_0x8)) {
      pcVar9 = "expressions returning objects in an array or struct not yet implemented";
      goto LAB_1800fccef;
    }
LAB_1800fcd11:
    for (; (*(int *)&pCVar8->field_0x8 == 0xd && (*(int *)pCVar8[3].pad_0x0 == 0));
        pCVar8 = (CNode *)pCVar8[3].field_0x8) {
    }
    do {
      if (*(int *)&pCVar8->field_0x8 != 1) break;
      pCVar8 = *(CNode **)pCVar8[1].pad_0x0;
    } while (pCVar8 != (CNode *)0x0);
    if (*(int *)&pCVar8->field_0x8 == 0xd) {
      if (*(int *)pCVar8[3].pad_0x0 != 0) {
        if (*(int *)pCVar8[3].pad_0x0 == 0x1b) {
          lVar3 = CompileFunction(self,param_1,param_2,
                                  *(CNode **)(*(longlong *)pCVar8[4].pad_0x0 + 0x38),
                                  *(CNode **)(*(longlong *)pCVar8[4].pad_0x0 + 0x40),
                                  (int)in_stack_ffffffffffffffb0,
                                  *(char **)(pCVar8[3].field_0x8 + 0x28),param_5 & 0xffffffe7,
                                  param_6,param_7);
          return lVar3;
        }
        goto LAB_1800fcd91;
      }
      goto LAB_1800fcd11;
    }
    if (*(int *)&pCVar8->field_0x8 != 0xe) goto LAB_1800fcd91;
    if (*(int *)pCVar8[2].pad_0x0 != 4) {
      if (*(int *)pCVar8[2].pad_0x0 == 5) {
        if (param_6 != (ID3DXBuffer **)0x0) {
          lVar3 = D3DXCore__CBuffer__Create(*(ulong *)pCVar8[3].pad_0x0,(CBuffer **)param_6);
          if (lVar3 < 0) {
            return lVar3;
          }
          uVar4 = *(uint *)pCVar8[3].pad_0x0;
          pvVar5 = (void *)(**(code **)(*(longlong *)*param_6 + 0x18))((void *)(*param_6));
          memcpy(pvVar5,(void *)pCVar8[2].field_0x8,(ulonglong)uVar4);
        }
        if (param_7 == (ID3DXConstantTable **)0x0) {
          return 0;
        }
        *param_7 = (ID3DXConstantTable *)0x0;
        return 0;
      }
      if (((*(int *)pCVar8[2].pad_0x0 == 6) && (*(int *)&pCVar8[3].field_0x8 == 9)) &&
         (*(longlong *)pCVar8[4].pad_0x0 != 0)) {
        if (param_6 != (ID3DXBuffer **)0x0) {
          lVar6 = -1;
          do {
            lVar6 = lVar6 + 1;
          } while (*(char *)(*(longlong *)pCVar8[4].pad_0x0 + lVar6) != '\0');
          lVar3 = D3DXCore__CBuffer__Create((int)lVar6 + 1,(CBuffer **)param_6);
          if (lVar3 < 0) {
            return lVar3;
          }
          pIVar1 = *param_6;
          uVar4 = (**(code **)(*(longlong *)pIVar1 + 0x20))(pIVar1);
          pvVar5 = (void *)(**(code **)(*(longlong *)pIVar1 + 0x18))(pIVar1);
          memcpy(pvVar5,*(void **)pCVar8[4].pad_0x0,(ulonglong)uVar4);
        }
        if (param_7 != (ID3DXConstantTable **)0x0) {
          *param_7 = (ID3DXConstantTable *)&DAT_00000001;
        }
        return 0;
      }
      goto LAB_1800fcd91;
    }
    param_3 = (CNode *)pCVar8[2].field_0x8;
    param_5 = param_5 & 0xffffffe7;
    if (*(int *)&((CNode *)pCVar8[2].field_0x8)->field_0x8 != 0xd) {
LAB_1800fcd91:
      pcVar9 = "non-trivial object expressions not yet implemented";
LAB_1800fccef:
      D3DXShader__CCompiler__Error(self,pCVar7,0xdac,pcVar9);
      return -0x7fffbfff;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader__CCompiler__CompileFunction
// Address: 1800fcf04   Size: 117 bytes
// Mangled: ?CompileFunction@CCompiler@D3DXShader@@QEAAJPEAVCPreProcessor@2@PEAVCNode@2@11HPEBDKPEAPEAUID3DXBuffer@@PEAPEAUID3DXConstantTable@@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CCompiler__CompileFunction(class D3DXShader__CPreProcessor *
   __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64,int,char const * __ptr64,unsigned long,struct ID3DXBuffer * __ptr64 *
   __ptr64,struct ID3DXConstantTable * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__CompileFunction
          (CCompiler *self,CPreProcessor *param_1,CNode *param_2,CNode *param_3,CNode *param_4,
          int param_5,char *param_6,ulong param_7,ID3DXBuffer **param_8,ID3DXConstantTable **param_9
          )

{
  long lVar1;
  
  if (param_8 != (ID3DXBuffer **)0x0) {
    *param_8 = (ID3DXBuffer *)0x0;
  }
  if (param_9 != (ID3DXConstantTable **)0x0) {
    *param_9 = (ID3DXConstantTable *)0x0;
  }
  lVar1 = CompileInternal(self,param_1,param_2,(char *)0x0,param_3,(CNode *)0x0,param_4,0,param_6,
                          param_7 & 0xffffffe7,param_8,param_9);
  return lVar1;
}

// ==========================================================================
// D3DXShader__CCompiler__CompileInternal
// Address: 1800fcf80   Size: 1951 bytes
// Mangled: ?CompileInternal@CCompiler@D3DXShader@@IEAAJPEAVCPreProcessor@2@PEAVCNode@2@PEBD111H2KPEAPEAUID3DXBuffer@@PEAPEAUID3DXConstantTable@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CCompiler__CompileInternal(class D3DXShader__CPreProcessor *
   __ptr64,class D3DXShader__CNode * __ptr64,char const * __ptr64,class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,int,char const *
   __ptr64,unsigned long,struct ID3DXBuffer * __ptr64 * __ptr64,struct ID3DXConstantTable * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__CompileInternal
          (CCompiler *self,CPreProcessor *param_1,CNode *param_2,char *param_3,CNode *param_4,
          CNode *param_5,CNode *param_6,int param_7,char *param_8,ulong param_9,
          ID3DXBuffer **param_10,ID3DXConstantTable **param_11)

{
  uint *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  CShaderProgram *this_00;
  undefined8 uVar7;
  undefined **ppuVar8;
  void *pvVar9;
  CNode *pCVar10;
  ulong *puVar11;
  int iVar12;
  undefined **ppuVar13;
  CPreProcessor *pCVar14;
  uint uVar15;
  CNode *pCVar16;
  ID3DXBuffer *local_res8;
  CNode *local_res18;
  char *local_res20;
  CNode local_108;
  CAlloc local_f8;
  CParse local_d8;
  
  pCVar14 = param_1;
  pCVar10 = param_2;
  local_res18 = param_2;
  local_res20 = param_3;
  D3DXCore__CAlloc__CAlloc(&local_f8,(uint)param_1,(uint)param_2);
  bVar3 = false;
  bVar5 = false;
  bVar4 = false;
  if (((param_9 & 0xfffe0800) != 0) || ((param_2 != (CNode *)0x0 && ((param_9 & 0x18) != 0)))) {
LAB_1800fcfd0:
    lVar6 = -0x7789f794;
    goto LAB_1800fd6a2;
  }
  if (param_10 == (ID3DXBuffer **)0x0) {
LAB_1800fcff4:
    lVar6 = -0x7789f794;
    goto LAB_1800fd6a2;
  }
  if ((undefined8 *)self->field_0x10 != (undefined8 *)0x0) {
    pCVar14 = (CPreProcessor *)&DAT_00000001;
    (*(code *)**(undefined8 **)self->field_0x10)();
  }
  BasePrivate__Delete((void *)self->field_0x28);
  *(undefined4 *)&self->field_0x60 = 0xffffffff;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined8 *)((longlong)&self->field_0x60 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x68 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x70 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x78 + 4) = 0;
  *(CPreProcessor **)self->pad_0x0 = param_1;
  self->field_0x18 = param_8;
  *(ulong *)((longlong)&self->field_0x20 + 4) = param_9;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  *(undefined8 *)((longlong)&self->field_0x80 + 4) = 0;
  *(undefined8 *)(self->pad_0x88 + 4) = 0;
  *(undefined8 *)(self->pad_0x88 + 0xc) = 0;
  *(undefined4 *)(self->pad_0x88 + 0x14) = 0;
  if (param_5 == (CNode *)0x0) {
    GhidraArrFill(local_108.pad_0x0, (undefined8)0x0, sizeof(local_108.pad_0x0));
    local_108.field_0x8 = 0;
    if ((param_9 & 0xc0) == 0) goto LAB_1800fd182;
    uVar7 = D3DXGetTargetDescByName((longlong)param_8,2,(undefined8 *)&local_108);
    if ((int)uVar7 < 0) {
      D3DXShader__CCompiler__Error(self,(CNode *)0x0,0xdb2,"unrecognized compiler target \'%s\'",param_8);
      goto LAB_1800fcfd0;
    }
    if (((uint)local_108.field_0x8 & 0xffff0000) == 0xfffe0000) {
      if ((param_9 & 0x40) != 0) {
        param_8 = "vs_3_sw";
        if (((uint)local_108.field_0x8 & 0xff00) != 0x300) {
          param_8 = "vs_2_sw";
        }
        goto LAB_1800fd17e;
      }
    }
    else if ((((uint)local_108.field_0x8 & 0xffff0000) == 0xffff0000) && ((char)param_9 < '\0')) {
      if (((uint)local_108.field_0x8 & 0xff00) == 0x300) {
        param_8 = "ps_3_sw";
      }
      else {
        param_8 = "ps_2_sw";
      }
LAB_1800fd17e:
      param_9 = param_9 | 5;
      self->field_0x18 = param_8;
    }
LAB_1800fd182:
    pCVar10 = &local_108;
    pCVar14 = (CPreProcessor *)&DAT_00000002;
    uVar7 = D3DXGetTargetDescByName((longlong)param_8,2,(undefined8 *)pCVar10);
    if ((int)uVar7 < 0) {
      D3DXShader__CCompiler__Error(self,(CNode *)0x0,0xdb2,"unrecognized compiler target \'%s\'",param_8);
      goto LAB_1800fcff4;
    }
    *(uint *)&self->field_0x20 = (uint)local_108.field_0x8;
    *(ulong *)((longlong)&self->field_0x20 + 4) = param_9;
    if ((uint)local_108.field_0x8 == 0xfffe0100) {
      *(undefined4 *)&self->field_0x20 = 0xfffe0101;
      bVar3 = true;
LAB_1800fd1d7:
      this_00 = operator_new(0x2a0,(CD3DXNEW *)pCVar14);
      if (this_00 == (CShaderProgram *)0x0) goto LAB_1800fd44e;
      CShaderProgram__CShaderProgram(this_00);
      *(undefined4 *)((longlong)&this_00->field_0x1b8 + 4) = 0;
      this_00->field_0x128 = &g_VS20InputSemantic;
      this_00->vftable = (CShaderProgram_vtbl *)&CVSProgram___vftable_;
      this_00->field_0x130 = &g_VS20OutputSemantic;
      goto LAB_1800fd451;
    }
    bVar3 = false;
    if ((uint)local_108.field_0x8 == 0xffff0100) {
      *(undefined4 *)&self->field_0x20 = 0xffff0101;
      bVar5 = true;
LAB_1800fd242:
      bVar4 = bVar5;
      *(ulong *)((longlong)&self->field_0x20 + 4) = param_9 & 0xfffffffb;
      this_00 = operator_new(0x600,(CD3DXNEW *)pCVar14);
      bVar5 = bVar4;
      if (this_00 == (CShaderProgram *)0x0) {
LAB_1800fd44e:
        bVar4 = bVar5;
        this_00 = (CShaderProgram *)0x0;
      }
      else {
        CShaderProgram__CShaderProgram(this_00);
        *(undefined4 *)&this_00[2].field_0x78 = 0xffffffff;
        this_00->vftable = (CShaderProgram_vtbl *)&CPSLegacyProgram___vftable_;
        pCVar14 = (CPreProcessor *)0x0;
        *(undefined8 *)(this_00[1].pad_0x30 + 8) = 0;
        pCVar10 = (CNode *)0x80;
        this_00[1].field_0x40 = 0;
        *(undefined4 *)((longlong)&this_00[2].field_0x80 + 4) = 0;
        this_00[1].field_0x148 = 0;
        this_00[1].field_0x150 = 0;
        this_00[1].field_0x158 = 0;
        memset(&this_00[1].field_0x160,0,0x80);
        *(undefined4 *)&this_00[2].field_0x40 = 0;
      }
      goto LAB_1800fd451;
    }
    if ((uint)local_108.field_0x8 < 0xffff0103) {
      if ((uint)local_108.field_0x8 != 0xffff0102) {
        if ((uint)local_108.field_0x8 == 0x54580100) {
          *(ulong *)((longlong)&self->field_0x20 + 4) = param_9 | 0x100;
          this_00 = operator_new(0x2a8,(CD3DXNEW *)pCVar14);
          if (this_00 != (CShaderProgram *)0x0) {
            CShaderProgram__CShaderProgram(this_00);
            *(undefined4 *)&this_00[1].vftable = 0;
            this_00->vftable = (CShaderProgram_vtbl *)&CFXLProgram___vftable_;
            goto LAB_1800fd451;
          }
          goto LAB_1800fd44e;
        }
        if (((((uint)local_108.field_0x8 == 0xfffe0101) || ((uint)local_108.field_0x8 == 0xfffe0200)
             ) || ((uint)local_108.field_0x8 == 0xfffe0202)) ||
           ((uint)local_108.field_0x8 == 0xfffe02ff)) goto LAB_1800fd1d7;
        if (((uint)local_108.field_0x8 == 0xfffe0300) || ((uint)local_108.field_0x8 == 0xfffe03ff))
        goto LAB_1800fd3b4;
        if ((uint)local_108.field_0x8 != 0xffff0101) goto LAB_1800fd45a;
      }
      goto LAB_1800fd242;
    }
    if (((uint)local_108.field_0x8 == 0xffff0103) || ((uint)local_108.field_0x8 == 0xffff0104))
    goto LAB_1800fd242;
    if (((((uint)local_108.field_0x8 == 0xffff0200) || ((uint)local_108.field_0x8 == 0xffff0202)) ||
        ((uint)local_108.field_0x8 == 0xffff0203)) || ((uint)local_108.field_0x8 == 0xffff02ff)) {
      this_00 = operator_new(0x2d8,(CD3DXNEW *)pCVar14);
      if (this_00 != (CShaderProgram *)0x0) {
        CShaderProgram__CShaderProgram(this_00);
        *(undefined4 *)this_00[1].pad_0x30 = 0;
        this_00->field_0x130 = &g_20InputOutput;
        ppuVar13 = &CPSProgram___vftable_;
        ppuVar8 = &g_20PSOutput;
LAB_1800fd3fc:
        *(undefined4 *)((longlong)&this_00->field_0x1b8 + 4) = 0;
        this_00->vftable = (CShaderProgram_vtbl *)ppuVar13;
        this_00->field_0x138 = ppuVar8;
        goto LAB_1800fd451;
      }
      goto LAB_1800fd44e;
    }
    if (((uint)local_108.field_0x8 == 0xffff0300) || ((uint)local_108.field_0x8 == 0xffff03ff)) {
LAB_1800fd3b4:
      this_00 = operator_new(0x2a0,(CD3DXNEW *)pCVar14);
      if (this_00 != (CShaderProgram *)0x0) {
        CShaderProgram__CShaderProgram(this_00);
        this_00->field_0x128 = &g_30VertexInputSemantic;
        ppuVar13 = &C30Program___vftable_;
        this_00->field_0x130 = &g_30InputOutput;
        ppuVar8 = &g_30PSOutput;
        goto LAB_1800fd3fc;
      }
      goto LAB_1800fd44e;
    }
  }
  else {
    *(undefined4 *)&self->field_0x20 = 0x46580200;
    this_00 = operator_new(0x2a8,(CD3DXNEW *)pCVar14);
    if (this_00 == (CShaderProgram *)0x0) {
      this_00 = (CShaderProgram *)0x0;
    }
    else {
      CShaderProgram__CShaderProgram(this_00);
      *(undefined4 *)&this_00[1].vftable = 0;
      this_00->vftable = (CShaderProgram_vtbl *)&CFXLProgram___vftable_;
    }
    puVar1 = (uint *)((longlong)&self->field_0x20 + 4);
    *puVar1 = *puVar1 | 0x100;
LAB_1800fd451:
    self->field_0x10 = this_00;
    if (this_00 != (CShaderProgram *)0x0) {
      if (local_res18 == (CNode *)0x0) {
        pCVar14 = *(CPreProcessor **)self->pad_0x0;
        local_d8.field_0x28 = 0;
        uVar15 = *(uint *)((longlong)&self->field_0x20 + 4) | 0x80000000;
        pCVar10 = (CNode *)(ulonglong)uVar15;
        local_d8.field_0x8 = 0;
        local_d8.field_0x10 = 0;
        GhidraArrFill(local_d8.pad_0x18, (undefined8)0x0, sizeof(local_d8.pad_0x18));
        local_d8.field_0x20 = 0;
        lVar6 = CParse__Parse(&local_d8,pCVar14,uVar15,(CNode **)&self->field_0x8);
        if (lVar6 < 0) goto LAB_1800fd6a2;
      }
      else {
        self->field_0x8 = local_res18;
      }
      if (bVar3) {
        pCVar10 = (CNode *)0xdb1;
        pCVar14 = (CPreProcessor *)0x0;
        D3DXShader__CCompiler__Warning(self,(CNode *)0x0,0xdb1,"vs_1_0 is no longer supported; using vs_1_1");
      }
      if (bVar4) {
        pCVar10 = (CNode *)0xdb1;
        pCVar14 = (CPreProcessor *)0x0;
        D3DXShader__CCompiler__Warning(self,(CNode *)0x0,0xdb1,"ps_1_0 is no longer supported; using ps_1_1");
      }
      if (self->field_0xa0 == 0) {
        *(undefined4 *)&self->field_0xa8 = 0x1000;
        pvVar9 = operator_new(0x4000,(CD3DXNEW *)pCVar14);
        self->field_0xa0 = pvVar9;
        if (pvVar9 == (void *)0x0) goto LAB_1800fd45a;
      }
      CArgument__s_pAlloc = &local_f8;
      CArgument__s_pFree = (CArgument *)0x0;
      CInstruction__s_pAlloc = &local_f8;
      CInstruction__s_pFree = (CInstruction *)0x0;
      lVar6 = EmitProgram(self);
      if (lVar6 < 0) goto LAB_1800fd6a2;
      if (param_5 == (CNode *)0x0) {
        if (param_3 == (char *)0x0) {
          pCVar10 = D3DXShader__CCompiler__FindFunction(self,param_4,&local_res20);
          if (pCVar10 != (CNode *)0x0) {
            iVar12 = 1;
            param_3 = local_res20;
            goto LAB_1800fd5c5;
          }
          D3DXShader__CCompiler__Error(self,(CNode *)0x0,0xdad,"overloaded function not found");
        }
        else {
          pCVar10 = D3DXShader__CCompiler__FindFunction(self,param_3);
          if (pCVar10 != (CNode *)0x0) {
            iVar12 = 0;
LAB_1800fd5c5:
            lVar6 = EmitFunction(self,param_3,pCVar10,param_6,(uint *)0x0,1,iVar12);
            goto LAB_1800fd5eb;
          }
          D3DXShader__CCompiler__Error(self,(CNode *)0x0,0xdad,"\'%s\': entrypoint not found",param_3);
        }
      }
      else {
        lVar6 = EmitEval(self,param_5);
LAB_1800fd5eb:
        if (lVar6 < 0) goto LAB_1800fd6a2;
        if (*(int *)((longlong)&self->field_0x60 + 4) == 0) {
          lVar6 = PragmaDef(self);
          if (-1 < lVar6) {
            local_res8 = (ID3DXBuffer *)0x0;
            local_res18 = (CNode *)0x0;
            lVar6 = (**(code **)(*(longlong *)self->field_0x10 + 0x10))
                              ((longlong *)self->field_0x10,&local_res8);
            if (-1 < lVar6) {
              pCVar16 = (CNode *)0x0;
              if (param_11 != (ID3DXConstantTable **)0x0) {
                puVar11 = (ulong *)(**(code **)(*(longlong *)local_res8 + 0x18))((void *)(local_res8));
                lVar6 = D3DXGetShaderConstantTable
                                  (puVar11,(CD3DXNEW *)&local_res18,(ID3DXBuffer **)pCVar10);
                if (lVar6 < 0) {
                  if (local_res8 != (ID3DXBuffer *)0x0) {
                    (**(code **)(*(longlong *)local_res8 + 0x10))(local_res8);
                    local_res8 = (ID3DXBuffer *)0x0;
                  }
                  goto LAB_1800fd6a2;
                }
                pCVar16 = local_res18;
              }
              *param_10 = local_res8;
              if (param_11 != (ID3DXConstantTable **)0x0) {
                *param_11 = (ID3DXConstantTable *)pCVar16;
              }
              lVar6 = 0;
            }
          }
          goto LAB_1800fd6a2;
        }
      }
      lVar6 = -0x7fffbffb;
      goto LAB_1800fd6a2;
    }
  }
LAB_1800fd45a:
  lVar6 = -0x7ff8fff2;
LAB_1800fd6a2:
  _clearfp();
  puVar2 = (undefined8 *)self->field_0x10;
  self->field_0x8 = 0;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  self->field_0x10 = 0;
  BasePrivate__Delete((void *)self->field_0x28);
  self->field_0x28 = 0;
  CArgument__s_pFree = (CArgument *)0x0;
  CArgument__s_pAlloc = (CAlloc *)0x0;
  CInstruction__s_pFree = (CInstruction *)0x0;
  CInstruction__s_pAlloc = (CAlloc *)0x0;
  D3DXCore__CAlloc__dtor_CAlloc(&local_f8);
  return lVar6;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitASinACos
// Address: 1800fd728   Size: 2962 bytes
// Mangled: ?EmitASinACos@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI11I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitASinACos(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitASinACos
          (CCompiler *self,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  CBaseProgram *this_00;
  undefined1 auVar8[16];
  uint *puVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  __uint64 _Var19;
  CCompiler *this_01;
  ulonglong uVar20;
  ulonglong uVar21;
  uint *puVar22;
  uint uVar23;
  CD3DXNEW *pCVar24;
  ulong uVar25;
  uint **ppuVar26;
  uint *puVar27;
  undefined1 auStackY_1e8[32];
  uint local_1a8;
  void *local_160;
  uint *local_138 [4];
  uint *local_118;
  uint *local_110;
  uint *local_108;
  uint *local_100;
  uint *local_f8;
  uint *local_f0;
  uint *local_e8;
  uint *local_e0;
  uint *local_d8;
  uint *local_d0;
  uint *local_c8;
  uint *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  uint *local_60;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_1e8;
  local_160 = (void *)0x0;
  this_00 = (CBaseProgram *)self->field_0x10;
  if ((*(uint *)(this_00[2].pad_0x0 + 4) & 0x200) == 0) {
    uVar11 = CBaseProgram__AddArgument(this_00,*(uint *)&this_00[2].field_0x10,0,0,-0.0187293);
    uVar12 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.074261);
    uVar13 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,-0.2121144);
    uVar14 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,1.5707288);
    uVar15 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,-2.0);
    uVar16 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                        3.1415927410125732);
    uVar17 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                        1.5707963705062866);
    memset(local_138 + 1,0,0xd8);
    GhidraArrFill((void *)&(auVar8), ZEXT816(4) * ZEXT416(param_5 * 0x1c), 16);
    pCVar24 = GhidraSub((void *)&(auVar8), 8, 8);
    _Var19 = GhidraSub((void *)&(auVar8), 0, 8);
    if (pCVar24 != (CD3DXNEW *)0x0) {
      _Var19 = 0xffffffffffffffff;
    }
    local_160 = operator_new(_Var19,pCVar24);
    if (local_160 == (void *)0x0) {
      lVar10 = -0x7ff8fff2;
      goto LAB_1800fd808;
    }
    uVar23 = 0;
    ppuVar26 = local_138;
    do {
      uVar18 = param_5 * uVar23;
      uVar23 = uVar23 + 1;
      this_01 = (CCompiler *)((longlong)local_160 + (ulonglong)uVar18 * 4);
      *ppuVar26 = (uint *)this_01;
      ppuVar26 = ppuVar26 + 1;
    } while (uVar23 < 0x1c);
    for (uVar21 = 0; puVar9 = local_138[0], (uint)uVar21 < 0x14;
        uVar21 = (ulonglong)((uint)uVar21 + 1)) {
      lVar10 = EmitTemp(this_01,local_138[uVar21],param_5);
      if (lVar10 < 0) goto LAB_1800fd808;
    }
    if (param_5 != 0) {
      if (param_5 < 4) {
LAB_1800fdd70:
        local_1a8 = 0;
      }
      else {
        puVar1 = &self->field_0x38;
        uVar18 = *(uint *)puVar1;
        uVar23 = param_5 - 1;
        puVar22 = local_60 + uVar23;
        puVar2 = local_68 + uVar23;
        if ((((((((local_60 <= puVar2) && (local_68 <= puVar22)) ||
                ((puVar3 = local_70 + uVar23, local_60 <= puVar3 && (local_70 <= puVar22)))) ||
               (((puVar4 = local_78 + uVar23, local_60 <= puVar4 && (local_78 <= puVar22)) ||
                ((puVar5 = local_80 + uVar23, local_60 <= puVar5 && (local_80 <= puVar22)))))) ||
              ((((((puVar6 = local_88 + uVar23, local_60 <= puVar6 && (local_88 <= puVar22)) ||
                  ((puVar27 = local_90 + uVar23, local_60 <= puVar27 && (local_90 <= puVar22)))) ||
                 ((puVar7 = local_98 + uVar23, local_60 <= puVar7 && (local_98 <= puVar22)))) ||
                ((local_60 <= puVar1 && (puVar1 <= puVar22)))) ||
               ((((local_68 <= puVar3 && (local_70 <= puVar2)) ||
                 ((local_68 <= puVar4 && (local_78 <= puVar2)))) ||
                (((local_68 <= puVar5 && (local_80 <= puVar2)) ||
                 (((local_68 <= puVar6 && (local_88 <= puVar2)) ||
                  ((((local_68 <= puVar27 && (local_90 <= puVar2)) ||
                    ((local_68 <= puVar7 && (local_98 <= puVar2)))) ||
                   ((local_68 <= puVar1 && (puVar1 <= puVar2)))))))))))))) ||
             ((((local_70 <= puVar4 && (local_78 <= puVar3)) ||
               (((((local_70 <= puVar5 && (local_80 <= puVar3)) ||
                  ((local_70 <= puVar6 && (local_88 <= puVar3)))) ||
                 ((local_70 <= puVar27 && (local_90 <= puVar3)))) ||
                ((local_70 <= puVar7 && (local_98 <= puVar3)))))) ||
              ((((local_70 <= puVar1 && (puVar1 <= puVar3)) ||
                ((local_78 <= puVar5 && (local_80 <= puVar4)))) ||
               (((local_78 <= puVar6 && (local_88 <= puVar4)) ||
                (((local_78 <= puVar27 && (local_90 <= puVar4)) ||
                 ((((local_78 <= puVar7 && (local_98 <= puVar4)) ||
                   ((local_78 <= puVar1 && (puVar1 <= puVar4)))) ||
                  ((((local_80 <= puVar6 && (local_88 <= puVar5)) ||
                    ((local_80 <= puVar27 && (local_90 <= puVar5)))) ||
                   ((((local_80 <= puVar7 && (local_98 <= puVar5)) ||
                     ((local_80 <= puVar1 && (puVar1 <= puVar5)))) ||
                    ((local_88 <= puVar27 && (local_90 <= puVar6)))))))))))))))))) ||
            ((local_88 <= puVar7 && (local_98 <= puVar6)))) ||
           (((((local_88 <= puVar1 && (puVar1 <= puVar6)) ||
              ((local_90 <= puVar7 && (local_98 <= puVar27)))) ||
             ((local_90 <= puVar1 && (puVar1 <= puVar27)))) ||
            ((local_98 <= puVar1 && (puVar1 <= puVar7)))))) goto LAB_1800fdd70;
        uVar21 = (ulonglong)(param_5 & 0xfffffffc);
        local_1a8 = 0;
        do {
          local_1a8 = local_1a8 + 4;
        } while (local_1a8 < (param_5 & 0xfffffffc));
        puVar22 = local_98;
        for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
          *puVar22 = uVar18;
          puVar22 = puVar22 + 1;
        }
        puVar22 = local_90;
        for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
          *puVar22 = uVar11;
          puVar22 = puVar22 + 1;
        }
        puVar22 = local_88;
        for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
          *puVar22 = uVar12;
          puVar22 = puVar22 + 1;
        }
        puVar22 = local_80;
        for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
          *puVar22 = uVar13;
          puVar22 = puVar22 + 1;
        }
        puVar22 = local_78;
        for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
          *puVar22 = uVar14;
          puVar22 = puVar22 + 1;
        }
        puVar22 = local_70;
        for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
          *puVar22 = uVar15;
          puVar22 = puVar22 + 1;
        }
        puVar22 = local_68;
        for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
          *puVar22 = uVar16;
          puVar22 = puVar22 + 1;
        }
        puVar22 = local_60;
        for (; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar22 = uVar17;
          puVar22 = puVar22 + 1;
        }
        if (param_5 <= local_1a8) goto LAB_1800fde1c;
      }
      puVar22 = local_90 + local_1a8;
      uVar21 = (ulonglong)(param_5 - local_1a8);
      do {
        *(undefined4 *)(((longlong)local_98 - (longlong)local_90) + (longlong)puVar22) =
             *(undefined4 *)&self->field_0x38;
        *puVar22 = uVar11;
        *(uint *)(((longlong)local_88 - (longlong)local_90) + (longlong)puVar22) = uVar12;
        *(uint *)(((longlong)local_80 - (longlong)local_90) + (longlong)puVar22) = uVar13;
        *(uint *)(((longlong)local_78 - (longlong)local_90) + (longlong)puVar22) = uVar14;
        *(uint *)(((longlong)local_70 - (longlong)local_90) + (longlong)puVar22) = uVar15;
        *(uint *)(((longlong)local_68 - (longlong)local_90) + (longlong)puVar22) = uVar16;
        *(uint *)(((longlong)local_60 - (longlong)local_90) + (longlong)puVar22) = uVar17;
        puVar22 = puVar22 + 1;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
LAB_1800fde1c:
    uVar11 = param_5 & 0xfffff;
    uVar12 = uVar11 | 0x10100000;
    lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_138[0],param_2,(uint *)0x0,0);
    puVar22 = local_138[1];
    if (((lVar10 < 0) ||
        (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11 | 0x20100000,local_138[1],param_2,puVar9,4),
        lVar10 < 0)) ||
       (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_138[2],puVar22,(uint *)0x0,8), lVar10 < 0))
    goto LAB_1800fd808;
    uVar13 = uVar11 | 0x20400000;
    lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_138[3],local_138[2],local_98,0);
    if (((lVar10 < 0) ||
        (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11 | 0x10700000,local_118,local_138[3],(uint *)0x0,4),
        lVar10 < 0)) ||
       (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11 | 0x10300000,local_110,local_118,(uint *)0x0,4),
       lVar10 < 0)) goto LAB_1800fd808;
    uVar14 = uVar11 | 0x20500000;
    lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar14,local_108,local_90,local_138[1],0);
    if ((((lVar10 < 0) ||
         (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_100,local_108,local_88,0), lVar10 < 0)) ||
        (((((lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar14,local_f8,local_100,local_138[1],0), lVar10 < 0 ||
            ((((lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_f0,local_f8,local_80,0), lVar10 < 0 ||
               (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar14,local_e8,local_f0,local_138[1],0), lVar10 < 0)
               ) || (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_e0,local_e8,local_78,0), lVar10 < 0
                    )) ||
             ((lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar14,local_d8,local_e0,local_110,0), lVar10 < 0 ||
              (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar14,local_d0,local_d8,local_70,0), lVar10 < 0))))))
           || (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_c8,local_d0,local_68,0), lVar10 < 0)) ||
          ((lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11 | 0x20200000,local_c0,param_2,local_138[0],0x17),
           lVar10 < 0 ||
           (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar14,local_b8,local_c8,local_c0,0), lVar10 < 0)))) ||
         ((lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_b0,local_d8,local_b8,4), lVar10 < 0 ||
          ((lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_a8,local_b0,(uint *)0x0,8), lVar10 < 0 ||
           (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_a0,local_a8,local_60,0), lVar10 < 0))))))))
       || ((param_3 != (uint *)0x0 &&
           (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11 | 0x10000000,param_3,local_a0,(uint *)0x0,0),
           lVar10 < 0)))) goto LAB_1800fd808;
    if (param_4 != (uint *)0x0) {
      uVar25 = uVar11 | 0x10000000;
      param_2 = local_b0;
      goto LAB_1800fd7f2;
    }
  }
  else {
    if ((param_3 != (uint *)0x0) &&
       (lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,param_5 & 0xfffff | 0x10a00000,param_3,param_2,(uint *)0x0,0)
       , lVar10 < 0)) goto LAB_1800fd808;
    if (param_4 != (uint *)0x0) {
      uVar25 = param_5 & 0xfffff | 0x10b00000;
LAB_1800fd7f2:
      lVar10 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar25,param_4,param_2,(uint *)0x0,4);
      if (lVar10 < 0) goto LAB_1800fd808;
    }
  }
  lVar10 = 0;
LAB_1800fd808:
  BasePrivate__Delete(local_160);
  return lVar10;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitATan2
// Address: 1800fe2c4   Size: 4105 bytes
// Mangled: ?EmitATan2@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI11I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitATan2(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitATan2
          (CCompiler *self,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  CBaseProgram *this_00;
  undefined1 auVar9[16];
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  __uint64 _Var20;
  CCompiler *this_01;
  ulonglong uVar21;
  ulonglong uVar22;
  uint *puVar23;
  uint uVar24;
  CD3DXNEW *pCVar25;
  uint **ppuVar26;
  uint *puVar27;
  ulong uVar28;
  uint uVar29;
  undefined1 auStackY_298[32];
  uint local_258;
  void *local_1f0;
  uint *local_1d8 [39];
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  uint *local_60;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_298;
  uVar29 = 0;
  this_00 = (CBaseProgram *)self->field_0x10;
  local_1f0 = (void *)0x0;
  if ((*(uint *)(this_00[2].pad_0x0 + 4) & 0x200) == 0) {
    uVar10 = CBaseProgram__AddArgument(this_00,*(uint *)&this_00[2].field_0x10,0,0,0.0208351);
    uVar11 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,-0.085133);
    uVar12 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.180141);
    uVar13 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,-0.3302995);
    uVar14 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.999866);
    uVar15 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,-2.0);
    uVar16 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                        1.5707963705062866);
    uVar17 = CBaseProgram__AddArgument
                       ((CBaseProgram *)self->field_0x10,
                        *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                        -3.1415927410125732);
    memset(local_1d8 + 1,0,0x178);
    GhidraArrFill((void *)&(auVar9), ZEXT816(4) * ZEXT416(param_5 * 0x30), 16);
    pCVar25 = GhidraSub((void *)&(auVar9), 8, 8);
    _Var20 = GhidraSub((void *)&(auVar9), 0, 8);
    if (pCVar25 != (CD3DXNEW *)0x0) {
      _Var20 = 0xffffffffffffffff;
    }
    local_1f0 = operator_new(_Var20,pCVar25);
    if (local_1f0 == (void *)0x0) {
      lVar19 = -0x7ff8fff2;
      goto LAB_1800ff298;
    }
    uVar24 = 0;
    ppuVar26 = local_1d8;
    do {
      uVar18 = param_5 * uVar24;
      uVar24 = uVar24 + 1;
      this_01 = (CCompiler *)((longlong)local_1f0 + (ulonglong)uVar18 * 4);
      *ppuVar26 = (uint *)this_01;
      ppuVar26 = ppuVar26 + 1;
    } while (uVar24 < 0x30);
    for (; uVar29 < 0x27; uVar29 = uVar29 + 1) {
      lVar19 = EmitTemp(this_01,local_1d8[uVar29],param_5);
      if (lVar19 < 0) goto LAB_1800ff298;
    }
    if (param_5 != 0) {
      if (param_5 < 4) {
LAB_1800fe9b9:
        local_258 = 0;
      }
      else {
        uVar24 = *(uint *)&self->field_0x38;
        uVar29 = param_5 - 1;
        puVar23 = local_60 + uVar29;
        puVar2 = local_68 + uVar29;
        if ((((local_60 <= puVar2) && (local_68 <= puVar23)) ||
            ((puVar3 = local_70 + uVar29, local_60 <= puVar3 && (local_70 <= puVar23)))) ||
           (((puVar27 = local_78 + uVar29, local_60 <= puVar27 && (local_78 <= puVar23)) ||
            ((puVar4 = local_80 + uVar29, local_60 <= puVar4 && (local_80 <= puVar23))))))
        goto LAB_1800fe9b9;
        puVar5 = local_88 + uVar29;
        puVar1 = &self->field_0x38;
        if (((((((local_60 <= puVar5) && (local_88 <= puVar23)) ||
               ((puVar6 = local_90 + uVar29, local_60 <= puVar6 && (local_90 <= puVar23)))) ||
              (((puVar7 = local_98 + uVar29, local_60 <= puVar7 && (local_98 <= puVar23)) ||
               ((puVar8 = local_a0 + uVar29, local_60 <= puVar8 && (local_a0 <= puVar23)))))) ||
             ((((((((local_60 <= puVar1 && (puVar1 <= puVar23)) ||
                   ((local_68 <= puVar3 && (local_70 <= puVar2)))) ||
                  ((local_68 <= puVar27 && (local_78 <= puVar2)))) ||
                 ((local_68 <= puVar4 && (local_80 <= puVar2)))) ||
                ((((local_68 <= puVar5 && (local_88 <= puVar2)) ||
                  ((local_68 <= puVar6 && (local_90 <= puVar2)))) ||
                 ((local_68 <= puVar7 && (local_98 <= puVar2)))))) ||
               ((local_68 <= puVar8 && (local_a0 <= puVar2)))) ||
              ((((local_68 <= puVar1 && (puVar1 <= puVar2)) ||
                ((local_70 <= puVar27 && (local_78 <= puVar3)))) ||
               ((((((local_70 <= puVar4 && (local_80 <= puVar3)) ||
                   ((local_70 <= puVar5 && (local_88 <= puVar3)))) ||
                  (((((local_70 <= puVar6 && (local_90 <= puVar3)) ||
                     ((local_70 <= puVar7 && (local_98 <= puVar3)))) ||
                    ((local_70 <= puVar8 && (local_a0 <= puVar3)))) ||
                   ((local_70 <= puVar1 && (puVar1 <= puVar3)))))) ||
                 ((((local_78 <= puVar4 && (local_80 <= puVar27)) ||
                   ((local_78 <= puVar5 && (local_88 <= puVar27)))) ||
                  ((local_78 <= puVar6 && (local_90 <= puVar27)))))) ||
                (((local_78 <= puVar7 && (local_98 <= puVar27)) ||
                 ((((local_78 <= puVar8 && (local_a0 <= puVar27)) ||
                   ((local_78 <= puVar1 && (puVar1 <= puVar27)))) ||
                  ((local_80 <= puVar5 && (local_88 <= puVar4)))))))))))))) ||
            (((local_80 <= puVar6 && (local_90 <= puVar4)) ||
             (((((((local_80 <= puVar7 && (local_98 <= puVar4)) ||
                  ((local_80 <= puVar8 && (local_a0 <= puVar4)))) ||
                 ((local_80 <= puVar1 && (puVar1 <= puVar4)))) ||
                ((local_88 <= puVar6 && (local_90 <= puVar5)))) ||
               (((local_88 <= puVar7 && (local_98 <= puVar5)) ||
                ((local_88 <= puVar8 && (local_a0 <= puVar5)))))) ||
              ((((local_88 <= puVar1 && (puVar1 <= puVar5)) ||
                ((local_90 <= puVar7 && (local_98 <= puVar6)))) ||
               (((local_90 <= puVar8 && (local_a0 <= puVar6)) ||
                ((local_90 <= puVar1 && (puVar1 <= puVar6)))))))))))) ||
           ((((local_98 <= puVar8 && (local_a0 <= puVar7)) ||
             ((local_98 <= puVar1 && (puVar1 <= puVar7)))) ||
            ((local_a0 <= puVar1 && (puVar1 <= puVar8)))))) goto LAB_1800fe9b9;
        uVar22 = (ulonglong)(param_5 & 0xfffffffc);
        local_258 = 0;
        do {
          local_258 = local_258 + 4;
        } while (local_258 < (param_5 & 0xfffffffc));
        puVar23 = local_a0;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar10;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_98;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar11;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_90;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar12;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_88;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar13;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_80;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar14;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_78;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar15;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_70;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar16;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_68;
        for (uVar21 = uVar22; uVar21 != 0; uVar21 = uVar21 - 1) {
          *puVar23 = uVar17;
          puVar23 = puVar23 + 1;
        }
        puVar23 = local_60;
        for (; uVar22 != 0; uVar22 = uVar22 - 1) {
          *puVar23 = uVar24;
          puVar23 = puVar23 + 1;
        }
        if (param_5 <= local_258) goto LAB_1800fea77;
      }
      puVar23 = local_98 + local_258;
      uVar22 = (ulonglong)(param_5 - local_258);
      do {
        *(uint *)(((longlong)local_a0 - (longlong)local_98) + (longlong)puVar23) = uVar10;
        *puVar23 = uVar11;
        *(uint *)((longlong)puVar23 + ((longlong)local_90 - (longlong)local_98)) = uVar12;
        *(uint *)((longlong)puVar23 + ((longlong)local_88 - (longlong)local_98)) = uVar13;
        *(uint *)((longlong)puVar23 + ((longlong)local_80 - (longlong)local_98)) = uVar14;
        *(uint *)((longlong)puVar23 + ((longlong)local_78 - (longlong)local_98)) = uVar15;
        *(uint *)((longlong)puVar23 + ((longlong)local_70 - (longlong)local_98)) = uVar16;
        *(uint *)((longlong)puVar23 + ((longlong)local_68 - (longlong)local_98)) = uVar17;
        *(undefined4 *)((longlong)puVar23 + ((longlong)local_60 - (longlong)local_98)) =
             *(undefined4 *)&self->field_0x38;
        puVar23 = puVar23 + 1;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
    }
LAB_1800fea77:
    if (param_3 == (uint *)0x0) {
      param_3 = local_60;
    }
    uVar29 = param_5 & 0xfffff;
    uVar10 = uVar29 | 0x10100000;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10,local_1d8[0],param_2,(uint *)0x0,0);
    if (lVar19 < 0) goto LAB_1800ff298;
    uVar11 = uVar29 | 0x20100000;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11,local_1d8[1],param_2,local_1d8[0],4);
    if (lVar19 < 0) goto LAB_1800ff298;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10,local_1d8[2],param_3,(uint *)0x0,0);
    puVar23 = local_1d8[3];
    if ((lVar19 < 0) ||
       (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11,local_1d8[3],param_3,local_1d8[2],4), lVar19 < 0))
    goto LAB_1800ff298;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29 | 0x20000000,local_1d8[4],local_1d8[1],puVar23,4);
    if ((lVar19 < 0) ||
       (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11,local_1d8[5],local_1d8[1],puVar23,4), lVar19 < 0))
    goto LAB_1800ff298;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29 | 0x10300000,local_1d8[6],local_1d8[5],(uint *)0x0,4);
    puVar23 = local_1d8[7];
    if (lVar19 < 0) goto LAB_1800ff298;
    uVar12 = uVar29 | 0x20500000;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[7],local_1d8[4],local_1d8[6],0x14);
    puVar2 = local_1d8[8];
    if (((lVar19 < 0) ||
        (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[8],puVar23,puVar23,0x14), lVar19 < 0)) ||
       (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[9],puVar2,local_a0,0), lVar19 < 0))
    goto LAB_1800ff298;
    uVar28 = uVar29 | 0x20400000;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[10],local_1d8[9],local_98,0);
    if (((((lVar19 < 0) ||
          (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0xb],local_1d8[8],local_1d8[10],0),
          lVar19 < 0)) ||
         ((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[0xc],local_1d8[0xb],local_90,0),
          lVar19 < 0 ||
          ((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0xd],local_1d8[8],local_1d8[0xc],0),
           lVar19 < 0 ||
           (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[0xe],local_1d8[0xd],local_88,0),
           lVar19 < 0)))))) ||
        (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0xf],local_1d8[8],local_1d8[0xe],0),
        lVar19 < 0)) ||
       ((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[0x10],local_1d8[0xf],local_80,0),
        lVar19 < 0 ||
        (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0x11],local_1d8[7],local_1d8[0x10],0),
        lVar19 < 0)))) goto LAB_1800ff298;
    uVar13 = uVar29 | 0x20200000;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_1d8[0x12],local_1d8[3],local_1d8[1],0x17);
    if (((lVar19 < 0) ||
        ((((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0x13],local_1d8[0x11],local_78,0),
           lVar19 < 0 ||
           (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[0x14],local_1d8[0x13],local_70,0),
           lVar19 < 0)) ||
          (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0x15],local_1d8[0x14],local_1d8[0x12],0),
          lVar19 < 0)) ||
         ((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[0x16],local_1d8[0x15],local_1d8[0x11],0),
          lVar19 < 0 ||
          (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_1d8[0x1a],param_3,local_1d8[2],0x17),
          lVar19 < 0)))))) ||
       (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0x1b],local_1d8[0x1a],local_68,0),
       lVar19 < 0)) goto LAB_1800ff298;
    lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[0x1c],local_1d8[0x16],local_1d8[0x1b],0);
    puVar23 = local_1d8[0x1d];
    if ((((lVar19 < 0) ||
         (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29 | 0x20000000,local_1d8[0x1d],param_2,param_3,0),
         lVar19 < 0)) ||
        ((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11,local_1d8[0x1e],param_2,param_3,0), lVar19 < 0 ||
         (((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10,local_1d8[0x1f],puVar23,(uint *)0x0,0), lVar19 < 0
           || (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_1d8[0x20],local_1d8[0x1d],local_1d8[0x1f]
                                 ,0x17), lVar19 < 0)) ||
          (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10,local_1d8[0x21],local_1d8[0x1e],(uint *)0x0,0),
          lVar19 < 0)))))) ||
       (((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29 | 0x20300000,local_1d8[0x22],local_1d8[0x1e],
                            local_1d8[0x21],0x17), lVar19 < 0 ||
         (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0x23],local_1d8[0x20],local_1d8[0x22],0x17
                           ), lVar19 < 0)) ||
        ((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,local_1d8[0x24],local_1d8[0x1c],local_1d8[0x1c],0),
         lVar19 < 0 ||
         ((lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10,local_1d8[0x25],local_1d8[0x24],(uint *)0x0,0),
          lVar19 < 0 ||
          (lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar12,local_1d8[0x26],local_1d8[0x23],local_1d8[0x25],0),
          lVar19 < 0)))))))) goto LAB_1800ff298;
    param_2 = local_1d8[0x1c];
  }
  else if (param_3 == (uint *)0x0) {
    uVar28 = param_5 & 0xfffff | 0x10c00000;
    local_1d8[0x26] = (uint *)0x0;
  }
  else {
    uVar28 = param_5 & 0xfffff | 0x20600000;
    local_1d8[0x26] = param_3;
  }
  lVar19 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28,param_4,param_2,local_1d8[0x26],0);
  if (-1 < lVar19) {
    lVar19 = 0;
  }
LAB_1800ff298:
  BasePrivate__Delete(local_1f0);
  return lVar19;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitArgs
// Address: 1800ff2d4   Size: 577 bytes
// Mangled: ?EmitArgs@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAII@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitArgs(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitArgs(CCompiler *self,CNode *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  uint *puVar3;
  CNode *pCVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  double dVar11;
  
  uVar10 = 0;
  if (param_1 == (CNode *)0x0) {
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
    uVar10 = (ulonglong)param_3;
    do {
      uVar5 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self->field_0x10,
                         *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x20,0,0,0.0);
      *param_2 = uVar5;
      if ((uVar5 < *(uint *)(self->field_0x10 + 0xc)) &&
         (lVar2 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar5 * 8),
         lVar2 != 0)) {
        *(undefined4 *)(lVar2 + 0x30) = 0xffffffff;
      }
      param_2 = param_2 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    return 0;
  }
  if (*(int *)&param_1->field_0x8 != 0xe) {
    if (*(int *)&param_1->field_0x8 == 0xd) {
      lVar7 = EmitExpression(self,param_1,param_2,0);
      return lVar7;
    }
    if (*(int *)&param_1->field_0x8 == 1) {
      while( true ) {
        if (param_1 == (CNode *)0x0) {
          return 0;
        }
        pCVar4 = *(CNode **)param_1[1].pad_0x0;
        if (pCVar4 == (CNode *)0x0) break;
        if (*(int *)&pCVar4->field_0x8 == 0xe) {
          uVar5 = 1;
          if (*(int *)pCVar4[2].pad_0x0 == 6) {
            uVar5 = *(uint *)((longlong)&pCVar4[2].field_0x8 + 4);
          }
          lVar7 = EmitArgs(self,pCVar4,param_2,uVar5);
          if (lVar7 < 0) {
            return lVar7;
          }
          if (param_2 != (uint *)0x0) {
            param_2 = param_2 + uVar5;
          }
        }
        else {
          if (*(int *)&pCVar4->field_0x8 != 0xd) break;
          iVar9 = *(int *)((longlong)&pCVar4[2].field_0x8 + 4);
          iVar1 = *(int *)&pCVar4[2].field_0x8;
          lVar7 = EmitExpression(self,pCVar4,param_2,0);
          if (lVar7 < 0) {
            return lVar7;
          }
          if (param_2 != (uint *)0x0) {
            param_2 = param_2 + (uint)(iVar9 * iVar1);
          }
        }
        param_1 = (CNode *)param_1[1].field_0x8;
      }
    }
    D3DXShader__CCompiler__Error(self,(CNode *)0x0,0,"internal error: unrecognized value");
    return -0x7fffbffb;
  }
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  iVar9 = *(int *)param_1[2].pad_0x0;
  if (iVar9 == 6) {
    if (*(int *)&param_1[2].field_0x8 != -1) {
      if (param_3 == 0) {
        return 0;
      }
      do {
        iVar9 = (int)uVar10;
        uVar5 = iVar9 + 1;
        uVar10 = (ulonglong)uVar5;
        *param_2 = *(uint *)(self->field_0x28 +
                            (ulonglong)(uint)(*(int *)&param_1[2].field_0x8 + iVar9) * 4);
        param_2 = param_2 + 1;
      } while (uVar5 < param_3);
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
    uVar8 = (ulonglong)param_3;
    do {
      *(undefined4 *)(uVar10 + (longlong)param_2) = *(undefined4 *)(uVar10 + self->field_0x30);
      uVar10 = uVar10 + 4;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    return 0;
  }
  dVar11 = 0.0;
  uVar5 = 0;
  if (iVar9 == 0) {
    dVar11 = 0.0;
    if (*(int *)&param_1[2].field_0x8 != 0) {
      dVar11 = 1.0;
    }
    uVar5 = 0x17;
  }
  else {
    if (iVar9 == 1) {
      dVar11 = (double)*(int *)&param_1[2].field_0x8;
    }
    else {
      if (iVar9 != 2) {
        if (iVar9 == 3) {
          dVar11 = (double)param_1[2].field_0x8;
        }
        goto LAB_1800ff405;
      }
      dVar11 = (double)*(uint *)&param_1[2].field_0x8;
    }
    uVar5 = 2;
  }
LAB_1800ff405:
  uVar6 = CBaseProgram__AddArgument
                    ((CBaseProgram *)self->field_0x10,
                     *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,dVar11);
  *param_2 = uVar6;
  if ((uVar6 < *(uint *)(self->field_0x10 + 0xc)) &&
     (puVar3 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar6 * 8),
     puVar3 != (uint *)0x0)) {
    *puVar3 = *puVar3 | uVar5;
    puVar3[0xc] = 0xffffffff;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitArray
// Address: 1800ff51c   Size: 5707 bytes
// Mangled: ?EmitArray@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAII1I01H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitArray(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int,unsigned int * __ptr64,unsigned int,class
   D3DXShader__CNode * __ptr64,unsigned int * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitArray
          (CCompiler *self,CNode *param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,
          CNode *param_6,uint *param_7,int param_8)

{
  double dVar1;
  longlong lVar2;
  uint *puVar3;
  long lVar4;
  int iVar5;
  uint *puVar6;
  uint **ppuVar7;
  CCompiler *this_00;
  longlong lVar8;
  CCompiler *pCVar9;
  uint uVar10;
  uint *puVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  CArgument *this_01;
  undefined4 uVar15;
  ulonglong uVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 auStackY_168[32];
  uint in_stack_fffffffffffffeb8;
  uint local_128;
  uint local_124;
  uint local_120;
  ulonglong local_118;
  uint *local_110;
  CCompiler *local_108;
  uint local_100 [2];
  uint *local_f8;
  double local_f0;
  double dStack_e8;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0 [2];
  uint *local_c8 [4];
  uint *local_a8 [4];
  uint *local_88;
  uint *local_80;
  uint *local_78 [2];
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_168;
  uVar16 = (ulonglong)param_5;
  local_110 = param_4;
  uVar12 = (ulonglong)param_3;
  local_f8 = param_7;
  local_108 = (CCompiler *)param_2;
  if (param_5 == 0) {
LAB_180100b22:
    pcVar17 = "array index out of bounds";
    uVar20 = 0xdb0;
    goto LAB_180100b2f;
  }
  local_118 = local_118 & 0xffffffff00000000;
  local_f0 = 0.0;
  dStack_e8 = 0.0;
  if (param_3 == 0) {
    uVar20 = 1;
  }
  else {
    uVar20 = param_5 / param_3;
  }
  local_120 = uVar20;
  lVar4 = EvalRange(self,*param_7,(_D3DXRANGE *)&local_f0);
  if (-1 < lVar4) {
    if (0.0 <= local_f0) {
      if (local_f0 <= 0.0) {
        local_f0 = 0.0;
      }
      else {
        local_f0 = local_f0 + (double)self->field_0xe0;
      }
    }
    else {
      local_f0 = local_f0 - (double)self->field_0xe0;
    }
    if (0.0 <= dStack_e8) {
      if (0.0 < dStack_e8) {
        dStack_e8 = dStack_e8 + (double)self->field_0xe0;
      }
      else {
        dStack_e8 = 0.0;
      }
    }
    else {
      dStack_e8 = dStack_e8 - (double)self->field_0xe0;
    }
    iVar5 = _finite(local_f0);
    if ((iVar5 == 0) || (local_f0 < 0.0)) {
      local_118 = 0;
    }
    else {
      local_118 = (ulonglong)local_f0;
    }
    if ((dStack_e8 < 0.0) || (param_5 <= param_3 * (int)local_118)) {
      if (*(int *)&self->field_0x70 != 0) {
        *(undefined4 *)((longlong)&self->field_0x70 + 4) = 1;
        if (param_2 == (uint *)0x0) {
          return 0;
        }
        puVar6 = local_110;
        goto LAB_1800ff77b;
      }
      goto LAB_180100b22;
    }
    iVar5 = _finite(dStack_e8);
    if (iVar5 == 0) {
      iVar5 = uVar20 - 1;
    }
    else {
      iVar5 = (int)(longlong)dStack_e8;
    }
    if (iVar5 + 1U < uVar20) {
      local_120 = iVar5 + 1U;
    }
  }
  puVar6 = local_110;
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  if ((param_8 == 0) && (lVar4 = Unalias(self,param_6,local_110,param_5), lVar4 < 0)) {
    return lVar4;
  }
  puVar3 = local_f8;
  puVar11 = local_110;
  uVar13 = 0xffffffff;
  uVar10 = 0;
  uVar20 = (uint)local_118;
  if (param_5 == 0) {
    uVar19 = 2;
    uVar21 = 0;
    uVar13 = 0x400;
    local_100[0] = 0x40;
  }
  else {
    do {
      uVar19 = *puVar6;
      puVar6 = puVar6 + 1;
      lVar8 = *(longlong *)
               (*(longlong *)(self->field_0x10 + 0x18) +
               (ulonglong)
               *(uint *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar19 * 8) + 4) * 8)
      ;
      uVar10 = uVar10 | *(uint *)(lVar8 + 8);
      uVar13 = uVar13 & *(uint *)(lVar8 + 8);
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    local_100[0] = uVar13 & 0x40;
    uVar21 = uVar10 & 0x80;
    uVar19 = uVar13 & 2;
    uVar13 = uVar13 & 0x400;
    if ((uVar10 >> 0x14 & 1) == 0) {
      if ((uVar13 == 0) && ((*(uint *)(self->field_0x10 + 0x88) & 0x200) == 0)) goto LAB_1800ff74d;
    }
    else if ((uVar20 < *(uint *)&self->field_0x80) ||
            (*(uint *)((longlong)&self->field_0x80 + 4) < local_120)) {
      uVar13 = 0;
LAB_1800ff74d:
      *(undefined4 *)&self->field_0x78 = 1;
    }
  }
  uVar16 = uVar12;
  uVar10 = local_100[0];
  uVar14 = local_100[0];
  uVar18 = param_3;
  if (uVar20 + 1 == local_120) {
    puVar6 = local_110 + param_3 * uVar20;
  }
  else {
    while (uVar18 < param_5) {
      if ((uVar14 == 0) && (uVar10 == 0)) goto LAB_1800ff868;
      lVar8 = *(longlong *)(self->field_0x10 + 0x20);
      lVar2 = *(longlong *)(lVar8 + (ulonglong)local_110[(int)uVar16 - param_3] * 8);
      lVar8 = *(longlong *)(lVar8 + (ulonglong)local_110[uVar16] * 8);
      if ((*(int *)(lVar2 + 4) == *(int *)(lVar8 + 4)) &&
         (*(int *)(lVar2 + 8) == *(int *)(lVar8 + 8))) {
        if (*(int *)(lVar2 + 0xc) != *(int *)(lVar8 + 0xc)) {
          uVar14 = 0;
        }
        if (*(int *)(lVar2 + 0x10) != *(int *)(lVar8 + 0x10)) goto LAB_1800ff850;
      }
      else {
        uVar14 = 0;
LAB_1800ff850:
        uVar10 = 0;
      }
      uVar18 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar18;
    }
    if (uVar10 == 0) {
LAB_1800ff868:
      uVar13 = 0;
    }
    if ((uVar14 == 0) || (uVar10 == 0)) {
      if (uVar13 == 0) {
LAB_1800ff8f1:
        uVar19 = 0;
      }
      else if (uVar14 == 0) {
        lVar8 = *(longlong *)(self->field_0x10 + 0x20);
        uVar10 = 0;
        do {
          uVar10 = uVar10 + 1;
          if (param_3 <= uVar10) goto LAB_1800ff8f9;
        } while (*(int *)(*(longlong *)(lVar8 + (ulonglong)local_110[uVar12] * 8) + 0xc) -
                 *(int *)(*(longlong *)(lVar8 + (ulonglong)*local_110 * 8) + 0xc) ==
                 *(int *)(*(longlong *)(lVar8 + (ulonglong)local_110[param_3 + uVar10] * 8) + 0xc) -
                 *(int *)(*(longlong *)(lVar8 + (ulonglong)local_110[uVar10] * 8) + 0xc));
        uVar13 = 0;
        goto LAB_1800ff8f1;
      }
LAB_1800ff8f9:
      if ((param_8 != 0) && (uVar19 == 0)) {
        if ((*(int *)&self->field_0x70 != 0) && (*(int *)((longlong)&self->field_0x58 + 4) != 0)) {
          return -0x7fffbffb;
        }
        pcVar17 = "array reference cannot be used as an l-value; not natively addressable";
        uVar20 = 0xdac;
LAB_180100b2f:
        D3DXShader__CCompiler__Error(self,param_1,uVar20,pcVar17);
        return -0x7fffbffb;
      }
      if (uVar13 != 0) {
        uVar20 = 1;
        if (param_3 < param_5) {
          lVar8 = *(longlong *)(self->field_0x10 + 0x20);
          uVar20 = *(int *)(*(longlong *)(lVar8 + (ulonglong)local_110[uVar12] * 8) + 0xc) -
                   *(int *)(*(longlong *)(lVar8 + (ulonglong)*local_110 * 8) + 0xc);
        }
        local_128 = *local_f8;
        if ((uVar20 != 1) || ((*(uint *)(self->field_0x10 + 0x84) & 0x1000000) == 0)) {
          pCVar9 = (CCompiler *)self->field_0x10;
          uVar20 = CBaseProgram__AddArgument
                             ((CBaseProgram *)pCVar9,*(uint *)(pCVar9->pad_0x88 + 8),0,0,
                              (double)uVar20);
          local_f8 = (uint *)CONCAT44(GhidraSub((void *)&(local_f8), 4, 4),uVar20);
          if (uVar20 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          lVar4 = EmitTemp(pCVar9,&local_e0,5);
          if (lVar4 < 0) {
            return lVar4;
          }
          if ((**(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_128 * 8) & 2)
              == 0) {
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10200001,&local_e0,&local_128,(uint *)0x0,4);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10400001,&local_dc,&local_e0,(uint *)0x0,4);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_d8,&local_dc,(uint *)0x0,8);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_d4,&local_d8,&local_e0,6);
            if (lVar4 < 0) {
              return lVar4;
            }
            local_128 = local_d4;
          }
          lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,local_d0,&local_128,(uint *)&local_f8,2);
          if (lVar4 < 0) {
            return lVar4;
          }
          local_128 = local_d0[0];
        }
        lVar8 = self->field_0x10;
        pCVar9 = *(CCompiler **)(*(longlong *)(lVar8 + 0x20) + (ulonglong)*puVar11 * 8);
        local_124 = *(uint *)&pCVar9->field_0x8;
        if (local_124 != 0xffffffff) {
          *(undefined4 *)
           (*(longlong *)(*(longlong *)(lVar8 + 0x20) + (longlong)(ulonglong)local_124 * 8) + 4) =
               *(undefined4 *)(lVar8 + 0xa0);
          lVar4 = EmitTemp((CCompiler *)(ulonglong)local_124,&local_e0,5);
          if (lVar4 < 0) {
            return lVar4;
          }
          if ((**(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_124 * 8) & 2)
              == 0) {
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10200001,&local_e0,&local_124,(uint *)0x0,4);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10400001,&local_dc,&local_e0,(uint *)0x0,4);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_d8,&local_dc,(uint *)0x0,8);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_d4,&local_d8,&local_e0,6);
            if (lVar4 < 0) {
              return lVar4;
            }
            local_124 = local_d4;
          }
          pCVar9 = self;
          lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,local_d0,&local_124,&local_128,0);
          if (lVar4 < 0) {
            return lVar4;
          }
          local_128 = local_d0[0];
        }
        if (*(int *)(self->field_0x10 + 0x48) != 0) {
          lVar4 = EmitTemp(pCVar9,local_100,1);
          if (lVar4 < 0) {
            return lVar4;
          }
          lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10000001,local_100,&local_128,(uint *)0x0,4);
          if (lVar4 < 0) {
            return lVar4;
          }
          local_128 = local_100[0];
          *(undefined4 *)
           (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_100[0] * 8) + 4)
               = *(undefined4 *)(self->field_0x10 + 0xa4);
        }
        pCVar9 = local_108;
        uVar20 = 0;
        while( true ) {
          if (param_3 <= uVar20) {
            return 0;
          }
          uVar10 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self->field_0x10,
                              *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x20,0,0,0.0);
          uVar15 = 0xffffffff;
          *(uint *)(pCVar9->pad_0x0 + (ulonglong)uVar20 * 4) = uVar10;
          if (uVar10 == 0xffffffff) break;
          lVar8 = *(longlong *)(self->field_0x10 + 0x20);
          this_01 = *(CArgument **)(lVar8 + (ulonglong)uVar10 * 8);
          CArgument__Initialize(this_01,*(CArgument **)(lVar8 + (ulonglong)puVar11[uVar20] * 8));
          uVar10 = 0x1f;
          *(undefined4 *)((longlong)&this_01->field_0x30 + 4) = uVar15;
          *(uint *)&this_01->field_0x8 = local_128;
          *(undefined4 *)this_01->pad_0x0 = 0x1f;
          this_01->field_0x20 = self->field_0xd0;
          this_01->field_0x28 = self->field_0xd8;
          uVar13 = (uint)local_118;
          uVar12 = local_118 & 0xffffffff;
          while (uVar13 < local_120) {
            puVar6 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                               (ulonglong)puVar11[param_3 * (int)uVar12 + uVar20] * 8);
            uVar10 = uVar10 & *puVar6;
            *(uint *)this_01->pad_0x0 = uVar10;
            if ((*puVar6 & 0x100) != 0) {
              if (*(double *)(puVar6 + 8) < (double)this_01->field_0x20) {
                this_01->field_0x20 = *(double *)(puVar6 + 8);
              }
              dVar1 = *(double *)(puVar6 + 10);
              if ((double)this_01->field_0x28 <= dVar1 && dVar1 != (double)this_01->field_0x28) {
                this_01->field_0x28 = dVar1;
              }
            }
            uVar13 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar13;
          }
          if ((double)this_01->field_0x20 <= (double)this_01->field_0x28) {
            uVar10 = uVar10 | 0x100;
            *(uint *)this_01->pad_0x0 = uVar10;
          }
          if ((double)this_01->field_0x20 == (double)this_01->field_0x28) {
            *(uint *)this_01->pad_0x0 = uVar10 | 0x80;
          }
          uVar20 = uVar20 + 1;
        }
        return -0x7ff8fff2;
      }
      if (uVar21 != 0) {
        if (*(int *)&self->field_0x70 != 0) {
          *(undefined4 *)&self->field_0x78 = 1;
          return -0x7fffbffb;
        }
        pcVar17 = "sampler array index must be a literal expression";
        uVar20 = 0xdb8;
        goto LAB_180100b2f;
      }
      if ((**(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*local_f8 * 8) & 1) != 0)
      {
        this_00 = self;
        puVar6 = Scratch(self,param_3);
        pCVar9 = local_108;
        if (puVar6 == (uint *)0x0) {
          return -0x7ff8fff2;
        }
        if (param_3 != 0) {
          uVar16 = uVar12;
          puVar11 = puVar6;
          do {
            this_00 = (CCompiler *)(ulonglong)*puVar3;
            *puVar11 = *puVar3;
            puVar11 = puVar11 + 1;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        lVar4 = EmitTemp(this_00,(uint *)local_108,param_3);
        if (lVar4 < 0) {
          return lVar4;
        }
        lVar4 = EmitLerp(self,param_1,(uint *)pCVar9,local_110,local_110 + uVar12,puVar6,param_3);
        if (lVar4 < 0) {
          return lVar4;
        }
        return 0;
      }
      if (local_120 - uVar20 < 5) {
        if (param_3 == 1) {
          if (local_100[0] == 0) goto LAB_1800fff1d;
        }
        else if (4 < param_3) goto LAB_180100493;
        if (uVar14 != 0) {
LAB_1800fff1d:
          if ((*(int *)&self->field_0x70 != 0) &&
             ((1 < param_3 || ((*(uint *)(self->field_0x10 + 0x88) & 0x200) == 0)))) {
            *(undefined4 *)&self->field_0x78 = 1;
          }
          uVar20 = local_120 - uVar20;
          pCVar9 = self;
          local_120 = uVar20;
          puVar6 = Scratch(self,uVar20 * 7 + 4);
          if (puVar6 == (uint *)0x0) {
            return -0x7ff8fff2;
          }
          lVar4 = EmitTemp(pCVar9,puVar6,uVar20 * 7 + 4);
          if (lVar4 < 0) {
            return lVar4;
          }
          memset(local_c8 + 1,0,0x58);
          ppuVar7 = local_c8;
          lVar8 = 4;
          do {
            *ppuVar7 = puVar6;
            puVar6 = puVar6 + 1;
            ppuVar7 = ppuVar7 + 1;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          ppuVar7 = local_a8;
          lVar8 = 7;
          do {
            *ppuVar7 = puVar6;
            puVar6 = puVar6 + uVar20;
            ppuVar7 = ppuVar7 + 1;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          local_128 = *puVar3;
          uVar12 = (ulonglong)local_128;
          lVar8 = self->field_0x10;
          if (((**(byte **)(*(longlong *)(lVar8 + 0x20) + uVar12 * 8) & 2) == 0) &&
             (((*(uint *)(lVar8 + 0x88) & 0x200) == 0 ||
              ((*(uint *)(lVar8 + 0x84) & 0x1000000) == 0)))) {
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10200001,local_c8[0],&local_128,(uint *)0x0,4);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10400001,local_c8[1],local_c8[0],(uint *)0x0,4);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,local_c8[2],local_c8[1],(uint *)0x0,8);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,local_c8[3],local_c8[2],local_c8[0],6);
            in_stack_fffffffffffffeb8 = (uint)local_c8[2];
            if (lVar4 < 0) {
              return lVar4;
            }
            local_128 = *local_c8[3];
            uVar12 = (ulonglong)local_128;
          }
          pCVar9 = (CCompiler *)self->field_0x10;
          if ((*(uint *)pCVar9->pad_0x88 & 0x200) == 0) {
            for (uVar20 = 0; uVar20 < local_120; uVar20 = uVar20 + 1) {
              local_a8[0][uVar20] = (uint)uVar12;
              uVar10 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self->field_0x10,
                                  *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                                  -(double)((int)local_118 + uVar20));
              local_a8[1][uVar20] = uVar10;
              if (uVar10 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              uVar12 = (ulonglong)local_128;
            }
            uVar10 = local_120 & 0xfffff;
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10 | 0x20400000,local_a8[2],local_a8[0],local_a8[1],2)
            ;
            uVar20 = local_120;
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = EmitPositive(self,param_1,local_a8[3],local_88,local_a8[2],local_120);
            puVar6 = local_80;
            if (lVar4 < 0) {
              return lVar4;
            }
            pCVar9 = self;
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10 | 0x20300000,local_80,local_88,local_a8[3],0x17);
            if (lVar4 < 0) {
              return lVar4;
            }
          }
          else {
            if ((int)local_118 != 0) {
              local_124 = 0;
              uVar10 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)pCVar9,*(uint *)(pCVar9->pad_0x88 + 8),0,0,
                                  -(double)(local_118 & 0xffffffff));
              local_f8 = (uint *)CONCAT44(GhidraSub((void *)&(local_f8), 4, 4),uVar10);
              if (uVar10 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              lVar4 = EmitTemp(pCVar9,&local_124,1);
              if (lVar4 < 0) {
                return lVar4;
              }
              puVar6 = &local_128;
              pCVar9 = self;
              lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_124,puVar6,(uint *)&local_f8,4);
              in_stack_fffffffffffffeb8 = (uint)puVar6;
              if (lVar4 < 0) {
                return lVar4;
              }
              local_128 = local_124;
            }
            if (*(int *)(self->field_0x10 + 0x48) != 0) {
              local_124 = 0;
              lVar4 = EmitTemp(pCVar9,&local_124,1);
              if (lVar4 < 0) {
                return lVar4;
              }
              puVar6 = &local_128;
              lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10000001,&local_124,puVar6,(uint *)0x0,4);
              in_stack_fffffffffffffeb8 = (uint)puVar6;
              if (lVar4 < 0) {
                return lVar4;
              }
              pCVar9 = (CCompiler *)(ulonglong)local_124;
              local_128 = local_124;
              *(undefined4 *)
               (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (longlong)pCVar9 * 8) + 4) =
                   *(undefined4 *)(self->field_0x10 + 0xa4);
            }
            if (*(int *)&self->field_0x60 == -1) {
              pCVar9 = (CCompiler *)self->field_0x10;
              uVar10 = CBaseProgram__AddPool
                                 ((CBaseProgram *)pCVar9,"l",0x751,4,in_stack_fffffffffffffeb8);
              *(uint *)&self->field_0x60 = uVar10;
              if (uVar10 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              for (uVar10 = 0; uVar10 < 4; uVar10 = uVar10 + 1) {
                for (uVar13 = 0; uVar13 < 4; uVar13 = uVar13 + 1) {
                  if (uVar10 == uVar13) {
                    uVar19 = 0x3ff00000;
                  }
                  else {
                    uVar19 = 0;
                  }
                  pCVar9 = (CCompiler *)self->field_0x10;
                  uVar19 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)pCVar9,*(uint *)&self->field_0x60,uVar10,
                                      uVar13,(double)((ulonglong)uVar19 << 0x20));
                  if (uVar19 == 0xffffffff) {
                    return -0x7ff8fff2;
                  }
                }
              }
            }
            puVar6 = local_80;
            for (uVar10 = 0; uVar10 < uVar20; uVar10 = uVar10 + 1) {
              uVar13 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self->field_0x10,*(uint *)&self->field_0x60,0,
                                  uVar10,0.0);
              puVar6[uVar10] = uVar13;
              if (uVar13 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              pCVar9 = *(CCompiler **)
                        (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar13 * 8);
              pCVar9->field_0x20 = 0;
              *(uint *)&pCVar9->field_0x8 = local_128;
              *(undefined4 *)pCVar9->pad_0x0 = 0x117;
              pCVar9->field_0x28 = 0x3ff0000000000000;
            }
          }
          lVar4 = EmitTemp(pCVar9,(uint *)local_108,param_3);
          if (lVar4 < 0) {
            return lVar4;
          }
          uVar10 = 0;
          puVar11 = local_78[0];
          while( true ) {
            uVar13 = 0;
            if (param_3 <= uVar10) {
              return 0;
            }
            if (uVar20 != 0) {
              do {
                iVar5 = uVar13 + (int)local_118;
                uVar13 = uVar13 + 1;
                *puVar11 = local_110[iVar5 * param_3 + uVar10];
                puVar11 = puVar11 + 1;
              } while (uVar13 < uVar20);
              puVar11 = local_78[0];
              puVar6 = local_80;
            }
            lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x50000000,
                             (uint *)(local_108->pad_0x0 + (ulonglong)uVar10 * 4),puVar11,puVar6,0);
            if (lVar4 < 0) break;
            uVar10 = uVar10 + 1;
          }
          return lVar4;
        }
      }
LAB_180100493:
      if (*(int *)&self->field_0x70 != 0) {
        *(undefined4 *)&self->field_0x78 = 1;
      }
      uVar20 = local_120 - uVar20;
      uVar10 = (param_3 + uVar20 * 3) * 2 + 4;
      pCVar9 = self;
      local_120 = uVar20;
      puVar6 = Scratch(self,uVar10);
      if (puVar6 == (uint *)0x0) {
        return -0x7ff8fff2;
      }
      lVar4 = EmitTemp(pCVar9,puVar6,uVar10);
      if (lVar4 < 0) {
        return lVar4;
      }
      memset(local_c8 + 1,0,0x58);
      ppuVar7 = local_c8;
      lVar8 = 4;
      do {
        *ppuVar7 = puVar6;
        puVar6 = puVar6 + 1;
        ppuVar7 = ppuVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      ppuVar7 = local_a8;
      lVar8 = 6;
      do {
        *ppuVar7 = puVar6;
        puVar6 = puVar6 + uVar20;
        ppuVar7 = ppuVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      ppuVar7 = local_78;
      lVar8 = 2;
      do {
        *ppuVar7 = puVar6;
        puVar6 = puVar6 + uVar12;
        ppuVar7 = ppuVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      local_128 = *puVar3;
      uVar16 = (ulonglong)local_128;
      if ((**(byte **)(*(longlong *)(self->field_0x10 + 0x20) + uVar16 * 8) & 2) == 0) {
        lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10200001,local_c8[0],&local_128,(uint *)0x0,4);
        if (lVar4 < 0) {
          return lVar4;
        }
        lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10400001,local_c8[1],local_c8[0],(uint *)0x0,4);
        if (lVar4 < 0) {
          return lVar4;
        }
        lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,local_c8[2],local_c8[1],(uint *)0x0,8);
        if (lVar4 < 0) {
          return lVar4;
        }
        lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,local_c8[3],local_c8[2],local_c8[0],6);
        in_stack_fffffffffffffeb8 = (uint)local_c8[2];
        if (lVar4 < 0) {
          return lVar4;
        }
        local_128 = *local_c8[3];
        uVar16 = (ulonglong)local_128;
      }
      pCVar9 = (CCompiler *)self->field_0x10;
      if (((*(uint *)pCVar9->pad_0x88 & 0x200) == 0) || (4 < uVar20)) {
        for (uVar20 = 0; uVar20 < local_120; uVar20 = uVar20 + 1) {
          local_a8[0][uVar20] = (uint)uVar16;
          uVar10 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self->field_0x10,
                              *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                              -(double)((int)local_118 + uVar20));
          local_a8[1][uVar20] = uVar10;
          if (uVar10 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          uVar16 = (ulonglong)local_128;
        }
        uVar20 = local_120 & 0xfffff;
        lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 | 0x20400000,local_a8[2],local_a8[0],local_a8[1],2);
        if (lVar4 < 0) {
          return lVar4;
        }
        lVar4 = EmitPositive(self,param_1,local_a8[3],local_88,local_a8[2],local_120);
        puVar6 = local_80;
        if (lVar4 < 0) {
          return lVar4;
        }
        pCVar9 = self;
        lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 | 0x20300000,local_80,local_88,local_a8[3],0x17);
        if (lVar4 < 0) {
          return lVar4;
        }
      }
      else {
        if ((int)local_118 != 0) {
          local_124 = 0;
          uVar10 = CBaseProgram__AddArgument
                             ((CBaseProgram *)pCVar9,*(uint *)(pCVar9->pad_0x88 + 8),0,0,
                              -(double)(local_118 & 0xffffffff));
          local_f8 = (uint *)CONCAT44(GhidraSub((void *)&(local_f8), 4, 4),uVar10);
          if (uVar10 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          lVar4 = EmitTemp(pCVar9,&local_124,1);
          if (lVar4 < 0) {
            return lVar4;
          }
          puVar6 = &local_128;
          pCVar9 = self;
          lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_124,puVar6,(uint *)&local_f8,4);
          in_stack_fffffffffffffeb8 = (uint)puVar6;
          if (lVar4 < 0) {
            return lVar4;
          }
          local_128 = local_124;
        }
        if (*(int *)(self->field_0x10 + 0x48) != 0) {
          local_124 = 0;
          lVar4 = EmitTemp(pCVar9,&local_124,1);
          if (lVar4 < 0) {
            return lVar4;
          }
          puVar6 = &local_128;
          lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10000001,&local_124,puVar6,(uint *)0x0,4);
          in_stack_fffffffffffffeb8 = (uint)puVar6;
          if (lVar4 < 0) {
            return lVar4;
          }
          pCVar9 = (CCompiler *)(ulonglong)local_124;
          local_128 = local_124;
          *(undefined4 *)
           (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (longlong)pCVar9 * 8) + 4) =
               *(undefined4 *)(self->field_0x10 + 0xa4);
        }
        if (*(int *)&self->field_0x60 == -1) {
          pCVar9 = (CCompiler *)self->field_0x10;
          uVar10 = CBaseProgram__AddPool
                             ((CBaseProgram *)pCVar9,"l",0x751,4,in_stack_fffffffffffffeb8);
          *(uint *)&self->field_0x60 = uVar10;
          if (uVar10 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          for (uVar10 = 0; uVar13 = 0, uVar10 < 4; uVar10 = uVar10 + 1) {
            for (; uVar13 < 4; uVar13 = uVar13 + 1) {
              if (uVar10 == uVar13) {
                uVar19 = 0x3ff00000;
              }
              else {
                uVar19 = 0;
              }
              pCVar9 = (CCompiler *)self->field_0x10;
              uVar19 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)pCVar9,*(uint *)&self->field_0x60,uVar10,uVar13,
                                  (double)((ulonglong)uVar19 << 0x20));
              if (uVar19 == 0xffffffff) {
                return -0x7ff8fff2;
              }
            }
          }
        }
        puVar6 = local_80;
        for (uVar10 = 0; uVar10 < uVar20; uVar10 = uVar10 + 1) {
          uVar13 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self->field_0x10,*(uint *)&self->field_0x60,0,uVar10,
                              0.0);
          puVar6[uVar10] = uVar13;
          if (uVar13 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          pCVar9 = *(CCompiler **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar13 * 8);
          *(uint *)&pCVar9->field_0x8 = local_128;
          *(undefined4 *)pCVar9->pad_0x0 = 0x117;
          pCVar9->field_0x20 = 0;
          pCVar9->field_0x28 = 0x3ff0000000000000;
        }
      }
      uVar20 = 0;
      if (param_3 != 0) {
        if (3 < param_3) {
          pCVar9 = (CCompiler *)((longlong)&self->field_0x38 + 4);
          uVar15 = *(undefined4 *)pCVar9->pad_0x0;
          if ((pCVar9 < local_108) ||
             ((CCompiler *)(local_108->pad_0x0 + (ulonglong)(param_3 - 1) * 4) < pCVar9)) {
            do {
              uVar20 = uVar20 + 4;
            } while (uVar20 < (param_3 & 0xfffffffc));
            pCVar9 = local_108;
            for (lVar8 = (ulonglong)(param_3 >> 2) << 2; lVar8 != 0; lVar8 = lVar8 + -1) {
              *(undefined4 *)pCVar9->pad_0x0 = uVar15;
              pCVar9 = (CCompiler *)(pCVar9->pad_0x0 + 4);
            }
            pCVar9 = (CCompiler *)0x0;
            if (param_3 <= uVar20) goto LAB_1801009dc;
          }
        }
        pCVar9 = (CCompiler *)(local_108->pad_0x0 + (ulonglong)uVar20 * 4);
        uVar16 = (ulonglong)(param_3 - uVar20);
        do {
          *(undefined4 *)pCVar9->pad_0x0 = *(undefined4 *)((longlong)&self->field_0x38 + 4);
          pCVar9 = (CCompiler *)(pCVar9->pad_0x0 + 4);
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
LAB_1801009dc:
      uVar20 = 0;
      do {
        if (local_120 <= uVar20) {
          return 0;
        }
        if (param_3 != 0) {
          pCVar9 = local_108;
          uVar16 = uVar12;
          do {
            *(uint *)(((longlong)local_78[0] - (longlong)local_108) + (longlong)pCVar9) =
                 puVar6[uVar20];
            *(undefined4 *)(((longlong)local_78[1] - (longlong)local_108) + (longlong)pCVar9) =
                 *(undefined4 *)pCVar9->pad_0x0;
            pCVar9 = (CCompiler *)(pCVar9->pad_0x0 + 4);
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        lVar4 = EmitTemp(pCVar9,(uint *)local_108,param_3);
        if (lVar4 < 0) {
          return lVar4;
        }
        uVar10 = *(uint *)(self->field_0x10 + 0x84);
        if (((char)uVar10 < '\0') && ((uVar10 & 4) == 0)) {
          pCVar9 = self;
          lVar4 = EmitLerp(self,param_1,(uint *)local_108,local_78[1],
                           local_110 + ((int)local_118 + uVar20) * param_3,local_78[0],param_3);
          if (lVar4 < 0) {
            return lVar4;
          }
        }
        else {
          lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,param_3 & 0xfffff | 0x20500000,(uint *)local_108,local_78[0]
                           ,local_110 + ((int)local_118 + uVar20) * param_3,0);
          if (lVar4 < 0) {
            return lVar4;
          }
          pCVar9 = self;
          lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,param_3 & 0xfffff | 0x20400000,(uint *)local_108,
                           (uint *)local_108,local_78[1],0);
          if (lVar4 < 0) {
            return lVar4;
          }
          puVar6 = local_80;
        }
        uVar20 = uVar20 + 1;
      } while( true );
    }
    puVar6 = local_110;
  }
  param_2 = (uint *)local_108;
LAB_1800ff77b:
  memcpy(param_2,puVar6,uVar12 << 2);
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitClip
// Address: 180100b70   Size: 547 bytes
// Mangled: ?EmitClip@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitClip(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitClip(CCompiler *self,CNode *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auVar3[16];
  uint *puVar4;
  uint uVar5;
  long lVar6;
  __uint64 _Var7;
  void *pvVar8;
  CCompiler *this_00;
  longlong lVar9;
  uint uVar10;
  CD3DXNEW *pCVar11;
  ulonglong uVar12;
  uint **ppuVar13;
  uint *puVar14;
  undefined1 auStackY_b8[32];
  uint *local_68 [3];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_b8;
  GhidraArrFill((void *)&(auVar3), ZEXT816(4) * ZEXT416(param_3 * 3), 16);
  pCVar11 = GhidraSub((void *)&(auVar3), 8, 8);
  _Var7 = GhidraSub((void *)&(auVar3), 0, 8);
  local_68[1] = (uint *)0x0;
  local_68[2] = (uint *)0x0;
  if (pCVar11 != (CD3DXNEW *)0x0) {
    _Var7 = 0xffffffffffffffff;
  }
  pvVar8 = operator_new(_Var7,pCVar11);
  if (pvVar8 == (void *)0x0) {
    lVar6 = -0x7ff8fff2;
    goto LAB_180100d64;
  }
  uVar10 = 0;
  ppuVar13 = local_68;
  do {
    uVar5 = param_3 * uVar10;
    uVar10 = uVar10 + 1;
    this_00 = (CCompiler *)((ulonglong)uVar5 * 4 + (longlong)pvVar8);
    *ppuVar13 = (uint *)this_00;
    puVar4 = local_68[1];
    ppuVar13 = ppuVar13 + 1;
  } while (uVar10 < 3);
  uVar12 = 0;
  if (param_3 != 0) {
    if (3 < param_3) {
      puVar14 = (uint *)((longlong)&self->field_0x40 + 4);
      uVar10 = *puVar14;
      if ((puVar14 < local_68[0]) || (local_68[0] + (param_3 - 1) < puVar14)) {
        do {
          uVar5 = (int)uVar12 + 4;
          uVar12 = (ulonglong)uVar5;
        } while (uVar5 < (param_3 & 0xfffffffc));
        puVar14 = local_68[0];
        for (lVar9 = (ulonglong)(param_3 >> 2) << 2; lVar9 != 0; lVar9 = lVar9 + -1) {
          *puVar14 = uVar10;
          puVar14 = puVar14 + 1;
        }
        this_00 = (CCompiler *)0x0;
        if (param_3 <= uVar5) goto LAB_180100c62;
      }
    }
    this_00 = (CCompiler *)(local_68[0] + uVar12);
    uVar12 = (ulonglong)(param_3 - (int)uVar12);
    do {
      *(undefined4 *)this_00->pad_0x0 = *(undefined4 *)((longlong)&self->field_0x40 + 4);
      this_00 = (CCompiler *)(this_00->pad_0x0 + 4);
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
LAB_180100c62:
  lVar6 = EmitTemp(this_00,local_68[1],param_3);
  puVar14 = local_68[2];
  if (-1 < lVar6) {
    lVar6 = EmitTemp(this_00,local_68[2],param_3);
    if (-1 < lVar6) {
      lVar6 = D3DXShader__CCompiler__EmitInst(self,param_1,param_3 & 0xfffff | 0x20500000,puVar4,param_2,local_68[0],0);
      if (-1 < lVar6) {
        lVar6 = D3DXShader__CCompiler__EmitInst(self,param_1,param_3 & 0xfffff | 0x11000000,puVar14,puVar4,(uint *)0x0,0);
        if (-1 < lVar6) {
          uVar10 = 0;
          if (param_3 != 0) {
            do {
              uVar5 = *puVar14;
              puVar14 = puVar14 + 1;
              lVar9 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar5 * 8);
              *(undefined4 *)(lVar9 + 4) = *(undefined4 *)(self->field_0x10 + 0xc0);
              uVar2 = *(undefined4 *)
                       (*(longlong *)
                         (*(longlong *)(self->field_0x10 + 0x18) +
                         (ulonglong)*(uint *)(self->field_0x10 + 0xc0) * 8) + 0xc);
              *(uint *)(lVar9 + 0x10) = uVar10;
              uVar10 = uVar10 + 1;
              *(undefined4 *)(lVar9 + 0xc) = uVar2;
            } while (uVar10 < param_3);
          }
          piVar1 = (int *)(*(longlong *)
                            (*(longlong *)(self->field_0x10 + 0x18) +
                            (ulonglong)*(uint *)(self->field_0x10 + 0xc0) * 8) + 0xc);
          *piVar1 = *piVar1 + 1;
          lVar6 = 0;
        }
      }
    }
  }
LAB_180100d64:
  BasePrivate__Delete(pvVar8);
  return lVar6;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitEval
// Address: 180100d9c   Size: 365 bytes
// Mangled: ?EmitEval@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitEval(class D3DXShader__CNode * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CCompiler__EmitEval(CCompiler *self,CNode *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  long lVar4;
  CCompiler *this_00;
  uint *puVar5;
  CD3DXNEW *pCVar6;
  uint *puVar7;
  uint uVar8;
  ulonglong uVar9;
  
  if (*(int *)&param_1->field_0x8 == 0xd) {
    uVar8 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
    uVar9 = CONCAT44(0,uVar8);
    GhidraSub((void *)&(auVar3), 8, 8) = 0;
    GhidraSub((void *)&(auVar3), 0, 8) = uVar9;
    pCVar6 = SUB168(ZEXT816(4) * auVar3,8);
    this_00 = SUB168(ZEXT816(4) * auVar3,0);
    if (pCVar6 != (CD3DXNEW *)0x0) {
      this_00 = (CCompiler *)0xffffffffffffffff;
    }
    puVar5 = operator_new((__uint64)this_00,pCVar6);
    if (puVar5 == (uint *)0x0) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      lVar4 = EmitTemp(this_00,puVar5,uVar8);
      if (((-1 < lVar4) && (lVar4 = EmitExpression(self,param_1,puVar5,0), -1 < lVar4)) &&
         (lVar4 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar8 & 0xfffff | 0x10000000,puVar5,puVar5,(uint *)0x0,0),
         -1 < lVar4)) {
        if (uVar8 != 0) {
          puVar7 = puVar5;
          do {
            lVar1 = self->field_0x10;
            if ((*puVar7 < *(uint *)(lVar1 + 0xc)) &&
               (lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x20) + (ulonglong)*puVar7 * 8),
               lVar2 != 0)) {
              *(undefined4 *)(lVar2 + 4) = *(undefined4 *)(lVar1 + 0x9c);
            }
            puVar7 = puVar7 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        lVar4 = D3DXShader__CCompiler__Vectorize(self,*(CNode **)param_1[2].pad_0x0,puVar5,
                          *(uint *)(self->field_0x10 + 0x9c),1,1,(CNode *)0x0,(CNode *)0x0);
      }
    }
    BasePrivate__Delete(puVar5);
    if (*(int *)((longlong)&self->field_0x60 + 4) != 0) {
      lVar4 = -0x7fffbffb;
    }
  }
  else {
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitExpression
// Address: 180100f10   Size: 8000 bytes
// Mangled: ?EmitExpression@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAIH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitExpression(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitExpression(CCompiler *self,CNode *param_1,uint *param_2,int param_3)

{
  undefined8 *puVar1;
  double *pdVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined1 auVar5[16];
  CCompiler *pCVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  CCompiler *pCVar10;
  CNode *pCVar11;
  __uint64 _Var12;
  void *pvVar13;
  uint *puVar14;
  CCompiler *pCVar15;
  CCompiler *pCVar16;
  longlong lVar17;
  uint *puVar18;
  CD3DXNEW *pCVar19;
  uint uVar20;
  CNode *pCVar21;
  uint uVar22;
  uint uVar23;
  CCompiler **ppCVar24;
  ulong uVar25;
  char *pcVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  uint uVar29;
  CNode *pCVar30;
  double dVar31;
  undefined1 auStackY_168[32];
  ulong uVar32;
  ulonglong local_118;
  CCompiler *local_110;
  CCompiler *local_108;
  uint local_100;
  CCompiler *local_f8;
  uint local_f0;
  CCompiler *local_e8;
  CCompiler *local_d8 [5];
  uint *local_b0;
  uint *local_a8;
  CCompiler *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  CCompiler *local_78 [3];
  ulonglong local_60;
  
  local_60 = __security_cookie ^ (ulonglong)auStackY_168;
  if (param_1 == (CNode *)0x0) {
    return -(uint)(param_2 != (uint *)0x0) & 0x80004005;
  }
  if (*(int *)&param_1->field_0x8 != 0xd) {
    return -0x7fffbffb;
  }
  uVar22 = 0;
  uVar20 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
  local_110 = (CCompiler *)0x0;
  uVar29 = 0;
  pCVar11 = (CNode *)param_1[3].field_0x8;
  local_108 = (CCompiler *)0x0;
  pCVar21 = (CNode *)0x0;
  if ((pCVar11 != (CNode *)0x0) && (*(int *)&pCVar11->field_0x8 == 0xd)) {
    uVar29 = *(int *)((longlong)&pCVar11[2].field_0x8 + 4) * *(int *)&pCVar11[2].field_0x8;
    pCVar21 = pCVar11;
  }
  pCVar11 = *(CNode **)param_1[4].pad_0x0;
  pCVar30 = (CNode *)0x0;
  if ((pCVar11 != (CNode *)0x0) && (*(int *)&pCVar11->field_0x8 == 0xd)) {
    uVar22 = *(int *)((longlong)&pCVar11[2].field_0x8 + 4) * *(int *)&pCVar11[2].field_0x8;
    pCVar30 = pCVar11;
  }
  local_f0 = uVar20;
  local_e8 = (CCompiler *)param_2;
  if (((pCVar21 != (CNode *)0x0) &&
      (local_110 = (CCompiler *)StackAlloc(self,uVar29), local_110 == (CCompiler *)0x0)) ||
     ((pCVar30 != (CNode *)0x0 &&
      (local_108 = (CCompiler *)StackAlloc(self,uVar22), local_108 == (CCompiler *)0x0))))
  goto LAB_18010294b;
  local_100 = 0;
  iVar7 = *(int *)param_1[3].pad_0x0;
  if ((((iVar7 == 0) || (iVar7 == 1)) || (iVar7 == 2)) || (iVar7 == 3)) {
LAB_180101039:
    local_100 = param_3;
  }
  else if ((iVar7 == 0x14) || (iVar7 == 0x15)) {
    local_100 = 1;
  }
  else if ((iVar7 == 0x16) || (iVar7 == 0x17)) goto LAB_180101039;
  if (*(int *)&param_1[4].field_0x8 == 0) {
    if ((pCVar30 != (CNode *)0x0) &&
       (iVar7 = EmitExpression(self,pCVar30,(uint *)local_108,0), iVar7 < 0)) goto LAB_1801022ee;
    if (pCVar21 != (CNode *)0x0) {
      pCVar11 = pCVar21;
      pCVar15 = local_110;
      goto LAB_1801010b1;
    }
  }
  else {
    if ((pCVar21 != (CNode *)0x0) &&
       (iVar7 = EmitExpression(self,pCVar21,(uint *)local_110,local_100), iVar7 < 0))
    goto LAB_1801022ee;
    if (pCVar30 != (CNode *)0x0) {
      local_100 = 0;
      pCVar11 = pCVar30;
      pCVar15 = local_108;
LAB_1801010b1:
      iVar7 = EmitExpression(self,pCVar11,(uint *)pCVar15,local_100);
      if (iVar7 < 0) goto LAB_1801022ee;
    }
  }
  iVar7 = *(int *)param_1[3].pad_0x0;
  pCVar15 = local_110;
  pCVar16 = (CCompiler *)param_2;
  pCVar10 = local_108;
  if (iVar7 < 0xe) {
    if (iVar7 == 0xd) {
      if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
      if (param_2 == (uint *)0x0) goto LAB_180102e1c;
      iVar7 = EmitTemp((CCompiler *)0xd,param_2,uVar20);
      if (iVar7 < 0) goto LAB_1801022ee;
      uVar25 = uVar20 & 0xfffff | 0x20200000;
LAB_180101aa6:
      uVar32 = 0x17;
      pCVar16 = local_108;
      pCVar10 = local_110;
LAB_180101175:
      iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar25,param_2,(uint *)pCVar16,(uint *)pCVar10,uVar32);
joined_r0x000180101289:
      pCVar16 = (CCompiler *)param_2;
      if (iVar7 < 0) goto LAB_1801022ee;
      goto LAB_180101446;
    }
    if (6 < iVar7) {
      if (iVar7 == 7) {
        if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
        if (param_2 != (uint *)0x0) {
          iVar7 = EmitTemp((CCompiler *)0x0,param_2,uVar20);
          if (iVar7 < 0) goto LAB_1801022ee;
          uVar25 = uVar20 & 0xfffff | 0x20500000;
          uVar32 = 0;
LAB_18010116b:
          pCVar16 = local_110;
          goto LAB_180101175;
        }
        goto LAB_180102e1c;
      }
      if (iVar7 != 8) {
        if (iVar7 == 9) {
          if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
          if (param_2 != (uint *)0x0) {
            memset(local_d8,0,0x40);
            puVar14 = Scratch(self,uVar20 * 8);
            if (puVar14 != (uint *)0x0) {
              ppCVar24 = local_d8;
              uVar22 = 0;
              do {
                uVar29 = uVar22 + 1;
                pCVar15 = (CCompiler *)(ulonglong)(uVar22 * uVar20);
                *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar15);
                ppCVar24 = ppCVar24 + 1;
                uVar22 = uVar29;
              } while (uVar29 < 8);
              for (uVar28 = 0; (uint)uVar28 < 8; uVar28 = (ulonglong)((uint)uVar28 + 1)) {
                iVar7 = EmitTemp(pCVar15,(uint *)local_d8[uVar28],uVar20);
                if (iVar7 < 0) goto LAB_1801022ee;
              }
              iVar7 = EmitTemp(pCVar15,param_2,uVar20);
              pCVar15 = local_d8[0];
              if (iVar7 < 0) goto LAB_1801022ee;
              uVar22 = uVar20 & 0xfffff;
              iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20500000,(uint *)local_d8[0],
                               (uint *)local_110,(uint *)local_108,0);
              if (iVar7 < 0) goto LAB_1801022ee;
              iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x10100000,(uint *)local_d8[1],(uint *)pCVar15,
                               (uint *)0x0,0);
              if ((iVar7 < 0) ||
                 (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20300000,(uint *)local_d8[2],
                                   (uint *)pCVar15,(uint *)local_d8[1],0x17), iVar7 < 0))
              goto LAB_1801022ee;
              iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x10100000,(uint *)local_d8[3],
                               (uint *)local_108,(uint *)0x0,0);
              pCVar15 = local_d8[4];
              if ((iVar7 < 0) ||
                 (iVar7 = EmitLerp(self,param_1,(uint *)local_d8[4],(uint *)local_d8[3],
                                   (uint *)local_108,(uint *)local_d8[2],uVar20), iVar7 < 0))
              goto LAB_1801022ee;
              iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x10300000,local_b0,(uint *)pCVar15,(uint *)0x0
                               ,0x40);
              puVar14 = local_a8;
              if (iVar7 < 0) goto LAB_1801022ee;
              iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20500000,local_a8,(uint *)local_110,local_b0,
                               0);
              pCVar10 = local_a0;
              if ((iVar7 < 0) ||
                 (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x10400000,(uint *)local_a0,
                                   puVar14,(uint *)0x0,4), iVar7 < 0)) goto LAB_1801022ee;
              uVar22 = uVar20 & 0xfffff | 0x20500000;
              uVar25 = 0;
              goto LAB_180101277;
            }
            goto LAB_18010294b;
          }
        }
        else if (iVar7 == 10) {
          if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
          if (param_2 != (uint *)0x0) {
            iVar7 = EmitTemp((CCompiler *)0x0,param_2,uVar20);
            if (iVar7 < 0) goto LAB_1801022ee;
            uVar25 = uVar20 & 0xfffff | 0x20400000;
            uVar32 = 0;
            goto LAB_18010116b;
          }
        }
        else if (iVar7 == 0xb) {
          if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
          if (param_2 != (uint *)0x0) {
            pCVar16 = self;
            pCVar10 = (CCompiler *)Scratch(self,uVar20);
            if (pCVar10 != (CCompiler *)0x0) {
              iVar7 = EmitTemp(pCVar16,(uint *)pCVar10,uVar20);
              if ((iVar7 < 0) || (iVar7 = EmitTemp(pCVar16,param_2,uVar20), iVar7 < 0))
              goto LAB_1801022ee;
              iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x10100000,(uint *)pCVar10,
                               (uint *)local_108,(uint *)0x0,0);
              if (iVar7 < 0) goto LAB_1801022ee;
              uVar22 = uVar20 & 0xfffff | 0x20400000;
              goto LAB_18010166e;
            }
            goto LAB_18010294b;
          }
        }
        else {
          if (iVar7 != 0xc) {
LAB_18010227f:
            pcVar26 = "internal error: unrecognized expression";
LAB_180102286:
            param_1 = (CNode *)0x0;
            goto LAB_180102655;
          }
          if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
          if (param_2 != (uint *)0x0) {
            iVar7 = EmitTemp((CCompiler *)&DAT_00000001,param_2,uVar20);
            if (iVar7 < 0) goto LAB_1801022ee;
            uVar32 = 0x17;
            uVar25 = uVar20 & 0xfffff | 0x20200000;
            goto LAB_18010116b;
          }
        }
        goto LAB_180102e1c;
      }
      if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
      if (param_2 == (uint *)0x0) goto LAB_180102e1c;
      pCVar16 = self;
      pCVar10 = (CCompiler *)Scratch(self,uVar20);
      if (pCVar10 != (CCompiler *)0x0) {
        iVar7 = EmitTemp(pCVar16,(uint *)pCVar10,uVar20);
        if ((iVar7 < 0) || (iVar7 = EmitTemp(pCVar16,param_2,uVar20), iVar7 < 0))
        goto LAB_1801022ee;
        iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x10300000,(uint *)pCVar10,
                         (uint *)local_108,(uint *)0x0,0);
        if (iVar7 < 0) goto LAB_1801022ee;
        uVar22 = uVar20 & 0xfffff | 0x20500000;
LAB_18010166e:
        uVar25 = 0;
LAB_180101277:
        iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22,param_2,(uint *)pCVar15,(uint *)pCVar10,uVar25);
        goto joined_r0x000180101289;
      }
      goto LAB_18010294b;
    }
    if (iVar7 == 6) {
      if (pCVar21 == (CNode *)0x0) goto LAB_1801022e9;
      if (param_2 != (uint *)0x0) {
        iVar7 = EmitTemp((CCompiler *)0x6,param_2,uVar20);
        if (iVar7 < 0) goto LAB_1801022ee;
        uVar25 = uVar20 & 0xfffff | 0x10000000;
LAB_180101160:
        uVar32 = 0;
        pCVar10 = (CCompiler *)0x0;
        goto LAB_18010116b;
      }
    }
    else {
      if ((iVar7 != 0) && (iVar7 != 1)) {
        if (iVar7 == 2) {
          if (pCVar21 != (CNode *)0x0) {
            puVar14 = Scratch(self,uVar20);
            if (puVar14 == (uint *)0x0) goto LAB_18010294b;
            uVar28 = 0;
            if (uVar20 != 0) {
              if (3 < uVar20) {
                puVar1 = &self->field_0x38;
                uVar22 = *(uint *)puVar1;
                if ((puVar1 < puVar14) || (puVar14 + (uVar20 - 1) < puVar1)) {
                  do {
                    uVar29 = (int)uVar28 + 4;
                    uVar28 = (ulonglong)uVar29;
                  } while (uVar29 < (uVar20 & 0xfffffffc));
                  puVar18 = puVar14;
                  for (lVar17 = (ulonglong)(uVar20 >> 2) << 2; lVar17 != 0; lVar17 = lVar17 + -1) {
                    *puVar18 = uVar22;
                    puVar18 = puVar18 + 1;
                  }
                  if (uVar20 <= uVar29) goto LAB_180101316;
                }
              }
              puVar18 = puVar14 + uVar28;
              uVar28 = (ulonglong)(uVar20 - (int)uVar28);
              do {
                *puVar18 = *(uint *)&self->field_0x38;
                puVar18 = puVar18 + 1;
                uVar28 = uVar28 - 1;
              } while (uVar28 != 0);
            }
LAB_180101316:
            iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x20400000,(uint *)local_110,
                             (uint *)local_110,puVar14,0);
            goto joined_r0x000180102694;
          }
        }
        else {
          if (iVar7 != 3) {
            if (iVar7 == 4) {
              if (pCVar21 == (CNode *)0x0) goto LAB_1801022e9;
              if (param_2 != (uint *)0x0) {
                local_78[1] = (CCompiler *)0x0;
                puVar14 = Scratch(self,uVar20 * 2);
                if (puVar14 != (uint *)0x0) {
                  ppCVar24 = local_78;
                  uVar22 = 0;
                  do {
                    uVar29 = uVar22 + 1;
                    pCVar16 = (CCompiler *)(ulonglong)(uVar22 * uVar20);
                    *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar16);
                    pCVar10 = local_78[0];
                    ppCVar24 = ppCVar24 + 1;
                    uVar22 = uVar29;
                  } while (uVar29 < 2);
                  iVar7 = EmitTemp(pCVar16,(uint *)local_78[0],uVar20);
                  pCVar15 = local_78[1];
                  if ((((iVar7 < 0) ||
                       (iVar7 = EmitTemp(pCVar16,(uint *)local_78[1],uVar20), iVar7 < 0)) ||
                      (iVar7 = EmitTemp(pCVar16,param_2,uVar20), iVar7 < 0)) ||
                     (iVar7 = EmitPositive(self,param_1,(uint *)pCVar10,(uint *)pCVar15,
                                           (uint *)local_110,uVar20), iVar7 < 0))
                  goto LAB_1801022ee;
                  uVar25 = 0x17;
                  uVar22 = uVar20 & 0xfffff | 0x20300000;
                  goto LAB_180101277;
                }
                goto LAB_18010294b;
              }
            }
            else {
              if (iVar7 != 5) goto LAB_18010227f;
              if (pCVar21 == (CNode *)0x0) goto LAB_1801022e9;
              if (param_2 != (uint *)0x0) {
                iVar7 = EmitTemp((CCompiler *)&DAT_00000001,param_2,uVar20);
                if (iVar7 < 0) goto LAB_1801022ee;
                uVar25 = uVar20 & 0xfffff | 0x10100000;
                goto LAB_180101160;
              }
            }
            goto LAB_180102e1c;
          }
          if (pCVar21 != (CNode *)0x0) {
            puVar14 = Scratch(self,uVar20);
            if (puVar14 == (uint *)0x0) goto LAB_18010294b;
            uVar28 = 0;
            if (uVar20 != 0) {
              if (3 < uVar20) {
                puVar1 = &self->field_0x40;
                uVar22 = *(uint *)puVar1;
                if ((puVar1 < puVar14) || (puVar14 + (uVar20 - 1) < puVar1)) {
                  do {
                    uVar29 = (int)uVar28 + 4;
                    uVar28 = (ulonglong)uVar29;
                  } while (uVar29 < (uVar20 & 0xfffffffc));
                  puVar18 = puVar14;
                  for (lVar17 = (ulonglong)(uVar20 >> 2) << 2; lVar17 != 0; lVar17 = lVar17 + -1) {
                    *puVar18 = uVar22;
                    puVar18 = puVar18 + 1;
                  }
                  if (uVar20 <= uVar29) goto LAB_180101316;
                }
              }
              puVar18 = puVar14 + uVar28;
              uVar28 = (ulonglong)(uVar20 - (int)uVar28);
              do {
                *puVar18 = *(uint *)&self->field_0x40;
                puVar18 = puVar18 + 1;
                uVar28 = uVar28 - 1;
              } while (uVar28 != 0);
            }
            goto LAB_180101316;
          }
        }
LAB_1801022e9:
        iVar7 = -0x7fffbffb;
        goto LAB_1801022ee;
      }
      if (pCVar21 == (CNode *)0x0) {
        iVar7 = EmitArgs(self,(CNode *)param_1[3].field_0x8,param_2,uVar20);
        goto LAB_1801014ff;
      }
      if (param_2 != (uint *)0x0) {
        if (uVar29 == 1) {
          if (uVar20 != 0) {
            uVar28 = (ulonglong)uVar20;
            do {
              *param_2 = *(uint *)local_110->pad_0x0;
              param_2 = param_2 + 1;
              uVar28 = uVar28 - 1;
              pCVar16 = local_e8;
            } while (uVar28 != 0);
          }
        }
        else if ((uVar20 == uVar29) ||
                ((uVar22 = *(uint *)&param_1[2].field_0x8, uVar22 == 1 && (uVar20 < uVar29)))) {
          memcpy(param_2,local_110,(ulonglong)uVar20 << 2);
        }
        else {
          if ((*(uint *)&pCVar21[2].field_0x8 < uVar22) ||
             (*(uint *)((longlong)&pCVar21[2].field_0x8 + 4) <
              *(uint *)((longlong)&param_1[2].field_0x8 + 4))) goto LAB_1801022e9;
          uVar29 = 0;
          if (uVar22 != 0) {
            do {
              uVar22 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
              memcpy(param_2 + uVar22 * uVar29,
                     local_110->pad_0x0 +
                     (ulonglong)(uVar29 * *(int *)((longlong)&pCVar21[2].field_0x8 + 4)) * 4,
                     (ulonglong)uVar22 << 2);
              uVar29 = uVar29 + 1;
            } while (uVar29 < *(uint *)&param_1[2].field_0x8);
          }
        }
        goto LAB_180101446;
      }
    }
  }
  else {
    if (0x14 < iVar7) {
      if (iVar7 == 0x15) {
        if ((pCVar21 != (CNode *)0x0) && (pCVar30 != (CNode *)0x0)) {
          if (uVar20 == 0) goto LAB_1801026ab;
          for (uVar28 = 0; (uint)uVar28 < uVar20; uVar28 = (ulonglong)((uint)uVar28 + 1)) {
            if (*(int *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x20) +
                          (ulonglong)*(uint *)(local_110->pad_0x0 + uVar28 * 4) * 8) + 0x30) == -1)
            goto LAB_180102648;
          }
          iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x10000000,(uint *)local_110,
                           (uint *)local_108,(uint *)0x0,0);
joined_r0x000180102694:
          if (iVar7 < 0) goto LAB_1801022ee;
          if (param_2 != (uint *)0x0) goto LAB_180101366;
          goto LAB_180102e1c;
        }
      }
      else if (iVar7 == 0x16) {
        if (pCVar30 != (CNode *)0x0) {
          iVar7 = EmitArray(self,param_1,param_2,uVar20,(uint *)local_110,uVar29,
                            *(CNode **)pCVar21[2].pad_0x0,(uint *)local_108,param_3);
          goto LAB_1801014ff;
        }
      }
      else if (iVar7 == 0x17) {
        if ((pCVar21 != (CNode *)0x0) && (lVar17 = *(longlong *)param_1[4].pad_0x0, lVar17 != 0)) {
          if (*(int *)(lVar17 + 8) == 0xe) {
            if (*(int *)(lVar17 + 0x20) != 2) goto LAB_1801022e9;
            if (param_2 != (uint *)0x0) {
              pCVar15 = (CCompiler *)(local_110->pad_0x0 + (ulonglong)*(uint *)(lVar17 + 0x28) * 4);
              goto LAB_180101366;
            }
          }
          else {
            if (*(int *)(lVar17 + 8) != 1) goto LAB_1801022e9;
            if (param_2 != (uint *)0x0) {
              if (uVar20 != 0) {
                uVar28 = (ulonglong)uVar20;
                puVar14 = param_2;
                do {
                  *puVar14 = *(uint *)(local_110->pad_0x0 +
                                      (ulonglong)*(uint *)(*(longlong *)(lVar17 + 0x10) + 0x28) * 4)
                  ;
                  puVar14 = puVar14 + 1;
                  lVar17 = *(longlong *)(lVar17 + 0x18);
                  uVar28 = uVar28 - 1;
                } while (uVar28 != 0);
              }
              goto LAB_180101446;
            }
          }
          goto LAB_180102e1c;
        }
      }
      else {
        if (iVar7 != 0x18) {
          if (iVar7 == 0x19) {
            local_f8 = (CCompiler *)0x0;
            pCVar11 = D3DXShader__CCompiler__FindFunction(self,(CNode *)param_1[3].field_0x8,(char **)&local_f8);
            if (pCVar11 == (CNode *)0x0) {
              D3DXShader__CCompiler__Error(self,param_1,0xdb6,"function \'%s\' missing implementation");
              goto LAB_1801022e9;
            }
            *(int *)&self->field_0x50 = *(int *)&self->field_0x50 + 1;
            iVar7 = EmitFunction(self,(char *)local_f8,pCVar11,*(CNode **)param_1[4].pad_0x0,param_2
                                 ,0,0);
            *(int *)&self->field_0x50 = *(int *)&self->field_0x50 + -1;
          }
          else {
            if (iVar7 != 0x1a) goto LAB_18010227f;
            iVar7 = EmitIntrinsic(self,param_1,param_2);
          }
LAB_1801014ff:
          if (iVar7 < 0) goto LAB_1801022ee;
          goto LAB_1801026ab;
        }
        if ((pCVar21 != (CNode *)0x0) && (pCVar30 != (CNode *)0x0)) {
          if (param_2 == (uint *)0x0) goto LAB_180102e1c;
          local_d8[1] = (CCompiler *)0x0;
          local_d8[2] = (CCompiler *)0x0;
          puVar14 = Scratch(self,uVar20 * 3);
          if (puVar14 == (uint *)0x0) goto LAB_18010294b;
          ppCVar24 = local_d8;
          uVar22 = 0;
          do {
            uVar29 = uVar22 + 1;
            pCVar15 = (CCompiler *)(ulonglong)(uVar22 * uVar20);
            *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar15);
            ppCVar24 = ppCVar24 + 1;
            uVar22 = uVar29;
          } while (uVar29 < 3);
          uVar22 = 0;
          local_f8 = local_d8[0];
          if (uVar20 != 0) {
            lVar17 = (longlong)local_108 - (longlong)local_d8[0];
            pCVar16 = local_d8[0];
            while( true ) {
              puVar3 = (undefined4 *)((longlong)pCVar16 + lVar17);
              local_78[0] = (CCompiler *)0x0;
              local_78[1] = (CCompiler *)0x0;
              pCVar15 = self;
              lVar8 = EvalRange(self,*(uint *)((longlong)puVar3 +
                                              ((longlong)local_110 - (longlong)local_108)),
                                (_D3DXRANGE *)local_78);
              if (lVar8 < 0) break;
              if ((0.0 < GhidraCast<double>(local_78[0])) || (GhidraCast<double>(local_78[1]) < 0.0)) {
                uVar9 = *puVar3;
              }
              else {
                if ((GhidraCast<double>(local_78[0]) != 0.0) || (GhidraCast<double>(local_78[1]) != 0.0)) break;
                uVar9 = *(undefined4 *)(local_108->pad_0x0 + (ulonglong)(uVar22 + uVar20) * 4);
              }
              uVar22 = uVar22 + 1;
              *(undefined4 *)pCVar16->pad_0x0 = uVar9;
              pCVar15 = pCVar16;
              pCVar16 = (CCompiler *)(pCVar16->pad_0x0 + 4);
              if (uVar20 <= uVar22) break;
            }
            param_2 = (uint *)local_e8;
          }
          pCVar16 = local_f8;
          if (uVar22 == uVar20) {
            iVar7 = EmitTemp(pCVar15,param_2,uVar20);
            if (iVar7 < 0) goto LAB_1801022ee;
            uVar32 = 0;
            uVar25 = uVar20 & 0xfffff | 0x10000000;
            pCVar10 = (CCompiler *)0x0;
            goto LAB_180101175;
          }
          iVar7 = EmitTemp(pCVar15,(uint *)local_f8,uVar20);
          pCVar10 = local_d8[1];
          if (iVar7 < 0) goto LAB_1801022ee;
          iVar7 = EmitTemp(pCVar15,(uint *)local_d8[1],uVar20);
          pCVar6 = local_d8[2];
          if ((((iVar7 < 0) || (iVar7 = EmitTemp(pCVar15,(uint *)local_d8[2],uVar20), iVar7 < 0)) ||
              (iVar7 = EmitPositive(self,param_1,(uint *)pCVar16,(uint *)pCVar10,(uint *)local_110,
                                    uVar20), iVar7 < 0)) ||
             (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x20200000,(uint *)pCVar6,
                               (uint *)pCVar10,(uint *)local_f8,0x17), iVar7 < 0))
          goto LAB_1801022ee;
          iVar7 = EmitLerp(self,param_1,param_2,(uint *)(local_108->pad_0x0 + (ulonglong)uVar20 * 4)
                           ,(uint *)local_108,(uint *)pCVar6,uVar20);
          goto joined_r0x000180101289;
        }
      }
      goto LAB_1801022e9;
    }
    if (iVar7 != 0x14) {
      if (iVar7 == 0xe) {
        if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
        if (param_2 != (uint *)0x0) {
          iVar7 = EmitTemp((CCompiler *)0x0,param_2,uVar20);
          if (iVar7 < 0) goto LAB_1801022ee;
          uVar25 = uVar20 & 0xfffff | 0x20300000;
          goto LAB_180101aa6;
        }
      }
      else if (iVar7 == 0xf) {
        if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
        if (param_2 != (uint *)0x0) {
          iVar7 = EmitTemp((CCompiler *)0x0,param_2,uVar20);
          if (iVar7 < 0) goto LAB_1801022ee;
          uVar32 = 0x17;
          uVar25 = uVar20 & 0xfffff | 0x20300000;
          goto LAB_18010116b;
        }
      }
      else if (iVar7 == 0x10) {
        if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
        if (param_2 != (uint *)0x0) {
          local_d8[3] = (CCompiler *)0x0;
          local_d8[1] = (CCompiler *)0x0;
          local_d8[2] = (CCompiler *)0x0;
          puVar14 = Scratch(self,uVar20 * 4);
          if (puVar14 != (uint *)0x0) {
            ppCVar24 = local_d8;
            uVar22 = 0;
            do {
              uVar29 = uVar22 + 1;
              pCVar15 = (CCompiler *)(ulonglong)(uVar22 * uVar20);
              *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar15);
              ppCVar24 = ppCVar24 + 1;
              uVar22 = uVar29;
            } while (uVar29 < 4);
            iVar7 = EmitTemp(pCVar15,puVar14,uVar20 * 4);
            if (iVar7 < 0) goto LAB_1801022ee;
            iVar7 = EmitTemp(pCVar15,param_2,uVar20);
            pCVar15 = local_d8[0];
            if (iVar7 < 0) goto LAB_1801022ee;
            uVar22 = uVar20 & 0xfffff;
            iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x10100000,(uint *)local_d8[0],(uint *)local_108,
                             (uint *)0x0,0);
            pCVar16 = local_d8[1];
            if (iVar7 < 0) goto LAB_1801022ee;
            iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20400000,(uint *)local_d8[1],(uint *)local_110,
                             (uint *)pCVar15,0);
            pCVar15 = local_d8[3];
            pCVar10 = local_d8[2];
            if ((iVar7 < 0) ||
               (iVar7 = EmitPositive(self,param_1,(uint *)local_d8[2],(uint *)local_d8[3],
                                     (uint *)pCVar16,uVar20), iVar7 < 0)) goto LAB_1801022ee;
            uVar22 = uVar22 | 0x20300000;
LAB_1801020e5:
LAB_1801020e8:
            uVar25 = 0x17;
            goto LAB_180101277;
          }
          goto LAB_18010294b;
        }
      }
      else if (iVar7 == 0x11) {
        if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
        if (param_2 != (uint *)0x0) {
          local_d8[3] = (CCompiler *)0x0;
          local_d8[1] = (CCompiler *)0x0;
          local_d8[2] = (CCompiler *)0x0;
          puVar14 = Scratch(self,uVar20 * 4);
          if (puVar14 != (uint *)0x0) {
            ppCVar24 = local_d8;
            uVar22 = 0;
            do {
              uVar29 = uVar22 + 1;
              pCVar15 = (CCompiler *)(ulonglong)(uVar22 * uVar20);
              *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar15);
              ppCVar24 = ppCVar24 + 1;
              uVar22 = uVar29;
            } while (uVar29 < 4);
            iVar7 = EmitTemp(pCVar15,puVar14,uVar20 * 4);
            if (iVar7 < 0) goto LAB_1801022ee;
            iVar7 = EmitTemp(pCVar15,param_2,uVar20);
            pCVar15 = local_d8[0];
            if (iVar7 < 0) goto LAB_1801022ee;
            iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x10100000,(uint *)local_d8[0],
                             (uint *)local_108,(uint *)0x0,0);
            pCVar16 = local_d8[1];
            if ((iVar7 < 0) ||
               (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x20400000,(uint *)local_d8[1],
                                 (uint *)local_110,(uint *)pCVar15,0), iVar7 < 0))
            goto LAB_1801022ee;
            pCVar10 = local_d8[2];
            pCVar15 = local_d8[3];
LAB_180101f69:
            iVar7 = EmitPositive(self,param_1,(uint *)pCVar10,(uint *)pCVar15,(uint *)pCVar16,uVar20
                                );
            if (iVar7 < 0) goto LAB_1801022ee;
            uVar22 = uVar20 & 0xfffff | 0x20200000;
            goto LAB_1801020e5;
          }
          goto LAB_18010294b;
        }
      }
      else if (iVar7 == 0x12) {
        if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
        if (param_2 != (uint *)0x0) {
          uVar28 = 0;
          pCVar16 = (CCompiler *)0x0;
LAB_180101cf2:
          if ((uint)uVar28 < uVar20) {
            lVar17 = *(longlong *)(self->field_0x10 + 0x20);
            if (((**(byte **)(lVar17 + (ulonglong)*(uint *)(local_110->pad_0x0 + uVar28 * 4) * 8) &
                 1) != 0) &&
               (pCVar16 = *(CCompiler **)
                           (lVar17 + (ulonglong)*(uint *)(local_108->pad_0x0 + uVar28 * 4) * 8),
               (pCVar16->pad_0x0[0] & 1) != 0)) goto code_r0x000180101d1c;
            local_78[1] = (CCompiler *)0x0;
            local_78[2] = (CCompiler *)0x0;
            puVar14 = Scratch(self,uVar20 * 3);
            if (puVar14 != (uint *)0x0) {
              ppCVar24 = local_78;
              uVar22 = 0;
              do {
                uVar29 = uVar22 + 1;
                pCVar10 = (CCompiler *)(ulonglong)(uVar22 * uVar20);
                *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar10);
                pCVar16 = local_78[0];
                ppCVar24 = ppCVar24 + 1;
                uVar22 = uVar29;
              } while (uVar29 < 3);
              iVar7 = EmitTemp(pCVar10,(uint *)local_78[0],uVar20);
              if (iVar7 < 0) goto LAB_1801022ee;
              iVar7 = EmitTemp(pCVar10,(uint *)local_78[1],uVar20);
              pCVar15 = local_78[2];
              if ((((iVar7 < 0) || (iVar7 = EmitTemp(pCVar10,(uint *)local_78[2],uVar20), iVar7 < 0)
                   ) || (iVar7 = EmitTemp(pCVar10,param_2,uVar20), iVar7 < 0)) ||
                 (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x20500000,(uint *)pCVar16,
                                   (uint *)local_110,(uint *)local_108,0), iVar7 < 0))
              goto LAB_1801022ee;
              pCVar10 = local_78[1];
              goto LAB_180101f69;
            }
            goto LAB_18010294b;
          }
          iVar7 = EmitTemp(pCVar16,param_2,uVar20);
          if (iVar7 < 0) goto LAB_1801022ee;
          uVar22 = uVar20 & 0xfffff | 0x20500000;
          goto LAB_1801020e8;
        }
      }
      else {
        if (iVar7 != 0x13) goto LAB_18010227f;
        if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
        if (param_2 != (uint *)0x0) {
          local_d8[3] = (CCompiler *)0x0;
          local_d8[1] = (CCompiler *)0x0;
          local_d8[2] = (CCompiler *)0x0;
          puVar14 = Scratch(self,uVar20 * 4);
          if (puVar14 != (uint *)0x0) {
            ppCVar24 = local_d8;
            uVar22 = 0;
            do {
              uVar29 = uVar22 + 1;
              pCVar16 = (CCompiler *)(ulonglong)(uVar22 * uVar20);
              *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar16);
              pCVar15 = local_d8[0];
              ppCVar24 = ppCVar24 + 1;
              uVar22 = uVar29;
            } while (uVar29 < 4);
            iVar7 = EmitTemp(pCVar16,(uint *)local_d8[0],uVar20);
            pCVar6 = local_d8[1];
            if (iVar7 < 0) goto LAB_1801022ee;
            iVar7 = EmitTemp(pCVar16,(uint *)local_d8[1],uVar20);
            pCVar10 = local_d8[2];
            if (((iVar7 < 0) || (iVar7 = EmitTemp(pCVar16,(uint *)local_d8[2],uVar20), iVar7 < 0))
               || ((iVar7 = EmitTemp(pCVar16,(uint *)local_d8[3],uVar20), iVar7 < 0 ||
                   (((iVar7 = EmitTemp(pCVar16,param_2,uVar20), iVar7 < 0 ||
                     (iVar7 = EmitPositive(self,param_1,(uint *)pCVar15,(uint *)0x0,
                                           (uint *)local_110,uVar20), iVar7 < 0)) ||
                    (iVar7 = EmitPositive(self,param_1,(uint *)pCVar6,(uint *)0x0,(uint *)local_108,
                                          uVar20), iVar7 < 0)))))) goto LAB_1801022ee;
            uVar22 = uVar20 & 0xfffff;
            iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20400000,(uint *)pCVar10,(uint *)local_d8[0],
                             (uint *)pCVar6,4);
            pCVar15 = local_d8[3];
            if ((iVar7 < 0) ||
               (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x10100000,(uint *)local_d8[3],
                                 (uint *)pCVar10,(uint *)0x0,8), iVar7 < 0)) goto LAB_1801022ee;
            uVar22 = uVar22 | 0x20200000;
            goto LAB_1801020e5;
          }
          goto LAB_18010294b;
        }
      }
      goto LAB_180102e1c;
    }
    if ((pCVar21 == (CNode *)0x0) || (pCVar30 == (CNode *)0x0)) goto LAB_1801022e9;
    if (uVar20 != 0) {
      if (((*(uint *)local_110->pad_0x0 < *(uint *)(self->field_0x10 + 0xc)) &&
          (lVar17 = *(longlong *)
                     (*(longlong *)(self->field_0x10 + 0x20) +
                     (ulonglong)*(uint *)local_110->pad_0x0 * 8), lVar17 != 0)) &&
         (*(int *)(self->field_0x10 + 0x8c) == *(int *)(lVar17 + 4))) {
        for (uVar28 = 0; (uint)uVar28 < uVar20; uVar28 = (ulonglong)((uint)uVar28 + 1)) {
          if (*(int *)(*(longlong *)
                        (*(longlong *)(self->field_0x10 + 0x20) +
                        (ulonglong)*(uint *)(local_110->pad_0x0 + uVar28 * 4) * 8) + 0x30) == -1)
          goto LAB_180102648;
        }
        iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar20 & 0xfffff | 0x10000000,(uint *)local_110,
                         (uint *)local_108,(uint *)0x0,0);
        if (iVar7 < 0) goto LAB_1801022ee;
      }
      if (param_2 == (uint *)0x0) goto LAB_180102e1c;
LAB_180101366:
      memcpy(param_2,pCVar15,(ulonglong)uVar20 << 2);
      goto LAB_180101446;
    }
LAB_1801026ab:
    if (param_2 == (uint *)0x0) goto LAB_180102e1c;
LAB_180101446:
    uVar22 = *(uint *)&self->field_0xc8;
    if (uVar22 < uVar20) {
      if (uVar22 != 0) goto LAB_1801026b9;
      for (uVar22 = 0x10; uVar22 < uVar20; uVar22 = uVar22 * 2) {
LAB_1801026b9:
      }
      GhidraArrFill((void *)&(auVar5), ZEXT816(4) * ZEXT416(uVar22 * 2), 16);
      pCVar19 = GhidraSub((void *)&(auVar5), 8, 8);
      _Var12 = GhidraSub((void *)&(auVar5), 0, 8);
      if (pCVar19 != (CD3DXNEW *)0x0) {
        _Var12 = 0xffffffffffffffff;
      }
      pvVar13 = operator_new(_Var12,pCVar19);
      if (pvVar13 != (void *)0x0) {
        BasePrivate__Delete((void *)self->field_0xc0);
        self->field_0xc0 = pvVar13;
        *(uint *)&self->field_0xc8 = uVar22;
        goto LAB_18010270a;
      }
LAB_18010294b:
      D3DXShader__CCompiler__Error(self,param_1,0,"internal error: out of memory");
      iVar7 = -0x7ff8fff2;
      goto LAB_1801022ee;
    }
LAB_18010270a:
    local_f8 = (CCompiler *)self->field_0xc0;
    local_78[0] = (CCompiler *)(local_f8->pad_0x0 + (ulonglong)uVar20 * 4);
    GetTypeFlags(self,*(CNode **)param_1[2].pad_0x0,(ulong *)local_78[0]);
    uVar22 = 0;
    uVar29 = 0;
    local_100 = 0;
    for (uVar28 = 0; (uint)uVar28 < uVar20; uVar28 = (ulonglong)((uint)uVar28 + 1)) {
      if ((*(uint *)(self->field_0x10 + 0xc) <= *(uint *)((longlong)pCVar16->pad_0x0 + uVar28 * 4))
         || (pbVar4 = *(byte **)(*(longlong *)(self->field_0x10 + 0x20) +
                                (ulonglong)*(uint *)((longlong)pCVar16->pad_0x0 + uVar28 * 4) * 8),
            pbVar4 == (byte *)0x0)) {
        pcVar26 = "internal error: result register invalid";
        goto LAB_180102286;
      }
      if (*(int *)(self->field_0x10 + 0x8c) == *(int *)(pbVar4 + 4)) {
LAB_1801027a8:
        *(undefined4 *)(local_f8->pad_0x0 + uVar28 * 4) = 0;
      }
      else if (((*(ulong *)((longlong)local_78[0]->pad_0x0 + uVar28 * 4) & 1) == 0) ||
              ((*pbVar4 & 1) != 0)) {
        if (((*(ulong *)((longlong)local_78[0]->pad_0x0 + uVar28 * 4) & 2) == 0) ||
           ((*pbVar4 & 2) != 0)) goto LAB_1801027a8;
        uVar22 = uVar22 + 1;
        *(undefined4 *)(local_f8->pad_0x0 + uVar28 * 4) = 2;
        local_100 = uVar22;
      }
      else {
        *(undefined4 *)(local_f8->pad_0x0 + uVar28 * 4) = 1;
        uVar29 = uVar29 + 1;
      }
    }
    if (uVar29 != 0) {
      local_d8[3] = (CCompiler *)0x0;
      local_d8[1] = (CCompiler *)0x0;
      local_d8[2] = (CCompiler *)0x0;
      puVar14 = Scratch(self,uVar29 * 4);
      if (puVar14 == (uint *)0x0) goto LAB_18010294b;
      ppCVar24 = local_d8;
      uVar22 = 0;
      do {
        uVar23 = uVar22 + 1;
        pCVar15 = (CCompiler *)(ulonglong)(uVar22 * uVar29);
        *ppCVar24 = (CCompiler *)(puVar14 + (longlong)pCVar15);
        ppCVar24 = ppCVar24 + 1;
        uVar22 = uVar23;
      } while (uVar23 < 4);
      iVar7 = EmitTemp(pCVar15,(uint *)local_d8[1],uVar29);
      pCVar10 = local_d8[2];
      if ((iVar7 < 0) || (iVar7 = EmitTemp(pCVar15,(uint *)local_d8[2],uVar29), iVar7 < 0))
      goto LAB_1801022ee;
      uVar28 = 0;
      if (uVar20 != 0) {
        uVar27 = (ulonglong)uVar20;
        pCVar15 = pCVar16;
        do {
          if (*(int *)(((longlong)local_f8 - (longlong)pCVar16) + (longlong)pCVar15) == 1) {
            *(uint *)(local_d8[0]->pad_0x0 + uVar28 * 4) = *(uint *)pCVar15->pad_0x0;
            if (*(int *)param_1[3].pad_0x0 == 0) {
              uVar22 = 0xffffffff;
            }
            else {
              uVar22 = *(uint *)pCVar15->pad_0x0;
            }
            *(uint *)(local_d8[3]->pad_0x0 + uVar28 * 4) = uVar22;
            uVar28 = (ulonglong)((int)uVar28 + 1);
          }
          pCVar15 = (CCompiler *)((longlong)pCVar15->pad_0x0 + 4);
          uVar27 = uVar27 - 1;
        } while (uVar27 != 0);
      }
      iVar7 = EmitPositive(self,param_1,(uint *)local_d8[1],(uint *)pCVar10,(uint *)local_d8[0],
                           uVar29);
      pCVar15 = local_d8[3];
      if ((iVar7 < 0) ||
         (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29 & 0xfffff | 0x20200000,(uint *)local_d8[3],
                           (uint *)pCVar10,(uint *)local_d8[1],0x17), iVar7 < 0))
      goto LAB_1801022ee;
      uVar28 = 0;
      if (uVar20 != 0) {
        uVar27 = (ulonglong)uVar20;
        pCVar10 = pCVar16;
        do {
          if (*(int *)((longlong)pCVar10 + ((longlong)local_f8 - (longlong)pCVar16)) == 1) {
            lVar17 = uVar28 * 4;
            uVar28 = (ulonglong)((int)uVar28 + 1);
            *(uint *)pCVar10->pad_0x0 = *(uint *)(pCVar15->pad_0x0 + lVar17);
          }
          pCVar10 = (CCompiler *)((longlong)pCVar10->pad_0x0 + 4);
          uVar27 = uVar27 - 1;
        } while (uVar27 != 0);
      }
      uVar22 = local_100;
    }
    pCVar15 = local_f8;
    if (uVar22 == 0) {
      if (uVar20 != 0) {
LAB_180102dae:
        uVar28 = (ulonglong)uVar20;
        pCVar15 = local_78[0];
        do {
          puVar14 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                              (ulonglong)
                              *(uint *)(((longlong)pCVar16 - (longlong)local_78[0]) +
                                       (longlong)pCVar15) * 8);
          uVar20 = *puVar14;
          uVar23 = *(uint *)pCVar15->pad_0x0 & 0xf1ffffff | uVar20;
          *puVar14 = uVar23;
          uVar22 = *(uint *)pCVar15->pad_0x0;
          uVar29 = uVar22;
          if ((uVar20 & 0xe000000) != 0) {
            uVar29 = uVar23;
          }
          if (puVar14[0x17] == 0) {
            if ((uVar22 & 0xe000000) <= (uVar29 & 0xe000000)) {
              uVar29 = uVar22;
            }
          }
          else {
            if ((uVar22 & 0xe000000) < (uVar29 & 0xe000000)) {
              uVar22 = uVar29;
            }
            uVar29 = uVar22;
          }
          pCVar15 = (CCompiler *)((longlong)pCVar15->pad_0x0 + 4);
          *puVar14 = (uVar23 ^ uVar29) & 0xe000000 ^ uVar23;
          uVar28 = uVar28 - 1;
        } while (uVar28 != 0);
      }
    }
    else {
      memset(local_d8 + 1,0,0x50);
      puVar14 = Scratch(self,uVar22 * 0xb);
      if (puVar14 == (uint *)0x0) goto LAB_18010294b;
      ppCVar24 = local_d8;
      uVar29 = 0;
      do {
        uVar23 = uVar29 + 1;
        pCVar10 = (CCompiler *)(puVar14 + uVar29 * uVar22);
        *ppCVar24 = pCVar10;
        ppCVar24 = ppCVar24 + 1;
        uVar29 = uVar23;
      } while (uVar23 < 0xb);
      uVar28 = 0;
      if (uVar20 != 0) {
        uVar27 = (ulonglong)uVar20;
        pCVar10 = pCVar16;
        do {
          if (*(int *)((longlong)pCVar10 + ((longlong)pCVar15 - (longlong)pCVar16)) == 2) {
            *(uint *)(local_d8[0]->pad_0x0 + uVar28 * 4) = *(uint *)pCVar10->pad_0x0;
            if (*(int *)param_1[3].pad_0x0 == 0) {
              uVar29 = 0xffffffff;
            }
            else {
              uVar29 = *(uint *)pCVar10->pad_0x0;
            }
            local_88[uVar28] = uVar29;
            uVar28 = (ulonglong)((int)uVar28 + 1);
          }
          pCVar10 = (CCompiler *)((longlong)pCVar10->pad_0x0 + 4);
          uVar27 = uVar27 - 1;
        } while (uVar27 != 0);
      }
      for (uVar29 = 1; pCVar15 = local_d8[1], uVar29 < 10; uVar29 = uVar29 + 1) {
        iVar7 = EmitTemp(pCVar10,(uint *)local_d8[uVar29],uVar22);
        if (iVar7 < 0) goto LAB_1801022ee;
      }
      uVar22 = uVar22 & 0xfffff;
      iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x10200000,(uint *)local_d8[1],(uint *)local_d8[0],
                       (uint *)0x0,0);
      pCVar10 = local_d8[2];
      if ((iVar7 < 0) ||
         (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x10400000,(uint *)local_d8[2],(uint *)pCVar15,
                           (uint *)0x0,0x14), iVar7 < 0)) goto LAB_1801022ee;
      uVar29 = uVar22 | 0x10100000;
      iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29,(uint *)local_d8[3],(uint *)pCVar10,(uint *)0x0,0x18);
      if (iVar7 < 0) goto LAB_1801022ee;
      iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20400000,(uint *)local_d8[4],(uint *)local_d8[3],
                       (uint *)local_d8[1],2);
      if ((iVar7 < 0) ||
         (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29,local_b0,(uint *)local_d8[0],(uint *)0x0,0),
         iVar7 < 0)) goto LAB_1801022ee;
      iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20200000,local_a8,(uint *)local_d8[0],local_b0,0x17);
      if ((iVar7 < 0) ||
         ((((iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29,(uint *)local_a0,(uint *)pCVar10,(uint *)0x0,0),
            iVar7 < 0 ||
            (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20200000,local_98,(uint *)local_a0,
                              (uint *)pCVar10,0x17), iVar7 < 0)) ||
           (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,local_100 & 0xfffff | 0x20500000,local_90,local_a8,
                             local_98,0x17), iVar7 < 0)) ||
          (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar22 | 0x20400000,local_88,(uint *)local_d8[4],local_90,2
                           ), iVar7 < 0)))) goto LAB_1801022ee;
      if (uVar20 != 0) {
        pCVar15 = (CCompiler *)((longlong)local_f8 - (longlong)pCVar16);
        local_118 = (ulonglong)uVar20;
        uVar20 = 0;
        local_f8 = pCVar15;
        do {
          if (*(int *)((longlong)pCVar16->pad_0x0 + (longlong)pCVar15->pad_0x0) == 2) {
            lVar17 = *(longlong *)(self->field_0x10 + 0x20);
            puVar14 = *(uint **)(lVar17 + (ulonglong)
                                          *(uint *)(local_d8[0]->pad_0x0 + (ulonglong)uVar20 * 4) *
                                          8);
            pdVar2 = (double *)(puVar14 + 8);
            puVar18 = *(uint **)(lVar17 + (ulonglong)local_88[uVar20] * 8);
            uVar22 = *puVar14;
            if ((char)uVar22 < '\0') {
              uVar22 = uVar22 | 0x100;
              *(double *)(puVar14 + 10) = *pdVar2;
              *puVar14 = uVar22;
            }
            if ((uVar22 & 0x100) != 0) {
              iVar7 = _finite(*pdVar2);
              dVar31 = *pdVar2;
              if (iVar7 != 0) {
                if (dVar31 < 0.0) {
                  dVar31 = (double)_o_floor(SUB84((double)self->field_0xe0 - dVar31,0));
                  dVar31 = -dVar31;
                }
                else {
                  dVar31 = (double)_o_floor(SUB84(dVar31 + (double)self->field_0xe0,0));
                }
              }
              *(double *)(puVar18 + 8) = dVar31;
              iVar7 = _finite(*(double *)(puVar14 + 10));
              dVar31 = *(double *)(puVar14 + 10);
              if (iVar7 == 0) {
LAB_180102d4d:
                *(double *)(puVar18 + 10) = dVar31;
              }
              else {
                if (dVar31 < 0.0) {
                  dVar31 = (double)_o_floor(SUB84((double)self->field_0xe0 - dVar31,0));
                  dVar31 = -dVar31;
                  goto LAB_180102d4d;
                }
                dVar31 = (double)_o_floor(SUB84((double)self->field_0xe0 + dVar31,0));
                *(double *)(puVar18 + 10) = dVar31;
              }
              if (*(double *)(puVar18 + 8) == dVar31) {
                uVar22 = *puVar18 | 0x180;
              }
              else {
                uVar22 = *puVar18 & 0xffffff7f | 0x100;
              }
              *puVar18 = uVar22;
            }
            uVar28 = (ulonglong)uVar20;
            uVar20 = uVar20 + 1;
            *(uint *)pCVar16->pad_0x0 = local_88[uVar28];
            pCVar15 = local_f8;
          }
          pCVar16 = (CCompiler *)((longlong)pCVar16->pad_0x0 + 4);
          local_118 = local_118 - 1;
        } while (local_118 != 0);
        pCVar16 = local_e8;
        uVar20 = local_f0;
        goto LAB_180102dae;
      }
    }
  }
LAB_180102e1c:
  iVar7 = 0;
LAB_1801022ee:
  StackFree(self,(uint *)local_108);
  StackFree(self,(uint *)local_110);
  return iVar7;
code_r0x000180101d1c:
  uVar28 = (ulonglong)((uint)uVar28 + 1);
  goto LAB_180101cf2;
LAB_180102648:
  pcVar26 = "internal error: l-value expected";
LAB_180102655:
  D3DXShader__CCompiler__Error(self,param_1,0,pcVar26);
  goto LAB_1801022e9;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitFor
// Address: 180102e58   Size: 412 bytes
// Mangled: ?EmitFor@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@000@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitFor(class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitFor
          (CCompiler *self,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6[16];
  long lVar7;
  __uint64 _Var8;
  uint *_Dst;
  CD3DXNEW *pCVar9;
  ulonglong uVar10;
  
  if ((param_2 != (CNode *)0x0) &&
     ((param_4 != param_2 || ((*(byte *)(self->field_0x10 + 0x88) & 4) == 0)))) {
    lVar7 = EmitStatement(self,param_2,(uint *)0x0);
    if (lVar7 < 0) {
      return lVar7;
    }
    if ((*(int *)&self->field_0x68 != 0) || (*(int *)((longlong)&self->field_0x68 + 4) != 0)) {
      return 0;
    }
    param_2 = (CNode *)0x0;
  }
  uVar1 = *(uint *)(self->field_0x10 + 0xc);
  uVar2 = *(uint *)(self->field_0x10 + 0x10);
  uVar10 = CONCAT44(0,*(uint *)(self->field_0x8 + 0x28));
  GhidraSub((void *)&(auVar6), 8, 8) = 0;
  GhidraSub((void *)&(auVar6), 0, 8) = uVar10;
  pCVar9 = SUB168(ZEXT816(4) * auVar6,8);
  _Var8 = SUB168(ZEXT816(4) * auVar6,0);
  if (pCVar9 != (CD3DXNEW *)0x0) {
    _Var8 = 0xffffffffffffffff;
  }
  _Dst = operator_new(_Var8,pCVar9);
  if (_Dst == (uint *)0x0) {
    lVar7 = -0x7ff8fff2;
  }
  else {
    memcpy(_Dst,(void *)self->field_0x28,uVar10 * 4);
    if (*(int *)(self->field_0x10 + 0x74) != 0) {
      uVar3 = *(undefined4 *)&self->field_0x70;
      uVar4 = *(undefined4 *)((longlong)&self->field_0x70 + 4);
      uVar5 = *(undefined4 *)&self->field_0x78;
      *(undefined4 *)((longlong)&self->field_0x70 + 4) = 0;
      *(undefined4 *)&self->field_0x78 = 0;
      *(undefined4 *)&self->field_0x70 = 1;
      lVar7 = EmitForLoop(self,param_1,param_2,param_3,param_4,_Dst);
      *(undefined4 *)((longlong)&self->field_0x70 + 4) = uVar4;
      *(undefined4 *)&self->field_0x70 = uVar3;
      *(undefined8 *)((longlong)&self->field_0x60 + 4) = 0;
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
      *(undefined4 *)&self->field_0x78 = uVar5;
      if (-1 < lVar7) goto LAB_180102fca;
      D3DXShader__CCompiler__Reset(self,uVar1,uVar2,_Dst);
    }
    lVar7 = EmitForUnrolled(self,param_1,param_2,param_3,param_4,_Dst);
    if (-1 < lVar7) {
      lVar7 = 0;
    }
  }
LAB_180102fca:
  BasePrivate__Delete(_Dst);
  return lVar7;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitForLoop
// Address: 180102ffc   Size: 4740 bytes
// Mangled: ?EmitForLoop@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@000PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitForLoop(class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitForLoop
          (CCompiler *self,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4,uint *param_5
          )

{
  int *piVar1;
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  CNode *pCVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  __uint64 _Var11;
  void *_Dst;
  double *pdVar12;
  CCompiler *pCVar13;
  uint *puVar14;
  CD3DXNEW *pCVar15;
  uint *puVar16;
  int iVar17;
  double *pdVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  uint **ppuVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  size_t _Size;
  ulonglong uVar28;
  longlong lVar29;
  bool bVar30;
  double dVar31;
  double dVar32;
  undefined1 auStackY_1c8[32];
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  int local_164;
  uint local_160;
  CNode *local_158;
  uint *local_150;
  double *local_148;
  void *local_140;
  double *local_138;
  uint local_130 [3];
  undefined4 local_124;
  CNode *local_120;
  double local_118;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 local_104;
  ulonglong local_100;
  CNode *local_f8;
  CNode *local_f0;
  CCompiler *local_e8;
  uint *local_e0;
  size_t local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  uint *local_a8 [4];
  uint *local_88;
  uint *local_80;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_1c8;
  local_f8 = param_4;
  _Dst = (void *)0x0;
  local_130[2] = *(uint *)&self->field_0x48;
  local_124 = *(undefined4 *)((longlong)&self->field_0x48 + 4);
  local_108 = *(undefined4 *)&self->field_0x80;
  local_104 = *(undefined4 *)((longlong)&self->field_0x80 + 4);
  lVar19 = self->field_0x10;
  uVar27 = *(uint *)((longlong)&self->field_0x58 + 4);
  local_150 = param_5;
  local_e0 = (uint *)0x0;
  local_140 = (void *)0x0;
  local_138 = (double *)0x0;
  local_148 = (double *)0x0;
  if (*(uint *)(lVar19 + 0x74) <= uVar27) {
    return -0x7fffbffb;
  }
  *(uint *)((longlong)&self->field_0x58 + 4) = uVar27 + 1;
  local_160 = *(uint *)(lVar19 + 0x10);
  uVar27 = *(uint *)(self->field_0x8 + 0x28);
  uVar21 = CONCAT44(0,uVar27);
  local_110 = *(uint *)(lVar19 + 0xc);
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = uVar21;
  pCVar15 = SUB168(ZEXT816(4) * auVar2,8);
  _Var11 = SUB168(ZEXT816(4) * auVar2,0);
  if (pCVar15 != (CD3DXNEW *)0x0) {
    _Var11 = 0xffffffffffffffff;
  }
  local_168 = uVar27;
  local_158 = param_1;
  local_120 = param_2;
  local_f0 = param_3;
  local_e8 = operator_new(_Var11,pCVar15);
  if (local_e8 != (CCompiler *)0x0) {
    GhidraSub((void *)&(auVar3), 8, 8) = 0;
    GhidraSub((void *)&(auVar3), 0, 8) = uVar21;
    pCVar15 = SUB168(ZEXT816(4) * auVar3,8);
    _Var11 = SUB168(ZEXT816(4) * auVar3,0);
    if (pCVar15 != (CD3DXNEW *)0x0) {
      _Var11 = 0xffffffffffffffff;
    }
    local_140 = operator_new(_Var11,pCVar15);
    if (local_140 != (void *)0x0) {
      GhidraSub((void *)&(auVar4), 8, 8) = 0;
      GhidraSub((void *)&(auVar4), 0, 8) = uVar21;
      pCVar15 = SUB168(ZEXT816(4) * auVar4,8);
      _Var11 = SUB168(ZEXT816(4) * auVar4,0);
      if (pCVar15 != (CD3DXNEW *)0x0) {
        _Var11 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var11,pCVar15);
      if (_Dst != (void *)0x0) {
        GhidraSub((void *)&(auVar5), 8, 8) = 0;
        GhidraSub((void *)&(auVar5), 0, 8) = uVar21;
        pCVar15 = SUB168(ZEXT816(0x10) * auVar5,8);
        _Var11 = SUB168(ZEXT816(0x10) * auVar5,0);
        if (pCVar15 != (CD3DXNEW *)0x0) {
          _Var11 = 0xffffffffffffffff;
        }
        pdVar12 = operator_new(_Var11,pCVar15);
        local_138 = pdVar12;
        if (pdVar12 != (double *)0x0) {
          GhidraSub((void *)&(auVar6), 8, 8) = 0;
          GhidraSub((void *)&(auVar6), 0, 8) = uVar21;
          pCVar15 = SUB168(ZEXT816(0x10) * auVar6,8);
          _Var11 = SUB168(ZEXT816(0x10) * auVar6,0);
          if (pCVar15 != (CD3DXNEW *)0x0) {
            _Var11 = 0xffffffffffffffff;
          }
          local_148 = operator_new(_Var11,pCVar15);
          if (local_148 != (double *)0x0) {
            uVar24 = 0;
            if (uVar27 != 0) {
              lVar19 = 0;
              pdVar18 = pdVar12;
              do {
                uVar9 = *(uint *)(lVar19 + self->field_0x28);
                if ((uVar9 == 0xffffffff) ||
                   (lVar8 = EvalRange(self,uVar9,(_D3DXRANGE *)(pdVar12 + uVar24 * 2)), lVar8 < 0))
                {
                  *pdVar18 = (double)self->field_0xd0;
                  pdVar18[1] = (double)self->field_0xd8;
                }
                if ((*(int *)(lVar19 + self->field_0x28) == -1) ||
                   (puVar16 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                        (ulonglong)*(uint *)(lVar19 + self->field_0x28) * 8),
                   *(uint *)(self->field_0x10 + 0x8c) == puVar16[1])) {
                  uVar9 = 0x1f;
                }
                else {
                  uVar9 = *puVar16 & 0x1f;
                }
                uVar26 = (int)uVar24 + 1;
                uVar24 = (ulonglong)uVar26;
                pdVar18 = pdVar18 + 2;
                *(uint *)((longlong)local_140 + lVar19) = uVar9;
                lVar19 = lVar19 + 4;
              } while (uVar26 < uVar27);
              pdVar12 = local_138;
              param_5 = local_150;
            }
            _Size = uVar21 << 2;
            local_d8 = _Size;
            memcpy(_Dst,local_140,_Size);
            memcpy(local_148,pdVar12,uVar21 << 4);
            local_174 = *(uint *)&self->field_0x38;
            iVar17 = 1;
            local_118 = 1.0;
            local_130[1] = 0xffffffff;
            local_130[0] = 0xffffffff;
            local_164 = 1;
            local_170 = 1;
            uVar27 = *(uint *)(self->field_0x10 + 0x80);
            local_180 = 0;
            local_17c = 0xff;
            if (uVar27 != 0) {
              local_17c = uVar27;
            }
            local_100 = uVar21;
            while( true ) {
              uVar24 = local_100;
              uVar27 = (uint)uVar21;
              if (local_17c <= local_180) break;
              *(uint *)&self->field_0x80 = local_180;
              *(uint *)((longlong)&self->field_0x80 + 4) = local_180 + 1;
              if ((local_f8 != (CNode *)0x0) && (local_120 != (CNode *)0x0)) {
                lVar8 = EmitStatement(self,local_f8,(uint *)0x0);
                if (lVar8 < 0) goto LAB_1801041d2;
                if (*(int *)((longlong)&self->field_0x70 + 4) != 0) break;
                if ((*(int *)&self->field_0x68 != 0) ||
                   (*(int *)((longlong)&self->field_0x68 + 4) != 0)) goto LAB_1801041b0;
              }
              pCVar13 = local_e8;
              memcpy(local_e8,(void *)self->field_0x28,_Size);
              pCVar7 = local_f0;
              local_178 = 0xffffffff;
              if (local_f0 != (CNode *)0x0) {
                lVar8 = EmitTemp(pCVar13,&local_178,1);
                if (((lVar8 < 0) || (lVar8 = EmitExpression(self,pCVar7,&local_178,0), lVar8 < 0))
                   || (lVar8 = D3DXShader__CCompiler__EmitInst(self,pCVar7,0x20500001,&local_174,&local_174,&local_178,0x17
                                       ), lVar8 < 0)) goto LAB_1801041d2;
                if (*(int *)((longlong)&self->field_0x70 + 4) != 0) break;
                if ((*(int *)&self->field_0x68 != 0) ||
                   (*(int *)((longlong)&self->field_0x68 + 4) != 0)) goto LAB_1801041b0;
              }
              lVar8 = EvalValue(self,local_174,&local_118);
              puVar16 = local_150;
              uVar9 = local_168;
              if ((lVar8 < 0) || (local_118 == 0.0)) {
                if (uVar27 != 0) {
                  lVar19 = 0;
                  pdVar12 = local_148;
                  do {
                    local_d0 = 0.0;
                    dStack_c8 = 0.0;
                    uVar27 = *(uint *)(lVar19 + self->field_0x28);
                    if (*(uint *)(lVar19 + (longlong)puVar16) != uVar27) {
                      dVar32 = *pdVar12;
                      if (((double)self->field_0xd8 <= dVar32 && dVar32 != (double)self->field_0xd8)
                         || (dVar31 = pdVar12[1], pdVar12[1] < (double)self->field_0xd0)) {
                        lVar8 = EvalRange(self,uVar27,(_D3DXRANGE *)&local_d0);
                        if (lVar8 < 0) {
                          dVar32 = (double)self->field_0xd0;
                          *pdVar12 = dVar32;
                          dVar31 = (double)self->field_0xd8;
                          pdVar12[1] = dVar31;
                        }
                        else {
                          dVar32 = *pdVar12;
                          if (local_d0 < *pdVar12) {
                            *pdVar12 = local_d0;
                            dVar32 = local_d0;
                          }
                          dVar31 = pdVar12[1];
                          if (pdVar12[1] < dStack_c8) {
                            pdVar12[1] = dStack_c8;
                            dVar31 = dStack_c8;
                          }
                        }
                      }
                      if (dVar32 != dVar31) {
                        puVar14 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                            (ulonglong)*(uint *)(lVar19 + self->field_0x28) * 8);
                        *puVar14 = *puVar14 & 0xffffff7f;
                      }
                      *(uint *)(lVar19 + (longlong)_Dst) =
                           *(uint *)(lVar19 + (longlong)_Dst) &
                           **(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                      (ulonglong)*(uint *)(lVar19 + self->field_0x28) * 8);
                    }
                    pdVar12 = pdVar12 + 2;
                    lVar19 = lVar19 + 4;
                    uVar24 = uVar24 - 1;
                  } while (uVar24 != 0);
                  goto LAB_180103578;
                }
              }
              else {
                uVar28 = 0;
                if (uVar27 != 0) {
                  lVar19 = 0;
                  pdVar12 = local_148;
                  pdVar18 = local_148;
                  do {
                    uVar27 = *(uint *)(lVar19 + self->field_0x28);
                    if (*(uint *)(((longlong)param_5 - (longlong)_Dst) + lVar19 + (longlong)_Dst) !=
                        uVar27) {
                      lVar8 = EvalRange(self,uVar27,(_D3DXRANGE *)(pdVar12 + uVar28 * 2));
                      if (lVar8 < 0) {
                        *pdVar18 = (double)self->field_0xd0;
                        pdVar18[1] = (double)self->field_0xd8;
                      }
                      *(undefined4 *)(lVar19 + (longlong)_Dst) =
                           **(undefined4 **)
                             (*(longlong *)(self->field_0x10 + 0x20) +
                             (ulonglong)*(uint *)(lVar19 + self->field_0x28) * 8);
                      pdVar12 = local_148;
                    }
                    uVar27 = (int)uVar28 + 1;
                    uVar28 = (ulonglong)uVar27;
                    pdVar18 = pdVar18 + 2;
                    lVar19 = lVar19 + 4;
                  } while (uVar27 < uVar9);
LAB_180103578:
                  uVar21 = local_100 & 0xffffffff;
                  uVar24 = local_100;
                  param_5 = local_150;
                  iVar17 = local_164;
                }
              }
              uVar27 = (uint)uVar21;
              if (local_178 != 0xffffffff) {
                local_d0 = 0.0;
                dStack_c8 = 0.0;
                lVar8 = EvalRange(self,local_178,(_D3DXRANGE *)&local_d0);
                if (-1 < lVar8) {
                  if ((local_d0 == 0.0) && (dStack_c8 == 0.0)) break;
                  if (local_d0 <= 0.0) {
                    if (0.0 <= dStack_c8) {
                      iVar17 = 0;
                    }
                    local_164 = iVar17;
                  }
                }
                *(undefined8 *)
                 (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_178 * 8) +
                 0x20) = 0x3ff0000000000000;
                *(undefined8 *)
                 (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_178 * 8) +
                 0x28) = 0x3ff0000000000000;
              }
              if (uVar27 != 0) {
                lVar19 = (longlong)param_5 - (longlong)local_e8;
                lVar29 = (longlong)local_140 - (longlong)local_e8;
                pdVar12 = local_138;
                pCVar13 = local_e8;
                do {
                  local_d0 = 0.0;
                  dStack_c8 = 0.0;
                  if (*(uint *)(lVar19 + (longlong)pCVar13) != *(uint *)pCVar13->pad_0x0) {
                    if (((double)self->field_0xd8 <= *pdVar12 &&
                         *pdVar12 != (double)self->field_0xd8) ||
                       (pdVar12[1] <= (double)self->field_0xd0 &&
                        (double)self->field_0xd0 != pdVar12[1])) {
                      lVar8 = EvalRange(self,*(uint *)pCVar13->pad_0x0,(_D3DXRANGE *)&local_d0);
                      if (lVar8 < 0) {
                        *pdVar12 = (double)self->field_0xd0;
                        pdVar12[1] = (double)self->field_0xd8;
                      }
                      else {
                        if (local_d0 < *pdVar12) {
                          *pdVar12 = local_d0;
                        }
                        if (pdVar12[1] <= dStack_c8 && dStack_c8 != pdVar12[1]) {
                          pdVar12[1] = dStack_c8;
                        }
                      }
                    }
                    puVar16 = (uint *)(lVar29 + (longlong)pCVar13);
                    *puVar16 = *puVar16 &
                               **(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                          (ulonglong)*(uint *)pCVar13->pad_0x0 * 8);
                  }
                  pdVar12 = pdVar12 + 2;
                  pCVar13 = (CCompiler *)((longlong)pCVar13->pad_0x0 + 4);
                  uVar24 = uVar24 - 1;
                } while (uVar24 != 0);
                uVar21 = (ulonglong)local_168;
                iVar17 = local_164;
              }
              uVar27 = (uint)uVar21;
              if (local_170 != 0) {
                if (iVar17 == 0) {
                  iVar10 = IsLimited(self,local_178,local_180,local_130,local_130 + 1);
                  local_170 = 1;
                  if (iVar10 != 0) goto LAB_180103722;
                }
                local_170 = 0;
              }
LAB_180103722:
              if ((local_f8 != (CNode *)0x0) && (local_120 == (CNode *)0x0)) {
                lVar8 = EmitStatement(self,local_f8,(uint *)0x0);
                if (lVar8 < 0) goto LAB_1801041d2;
                if (*(int *)((longlong)&self->field_0x70 + 4) != 0) break;
                if ((*(int *)&self->field_0x68 != 0) ||
                   (*(int *)((longlong)&self->field_0x68 + 4) != 0)) goto LAB_1801041b0;
              }
              local_180 = local_180 + 1;
              _Size = local_d8;
              param_5 = local_150;
            }
            uVar9 = local_160;
            uVar26 = local_17c;
            uVar23 = 0;
            iVar10 = 0;
            if (1 < local_180) {
              if (local_180 < local_17c) {
                if ((*(int *)&self->field_0x78 != 0) ||
                   ((*(uint *)((longlong)&self->field_0x20 + 4) & 0x200) != 0)) goto LAB_1801041b0;
                local_170 = -(uint)(*(int *)((longlong)&self->field_0x70 + 4) != 0) & local_170;
              }
              if ((iVar17 == 0) && (local_170 == 0)) {
                lVar19 = self->field_0x10;
                if ((*(byte *)(lVar19 + 0x88) & 4) == 0) goto LAB_1801041b0;
                uVar20 = local_160;
                while( true ) {
                  iVar10 = (int)uVar23;
                  if (*(uint *)(lVar19 + 0x10) <= uVar20) break;
                  iVar10 = CInstruction__IsGradient
                                     (*(CInstruction **)
                                       (*(longlong *)(lVar19 + 0x28) + (ulonglong)uVar20 * 8));
                  if (iVar10 != 0) goto LAB_1801041b0;
                  uVar20 = uVar20 + 1;
                }
              }
              if (*(int *)((longlong)&self->field_0x70 + 4) == iVar10) {
                if (local_180 == uVar26) goto LAB_18010382c;
LAB_18010385b:
                if (((local_180 < uVar26) && (iVar17 != 0)) &&
                   ((*(uint *)((longlong)&self->field_0x20 + 4) & 0x400) == 0)) {
                  uVar26 = *(uint *)(self->field_0x10 + 0x10);
                  if (uVar9 < uVar26) {
                    do {
                      uVar20 = **(uint **)(*(longlong *)(self->field_0x10 + 0x28) +
                                          (ulonglong)uVar9 * 8) & 0xfff00000;
                      if (uVar20 < 0x20100001) {
                        if ((((uVar20 != 0x20100000) && (uVar20 != 0)) &&
                            ((uVar20 != 0x10000000 &&
                             ((uVar20 != 0x10100000 && (uVar20 != 0x10200000)))))) &&
                           (uVar20 != 0x10400000)) {
                          bVar30 = uVar20 == 0x20000000;
                          goto LAB_1801038ef;
                        }
                      }
                      else if ((((uVar20 != 0x20200000) && (uVar20 != 0x20300000)) &&
                               (uVar20 != 0x20400000)) && (uVar20 != 0x20500000)) {
                        bVar30 = uVar20 == 0x30000000;
LAB_1801038ef:
                        if (!bVar30) break;
                      }
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar26);
                  }
                  if (uVar9 == uVar26) goto LAB_1801041b0;
                }
              }
              else {
                *(int *)((longlong)&self->field_0x70 + 4) = iVar10;
                local_180 = uVar26;
LAB_18010382c:
                lVar8 = EvalValue(self,local_174,&local_118);
                if (-1 < lVar8) {
                  if (local_118 != 0.0) goto LAB_1801041b0;
                  goto LAB_18010385b;
                }
              }
              memset(local_a8,0,0x48);
              puVar16 = local_150;
              iVar17 = 0;
              if (uVar27 != 0) {
                lVar19 = 0;
                uVar21 = (ulonglong)uVar27;
                do {
                  if ((*(int *)((longlong)local_150 + lVar19) != -1) &&
                     (*(int *)(lVar19 + self->field_0x28) != *(int *)((longlong)local_150 + lVar19))
                     ) {
                    iVar17 = iVar17 + 1;
                  }
                  lVar19 = lVar19 + 4;
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              GhidraArrFill((void *)&(auVar2), ZEXT816(4) * ZEXT416((uint)(iVar17 * 9)), 16);
              pCVar15 = GhidraSub((void *)&(auVar2), 8, 8);
              pCVar13 = GhidraSub((void *)&(auVar2), 0, 8);
              if (pCVar15 != (CD3DXNEW *)0x0) {
                pCVar13 = (CCompiler *)0xffffffffffffffff;
              }
              puVar14 = operator_new((__uint64)pCVar13,pCVar15);
              local_e0 = puVar14;
              if (puVar14 == (uint *)0x0) goto LAB_1801041c6;
              lVar8 = EmitTemp(pCVar13,puVar14,iVar17 * 9);
              if (lVar8 < 0) goto LAB_1801041d2;
              ppuVar22 = local_a8;
              uVar9 = 0;
              do {
                uVar26 = uVar9 + 1;
                *ppuVar22 = puVar14 + uVar9 * iVar17;
                puVar25 = local_a8[0];
                ppuVar22 = ppuVar22 + 1;
                uVar9 = uVar26;
              } while (uVar26 < 9);
              uVar9 = 0;
              uVar26 = 0;
              if (uVar27 != 0) {
                puVar14 = puVar16;
                do {
                  lVar19 = 0;
                  if ((*puVar14 != 0xffffffff) &&
                     (*(uint *)((self->field_0x28 - (longlong)puVar16) + (longlong)puVar14) !=
                      *puVar14)) {
                    local_a8[0][uVar9] = uVar26;
                    do {
                      lVar29 = lVar19 + 1;
                      lVar19 = lVar19 + 1;
                      local_a8[lVar29][uVar9] = *puVar14;
                    } while (lVar19 < 2);
                    if ((*puVar14 == 0xffffffff) ||
                       (*(int *)(self->field_0x10 + 0x8c) ==
                        *(int *)(*(longlong *)
                                  (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*puVar14 * 8)
                                + 4))) {
                      local_a8[1][uVar9] = *(uint *)((longlong)&self->field_0x38 + 4);
                    }
                    uVar9 = uVar9 + 1;
                  }
                  uVar26 = uVar26 + 1;
                  puVar14 = puVar14 + 1;
                } while (uVar26 < uVar27);
              }
              D3DXShader__CCompiler__Reset(self,local_110,local_160,puVar16);
              pCVar13 = (CCompiler *)self->field_0x10;
              *(undefined4 *)&self->field_0x80 = 0;
              *(uint *)((longlong)&self->field_0x80 + 4) = local_180;
              local_16c = 0;
              local_10c = CBaseProgram__AddArgument
                                    ((CBaseProgram *)pCVar13,*(uint *)(pCVar13->pad_0x88 + 8),0,0,
                                     (double)local_180);
              lVar8 = EmitTemp(pCVar13,&local_16c,1);
              pCVar7 = local_158;
              if (lVar8 < 0) goto LAB_1801041d2;
              lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,0x11100001,&local_16c,&local_10c,(uint *)0x0,0);
              puVar16 = local_a8[2];
              if (lVar8 < 0) goto LAB_1801041d2;
              *(undefined4 *)
               (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_16c * 8) + 4
               ) = *(undefined4 *)(self->field_0x10 + 0xbc);
              *(uint *)&self->field_0x48 = local_16c;
              *(undefined4 *)((longlong)&self->field_0x48 + 4) = 1;
              lVar8 = D3DXShader__CCompiler__EmitInst(self,pCVar7,uVar9 & 0xfffff | 0x11200000,local_a8[2],local_a8[1],
                               (uint *)0x0,0);
              puVar14 = local_68;
              if (lVar8 < 0) goto LAB_1801041d2;
              pCVar13 = self;
              lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,uVar9 & 0xfffff | 0x11300000,local_68,puVar16,
                               (uint *)0x0,0);
              pCVar7 = local_f8;
              if (lVar8 < 0) goto LAB_1801041d2;
              if (uVar9 != 0) {
                uVar21 = (ulonglong)uVar9;
                lVar19 = (longlong)puVar25 - (longlong)puVar16;
                lVar29 = (longlong)puVar14 - (longlong)puVar16;
                do {
                  puVar14 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                      (ulonglong)*puVar16 * 8);
                  pdVar12 = local_138 + (ulonglong)*(uint *)((longlong)puVar16 + lVar19) * 2;
                  if (*pdVar12 <= pdVar12[1]) {
                    *(double *)(puVar14 + 8) = *pdVar12;
                    *(double *)(puVar14 + 10) = pdVar12[1];
                    uVar27 = *puVar14;
                    *puVar14 = uVar27 & 0xffffff7f | 0x100;
                    if (*pdVar12 == pdVar12[1]) {
                      *puVar14 = uVar27 & 0xffffff7f | 0x180;
                    }
                  }
                  *puVar14 = *puVar14 |
                             *(uint *)((longlong)local_140 +
                                      (ulonglong)*(uint *)((longlong)puVar16 + lVar19) * 4);
                  *(undefined4 *)
                   (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*puVar16 * 8)
                   + 4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                  pCVar13 = (CCompiler *)(ulonglong)*(uint *)((longlong)puVar16 + lVar29);
                  puVar16 = puVar16 + 1;
                  *(undefined4 *)
                   (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (longlong)pCVar13 * 8) +
                   4) = *(undefined4 *)(self->field_0x10 + 0xc4);
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
                puVar25 = local_a8[0];
                puVar16 = local_a8[2];
              }
              if ((local_f8 != (CNode *)0x0) && (local_120 != (CNode *)0x0)) {
                pCVar13 = self;
                lVar8 = EmitStatement(self,local_f8,(uint *)0x0);
                if (lVar8 < 0) goto LAB_1801041d2;
              }
              lVar8 = EmitTemp(pCVar13,&local_174,1);
              if ((lVar8 < 0) || (lVar8 = EmitExpression(self,local_f0,&local_174,0), lVar8 < 0))
              goto LAB_1801041d2;
              if (uVar9 != 0) {
                uVar21 = (ulonglong)uVar9;
                puVar14 = puVar16;
                do {
                  *puVar14 = *(uint *)(self->field_0x28 +
                                      (ulonglong)
                                      *(uint *)((longlong)puVar14 +
                                               ((longlong)puVar25 - (longlong)puVar16)) * 4);
                  puVar14 = puVar14 + 1;
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              local_c0 = 0.0;
              dStack_b8 = 0.0;
              pCVar13 = self;
              lVar8 = EvalRange(self,local_174,(_D3DXRANGE *)&local_c0);
              if ((lVar8 < 0) || ((local_c0 <= 0.0 && (0.0 <= dStack_b8)))) {
                if ((local_180 < local_17c) && ((*(byte *)(self->field_0x10 + 0x88) & 4) == 0))
                goto LAB_1801041b0;
                local_17c = 0;
                lVar8 = EmitTemp(pCVar13,&local_17c,1);
                if ((lVar8 < 0) ||
                   (lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,0x11400001,&local_17c,&local_174,(uint *)0x0,0),
                   lVar8 < 0)) goto LAB_1801041d2;
                *(undefined4 *)
                 (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_17c * 8) +
                 4) = *(undefined4 *)(self->field_0x10 + 0xb8);
                *(uint *)&self->field_0x48 = local_17c;
                *(undefined4 *)((longlong)&self->field_0x48 + 4) = 1;
                if ((pCVar7 != (CNode *)0x0) &&
                   ((local_120 == (CNode *)0x0 &&
                    (lVar8 = EmitStatement(self,pCVar7,(uint *)0x0), lVar8 < 0))))
                goto LAB_1801041d2;
                if (uVar9 != 0) {
                  uVar21 = (ulonglong)uVar9;
                  puVar16 = local_a8[3];
                  do {
                    *puVar16 = *(uint *)(self->field_0x28 +
                                        (ulonglong)
                                        *(uint *)((longlong)puVar16 +
                                                 ((longlong)puVar25 - (longlong)local_a8[3])) * 4);
                    puVar16 = puVar16 + 1;
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
                lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,uVar9 & 0xfffff | 0x10000000,local_88,local_a8[3],
                                 (uint *)0x0,0);
                if (lVar8 < 0) goto LAB_1801041d2;
                if (uVar9 != 0) {
                  uVar21 = (ulonglong)uVar9;
                  puVar16 = local_88;
                  do {
                    uVar27 = *puVar16;
                    puVar16 = puVar16 + 1;
                    *(undefined4 *)
                     (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar27 * 8)
                     + 4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
                *(uint *)&self->field_0x48 = local_17c;
                *(undefined4 *)((longlong)&self->field_0x48 + 4) = 0;
                lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,uVar9 & 0xfffff | 0x10000000,local_80,local_a8[2],
                                 (uint *)0x0,0);
                if (lVar8 < 0) goto LAB_1801041d2;
                if (uVar9 != 0) {
                  uVar21 = (ulonglong)uVar9;
                  puVar16 = local_80;
                  do {
                    uVar27 = *puVar16;
                    puVar16 = puVar16 + 1;
                    *(undefined4 *)
                     (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar27 * 8)
                     + 4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
                *(uint *)&self->field_0x48 = local_16c;
                *(undefined4 *)((longlong)&self->field_0x48 + 4) = 1;
                lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,uVar9 & 0xfffff | 0x20800000,local_78,local_88,
                                 local_80,0);
                if (lVar8 < 0) goto LAB_1801041d2;
                if (uVar9 != 0) {
                  uVar21 = (ulonglong)uVar9;
                  puVar16 = local_78;
                  do {
                    uVar27 = *puVar16;
                    puVar16 = puVar16 + 1;
                    *(undefined4 *)
                     (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar27 * 8)
                     + 4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
                puVar16 = local_a8[2];
              }
              else {
                if (((pCVar7 != (CNode *)0x0) && (local_120 == (CNode *)0x0)) &&
                   (lVar8 = EmitStatement(self,pCVar7,(uint *)0x0), lVar8 < 0)) goto LAB_1801041d2;
                if (uVar9 != 0) {
                  uVar21 = (ulonglong)uVar9;
                  puVar14 = local_78;
                  do {
                    uVar27 = *(uint *)(self->field_0x28 +
                                      (ulonglong)
                                      *(uint *)((longlong)puVar14 +
                                               ((longlong)puVar25 - (longlong)local_78)) * 4);
                    *puVar14 = uVar27;
                    if (uVar27 == 0xffffffff) {
                      *puVar14 = *(uint *)((longlong)&self->field_0x38 + 4);
                    }
                    puVar14 = puVar14 + 1;
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
              }
              lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,uVar9 & 0xfffff | 0x10000000,local_78,local_78,
                               (uint *)0x0,0);
              pCVar7 = local_158;
              if (lVar8 < 0) goto LAB_1801041d2;
              if (uVar9 != 0) {
                uVar21 = (ulonglong)uVar9;
                puVar14 = local_78;
                do {
                  uVar27 = *puVar14;
                  puVar14 = puVar14 + 1;
                  *(undefined4 *)
                   (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar27 * 8) +
                   4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              lVar8 = D3DXShader__CCompiler__EmitInst(self,local_158,uVar9 & 0xfffff | 0x20900000,local_70,local_78,
                               local_68,0);
              if (lVar8 < 0) goto LAB_1801041d2;
              if (uVar9 != 0) {
                uVar21 = (ulonglong)uVar9;
                puVar14 = local_70;
                do {
                  uVar27 = *puVar14;
                  puVar14 = puVar14 + 1;
                  *(undefined4 *)
                   (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar27 * 8) +
                   4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              *(uint *)&self->field_0x48 = local_130[2];
              *(undefined4 *)((longlong)&self->field_0x48 + 4) = local_124;
              lVar8 = D3DXShader__CCompiler__EmitInst(self,pCVar7,uVar9 & 0xfffff | 0x11500000,puVar16,local_70,(uint *)0x0
                               ,0);
              if (lVar8 < 0) goto LAB_1801041d2;
              if (uVar9 != 0) {
                uVar21 = (ulonglong)uVar9;
                lVar19 = (longlong)puVar16 - (longlong)puVar25;
                do {
                  puVar16 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                      (ulonglong)*(uint *)(lVar19 + (longlong)puVar25) * 8);
                  pdVar12 = local_148 + (ulonglong)*puVar25 * 2;
                  if (*pdVar12 <= pdVar12[1]) {
                    *(double *)(puVar16 + 8) = *pdVar12;
                    *(double *)(puVar16 + 10) = pdVar12[1];
                    uVar27 = *puVar16;
                    *puVar16 = uVar27 | 0x100;
                    if (*pdVar12 == pdVar12[1]) {
                      *puVar16 = uVar27 | 0x180;
                    }
                  }
                  uVar27 = *puVar25;
                  puVar25 = puVar25 + 1;
                  *puVar16 = *puVar16 | *(uint *)((longlong)_Dst + (ulonglong)uVar27 * 4);
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              if (((local_180 == 0) || (local_170 == 0)) ||
                 ((*(int *)&self->field_0x68 != 0 ||
                  ((*(int *)((longlong)&self->field_0x68 + 4) != 0 ||
                   (lVar8 = D3DXShader__CCompiler__EmitInst(self,local_f0,0x10000001,
                                     (uint *)(self->field_0x28 + (ulonglong)local_130[0] * 4),
                                     local_130 + 1,(uint *)0x0,0), -1 < lVar8)))))) {
                lVar8 = 0;
                goto LAB_1801041d2;
              }
            }
LAB_1801041b0:
            lVar8 = -0x7fffbffb;
            goto LAB_1801041d2;
          }
        }
      }
    }
  }
LAB_1801041c6:
  lVar8 = -0x7ff8fff2;
LAB_1801041d2:
  BasePrivate__Delete(local_e8);
  BasePrivate__Delete(local_140);
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(local_138);
  BasePrivate__Delete(local_148);
  BasePrivate__Delete(local_e0);
  piVar1 = (int *)((longlong)&self->field_0x58 + 4);
  *piVar1 = *piVar1 + -1;
  *(uint *)&self->field_0x48 = local_130[2];
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = local_124;
  *(undefined4 *)&self->field_0x80 = local_108;
  *(undefined4 *)((longlong)&self->field_0x80 + 4) = local_104;
  return lVar8;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitForUnrolled
// Address: 180104288   Size: 2326 bytes
// Mangled: ?EmitForUnrolled@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@000PEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitForUnrolled(class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitForUnrolled
          (CCompiler *self,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4,uint *param_5
          )

{
  undefined1 auVar1[16];
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  undefined1 auVar7[16];
  bool bVar8;
  bool bVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  __uint64 _Var13;
  uint *puVar14;
  double *_Src;
  __uint64 _Var15;
  CCompiler *_Src_00;
  CCompiler *pCVar16;
  CD3DXNEW *pCVar17;
  uint uVar18;
  longlong lVar19;
  uint *puVar20;
  double *pdVar21;
  ulonglong uVar22;
  double dVar23;
  double dVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  uint *in_stack_fffffffffffffec8;
  uint local_110;
  undefined4 local_10c;
  uint local_108;
  uint local_104;
  int local_100;
  uint local_fc;
  uint *local_f8;
  double *local_f0;
  CCompiler *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  uint local_d0;
  uint local_cc [3];
  uint local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  size_t local_b0;
  uint *local_a8;
  void *local_a0;
  ulonglong local_98;
  uint *local_90;
  double *local_80;
  CCompiler *local_78;
  void *local_70;
  
  local_b8 = *(undefined4 *)&self->field_0x70;
  _Src = (double *)0x0;
  pCVar16 = (CCompiler *)0x0;
  local_10c = *(undefined4 *)((longlong)&self->field_0x70 + 4);
  local_70 = (void *)self->field_0x28;
  local_f8 = (uint *)0x0;
  local_a0 = (void *)0x0;
  local_f0 = (double *)0x0;
  uVar11 = *(uint *)(self->field_0x8 + 0x28);
  uVar22 = CONCAT44(0,uVar11);
  local_e8 = (CCompiler *)0x0;
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = uVar22;
  pCVar17 = SUB168(ZEXT816(4) * auVar1,8);
  _Var13 = SUB168(ZEXT816(4) * auVar1,0);
  if (pCVar17 != (CD3DXNEW *)0x0) {
    _Var13 = 0xffffffffffffffff;
  }
  local_108 = uVar11;
  puVar14 = operator_new(_Var13,pCVar17);
  _Src_00 = pCVar16;
  local_a8 = puVar14;
  if (puVar14 != (uint *)0x0) {
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = uVar22;
    pCVar17 = SUB168(ZEXT816(4) * auVar2,8);
    _Var13 = SUB168(ZEXT816(4) * auVar2,0);
    if (pCVar17 != (CD3DXNEW *)0x0) {
      _Var13 = 0xffffffffffffffff;
    }
    local_f8 = operator_new(_Var13,pCVar17);
    local_90 = local_f8;
    if (local_f8 != (uint *)0x0) {
      GhidraSub((void *)&(auVar3), 8, 8) = 0;
      GhidraSub((void *)&(auVar3), 0, 8) = uVar22;
      pCVar17 = SUB168(ZEXT816(0x10) * auVar3,8);
      _Var13 = 0xffffffffffffffff;
      _Var15 = SUB168(ZEXT816(0x10) * auVar3,0);
      if (pCVar17 != (CD3DXNEW *)0x0) {
        _Var15 = _Var13;
      }
      _Src = operator_new(_Var15,pCVar17);
      if (_Src != (double *)0x0) {
        GhidraSub((void *)&(auVar4), 8, 8) = 0;
        GhidraSub((void *)&(auVar4), 0, 8) = uVar22;
        pCVar17 = SUB168(ZEXT416(0x10) * auVar4,8);
        _Var15 = SUB168(ZEXT416(0x10) * auVar4,0);
        if (pCVar17 != (CD3DXNEW *)0x0) {
          _Var15 = _Var13;
        }
        local_f0 = operator_new(_Var15,pCVar17);
        local_80 = local_f0;
        if (local_f0 != (double *)0x0) {
          GhidraSub((void *)&(auVar5), 8, 8) = 0;
          GhidraSub((void *)&(auVar5), 0, 8) = uVar22;
          pCVar17 = SUB168(ZEXT416(4) * auVar5,8);
          _Var15 = SUB168(ZEXT416(4) * auVar5,0);
          if (pCVar17 != (CD3DXNEW *)0x0) {
            _Var15 = _Var13;
          }
          _Src_00 = operator_new(_Var15,pCVar17);
          if (_Src_00 != (CCompiler *)0x0) {
            GhidraSub((void *)&(auVar6), 8, 8) = 0;
            GhidraSub((void *)&(auVar6), 0, 8) = uVar22;
            pCVar17 = SUB168(ZEXT416(4) * auVar6,8);
            _Var13 = SUB168(ZEXT416(4) * auVar6,0);
            if (pCVar17 != (CD3DXNEW *)0x0) {
              _Var13 = 0xffffffffffffffff;
            }
            local_e8 = operator_new(_Var13,pCVar17);
            local_78 = local_e8;
            if (local_e8 != (CCompiler *)0x0) {
              GhidraSub((void *)&(auVar7), 8, 8) = 0;
              GhidraSub((void *)&(auVar7), 0, 8) = uVar22;
              pCVar17 = SUB168(ZEXT416(4) * auVar7,8);
              _Var13 = SUB168(ZEXT416(4) * auVar7,0);
              if (pCVar17 != (CD3DXNEW *)0x0) {
                _Var13 = 0xffffffffffffffff;
              }
              local_a0 = operator_new(_Var13,pCVar17);
              if (local_a0 != (void *)0x0) {
                *(undefined4 *)((longlong)&self->field_0x70 + 4) = 0;
                if (param_2 != (CNode *)0x0) {
                  lVar10 = EmitStatement(self,param_2,(uint *)0x0);
                  if (lVar10 < 0) goto LAB_180104451;
                  if (*(int *)((longlong)&self->field_0x70 + 4) != 0) {
                    local_10c = 1;
                  }
                  if ((*(int *)&self->field_0x68 != 0) ||
                     (*(int *)((longlong)&self->field_0x68 + 4) != 0)) {
                    lVar10 = 0;
                    goto LAB_180104451;
                  }
                }
                local_bc = local_10c;
                memcpy(puVar14,(void *)self->field_0x28,uVar22 * 4);
                memcpy(param_5,(void *)self->field_0x28,uVar22 * 4);
                uVar18 = local_108;
                if (uVar11 != 0) {
                  lVar19 = 0;
                  pdVar21 = _Src;
                  do {
                    uVar11 = *(uint *)(lVar19 + self->field_0x28);
                    if ((uVar11 == 0xffffffff) ||
                       (lVar10 = EvalRange(self,uVar11,(_D3DXRANGE *)(_Src + (longlong)pCVar16 * 2))
                       , lVar10 < 0)) {
                      *pdVar21 = (double)self->field_0xd0;
                      pdVar21[1] = (double)self->field_0xd8;
                    }
                    if ((*(int *)(lVar19 + self->field_0x28) == -1) ||
                       (puVar14 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                            (ulonglong)*(uint *)(lVar19 + self->field_0x28) * 8),
                       *(uint *)(self->field_0x10 + 0x8c) == puVar14[1])) {
                      uVar11 = 0x1f;
                    }
                    else {
                      uVar11 = *puVar14 & 0x1f;
                    }
                    *(uint *)((longlong)_Src_00->pad_0x0 + lVar19) = uVar11;
                    uVar11 = (int)pCVar16 + 1;
                    pCVar16 = (CCompiler *)(ulonglong)uVar11;
                    lVar19 = lVar19 + 4;
                    pdVar21 = pdVar21 + 2;
                  } while (uVar11 < uVar18);
                  uVar22 = (ulonglong)local_108;
                  puVar14 = local_a8;
                }
                local_104 = *(uint *)&self->field_0x38;
                local_cc[0] = 0xffffffff;
                local_cc[1] = 0xffffffff;
                local_100 = 0;
                uVar11 = 0;
                bVar8 = true;
                bVar9 = true;
                local_b0 = uVar22 * 4;
                local_d0 = local_104;
                local_98 = uVar22;
                while( true ) {
                  puVar20 = local_a8;
                  uVar25 = local_bc;
                  local_fc = uVar11;
                  if (0x3ff < uVar11) break;
                  local_c0 = *(uint *)(self->field_0x10 + 0xc);
                  local_cc[2] = *(uint *)(self->field_0x10 + 0x10);
                  memcpy(local_f8,puVar14,local_b0);
                  memcpy(local_f0,_Src,uVar22 << 4);
                  pCVar16 = local_e8;
                  memcpy(local_e8,_Src_00,local_b0);
                  local_110 = 0xffffffff;
                  uVar18 = (uint)uVar22;
                  if (param_3 != (CNode *)0x0) {
                    self->field_0x28 = puVar14;
                    self->field_0x68 = 0;
                    lVar10 = EmitTemp(pCVar16,&local_110,1);
                    if ((lVar10 < 0) ||
                       (lVar10 = EmitExpression(self,param_3,&local_110,0), lVar10 < 0))
                    goto LAB_180104451;
                    pCVar16 = self;
                    lVar10 = D3DXShader__CCompiler__EmitInst(self,param_3,0x20500001,&local_d0,&local_d0,&local_110,0x17);
                    if (lVar10 < 0) goto LAB_180104451;
                    *(undefined4 *)&self->field_0x68 = 0;
                    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
                    self->field_0x28 = param_5;
                    lVar10 = EmitTemp(pCVar16,&local_110,1);
                    if ((lVar10 < 0) ||
                       (lVar10 = EmitExpression(self,param_3,&local_110,0), lVar10 < 0))
                    goto LAB_180104451;
                    in_stack_fffffffffffffec8 = &local_104;
                    lVar10 = D3DXShader__CCompiler__EmitInst(self,param_3,0x20500001,&local_104,in_stack_fffffffffffffec8,
                                      &local_110,0x17);
                    if (lVar10 < 0) goto LAB_180104451;
                    if ((*(int *)&self->field_0x70 != 0) ||
                       ((*(int *)&self->field_0x68 == 0 &&
                        (*(int *)((longlong)&self->field_0x68 + 4) == 0)))) {
                      self->field_0x68 = 0;
                      uVar18 = local_108;
                      goto LAB_180104791;
                    }
LAB_180104b05:
                    goto LAB_180104b0d;
                  }
LAB_180104791:
                  local_e0 = 0.0;
                  uStack_d8 = 0.0;
                  lVar10 = EvalRangeNoRecurse(self,local_104,(_D3DXRANGE *)&local_e0);
                  if (lVar10 < 0) {
                    uVar25 = (undefined4)self->field_0xd8;
                    uVar26 = (undefined4)((ulonglong)self->field_0xd8 >> 0x20);
                    uVar27 = (undefined4)self->field_0xd0;
                    uVar28 = (undefined4)((ulonglong)self->field_0xd0 >> 0x20);
                  }
                  else {
                    uVar27 = SUB84(uStack_d8,0);
                    uVar28 = (undefined4)((ulonglong)uStack_d8 >> 0x20);
                    uVar25 = SUB84(local_e0,0);
                    uVar26 = (undefined4)((ulonglong)local_e0 >> 0x20);
                  }
                  if ((0.0 <= (double)CONCAT44(uVar26,uVar25) &&
                       (double)CONCAT44(uVar26,uVar25) != 0.0) ||
                     ((double)CONCAT44(uVar28,uVar27) <= 0.0 &&
                      (double)CONCAT44(uVar28,uVar27) != 0.0)) {
                    local_100 = 1;
                  }
                  if (uVar18 != 0) {
                    if (local_100 == 0) {
                      pdVar21 = _Src;
                      pCVar16 = _Src_00;
                      uVar22 = local_98;
                      do {
                        uVar11 = *(uint *)(((longlong)param_5 - (longlong)_Src_00) +
                                          (longlong)pCVar16);
                        if (uVar11 != 0xffffffff) {
                          local_e0 = 0.0;
                          uStack_d8 = 0.0;
                          lVar10 = EvalRangeNoRecurse(self,uVar11,(_D3DXRANGE *)&local_e0);
                          if (lVar10 < 0) {
                            dVar23 = (double)self->field_0xd0;
                            dVar24 = (double)self->field_0xd8;
                          }
                          else {
                            dVar23 = local_e0;
                            dVar24 = uStack_d8;
                          }
                          if (dVar23 < *pdVar21) {
                            *pdVar21 = dVar23;
                          }
                          if (pdVar21[1] <= dVar24 && dVar24 != pdVar21[1]) {
                            pdVar21[1] = dVar24;
                          }
                          *(uint *)pCVar16->pad_0x0 =
                               *(uint *)pCVar16->pad_0x0 &
                               **(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                          (ulonglong)
                                          *(uint *)(((longlong)param_5 - (longlong)_Src_00) +
                                                   (longlong)pCVar16) * 8);
                        }
                        pdVar21 = pdVar21 + 2;
                        pCVar16 = (CCompiler *)((longlong)pCVar16->pad_0x0 + 4);
                        uVar22 = uVar22 - 1;
                      } while (uVar22 != 0);
                    }
                    else {
                      puVar20 = param_5;
                      pdVar21 = _Src;
                      uVar22 = local_98;
                      do {
                        if (*puVar20 != 0xffffffff) {
                          local_e0 = 0.0;
                          uStack_d8 = 0.0;
                          lVar10 = EvalRangeNoRecurse(self,*puVar20,(_D3DXRANGE *)&local_e0);
                          if (lVar10 < 0) {
                            local_e0 = (double)self->field_0xd0;
                            uStack_d8 = (double)self->field_0xd8;
                          }
                          *(undefined4 *)pdVar21 = (undefined4)local_e0;
                          *(undefined4 *)((longlong)pdVar21 + 4) = GhidraSub((void *)&(local_e0), 4, 4);
                          *(undefined4 *)(pdVar21 + 1) = (undefined4)uStack_d8;
                          *(undefined4 *)((longlong)pdVar21 + 0xc) = GhidraSub((void *)&(uStack_d8), 4, 4);
                          *(uint *)(((longlong)_Src_00 - (longlong)param_5) + (longlong)puVar20) =
                               **(uint **)(*(longlong *)(self->field_0x10 + 0x20) +
                                          (ulonglong)*puVar20 * 8) & 0x1f;
                        }
                        pdVar21 = pdVar21 + 2;
                        puVar20 = puVar20 + 1;
                        uVar22 = uVar22 - 1;
                      } while (uVar22 != 0);
                    }
                    uVar11 = local_fc;
                    bVar8 = bVar9;
                  }
                  if (((double)CONCAT44(uVar26,uVar25) == 0.0) &&
                     ((double)CONCAT44(uVar28,uVar27) == 0.0)) goto LAB_180104b05;
                  if (((double)CONCAT44(uVar26,uVar25) <= 0.0) &&
                     (0.0 <= (double)CONCAT44(uVar28,uVar27))) {
                    *(undefined4 *)&self->field_0x70 = 1;
                  }
                  if (bVar8) {
                    if (local_100 == 0) {
                      in_stack_fffffffffffffec8 = local_cc + 1;
                      iVar12 = IsLimited(self,local_110,uVar11,local_cc,in_stack_fffffffffffffec8);
                      if (iVar12 != 0) {
                        bVar8 = true;
                        bVar9 = true;
                        goto LAB_180104979;
                      }
                    }
                    bVar8 = false;
                    bVar9 = false;
                  }
LAB_180104979:
                  if (param_4 != (CNode *)0x0) {
                    *(undefined4 *)&self->field_0x68 = 0;
                    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
                    self->field_0x28 = local_a0;
                    memcpy(local_a0,param_5,local_b0);
                    in_stack_fffffffffffffec8 = (uint *)0x0;
                    lVar10 = EmitIf(self,param_3,local_104,param_4,(CNode *)0x0,puVar14);
                    if (lVar10 < 0) goto LAB_180104451;
                    *(undefined4 *)&self->field_0x68 = 0;
                    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
                    self->field_0x28 = param_5;
                    lVar10 = EmitStatement(self,param_4,(uint *)0x0);
                    if (lVar10 < 0) goto LAB_180104451;
                    if ((*(int *)&self->field_0x70 == 0) &&
                       ((*(int *)&self->field_0x68 != 0 ||
                        (*(int *)((longlong)&self->field_0x68 + 4) != 0)))) goto LAB_180104b05;
                    *(undefined4 *)&self->field_0x68 = 0;
                    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
                  }
                  pCVar16 = local_e8;
                  pdVar21 = local_f0;
                  puVar20 = local_f8;
                  if (*(int *)((longlong)&self->field_0x70 + 4) != 0) {
                    local_f8 = puVar14;
                    local_f0 = _Src;
                    local_e8 = _Src_00;
                    D3DXShader__CCompiler__Reset(self,local_c0,local_cc[2],puVar20);
                    *(undefined8 *)((longlong)&self->field_0x60 + 4) = 0;
                    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
                    _Src = pdVar21;
                    puVar14 = puVar20;
                    _Src_00 = pCVar16;
                    if (uVar11 == 0) {
                      local_10c = 1;
                    }
                    goto LAB_180104b0d;
                  }
                  uVar22 = (ulonglong)local_108;
                  uVar11 = uVar11 + 1;
                }
                local_f8 = local_90;
                local_f0 = local_80;
                local_e8 = local_78;
                local_10c = local_bc;
                puVar14 = local_a8;
                if (uVar11 == 0x400) {
                  D3DXShader__CCompiler__Error(self,param_1,0xdb7,
                        "loop does not appear to terminate in a timely manner (%d iterations)",
                        CONCAT44((int)((ulonglong)in_stack_fffffffffffffec8 >> 0x20),0x400));
                  local_f8 = local_90;
                  local_f0 = local_80;
                  local_e8 = local_78;
                  local_10c = uVar25;
                  puVar14 = puVar20;
LAB_180104b72:
                  lVar10 = -0x7fffbffb;
                }
                else {
LAB_180104b0d:
                  self->field_0x28 = local_70;
                  memcpy(local_70,puVar14,(ulonglong)local_108 << 2);
                  if ((((uVar11 != 0) && (bVar9)) && (*(int *)&self->field_0x68 == 0)) &&
                     (*(int *)((longlong)&self->field_0x68 + 4) == 0)) {
                    lVar10 = D3DXShader__CCompiler__EmitInst(self,param_3,0x10000001,
                                      (uint *)(self->field_0x28 + (ulonglong)local_cc[0] * 4),
                                      local_cc + 1,(uint *)0x0,0);
                    if (lVar10 < 0) goto LAB_180104b72;
                  }
                  lVar10 = 0;
                }
                goto LAB_180104451;
              }
            }
          }
        }
      }
    }
  }
  lVar10 = -0x7ff8fff2;
LAB_180104451:
  self->field_0x28 = local_70;
  BasePrivate__Delete(puVar14);
  BasePrivate__Delete(local_f8);
  BasePrivate__Delete(local_a0);
  BasePrivate__Delete(_Src);
  BasePrivate__Delete(local_f0);
  BasePrivate__Delete(_Src_00);
  BasePrivate__Delete(local_e8);
  *(undefined4 *)&self->field_0x70 = local_b8;
  *(undefined4 *)((longlong)&self->field_0x70 + 4) = local_10c;
  return lVar10;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitFunction
// Address: 180104ba8   Size: 3321 bytes
// Mangled: ?EmitFunction@CCompiler@D3DXShader@@IEAAJPEBDPEAVCNode@2@1PEAIHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CCompiler__EmitFunction(char const * __ptr64,class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,unsigned int * __ptr64,int,int)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitFunction
          (CCompiler *self,char *param_1,CNode *param_2,CNode *param_3,uint *param_4,int param_5,
          int param_6)

{
  longlong *plVar1;
  byte *pbVar2;
  undefined4 uVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  char *pcVar6;
  undefined1 auVar7[16];
  undefined1 auVar8[16];
  undefined1 auVar9[16];
  undefined1 auVar10[16];
  undefined1 auVar11[16];
  bool bVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  __uint64 _Var16;
  uchar *puVar17;
  longlong lVar18;
  CCompiler *pCVar19;
  ulonglong uVar20;
  uint uVar21;
  CD3DXNEW *pCVar22;
  longlong lVar23;
  uint uVar24;
  int *piVar25;
  int *piVar26;
  ulonglong uVar27;
  longlong lVar28;
  longlong lVar29;
  uint uVar30;
  uint *puVar31;
  undefined8 *puVar32;
  ulonglong uVar33;
  uint *puVar34;
  CNode *pCVar35;
  __uint64 _Var36;
  uint local_98;
  longlong local_90;
  longlong local_88;
  uint *local_80;
  uint *local_78;
  uint *local_70;
  uint *local_60;
  uint *local_58;
  
  local_60 = (uint *)0x0;
  local_80 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_58 = (uint *)0x0;
  local_78 = (uint *)0x0;
  local_98 = 0;
  if ((param_2 == (CNode *)0x0) || (*(int *)&param_2->field_0x8 != 10)) {
    return -0x7fffbffb;
  }
  if (*(int *)&param_2[6].field_0x8 != 0) {
    D3DXShader__CCompiler__Error(self,param_2,0xdac,"\'%s\': recursive functions not yet implemented",param_1);
    return -0x7fffbfff;
  }
  if ((param_5 != 0) &&
     (lVar13 = CProgram__SetName((CProgram *)self->field_0x10,param_1), lVar13 < 0))
  goto LAB_180105820;
  if (param_3 == (CNode *)0x0) {
    local_90 = 0;
    local_88 = 0;
  }
  else {
    local_88 = param_3[1].field_0x8;
    local_90 = *(longlong *)param_3[1].pad_0x0;
  }
  lVar18 = *(longlong *)param_2[4].pad_0x0;
  uVar21 = 0;
  while (lVar18 != 0) {
    plVar1 = (longlong *)(lVar18 + 0x10);
    lVar18 = *(longlong *)(lVar18 + 0x18);
    if (((lVar18 != 0) && (*(longlong *)(lVar18 + 0x10) != 0)) &&
       (*(int *)(*(longlong *)(lVar18 + 0x10) + 8) == 0xc)) {
      lVar18 = *(longlong *)(lVar18 + 0x18);
    }
    uVar21 = uVar21 + *(int *)(*(longlong *)(*plVar1 + 0x30) + 0x24);
  }
  GhidraSub((void *)&(auVar7), 8, 8) = 0;
  GhidraSub((void *)&(auVar7), 0, 8) = CONCAT44(0,uVar21);
  pCVar22 = SUB168(ZEXT416(4) * auVar7,8);
  _Var36 = SUB168(ZEXT416(4) * auVar7,0);
  if (pCVar22 != (CD3DXNEW *)0x0) {
    _Var36 = 0xffffffffffffffff;
  }
  local_80 = operator_new(_Var36,pCVar22);
  if (local_80 == (uint *)0x0) goto LAB_18010581b;
  if (param_5 != 0) {
    GhidraSub((void *)&(auVar8), 8, 8) = 0;
    GhidraSub((void *)&(auVar8), 0, 8) = CONCAT44(0,uVar21);
    pCVar22 = SUB168(ZEXT416(4) * auVar8,8);
    _Var36 = SUB168(ZEXT416(4) * auVar8,0);
    if (pCVar22 != (CD3DXNEW *)0x0) {
      _Var36 = 0xffffffffffffffff;
    }
    local_78 = operator_new(_Var36,pCVar22);
    if (local_78 == (uint *)0x0) goto LAB_18010581b;
  }
  lVar18 = *(longlong *)param_2[4].pad_0x0;
  puVar31 = local_80;
  lVar28 = local_90;
  while (lVar18 != 0) {
    plVar1 = (longlong *)(lVar18 + 0x10);
    lVar18 = *(longlong *)(lVar18 + 0x18);
    if (((lVar18 != 0) && (*(longlong *)(lVar18 + 0x10) != 0)) &&
       (*(int *)(*(longlong *)(lVar18 + 0x10) + 8) == 0xc)) {
      lVar18 = *(longlong *)(lVar18 + 0x18);
    }
    lVar23 = *(longlong *)(*plVar1 + 0x30);
    if (((param_5 == 0) || ((param_6 != 0 && ((*(byte *)(lVar23 + 0x2c) & 0x40) != 0)))) &&
       (lVar28 != 0)) {
      if ((*(CNode **)(lVar28 + 0x10) != (CNode *)0x0) &&
         (lVar13 = EmitExpression(self,*(CNode **)(lVar28 + 0x10),puVar31,0), lVar13 < 0))
      goto LAB_180105820;
      lVar28 = *(longlong *)(lVar28 + 0x18);
    }
    puVar31 = puVar31 + *(uint *)(lVar23 + 0x24);
  }
  lVar18 = *(longlong *)param_2[4].pad_0x0;
  puVar31 = local_80;
  while (lVar18 != 0) {
    pCVar4 = *(CNode **)(lVar18 + 0x10);
    pCVar35 = (CNode *)0x0;
    lVar18 = *(longlong *)(lVar18 + 0x18);
    if (lVar18 != 0) {
      pCVar5 = *(CNode **)(lVar18 + 0x10);
      if ((pCVar5 != (CNode *)0x0) && (*(int *)&pCVar5->field_0x8 == 0xc)) {
        lVar18 = *(longlong *)(lVar18 + 0x18);
        pCVar35 = pCVar5;
      }
    }
    pCVar5 = *(CNode **)pCVar4[3].pad_0x0;
    pbVar2 = (byte *)((longlong)&pCVar5[2].field_0x8 + 4);
    if ((param_5 == 0) || ((param_6 != 0 && ((*pbVar2 & 0x40) != 0)))) {
      lVar13 = EmitStatement(self,pCVar4,(uint *)0x0);
      if (lVar13 < 0) goto LAB_180105820;
      if (local_90 == 0) {
        lVar13 = EmitStatement(self,pCVar35,(uint *)0x0);
        goto LAB_18010507a;
      }
      if (((*pbVar2 & 0x10) != 0) &&
         (lVar13 = D3DXShader__CCompiler__EmitInst(self,*(CNode **)(local_90 + 0x10),
                            *(uint *)(pCVar5[2].pad_0x0 + 4) & 0xfffff | 0x10000000,
                            (uint *)(self->field_0x28 + (ulonglong)*(uint *)pCVar5[2].pad_0x0 * 4),
                            puVar31,(uint *)0x0,0), lVar13 < 0)) goto LAB_180105820;
      local_90 = *(longlong *)(local_90 + 0x18);
    }
    else {
      lVar28 = self->field_0x10;
      uVar21 = *(uint *)(lVar28 + 0x8c);
      if ((*pbVar2 & 0x40) == 0) {
        if ((*pbVar2 & 0x10) != 0) {
          uVar21 = *(uint *)(lVar28 + 0x98);
        }
      }
      else {
        uVar21 = *(uint *)(lVar28 + 0x94);
      }
      uVar24 = 0;
      while( true ) {
        puVar32 = &self->field_0x28;
        if (*(uint *)(pCVar5[2].pad_0x0 + 4) <= uVar24) break;
        uVar30 = *(int *)pCVar5[2].pad_0x0 + uVar24;
        uVar14 = CBaseProgram__AddArgument((CBaseProgram *)self->field_0x10,uVar21,0,0,0.0);
        if (uVar14 == 0xffffffff) goto LAB_18010581b;
        if ((uVar14 < *(uint *)(self->field_0x10 + 0xc)) &&
           (lVar28 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar14 * 8),
           lVar28 != 0)) {
          *(CNode **)(lVar28 + 0x60) = pCVar4;
          *(uint *)(lVar28 + 0x30) = uVar30;
          *(uint *)(lVar28 + 0x68) = uVar24;
        }
        uVar24 = uVar24 + 1;
        *(uint *)(self->field_0x28 + (ulonglong)uVar30 * 4) = uVar14;
      }
      if ((*(uint *)(self->field_0x10 + 0x8c) != uVar21) &&
         (lVar13 = ApplyType(self,*(CNode **)pCVar5[3].pad_0x0,
                             (uint *)(*puVar32 + (ulonglong)*(uint *)pCVar5[2].pad_0x0 * 4),
                             *(uint *)(pCVar5[2].pad_0x0 + 4)), lVar13 < 0)) goto LAB_180105820;
      if (*(uint *)(self->field_0x10 + 0x94) == uVar21) {
        lVar13 = D3DXShader__CCompiler__Vectorize(self,*(CNode **)pCVar5[3].pad_0x0,
                           (uint *)(*puVar32 + (ulonglong)*(uint *)pCVar5[2].pad_0x0 * 4),uVar21,1,0
                           ,(CNode *)0x0,*(CNode **)pCVar5[5].pad_0x0);
        if (lVar13 < 0) goto LAB_180105820;
        lVar13 = VectorizeDefaults(self,pCVar5);
LAB_18010507a:
        if (lVar13 < 0) goto LAB_180105820;
      }
      else if (*(uint *)(self->field_0x10 + 0x98) == uVar21) {
        lVar13 = D3DXShader__CCompiler__Vectorize(self,*(CNode **)pCVar5[3].pad_0x0,
                           (uint *)(*puVar32 + (ulonglong)*(uint *)pCVar5[2].pad_0x0 * 4),uVar21,0,0
                           ,(CNode *)pCVar5[4].field_0x8,*(CNode **)pCVar5[5].pad_0x0);
        if (lVar13 < 0) goto LAB_180105820;
        iVar15 = IsFullySemantic(self,(uint *)(self->field_0x28 +
                                              (ulonglong)*(uint *)pCVar5[2].pad_0x0 * 4),
                                 *(uint *)(pCVar5[2].pad_0x0 + 4));
        if (iVar15 == 0) {
          D3DXShader__CCompiler__Error(self,pCVar5,0xdae,"\'%s\': input parameter \'%s\' missing semantics",param_1);
        }
        else {
          uVar21 = 0;
          if (*(int *)(pCVar5[2].pad_0x0 + 4) != 0) {
            do {
              uVar20 = (ulonglong)local_98;
              uVar24 = *(int *)pCVar5[2].pad_0x0 + uVar21;
              local_98 = local_98 + 1;
              uVar21 = uVar21 + 1;
              local_78[uVar20] = uVar24;
            } while (uVar21 < *(uint *)(pCVar5[2].pad_0x0 + 4));
          }
        }
      }
    }
    puVar31 = puVar31 + *(uint *)(pCVar5[2].pad_0x0 + 4);
  }
  if (param_5 == 0) {
LAB_1801052d8:
    uVar3 = *(undefined4 *)&self->field_0x68;
    *(undefined4 *)&self->field_0x68 = 0;
    *(undefined4 *)&param_2[6].field_0x8 = 1;
    lVar13 = EmitStatement(self,(CNode *)param_2[4].field_0x8,local_60);
    if ((*(int *)&self->field_0x68 != 0) ||
       (bVar12 = false, *(int *)((longlong)&self->field_0x68 + 4) != 0)) {
      bVar12 = true;
    }
    *(undefined4 *)&self->field_0x68 = uVar3;
    *(undefined4 *)&param_2[6].field_0x8 = 0;
    if (-1 < lVar13) {
      puVar31 = (uint *)(param_2[2].pad_0x0 + 4);
      if ((bVar12) || (*puVar31 == 0)) {
        if (param_5 == 0) {
          if (param_4 != (uint *)0x0) {
            if (*(int *)((longlong)&self->field_0x68 + 4) == 0) {
              memcpy(param_4,(void *)(self->field_0x28 + (ulonglong)*(uint *)param_2[2].pad_0x0 * 4)
                     ,(ulonglong)*puVar31 << 2);
            }
            else {
              uVar21 = 0;
              if (*puVar31 != 0) {
                do {
                  uVar20 = (ulonglong)uVar21;
                  uVar21 = uVar21 + 1;
                  param_4[uVar20] = *(uint *)((longlong)&self->field_0x38 + 4);
                } while (uVar21 < *puVar31);
              }
            }
          }
        }
        else if (*puVar31 != 0) {
          uVar21 = *puVar31;
          if ((*(int *)((longlong)&self->field_0x68 + 4) != 0) && (uVar24 = 0, uVar21 != 0)) {
            do {
              uVar21 = *(int *)param_2[2].pad_0x0 + uVar24;
              uVar24 = uVar24 + 1;
              *(undefined4 *)(self->field_0x28 + (ulonglong)uVar21 * 4) =
                   *(undefined4 *)((longlong)&self->field_0x38 + 4);
              uVar21 = *puVar31;
            } while (uVar24 < uVar21);
          }
          puVar34 = (uint *)(param_2[2].pad_0x0 + 4);
          puVar31 = (uint *)(self->field_0x28 + (ulonglong)*(uint *)param_2[2].pad_0x0 * 4);
          lVar13 = D3DXShader__CCompiler__EmitInst(self,param_2,uVar21 & 0xfffff | 0x10000000,puVar31,puVar31,(uint *)0x0,0
                           );
          if (((lVar13 < 0) ||
              (lVar13 = ApplyType(self,(CNode *)param_2[3].field_0x8,
                                  (uint *)(self->field_0x28 +
                                          (ulonglong)*(uint *)param_2[2].pad_0x0 * 4),*puVar34),
              lVar13 < 0)) ||
             (lVar13 = D3DXShader__CCompiler__Vectorize(self,(CNode *)param_2[3].field_0x8,
                                 (uint *)(self->field_0x28 +
                                         (ulonglong)*(uint *)param_2[2].pad_0x0 * 4),
                                 *(uint *)(self->field_0x10 + 0x9c),0,1,
                                 (CNode *)param_2[5].field_0x8,(CNode *)0x0), lVar13 < 0))
          goto LAB_180105820;
          pCVar19 = self;
          iVar15 = IsFullySemantic(self,(uint *)(self->field_0x28 +
                                                (ulonglong)*(uint *)param_2[2].pad_0x0 * 4),*puVar34
                                  );
          if (iVar15 == 0) {
            D3DXShader__CCompiler__Error(pCVar19,param_2,0xdaf,"\'%s\': function return value missing semantics",param_1);
          }
          else {
            for (uVar21 = 0; uVar21 < *puVar34; uVar21 = uVar21 + 1) {
              plVar1 = (longlong *)self->field_0x10;
              iVar15 = (**(code **)(*plVar1 + 8))
                                 (plVar1,*(undefined8 *)
                                          (plVar1[4] +
                                          (ulonglong)
                                          *(uint *)(self->field_0x28 +
                                                   (ulonglong)(*(int *)param_2[2].pad_0x0 + uVar21)
                                                   * 4) * 8),1);
              if (iVar15 < 0) {
                *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
                break;
              }
            }
          }
        }
        lVar18 = *(longlong *)param_2[4].pad_0x0;
LAB_180105521:
        if (lVar18 == 0) {
          lVar13 = 0;
        }
        else {
          lVar28 = *(longlong *)(lVar18 + 0x10);
          lVar18 = *(longlong *)(lVar18 + 0x18);
          if (((lVar18 != 0) && (*(longlong *)(lVar18 + 0x10) != 0)) &&
             (*(int *)(*(longlong *)(lVar18 + 0x10) + 8) == 0xc)) {
            lVar18 = *(longlong *)(lVar18 + 0x18);
          }
          pCVar4 = *(CNode **)(lVar28 + 0x30);
          if ((*(byte *)((longlong)&pCVar4[2].field_0x8 + 4) & 0x20) == 0) goto LAB_180105746;
          uVar21 = 0;
          lVar23 = *(longlong *)(lVar28 + 0x28);
          if (*(int *)((longlong)&self->field_0x68 + 4) == 0) {
            for (; uVar21 < *(uint *)(pCVar4[2].pad_0x0 + 4); uVar21 = uVar21 + 1) {
              uVar24 = *(uint *)(self->field_0x28 +
                                (ulonglong)(*(int *)pCVar4[2].pad_0x0 + uVar21) * 4);
              if (uVar24 < *(uint *)(self->field_0x10 + 0xc)) {
                lVar29 = *(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar24 * 8);
                if ((lVar29 != 0) && (*(int *)(self->field_0x10 + 0x8c) == *(int *)(lVar29 + 4))) {
                  D3DXShader__CCompiler__Error(self,*(CNode **)(lVar29 + 0x60),0xdb4,
                        "\'%s\': output parameter \'%s\' never assigned a value",param_1,
                        *(undefined8 *)(lVar23 + 0x28));
                  goto LAB_180105820;
                }
              }
            }
          }
          else if (*(uint *)(pCVar4[2].pad_0x0 + 4) != 0) {
            do {
              uVar24 = *(int *)pCVar4[2].pad_0x0 + uVar21;
              uVar21 = uVar21 + 1;
              *(undefined4 *)(self->field_0x28 + (ulonglong)uVar24 * 4) =
                   *(undefined4 *)((longlong)&self->field_0x38 + 4);
            } while (uVar21 < *(uint *)(pCVar4[2].pad_0x0 + 4));
          }
          if (param_5 == 0) goto LAB_180105717;
          puVar31 = (uint *)(self->field_0x28 + (ulonglong)*(uint *)pCVar4[2].pad_0x0 * 4);
          lVar13 = D3DXShader__CCompiler__EmitInst(self,pCVar4,*(uint *)(pCVar4[2].pad_0x0 + 4) & 0xfffff | 0x10000000,
                            puVar31,puVar31,(uint *)0x0,0);
          if (((-1 < lVar13) &&
              (lVar13 = ApplyType(self,*(CNode **)pCVar4[3].pad_0x0,
                                  (uint *)(self->field_0x28 +
                                          (ulonglong)*(uint *)pCVar4[2].pad_0x0 * 4),
                                  *(uint *)(pCVar4[2].pad_0x0 + 4)), -1 < lVar13)) &&
             (lVar13 = D3DXShader__CCompiler__Vectorize(self,*(CNode **)pCVar4[3].pad_0x0,
                                 (uint *)(self->field_0x28 +
                                         (ulonglong)*(uint *)pCVar4[2].pad_0x0 * 4),
                                 *(uint *)(self->field_0x10 + 0x9c),0,1,(CNode *)pCVar4[4].field_0x8
                                 ,(CNode *)0x0), -1 < lVar13)) {
            pCVar19 = self;
            iVar15 = IsFullySemantic(self,(uint *)(self->field_0x28 +
                                                  (ulonglong)*(uint *)pCVar4[2].pad_0x0 * 4),
                                     *(uint *)(pCVar4[2].pad_0x0 + 4));
            if (iVar15 == 0) {
              D3DXShader__CCompiler__Error(pCVar19,pCVar4,0xdaf,"\'%s\': output parameter \'%s\' missing semantics",param_1
                    ,*(undefined8 *)(lVar23 + 0x28));
            }
            else {
              for (uVar21 = 0; uVar21 < *(uint *)(pCVar4[2].pad_0x0 + 4); uVar21 = uVar21 + 1) {
                plVar1 = (longlong *)self->field_0x10;
                iVar15 = (**(code **)(*plVar1 + 8))
                                   (plVar1,*(undefined8 *)
                                            (plVar1[4] +
                                            (ulonglong)
                                            *(uint *)(self->field_0x28 +
                                                     (ulonglong)(*(int *)pCVar4[2].pad_0x0 + uVar21)
                                                     * 4) * 8),1);
                if (iVar15 < 0) {
                  *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
                  break;
                }
              }
            }
            goto LAB_180105750;
          }
        }
        goto LAB_180105820;
      }
      D3DXShader__CCompiler__Error(self,param_2,0xdb3,"\'%s\': function must return a value",param_1);
LAB_18010534c:
      lVar13 = -0x7fffbffb;
    }
  }
  else {
    for (uVar21 = 0; uVar21 < local_98; uVar21 = uVar21 + 1) {
      plVar1 = (longlong *)self->field_0x10;
      iVar15 = (**(code **)(*plVar1 + 8))
                         (plVar1,*(undefined8 *)
                                  (plVar1[4] +
                                  (ulonglong)
                                  *(uint *)(self->field_0x28 + (ulonglong)local_78[uVar21] * 4) * 8)
                          ,1);
      if (iVar15 < 0) goto LAB_18010534c;
    }
    HeapSort(CompareSemantic,local_78,local_98,self);
    uVar21 = 0;
    if (local_98 == 0) {
LAB_18010528c:
      _Var36 = 0xffffffffffffffff;
LAB_180105293:
      uVar20 = CONCAT44(0,*(uint *)(self->field_0x8 + 0x28));
      GhidraSub((void *)&(auVar11), 8, 8) = 0;
      GhidraSub((void *)&(auVar11), 0, 8) = uVar20;
      pCVar22 = SUB168(ZEXT816(4) * auVar11,8);
      _Var16 = SUB168(ZEXT816(4) * auVar11,0);
      if (pCVar22 != (CD3DXNEW *)0x0) {
        _Var16 = _Var36;
      }
      local_60 = operator_new(_Var16,pCVar22);
      if (local_60 != (uint *)0x0) {
        memcpy(local_60,(void *)self->field_0x28,uVar20 * 4);
        goto LAB_1801052d8;
      }
    }
    else {
      lVar18 = *(longlong *)(self->field_0x10 + 0x20);
      if (local_98 < 2) goto LAB_18010528c;
      piVar25 = *(int **)(lVar18 + (ulonglong)*(uint *)(self->field_0x28 + (ulonglong)*local_78 * 4)
                                   * 8);
      uVar20 = (ulonglong)(local_98 - 1);
      puVar31 = local_78;
      do {
        uVar27 = uVar20;
        puVar31 = puVar31 + 1;
        piVar26 = *(int **)(lVar18 + (ulonglong)
                                     *(uint *)(self->field_0x28 + (ulonglong)*puVar31 * 4) * 8);
        if (((piVar25[0x1e] == piVar26[0x1e]) && (piVar25[4] == piVar26[4])) &&
           (*piVar25 == *piVar26)) {
          uVar21 = uVar21 + 1;
          piVar26 = piVar25;
        }
        piVar25 = piVar26;
        uVar20 = uVar27 - 1;
      } while (uVar27 - 1 != 0);
      if (uVar21 == 0) goto LAB_18010528c;
      GhidraSub((void *)&(auVar9), 8, 8) = 0;
      GhidraSub((void *)&(auVar9), 0, 8) = CONCAT44(0,uVar21);
      GhidraArrFill((void *)&(auVar9), ZEXT416((int)uVar27 + 3) * auVar9, 16);
      pCVar22 = GhidraSub((void *)&(auVar9), 8, 8);
      _Var36 = uVar27 - 2;
      _Var16 = GhidraSub((void *)&(auVar9), 0, 8);
      if (pCVar22 != (CD3DXNEW *)0x0) {
        _Var16 = _Var36;
      }
      local_70 = operator_new(_Var16,pCVar22);
      if (local_70 != (uint *)0x0) {
        GhidraSub((void *)&(auVar10), 8, 8) = 0;
        GhidraSub((void *)&(auVar10), 0, 8) = CONCAT44(0,uVar21);
        GhidraArrFill((void *)&(auVar10), ZEXT416((int)uVar27 + 3) * auVar10, 16);
        pCVar22 = GhidraSub((void *)&(auVar10), 8, 8);
        _Var16 = GhidraSub((void *)&(auVar10), 0, 8);
        if (pCVar22 != (CD3DXNEW *)0x0) {
          _Var16 = _Var36;
        }
        local_58 = operator_new(_Var16,pCVar22);
        if (local_58 == (uint *)0x0) goto LAB_18010581b;
        uVar20 = (ulonglong)*local_78;
        lVar18 = self->field_0x28;
        uVar33 = (ulonglong)(local_98 - 1);
        lVar28 = self->field_0x10;
        uVar27 = 0;
        lVar23 = *(longlong *)
                  (*(longlong *)(lVar28 + 0x20) + (ulonglong)*(uint *)(lVar18 + uVar20 * 4) * 8);
        puVar31 = local_78;
        do {
          puVar31 = puVar31 + 1;
          uVar21 = *(uint *)(lVar18 + (ulonglong)*puVar31 * 4);
          lVar29 = *(longlong *)(*(longlong *)(lVar28 + 0x20) + (ulonglong)uVar21 * 8);
          if ((*(int *)(lVar23 + 0x78) == *(int *)(lVar29 + 0x78)) &&
             (*(int *)(lVar23 + 0x10) == *(int *)(lVar29 + 0x10))) {
            local_70[uVar27] = uVar21;
            local_58[uVar27] = *(uint *)(self->field_0x28 + uVar20 * 4);
            uVar27 = (ulonglong)((int)uVar27 + 1);
            lVar18 = self->field_0x28;
            lVar28 = self->field_0x10;
            lVar29 = lVar23;
          }
          else {
            uVar20 = (ulonglong)*puVar31;
          }
          uVar33 = uVar33 - 1;
          lVar23 = lVar29;
        } while (uVar33 != 0);
        lVar13 = D3DXShader__CCompiler__EmitInst(self,param_2,(uint)uVar27 & 0xfffff | 0x10000000,local_70,local_58,
                          (uint *)0x0,0);
        if (lVar13 < 0) goto LAB_180105820;
        goto LAB_180105293;
      }
    }
LAB_18010581b:
    lVar13 = -0x7ff8fff2;
  }
LAB_180105820:
  BasePrivate__Delete(local_60);
  BasePrivate__Delete(local_80);
  BasePrivate__Delete(local_78);
  BasePrivate__Delete(local_70);
  BasePrivate__Delete(local_58);
  return lVar13;
LAB_180105717:
  if (local_88 != 0) {
    if (*(CNode **)(local_88 + 0x10) != (CNode *)0x0) {
      lVar13 = EmitExpression(self,*(CNode **)(local_88 + 0x10),(uint *)0x0,0);
      if (lVar13 < 0) goto LAB_180105820;
LAB_180105746:
      if (param_5 != 0) {
LAB_180105750:
        if (param_6 == 0) {
          if (((*(byte *)((longlong)&pCVar4[2].field_0x8 + 4) & 0x40) != 0) &&
             (pcVar6 = *(char **)(*(longlong *)(lVar28 + 0x28) + 0x28), *pcVar6 != '$')) {
            lVar23 = -1;
            do {
              lVar23 = lVar23 + 1;
            } while (pcVar6[lVar23] != '\0');
            uVar21 = (int)lVar23 + 2;
            puVar17 = D3DXCore__CAlloc__Alloc(*(CAlloc **)self->pad_0x0,uVar21,1);
            if (puVar17 == (uchar *)0x0) goto LAB_18010581b;
            StringCbPrintfA((char *)puVar17,(ulonglong)uVar21,"$%s",pcVar6);
            *(uchar **)(*(longlong *)(lVar28 + 0x28) + 0x28) = puVar17;
          }
          goto LAB_180105521;
        }
        if ((*(byte *)((longlong)&pCVar4[2].field_0x8 + 4) & 0x40) == 0) goto LAB_180105521;
      }
      if (local_88 == 0) goto LAB_180105521;
    }
    local_88 = *(longlong *)(local_88 + 0x18);
  }
  goto LAB_180105521;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitIf
// Address: 1801058a8   Size: 4367 bytes
// Mangled: ?EmitIf@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@I00PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitIf(class D3DXShader__CNode * __ptr64,unsigned
   int,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,unsigned int * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitIf
          (CCompiler *self,CNode *param_1,uint param_2,CNode *param_3,CNode *param_4,uint *param_5)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  CInstruction *this_00;
  longlong lVar3;
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  CNode *pCVar10;
  long lVar11;
  uint *puVar12;
  char *pcVar13;
  __uint64 _Var14;
  uint *puVar15;
  int *piVar16;
  CCompiler *pCVar17;
  CCompiler *pCVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  CD3DXNEW *pCVar22;
  int iVar23;
  longlong lVar24;
  uint uVar25;
  CArgument *this_01;
  ulonglong uVar26;
  uint **ppuVar27;
  uint *puVar28;
  uint *puVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  longlong lVar32;
  undefined4 uVar33;
  ulonglong uVar34;
  undefined1 auStackY_168[32];
  uint local_124;
  uint local_120;
  uint local_11c;
  int local_118;
  uint local_110 [2];
  uint local_108;
  uint local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  uint local_f4;
  int local_f0;
  CCompiler *local_e8;
  uint local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  uint *local_d0;
  int *local_c8;
  CNode *local_c0;
  CCompiler *local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  CNode *local_a8;
  CNode *local_a0;
  void *local_98;
  double local_90;
  double dStack_88;
  uint *local_80 [6];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_168;
  local_f4 = *(uint *)((longlong)&self->field_0x40 + 4);
  puVar2 = &self->field_0x28;
  local_dc = *(undefined4 *)&self->field_0x48;
  local_d8 = *(undefined4 *)((longlong)&self->field_0x48 + 4);
  local_b0 = *(undefined4 *)((longlong)&self->field_0x50 + 4);
  local_ac = *(undefined4 *)&self->field_0x58;
  local_a0 = param_4;
  local_d0 = param_5;
  local_b8 = (CCompiler *)0x0;
  local_e8 = (CCompiler *)0x0;
  local_c8 = (int *)0x0;
  local_98 = (void *)0x0;
  local_f0 = 0;
  local_f8 = 0;
  local_fc = 0;
  local_100 = 0;
  if (param_5 == (uint *)0x0) {
    local_d0 = (uint *)*puVar2;
  }
  puVar15 = local_d0;
  local_90 = 0.0;
  dStack_88 = 0.0;
  local_110[0] = param_2;
  local_c0 = param_1;
  local_a8 = param_3;
  lVar11 = EvalRange(self,param_2,(_D3DXRANGE *)&local_90);
  if (-1 < lVar11) {
    if ((0.0 < local_90) || (dStack_88 < 0.0)) {
      uVar1 = *puVar2;
      *puVar2 = puVar15;
      lVar11 = EmitStatement(self,param_3,(uint *)0x0);
      *puVar2 = uVar1;
      goto LAB_180106936;
    }
    if ((local_90 == 0.0) && (dStack_88 == 0.0)) {
      uVar1 = self->field_0x28;
      self->field_0x28 = puVar15;
      lVar11 = EmitStatement(self,param_4,(uint *)0x0);
      self->field_0x28 = uVar1;
      goto LAB_180106936;
    }
  }
  uVar33 = 1;
  lVar11 = Unalias(self,(CNode *)0x0,local_110,1);
  if (lVar11 < 0) goto LAB_180106936;
  local_e0 = 0;
  local_108 = 0;
  local_124 = 0;
  local_11c = 0;
  local_104 = 0xffffffff;
  lVar24 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_110[0] * 8);
  if ((*(int *)(lVar24 + 0x48) == -1) ||
     (puVar15 = *(uint **)(*(longlong *)(self->field_0x10 + 0x28) +
                          (ulonglong)*(uint *)(lVar24 + 0x48) * 8),
     (*puVar15 & 0xfff00000) != 0x20300000)) {
LAB_180105be8:
    pCVar18 = *(CCompiler **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_110[0] * 8);
    if ((pCVar18->pad_0x0[0] & 1) == 0) {
      lVar11 = EmitTemp(pCVar18,&local_e0,1);
      if (((((lVar11 < 0) || (lVar11 = EmitTemp(pCVar18,&local_108,1), lVar11 < 0)) ||
           ((lVar11 = EmitTemp(pCVar18,&local_124,1), lVar11 < 0 ||
            ((lVar11 = EmitTemp(pCVar18,&local_11c,1), lVar11 < 0 ||
             (lVar11 = EmitPositive(self,param_1,&local_e0,&local_108,local_110,1), lVar11 < 0))))))
          || (lVar11 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20200001,&local_124,&local_108,&local_e0,0x17),
             lVar11 < 0)) ||
         (lVar11 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20300001,&local_11c,&local_108,&local_e0,0x17),
         lVar11 < 0)) goto LAB_180106936;
      local_118 = 1;
      goto LAB_180105e17;
    }
    lVar11 = EmitTemp(pCVar18,&local_108,1);
    if (((((lVar11 < 0) || (lVar11 = EmitTemp(pCVar18,&local_124,1), lVar11 < 0)) ||
         (lVar11 = EmitTemp(pCVar18,&local_11c,1), lVar11 < 0)) ||
        ((lVar11 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_108,local_110,(uint *)0x0,0x10),
         lVar11 < 0 ||
         (lVar11 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10000001,&local_124,local_110,(uint *)0x0,0x17),
         lVar11 < 0)))) ||
       (lVar11 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20300001,&local_11c,&local_108,local_110,0x17), lVar11 < 0)
       ) goto LAB_180106936;
    local_118 = 1;
    if ((*(uint *)(*(longlong *)
                    (*(longlong *)(self->field_0x10 + 0x18) + (ulonglong)*(uint *)(lVar24 + 4) * 8)
                  + 8) & 0x210) != 0x210) goto LAB_180105e17;
    iVar23 = *(int *)(lVar24 + 8);
LAB_180105bda:
    if (iVar23 != -1) goto LAB_180105e17;
    bVar6 = true;
  }
  else {
    uVar19 = 0;
    if (puVar15[4] != 0) {
      puVar12 = *(uint **)(puVar15 + 6);
      do {
        if (*puVar12 == local_110[0]) break;
        uVar19 = uVar19 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar19 < puVar15[4]);
    }
    uVar25 = *(uint *)(*(longlong *)(puVar15 + 2) + (ulonglong)uVar19 * 4);
    local_120 = *(uint *)(*(longlong *)(puVar15 + 2) + (ulonglong)(puVar15[4] + uVar19) * 4);
    lVar32 = *(longlong *)(self->field_0x10 + 0x20);
    uVar19 = *(uint *)(*(longlong *)(lVar32 + (ulonglong)uVar25 * 8) + 0x48);
    if (((uVar19 == 0xffffffff) || ((**(byte **)(lVar32 + (ulonglong)local_120 * 8) & 1) == 0)) ||
       (puVar15 = *(uint **)(*(longlong *)(self->field_0x10 + 0x28) + (ulonglong)uVar19 * 8),
       (*puVar15 & 0xfff00000) != 0x10100000)) goto LAB_180105be8;
    uVar19 = 0;
    if (puVar15[4] != 0) {
      puVar12 = *(uint **)(puVar15 + 6);
      do {
        if (*puVar12 == uVar25) break;
        uVar19 = uVar19 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar19 < puVar15[4]);
    }
    if (*(uint *)(*(longlong *)(puVar15 + 2) + (ulonglong)uVar19 * 4) != local_120)
    goto LAB_180105be8;
    pCVar18 = self;
    lVar11 = Unalias(self,(CNode *)0x0,&local_120,1);
    if (((lVar11 < 0) || (lVar11 = EmitTemp(pCVar18,&local_124,1), lVar11 < 0)) ||
       ((lVar11 = EmitTemp(pCVar18,&local_11c,1), lVar11 < 0 ||
        ((lVar11 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10000001,&local_124,&local_120,(uint *)0x0,0x17),
         lVar11 < 0 ||
         (lVar11 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10000001,&local_11c,local_110,(uint *)0x0,0x17),
         lVar11 < 0)))))) goto LAB_180106936;
    local_118 = 0;
    lVar24 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)local_120 * 8);
    if ((*(uint *)(*(longlong *)
                    (*(longlong *)(self->field_0x10 + 0x18) + (ulonglong)*(uint *)(lVar24 + 4) * 8)
                  + 8) & 0x210) == 0x210) {
      iVar23 = *(int *)(lVar24 + 8);
      goto LAB_180105bda;
    }
LAB_180105e17:
    bVar6 = false;
  }
  lVar11 = Unalias(self,(CNode *)0x0,&local_124,1);
  if (lVar11 < 0) goto LAB_180106936;
  lVar24 = self->field_0x10;
  bVar8 = true;
  bVar9 = true;
  bVar7 = false;
  puVar2 = *(undefined8 **)
            (*(longlong *)(lVar24 + 0x18) +
            (ulonglong)
            *(uint *)(*(longlong *)(*(longlong *)(lVar24 + 0x20) + (ulonglong)local_124 * 8) + 4) *
            8);
  if ((*(uint *)(puVar2 + 1) & 0x800) == 0) {
LAB_180105ede:
    if (((*(int *)(lVar24 + 0x70) != 0) || ((*(int *)(lVar24 + 0x6c) != 0 && (bVar6)))) ||
       ((*(int *)(lVar24 + 0x4c) != 0 && (*(int *)&self->field_0x48 == -1)))) {
      bVar9 = true;
LAB_180105f06:
      bVar7 = true;
    }
  }
  else {
    pcVar13 = strchr((char *)*puVar2,0x62);
    if ((pcVar13 == (char *)0x0) && (pcVar13 = strchr((char *)*puVar2,0x42), pcVar13 == (char *)0x0)
       ) {
      lVar24 = self->field_0x10;
      if ((*(uint *)(puVar2 + 1) & 0x800) != 0) {
        pcVar13 = strchr((char *)*puVar2,99);
        if ((pcVar13 != (char *)0x0) ||
           (pcVar13 = strchr((char *)*puVar2,0x43), pcVar13 != (char *)0x0)) {
          lVar24 = self->field_0x10;
          if ((*(int *)(lVar24 + 0x70) != 0) ||
             ((*(int *)(lVar24 + 0x4c) != 0 && (*(int *)&self->field_0x48 == -1)))) {
            bVar7 = true;
          }
          bVar9 = true;
          bVar6 = false;
          goto LAB_180105f09;
        }
        lVar24 = self->field_0x10;
      }
      goto LAB_180105ede;
    }
    lVar24 = self->field_0x10;
    if ((*(int *)(lVar24 + 0x6c) != 0) && (bVar6)) {
      bVar8 = false;
      bVar9 = false;
      goto LAB_180105f06;
    }
  }
LAB_180105f09:
  if (*(int *)(lVar24 + 0x4c) == 0) {
    if (!bVar8) goto LAB_180105f83;
    if (bVar7) {
      if (bVar6) {
        if (*(uint *)(lVar24 + 0x6c) <= *(uint *)((longlong)&self->field_0x50 + 4))
        goto LAB_180105f6b;
      }
      else if (*(uint *)(lVar24 + 0x70) <= *(uint *)&self->field_0x58) {
LAB_180105f6b:
        bVar7 = false;
      }
    }
LAB_180105f75:
    if ((*(uint *)((longlong)&self->field_0x20 + 4) & 0x200) == 0) goto LAB_180105f83;
    bVar7 = false;
  }
  else {
    if (bVar8) goto LAB_180105f75;
LAB_180105f83:
    if ((bVar7) && (bVar9 = bVar8, (*(uint *)((longlong)&self->field_0x20 + 4) & 0x400) != 0)) {
      bVar8 = false;
      bVar9 = bVar8;
    }
  }
  local_120 = *(uint *)(self->field_0x8 + 0x28);
  pCVar22 = SUB168(ZEXT816(4) * ZEXT416(local_120),8);
  _Var14 = SUB168(ZEXT816(4) * ZEXT416(local_120),0);
  uVar34 = CONCAT44(0,local_120);
  if (pCVar22 != (CD3DXNEW *)0x0) {
    _Var14 = 0xffffffffffffffff;
  }
  local_b8 = operator_new(_Var14,pCVar22);
  if (local_b8 != (CCompiler *)0x0) {
    GhidraSub((void *)&(auVar4), 8, 8) = 0;
    GhidraSub((void *)&(auVar4), 0, 8) = uVar34;
    pCVar22 = SUB168(ZEXT816(4) * auVar4,8);
    _Var14 = SUB168(ZEXT816(4) * auVar4,0);
    if (pCVar22 != (CD3DXNEW *)0x0) {
      _Var14 = 0xffffffffffffffff;
    }
    local_e8 = operator_new(_Var14,pCVar22);
    if (local_e8 != (CCompiler *)0x0) {
      GhidraSub((void *)&(auVar5), 8, 8) = 0;
      GhidraSub((void *)&(auVar5), 0, 8) = uVar34;
      pCVar22 = SUB168(ZEXT816(4) * auVar5,8);
      _Var14 = SUB168(ZEXT816(4) * auVar5,0);
      if (pCVar22 != (CD3DXNEW *)0x0) {
        _Var14 = 0xffffffffffffffff;
      }
      local_c8 = operator_new(_Var14,pCVar22);
      pCVar18 = local_b8;
      if (local_c8 != (int *)0x0) {
        pCVar17 = local_b8;
        memcpy(local_b8,(void *)self->field_0x28,uVar34 * 4);
        if (bVar7) {
          pCVar18 = (CCompiler *)self->field_0x10;
          uVar25 = *(uint *)&pCVar18->field_0x10;
          if (*(int *)((longlong)&pCVar18->field_0x48 + 4) == 0) {
            if (bVar6) {
              piVar16 = (int *)((longlong)&self->field_0x50 + 4);
              *piVar16 = *piVar16 + 1;
            }
            else {
              *(int *)&self->field_0x58 = *(int *)&self->field_0x58 + 1;
            }
          }
          lVar11 = EmitTemp(pCVar18,&local_104,1);
          if (lVar11 < 0) goto LAB_180106936;
          lVar11 = D3DXShader__CCompiler__EmitInst(self,local_c0,0x10f00001,&local_104,&local_124,(uint *)0x0,0);
          puVar15 = local_d0;
          iVar23 = local_118;
          if (lVar11 < 0) goto LAB_180106936;
          lVar24 = self->field_0x10;
          if (*(int *)(lVar24 + 0x4c) == 0) {
            uVar20 = *(undefined4 *)(lVar24 + 0xb8);
          }
          else {
            uVar20 = *(undefined4 *)(lVar24 + 0xa8);
          }
          *(undefined4 *)
           (*(longlong *)(*(longlong *)(lVar24 + 0x20) + (ulonglong)local_104 * 8) + 4) = uVar20;
          if (local_a8 == (CNode *)0x0) {
            uVar34 = (ulonglong)local_120;
            memcpy(local_e8,local_d0,uVar34 << 2);
            iVar23 = local_118;
          }
          else {
            *(uint *)&self->field_0x48 = local_104;
            *(int *)((longlong)&self->field_0x48 + 4) = local_118;
            lVar11 = EmitStatement(self,local_a8,(uint *)local_b8);
            uVar19 = local_120;
            if (lVar11 < 0) goto LAB_180106936;
            uVar34 = (ulonglong)local_120;
            memcpy(local_e8,(void *)self->field_0x28,uVar34 << 2);
            memcpy((void *)self->field_0x28,local_b8,(ulonglong)uVar19 << 2);
            local_fc = *(uint *)((longlong)&self->field_0x68 + 4);
            *(undefined4 *)&self->field_0x48 = local_dc;
            *(undefined4 *)((longlong)&self->field_0x48 + 4) = local_d8;
            local_f0 = *(int *)&self->field_0x68;
            *(undefined4 *)&self->field_0x68 = 0;
            *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
            puVar15 = local_d0;
          }
          pCVar18 = local_b8;
          if (local_a0 == (CNode *)0x0) {
            memcpy(local_c8,puVar15,uVar34 << 2);
          }
          else {
            *(uint *)&self->field_0x48 = local_104;
            *(uint *)((longlong)&self->field_0x48 + 4) = (uint)(iVar23 == 0);
            lVar11 = EmitStatement(self,local_a0,(uint *)local_b8);
            if (lVar11 < 0) goto LAB_180106936;
            memcpy(local_c8,(void *)self->field_0x28,uVar34 << 2);
            memcpy((void *)self->field_0x28,pCVar18,uVar34 << 2);
            *(undefined4 *)&self->field_0x48 = local_dc;
            *(undefined4 *)((longlong)&self->field_0x48 + 4) = local_d8;
            local_f8 = *(int *)&self->field_0x68;
            local_100 = *(int *)((longlong)&self->field_0x68 + 4);
            *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
            *(undefined4 *)&self->field_0x68 = 0;
            puVar15 = local_d0;
          }
          uVar31 = 0;
          uVar30 = uVar31;
          if ((int)uVar34 != 0) {
            piVar16 = local_c8;
            uVar26 = uVar34;
            do {
              if ((*(int *)(((longlong)puVar15 - (longlong)local_c8) + (longlong)piVar16) != -1) &&
                 (*(int *)(((longlong)local_e8 - (longlong)local_c8) + (longlong)piVar16) !=
                  *piVar16)) {
                uVar30 = (ulonglong)((int)uVar30 + 1);
              }
              piVar16 = piVar16 + 1;
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
          }
          uVar19 = (uint)uVar30;
          *(undefined4 *)((longlong)&self->field_0x50 + 4) = local_b0;
          *(undefined4 *)&self->field_0x58 = local_ac;
          bVar6 = false;
          if (bVar9) {
            if ((uVar19 < 0x11) &&
               (lVar24 = self->field_0x10, *(int *)(lVar24 + 0x10) - uVar25 < 0x21)) {
              for (uVar21 = uVar25; uVar21 < *(uint *)(lVar24 + 0x10); uVar21 = uVar21 + 1) {
                if ((**(uint **)(*(longlong *)(lVar24 + 0x28) + (ulonglong)uVar21 * 8) & 0xf0000000)
                    == 0x60000000) goto LAB_18010629c;
              }
              lVar24 = self->field_0x10;
              if (uVar25 < *(uint *)(lVar24 + 0x10)) {
                uVar19 = uVar25;
                do {
                  uVar30 = (ulonglong)uVar19;
                  this_00 = *(CInstruction **)(*(longlong *)(lVar24 + 0x28) + uVar30 * 8);
                  if (this_00 != (CInstruction *)0x0) {
                    CInstruction___scalar_deleting_destructor_(this_00,uVar19);
                  }
                  uVar19 = uVar19 + 1;
                  *(ulonglong *)(*(longlong *)(self->field_0x10 + 0x28) + uVar30 * 8) = uVar31;
                  lVar24 = self->field_0x10;
                } while (uVar19 < *(uint *)(lVar24 + 0x10));
              }
              pCVar18 = local_b8;
              *(uint *)(lVar24 + 0x10) = uVar25;
              pCVar17 = (CCompiler *)self->field_0x28;
              memcpy(pCVar17,local_b8,uVar34 << 2);
              goto LAB_180106329;
            }
LAB_18010629c:
            bVar6 = false;
          }
LAB_1801065a6:
          if (uVar19 != 0) {
            GhidraArrFill((void *)&(auVar4), ZEXT816(4) * ZEXT416(uVar19 * 6), 16);
            pCVar22 = GhidraSub((void *)&(auVar4), 8, 8);
            _Var14 = GhidraSub((void *)&(auVar4), 0, 8);
            local_80[0] = (uint *)0x0;
            local_80[1] = (uint *)0x0;
            local_80[2] = (uint *)0x0;
            local_80[3] = (uint *)0x0;
            if (pCVar22 != (CD3DXNEW *)0x0) {
              _Var14 = 0xffffffffffffffff;
            }
            local_98 = operator_new(_Var14,pCVar22);
            iVar23 = local_118;
            if (local_98 == (void *)0x0) goto LAB_180106931;
            ppuVar27 = local_80;
            uVar25 = 0;
            do {
              uVar21 = uVar25 + 1;
              *ppuVar27 = (uint *)((longlong)local_98 + (ulonglong)(uVar25 * uVar19) * 4);
              puVar28 = local_80[3];
              puVar12 = local_80[2];
              puVar15 = local_80[1];
              ppuVar27 = ppuVar27 + 1;
              uVar25 = uVar21;
            } while (uVar21 < 6);
            uVar30 = 0;
            if ((int)uVar34 != 0) {
              pCVar18 = local_e8;
              do {
                if ((*(int *)pCVar18->pad_0x0 !=
                     *(int *)((longlong)pCVar18 + ((longlong)local_c8 - (longlong)local_e8))) &&
                   (*(int *)((longlong)pCVar18 + ((longlong)local_d0 - (longlong)local_e8)) != -1))
                {
                  uVar19 = local_11c;
                  if (local_118 != 0) {
                    uVar19 = local_124;
                  }
                  local_80[0][uVar30] = uVar19;
                  uVar19 = *(uint *)pCVar18->pad_0x0;
                  if ((uVar19 == 0xffffffff) ||
                     (*(int *)(self->field_0x10 + 0x8c) ==
                      *(int *)(*(longlong *)
                                (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar19 * 8) + 4
                              ))) {
                    local_80[1][uVar30] = *(uint *)((longlong)&self->field_0x38 + 4);
                  }
                  else {
                    local_80[1][uVar30] = uVar19;
                  }
                  uVar19 = *(uint *)((longlong)pCVar18 + ((longlong)local_c8 - (longlong)local_e8));
                  if ((uVar19 == 0xffffffff) ||
                     (*(int *)(self->field_0x10 + 0x8c) ==
                      *(int *)(*(longlong *)
                                (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar19 * 8) + 4
                              ))) {
                    local_80[2][uVar30] = *(uint *)((longlong)&self->field_0x38 + 4);
                  }
                  else {
                    local_80[2][uVar30] = uVar19;
                  }
                  uVar30 = (ulonglong)((int)uVar30 + 1);
                }
                pCVar18 = (CCompiler *)((longlong)pCVar18->pad_0x0 + 4);
                uVar34 = uVar34 - 1;
              } while (uVar34 != 0);
            }
            uVar19 = (uint)uVar30;
            if (bVar6) {
              lVar11 = EmitLerp(self,local_c0,local_80[3],local_80[2],local_80[1],local_80[0],uVar19
                               );
            }
            else {
              *(uint *)&self->field_0x48 = local_104;
              *(int *)((longlong)&self->field_0x48 + 4) = local_118;
              lVar11 = D3DXShader__CCompiler__EmitInst(self,local_c0,uVar19 & 0xfffff | 0x10000000,local_80[1],local_80[1],
                                (uint *)0x0,0);
              if (lVar11 < 0) goto LAB_180106936;
              if (uVar19 != 0) {
                puVar28 = puVar15;
                uVar34 = uVar30;
                do {
                  uVar25 = *puVar28;
                  puVar28 = puVar28 + 1;
                  *(undefined4 *)
                   (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar25 * 8) +
                   4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                  uVar34 = uVar34 - 1;
                } while (uVar34 != 0);
              }
              *(uint *)&self->field_0x48 = local_104;
              *(uint *)((longlong)&self->field_0x48 + 4) = (uint)(iVar23 == 0);
              pCVar18 = self;
              lVar11 = D3DXShader__CCompiler__EmitInst(self,local_c0,uVar19 & 0xfffff | 0x10000000,puVar12,puVar12,
                                (uint *)0x0,0);
              puVar28 = local_80[3];
              if (lVar11 < 0) goto LAB_180106936;
              if (uVar19 != 0) {
                puVar29 = puVar12;
                do {
                  pCVar18 = (CCompiler *)(ulonglong)*puVar29;
                  puVar29 = puVar29 + 1;
                  *(undefined4 *)
                   (*(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (longlong)pCVar18 * 8) +
                   4) = *(undefined4 *)(self->field_0x10 + 0xb0);
                  uVar30 = uVar30 - 1;
                } while (uVar30 != 0);
              }
              *(undefined4 *)&self->field_0x48 = local_dc;
              *(undefined4 *)((longlong)&self->field_0x48 + 4) = local_d8;
              lVar11 = EmitTemp(pCVar18,local_80[3],uVar19);
              if (lVar11 < 0) goto LAB_180106936;
              lVar11 = D3DXShader__CCompiler__EmitInst(self,local_c0,uVar19 & 0xfffff | 0x20700000,puVar28,puVar15,puVar12,
                                0);
            }
            uVar19 = local_120;
            if (lVar11 < 0) goto LAB_180106936;
            uVar25 = 0;
            uVar21 = 0;
            if (local_120 != 0) {
              lVar32 = (longlong)local_c8 - (longlong)local_e8;
              lVar24 = (longlong)local_e8 - (longlong)local_d0;
              puVar15 = local_d0;
              do {
                piVar16 = (int *)(lVar24 + (longlong)puVar15);
                if ((*piVar16 != *(int *)((longlong)piVar16 + lVar32)) && (*puVar15 != 0xffffffff))
                {
                  uVar34 = (ulonglong)uVar25;
                  lVar3 = *(longlong *)(self->field_0x10 + 0x20);
                  this_01 = *(CArgument **)(lVar3 + (ulonglong)puVar28[uVar34] * 8);
                  CArgument__Instance(this_01,*(CArgument **)(lVar3 + (ulonglong)*puVar15 * 8));
                  uVar25 = uVar25 + 1;
                  *puVar15 = puVar28[uVar34];
                  *(uint *)&this_01->field_0x30 = uVar21;
                }
                uVar21 = uVar21 + 1;
                puVar15 = puVar15 + 1;
              } while (uVar21 < uVar19);
            }
          }
        }
        else {
          local_f0 = 0;
          uVar19 = 0;
          local_f8 = 0;
          local_fc = 0;
          local_100 = 0;
          if (!bVar8) {
            bVar6 = bVar8;
            goto LAB_1801065a6;
          }
LAB_180106329:
          pCVar10 = local_a8;
          puVar15 = local_d0;
          if (local_a8 == (CNode *)0x0) {
            pCVar17 = local_e8;
            memcpy(local_e8,local_d0,uVar34 << 2);
            iVar23 = local_118;
          }
          else {
            lVar11 = EmitTemp(pCVar17,(uint *)((longlong)&self->field_0x40 + 4),1);
            iVar23 = local_118;
            if (lVar11 < 0) goto LAB_180106936;
            puVar15 = &local_11c;
            if (local_118 != 0) {
              puVar15 = &local_124;
            }
            lVar11 = D3DXShader__CCompiler__EmitInst(self,local_c0,0x20500001,(uint *)((longlong)&self->field_0x40 + 4),
                              &local_f4,puVar15,0x17);
            if ((lVar11 < 0) || (lVar11 = EmitStatement(self,pCVar10,(uint *)pCVar18), lVar11 < 0))
            goto LAB_180106936;
            memcpy(local_e8,(void *)self->field_0x28,uVar34 << 2);
            memcpy((void *)self->field_0x28,pCVar18,uVar34 << 2);
            local_fc = *(uint *)((longlong)&self->field_0x68 + 4);
            pCVar17 = (CCompiler *)(ulonglong)local_fc;
            *(uint *)((longlong)&self->field_0x40 + 4) = local_f4;
            local_f0 = *(int *)&self->field_0x68;
            *(undefined4 *)&self->field_0x68 = 0;
            *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
            puVar15 = local_d0;
          }
          pCVar10 = local_a0;
          piVar16 = local_c8;
          if (local_a0 == (CNode *)0x0) {
            memcpy(local_c8,puVar15,uVar34 << 2);
          }
          else {
            lVar11 = EmitTemp(pCVar17,(uint *)((longlong)&self->field_0x40 + 4),1);
            if (lVar11 < 0) goto LAB_180106936;
            puVar15 = &local_124;
            if (iVar23 != 0) {
              puVar15 = &local_11c;
            }
            lVar11 = D3DXShader__CCompiler__EmitInst(self,local_c0,0x20500001,(uint *)((longlong)&self->field_0x40 + 4),
                              &local_f4,puVar15,0x17);
            if (lVar11 < 0) goto LAB_180106936;
            lVar11 = EmitStatement(self,pCVar10,(uint *)pCVar18);
            piVar16 = local_c8;
            if (lVar11 < 0) goto LAB_180106936;
            memcpy(local_c8,(void *)self->field_0x28,uVar34 << 2);
            memcpy((void *)self->field_0x28,pCVar18,uVar34 << 2);
            *(uint *)((longlong)&self->field_0x40 + 4) = local_f4;
            local_f8 = *(int *)&self->field_0x68;
            local_100 = *(int *)((longlong)&self->field_0x68 + 4);
            *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
            *(undefined4 *)&self->field_0x68 = 0;
            puVar15 = local_d0;
          }
          uVar19 = 0;
          if ((int)uVar34 != 0) {
            pCVar18 = local_e8;
            do {
              uVar25 = *(uint *)pCVar18->pad_0x0;
              uVar21 = *(uint *)(((longlong)piVar16 - (longlong)local_e8) + (longlong)pCVar18);
              if (uVar25 != uVar21) {
                if (uVar25 != 0xffffffff) {
                  lVar24 = *(longlong *)(self->field_0x10 + 0x20);
                  iVar23 = *(int *)(self->field_0x10 + 0x8c);
                  if (iVar23 != *(int *)(*(longlong *)(lVar24 + (ulonglong)uVar25 * 8) + 4)) {
                    if ((uVar21 == 0xffffffff) ||
                       (iVar23 == *(int *)(*(longlong *)(lVar24 + (ulonglong)uVar21 * 8) + 4))) {
                      *(uint *)(((longlong)piVar16 - (longlong)local_e8) + (longlong)pCVar18) =
                           uVar25;
                      *(uint *)((longlong)pCVar18 + self->field_0x28 + -(longlong)local_e8) = uVar25
                      ;
                      *(uint *)(((longlong)puVar15 - (longlong)local_e8) + (longlong)pCVar18) =
                           uVar25;
                    }
                    else {
                      uVar19 = uVar19 + 1;
                    }
                    goto LAB_180106590;
                  }
                }
                *(uint *)pCVar18->pad_0x0 = uVar21;
                *(uint *)((longlong)pCVar18 + self->field_0x28 + -(longlong)local_e8) = uVar21;
                *(uint *)(((longlong)puVar15 - (longlong)local_e8) + (longlong)pCVar18) = uVar21;
              }
LAB_180106590:
              pCVar18 = (CCompiler *)((longlong)pCVar18->pad_0x0 + 4);
              uVar34 = uVar34 - 1;
            } while (uVar34 != 0);
            uVar34 = (ulonglong)local_120;
            bVar6 = bVar8;
            goto LAB_1801065a6;
          }
        }
        if ((local_fc == 0) || (uVar20 = 1, local_100 == 0)) {
          uVar20 = 0;
        }
        *(undefined4 *)((longlong)&self->field_0x68 + 4) = uVar20;
        if (((local_f0 == 0) || ((local_f8 == 0 && (local_100 == 0)))) &&
           ((local_f8 == 0 || ((local_f0 == 0 && (local_fc == 0)))))) {
          uVar33 = 0;
        }
        *(undefined4 *)&self->field_0x68 = uVar33;
        if (local_f0 == 0) {
LAB_1801068ff:
          if (((local_f8 == 0) || (local_f0 != 0)) || (local_fc != 0)) {
LAB_18010692c:
            lVar11 = 0;
            goto LAB_180106936;
          }
        }
        else {
          if (local_f8 != 0) goto LAB_18010692c;
          if (local_100 != 0) goto LAB_1801068ff;
        }
        D3DXShader__CCompiler__Error(self,local_c0,0xdac,"asymetric returns from if statements not yet implemented");
        lVar11 = -0x7fffbfff;
        goto LAB_180106936;
      }
    }
  }
LAB_180106931:
  lVar11 = -0x7ff8fff2;
LAB_180106936:
  BasePrivate__Delete(local_b8);
  BasePrivate__Delete(local_e8);
  BasePrivate__Delete(local_c8);
  BasePrivate__Delete(local_98);
  *(uint *)((longlong)&self->field_0x40 + 4) = local_f4;
  *(undefined4 *)&self->field_0x48 = local_dc;
  *(undefined4 *)((longlong)&self->field_0x48 + 4) = local_d8;
  *(undefined4 *)((longlong)&self->field_0x50 + 4) = local_b0;
  *(undefined4 *)&self->field_0x58 = local_ac;
  return lVar11;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitInst
// Address: 1801069c0   Size: 2525 bytes
// Mangled: ?EmitInst@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@KPEAI11K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitInst(class D3DXShader__CNode *
   __ptr64,unsigned long,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitInst
          (CCompiler *self,CNode *param_1,ulong param_2,uint *param_3,uint *param_4,uint *param_5,
          ulong param_6)

{
  CInstruction *this_00;
  CBaseProgram *pCVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  CNode *pCVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  __uint64 _Var10;
  void *pvVar11;
  CCompiler *pCVar12;
  CInstruction *this_01;
  CD3DXNEW *pCVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  ulong uVar18;
  uint **ppuVar19;
  uint *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint *puVar23;
  uint uVar24;
  undefined1 auStackY_e8[32];
  uint local_a8;
  uint local_a4;
  CNode *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88 [2];
  CCompiler *pCStack_78;
  longlong local_70;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_e8;
  uVar21 = 0;
  uVar14 = 0;
  local_90 = param_5;
  pCVar12 = self;
  if (((param_2 & 0xfff00000) == 0x20500000) && ((param_6 & 4) != 0)) {
    uVar24 = 0;
    uVar17 = param_2 & 0xfffff;
    if (uVar17 != 0) {
      puVar20 = param_4;
      do {
        if ((*puVar20 != *(uint *)((longlong)puVar20 + ((longlong)param_5 - (longlong)param_4))) ||
           (pCVar12 = *(CCompiler **)(self->field_0x10 + 0x20),
           (**(byte **)(pCVar12->pad_0x0 + (ulonglong)*puVar20 * 8) & 1) == 0)) break;
        uVar24 = uVar24 + 1;
        puVar20 = puVar20 + 1;
      } while (uVar24 < uVar17);
    }
    if (uVar24 == uVar17) {
      param_2 = uVar17 | 0x10000000;
    }
  }
  local_a0 = param_1;
  local_98 = param_3;
  if (param_2 == 0x50000001) {
    uVar18 = 0x20500001;
LAB_180106a8c:
    lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18,param_3,param_4,param_5,param_6);
    lVar6 = 0;
    if (lVar5 < 0) {
      lVar6 = lVar5;
    }
    return lVar6;
  }
  if ((param_2 == 0x50000002) && ((*(byte *)(self->field_0x10 + 0x84) & 0x20) == 0)) {
    lVar6 = EmitTemp(pCVar12,&local_a8,2);
    if (lVar6 < 0) {
      return lVar6;
    }
    lVar6 = D3DXShader__CCompiler__EmitInst(self,local_a0,0x20500001,&local_a8,param_4,param_5,param_6 & 0x40);
    param_1 = local_a0;
    if (lVar6 < 0) {
      return lVar6;
    }
    lVar6 = D3DXShader__CCompiler__EmitInst(self,local_a0,0x20500001,&local_a4,param_4 + 1,param_5 + 1,param_6 & 0x40);
    if (lVar6 < 0) {
      return lVar6;
    }
    param_5 = &local_a4;
    uVar18 = 0x20400001;
    param_4 = &local_a8;
    goto LAB_180106a8c;
  }
  if (((((CBaseProgram *)self->field_0x10)[2].pad_0x0[4] & 0x80) == 0) ||
     (((param_2 & 0xfff00000) + 0xe0000000 & 0xffcfffff) != 0)) {
    ppuVar19 = (uint **)0xffffffff;
    local_a8 = CBaseProgram__AddInstruction
                         ((CBaseProgram *)self->field_0x10,param_2,0xffffffff,0xffffffff);
    if (*(uint *)(self->field_0x10 + 0x10) <= local_a8) {
      return -0x7ff8fff2;
    }
    this_00 = *(CInstruction **)(*(longlong *)(self->field_0x10 + 0x28) + (ulonglong)local_a8 * 8);
    if (this_00 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    if ((*(int *)&this_00->field_0x10 == 0) && (*(int *)(this_00->pad_0x0 + 4) == 0)) {
      *(undefined4 *)this_00->pad_0x0 = 0;
      return 0;
    }
    this_01 = this_00;
    uVar17 = CInstruction__GetOutputs(this_00,local_a8,ppuVar19);
    uVar22 = (ulonglong)uVar17;
    uVar24 = CInstruction__GetInputs(this_01,0,(uint **)0x0);
    iVar9 = *(int *)(this_00->pad_0x0 + 4);
    memcpy((void *)this_00->field_0x8,param_4,(ulonglong)uVar24 * 4);
    memcpy((void *)(this_00->field_0x8 + (ulonglong)uVar24 * 4),local_90,
           (ulonglong)(iVar9 - uVar24) << 2);
    for (uVar24 = 0; puVar20 = local_98, uVar24 < *(uint *)(this_00->pad_0x0 + 4);
        uVar24 = uVar24 + 1) {
      uVar16 = (ulonglong)uVar24;
      uVar8 = *(uint *)(this_00->field_0x8 + uVar16 * 4);
      if ((uVar8 < *(uint *)(self->field_0x10 + 0xc)) &&
         (puVar20 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar8 * 8),
         puVar20 != (uint *)0x0)) {
        if ((puVar20[1] == *(uint *)(self->field_0x10 + 0xa0)) && ((*puVar20 & 0x80) != 0)) {
          puVar20[0x17] = puVar20[0x17] + 1;
          pCVar1 = (CBaseProgram *)self->field_0x10;
          uVar8 = CBaseProgram__AddArgument
                            (pCVar1,*(uint *)&pCVar1[2].field_0x10,0,0,
                             *(double *)
                              (*(longlong *)
                                (pCVar1->field_0x20 +
                                (ulonglong)*(uint *)(this_00->field_0x8 + uVar16 * 4) * 8) + 0x20));
          *(uint *)(this_00->field_0x8 + uVar16 * 4) = uVar8;
          if (*(int *)(this_00->field_0x8 + uVar16 * 4) == -1) {
            return -0x7ff8fff2;
          }
          *(uint *)(*(longlong *)
                     (*(longlong *)(self->field_0x10 + 0x20) +
                     (ulonglong)*(uint *)(this_00->field_0x8 + uVar16 * 4) * 8) + 0x30) =
               puVar20[0xc];
        }
        else {
          puVar20[0x17] = puVar20[0x17] + 1;
        }
      }
    }
    for (uVar24 = 0; uVar24 < uVar17; uVar24 = uVar24 + 1) {
      lVar15 = 0;
      if (puVar20 != (uint *)0x0) {
        uVar8 = puVar20[uVar24];
        if ((uVar8 != 0xffffffff) &&
           ((*(uint *)(self->field_0x10 + 0xc) <= uVar8 ||
            (lVar15 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar8 * 8),
            lVar15 == 0)))) {
          D3DXShader__CCompiler__Error(self,(CNode *)0x0,0,"internal error: result register invalid");
          return -0x7fffbffb;
        }
      }
      uVar8 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self->field_0x10,
                         *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x20,0,0,0.0);
      if (uVar8 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      if (*(uint *)(self->field_0x10 + 0xc) <= uVar8) {
        return -0x7ff8fff2;
      }
      puVar23 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar8 * 8);
      if (puVar23 == (uint *)0x0) {
        return -0x7ff8fff2;
      }
      *puVar23 = param_6;
      puVar23[0x12] = local_a8;
      puVar23[4] = uVar24;
      if ((param_6 & 0xe000000) == 0) {
        *puVar23 = param_6 | *(uint *)((longlong)&self->field_0x78 + 4);
      }
      puVar23[5] = *(uint *)&self->field_0x48;
      puVar23[6] = *(uint *)((longlong)&self->field_0x48 + 4);
      uVar16 = (ulonglong)uVar24;
      *(uint *)(this_00->field_0x18 + uVar16 * 4) = uVar8;
      if (puVar20 != (uint *)0x0) {
        puVar20[uVar16] = uVar8;
      }
      if (lVar15 != 0) {
        puVar23[0xc] = *(uint *)(lVar15 + 0x30);
        *(undefined8 *)(puVar23 + 0x18) = *(undefined8 *)(lVar15 + 0x60);
        puVar23[0x1a] = *(uint *)(lVar15 + 0x68);
      }
      if ((puVar23[0xc] != 0xffffffff) &&
         (*(undefined4 *)(self->field_0x28 + (ulonglong)puVar23[0xc] * 4) =
               *(undefined4 *)(this_00->field_0x18 + uVar16 * 4), *(longlong *)(puVar23 + 0x18) == 0
         )) {
        D3DXShader__CCompiler__Error(self,(CNode *)0x0,0,"internal error: argument missing context (A%u)");
      }
    }
    if (uVar17 != 0) {
      lVar15 = 0;
      uVar16 = uVar22;
      do {
        EvalRange(self,*(uint *)(lVar15 + this_00->field_0x18),(_D3DXRANGE *)0x0);
        lVar15 = lVar15 + 4;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    if (((*(byte *)((longlong)&self->field_0x20 + 4) & 4) == 0) &&
       (iVar9 = CInstruction__IsFlowControl(this_00), iVar9 == 0)) {
      uVar24 = 0;
      if (uVar17 != 0) {
        lVar15 = 0;
        do {
          local_98 = (uint *)0x0;
          uVar8 = *(uint *)(lVar15 + this_00->field_0x18);
          if (((**(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar8 * 8) & 0x40)
               != 0) || (lVar6 = EvalValue(self,uVar8,(double *)&local_98), lVar6 < 0)) break;
          uVar24 = uVar24 + 1;
          lVar15 = lVar15 + 4;
        } while (uVar24 < uVar17);
      }
      if (uVar24 == uVar17) {
        *(uint *)this_00->pad_0x0 = uVar17 & 0xfffff | 0x10000000;
        *(undefined4 *)(this_00->pad_0x0 + 4) = *(undefined4 *)&this_00->field_0x10;
        for (uVar24 = 0; uVar24 < uVar17; uVar24 = uVar24 + 1) {
          pCVar1 = (CBaseProgram *)self->field_0x10;
          uVar16 = (ulonglong)uVar24;
          uVar8 = CBaseProgram__AddArgument
                            (pCVar1,*(uint *)&pCVar1[2].field_0x10,0,0,
                             *(double *)
                              (*(longlong *)
                                (pCVar1->field_0x20 +
                                (ulonglong)*(uint *)(this_00->field_0x18 + uVar16 * 4) * 8) + 0x20))
          ;
          *(uint *)(this_00->field_0x8 + uVar16 * 4) = uVar8;
          if (*(int *)(this_00->field_0x8 + uVar16 * 4) == -1) {
            return -0x7ff8fff2;
          }
        }
      }
    }
    uVar24 = *(uint *)this_00->pad_0x0 & 0xfff00000;
    if (uVar24 < 0x20500001) {
      if (uVar24 != 0x20500000) {
        if (uVar24 == 0x10000000) {
          if (uVar17 != 0) {
            do {
              lVar15 = *(longlong *)(self->field_0x10 + 0x20);
              puVar20 = *(uint **)(lVar15 + (ulonglong)*(uint *)(uVar21 + this_00->field_0x18) * 8);
              uVar14 = *(uint *)(uVar21 + this_00->field_0x8);
              uVar21 = uVar21 + 4;
              puVar23 = *(uint **)(lVar15 + (ulonglong)uVar14 * 8);
              puVar20[0xd] = uVar14;
              *puVar20 = *puVar20 | *puVar23;
              *(undefined8 *)(puVar20 + 8) = *(undefined8 *)(puVar23 + 8);
              *(undefined8 *)(puVar20 + 10) = *(undefined8 *)(puVar23 + 10);
              uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
          }
          goto LAB_18010735b;
        }
        if (uVar24 == 0x10100000) {
          if (uVar17 != 0) {
            do {
              lVar15 = *(longlong *)(self->field_0x10 + 0x20);
              puVar23 = *(uint **)(lVar15 + (ulonglong)*(uint *)(uVar21 + this_00->field_0x18) * 8);
              puVar20 = (uint *)(this_00->field_0x8 + uVar21);
              uVar21 = uVar21 + 4;
              *puVar23 = *puVar23 | **(uint **)(lVar15 + (ulonglong)*puVar20 * 8) & 2;
              uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
          }
          goto LAB_18010735b;
        }
        if ((uVar24 != 0x20000000) && (uVar24 != 0x20100000)) {
          if ((uVar24 == 0x20400000) && (uVar17 != 0)) {
            lVar15 = 0;
            do {
              lVar2 = *(longlong *)(self->field_0x10 + 0x20);
              puVar20 = (uint *)(lVar15 + this_00->field_0x18);
              puVar23 = (uint *)(this_00->field_0x8 + lVar15);
              lVar15 = lVar15 + 4;
              puVar20 = *(uint **)(lVar2 + (ulonglong)*puVar20 * 8);
              iVar9 = (int)uVar21;
              uVar14 = iVar9 + 1;
              uVar21 = (ulonglong)uVar14;
              *puVar20 = *puVar20 |
                         **(uint **)(lVar2 + (ulonglong)
                                             *(uint *)(this_00->field_0x8 +
                                                      (ulonglong)
                                                      (uint)(*(int *)&this_00->field_0x10 + iVar9) *
                                                      4) * 8) &
                         **(uint **)(lVar2 + (ulonglong)*puVar23 * 8) & 2;
            } while (uVar14 < uVar17);
          }
          goto LAB_18010735b;
        }
      }
    }
    else if ((uVar24 != 0x20700000) && (uVar24 != 0x20800000)) {
      if (uVar24 == 0x30000000) {
        if (uVar17 != 0) {
          lVar15 = 0;
          do {
            lVar2 = *(longlong *)(self->field_0x10 + 0x20);
            iVar9 = (int)uVar21;
            puVar20 = *(uint **)(lVar2 + (ulonglong)*(uint *)(lVar15 + this_00->field_0x18) * 8);
            uVar14 = **(uint **)(lVar2 + (ulonglong)
                                         *(uint *)(this_00->field_0x8 +
                                                  (ulonglong)
                                                  (uint)(iVar9 + *(int *)&this_00->field_0x10 * 2) *
                                                  4) * 8) &
                     **(uint **)(lVar2 + (ulonglong)
                                         *(uint *)(this_00->field_0x8 +
                                                  (ulonglong)
                                                  (uint)(*(int *)&this_00->field_0x10 + iVar9) * 4)
                                         * 8);
            if ((uVar14 & 1) == 0) {
              if ((uVar14 & 2) != 0) {
                *puVar20 = *puVar20 | 2;
              }
            }
            else {
              *puVar20 = *puVar20 | 0x17;
            }
            uVar21 = (ulonglong)(iVar9 + 1U);
            lVar15 = lVar15 + 4;
          } while (iVar9 + 1U < uVar17);
        }
      }
      else if (uVar24 == 0x50000000) {
        lVar15 = *(longlong *)(self->field_0x10 + 0x20);
        puVar20 = *(uint **)(lVar15 + (ulonglong)*(uint *)this_00->field_0x18 * 8);
        if (uVar17 != 0) {
          uVar24 = *(uint *)&this_00->field_0x10;
          puVar23 = (uint *)this_00->field_0x8;
          do {
            uVar14 = (uint)uVar21;
            if ((**(uint **)(lVar15 + (ulonglong)((uint *)this_00->field_0x8)[uVar24] * 8) &
                 **(uint **)(lVar15 + (ulonglong)*puVar23 * 8) & 2) == 0) break;
            uVar14 = uVar14 + 1;
            uVar21 = (ulonglong)uVar14;
            uVar24 = uVar24 + 1;
            puVar23 = puVar23 + 1;
          } while (uVar14 < uVar17);
        }
        if (uVar14 == uVar17) {
          *puVar20 = *puVar20 | 2;
        }
      }
      goto LAB_18010735b;
    }
    if (uVar17 != 0) {
      lVar15 = 0;
      do {
        lVar2 = *(longlong *)(self->field_0x10 + 0x20);
        puVar20 = *(uint **)(lVar2 + (ulonglong)*(uint *)(lVar15 + this_00->field_0x18) * 8);
        uVar14 = **(uint **)(lVar2 + (ulonglong)
                                     *(uint *)(this_00->field_0x8 +
                                              (ulonglong)
                                              (uint)(*(int *)&this_00->field_0x10 + (int)uVar21) * 4
                                              ) * 8) &
                 **(uint **)(lVar2 + (ulonglong)*(uint *)(this_00->field_0x8 + lVar15) * 8);
        if ((uVar14 & 1) == 0) {
          if ((uVar14 & 2) != 0) {
            *puVar20 = *puVar20 | 2;
          }
        }
        else {
          *puVar20 = *puVar20 | 0x17;
        }
        uVar14 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar14;
        lVar15 = lVar15 + 4;
      } while (uVar14 < uVar17);
    }
LAB_18010735b:
    this_00->field_0x58 = local_a0;
    *(undefined4 *)(this_00->pad_0x50 + 4) = *(undefined4 *)&self->field_0x50;
    return 0;
  }
  local_70 = 0;
  uVar14 = param_2 & 0xfffff;
  local_88[1] = (uint *)0x0;
  pCStack_78 = (CCompiler *)0x0;
  GhidraArrFill((void *)&(auVar3), ZEXT816(4) * ZEXT416(uVar14 * 4), 16);
  pCVar13 = GhidraSub((void *)&(auVar3), 8, 8);
  _Var10 = GhidraSub((void *)&(auVar3), 0, 8);
  if (pCVar13 != (CD3DXNEW *)0x0) {
    _Var10 = 0xffffffffffffffff;
  }
  pvVar11 = operator_new(_Var10,pCVar13);
  if (pvVar11 == (void *)0x0) {
    return -0x7ff8fff2;
  }
  ppuVar19 = local_88;
  uVar17 = 0;
  do {
    uVar24 = uVar17 + 1;
    pCVar12 = (CCompiler *)(ulonglong)(uVar17 * uVar14);
    *ppuVar19 = (uint *)((longlong)pvVar11 + (longlong)pCVar12 * 4);
    ppuVar19 = ppuVar19 + 1;
    uVar17 = uVar24;
  } while (uVar24 < 4);
  if (uVar14 != 0) {
    uVar21 = (ulonglong)uVar14;
    uVar17 = param_2 & 0xfff00000;
    pCVar12 = pCStack_78;
    do {
      if (uVar17 == 0x20000000) {
        *(undefined4 *)pCVar12->pad_0x0 =
             *(undefined4 *)(((longlong)param_5 - (longlong)pCStack_78) + (longlong)pCVar12);
        uVar7 = *(undefined4 *)(((longlong)param_4 - (longlong)pCStack_78) + (longlong)pCVar12);
LAB_180106c5a:
        *(undefined4 *)((local_70 - (longlong)pCStack_78) + (longlong)pCVar12) = uVar7;
      }
      else {
        if (uVar17 == 0x20100000) {
          *(undefined4 *)pCVar12->pad_0x0 =
               *(undefined4 *)(((longlong)param_4 - (longlong)pCStack_78) + (longlong)pCVar12);
          uVar7 = *(undefined4 *)(((longlong)param_5 - (longlong)pCStack_78) + (longlong)pCVar12);
          goto LAB_180106c5a;
        }
        if (uVar17 == 0x20200000) {
          *(undefined4 *)pCVar12->pad_0x0 = *(undefined4 *)((longlong)&self->field_0x38 + 4);
          uVar7 = *(undefined4 *)&self->field_0x38;
          goto LAB_180106c5a;
        }
        if (uVar17 == 0x20300000) {
          *(undefined4 *)pCVar12->pad_0x0 = *(undefined4 *)&self->field_0x38;
          uVar7 = *(undefined4 *)((longlong)&self->field_0x38 + 4);
          goto LAB_180106c5a;
        }
      }
      pCVar12 = (CCompiler *)(pCVar12->pad_0x0 + 4);
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  lVar6 = EmitTemp(pCVar12,local_88[0],uVar14);
  puVar20 = local_88[1];
  if ((lVar6 < 0) || (lVar6 = EmitTemp(pCVar12,local_88[1],uVar14), lVar6 < 0)) {
    BasePrivate__Delete(pvVar11);
    return lVar6;
  }
  lVar6 = D3DXShader__CCompiler__EmitInst(self,local_a0,uVar14 | 0x10100000,local_88[0],local_90,(uint *)0x0,param_6 & 0x40
                  );
  pCVar4 = local_a0;
  if ((-1 < lVar6) &&
     (lVar6 = D3DXShader__CCompiler__EmitInst(self,local_a0,uVar14 | 0x20400000,puVar20,param_4,local_88[0],param_6 & 0x40)
     , -1 < lVar6)) {
    lVar6 = D3DXShader__CCompiler__EmitInst(self,pCVar4,uVar14 | 0x30000000,local_98,puVar20,
                     (uint *)((longlong)pvVar11 + (ulonglong)(uVar14 * 2) * 4),param_6);
    lVar5 = 0;
    if (-1 < lVar6) goto LAB_180106d34;
  }
  lVar5 = lVar6;
LAB_180106d34:
  BasePrivate__Delete(pvVar11);
  return lVar5;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitIntrinsic
// Address: 1801073a4   Size: 34478 bytes
// Mangled: ?EmitIntrinsic@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitIntrinsic(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall D3DXShader__CCompiler__EmitIntrinsic(CCompiler *self,CNode *param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  CNode *pCVar3;
  CBaseProgram *pCVar4;
  longlong lVar5;
  undefined1 auVar6[16];
  undefined1 auVar7[16];
  undefined1 auVar8[16];
  double dVar9;
  double dVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  __uint64 _Var16;
  __uint64 _Var17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  uint **ppuVar23;
  uint uVar24;
  ulonglong uVar25;
  CNode *pCVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  CCompiler **ppCVar31;
  longlong *plVar32;
  longlong lVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined1 auStackY_6e8[32];
  ulong uVar36;
  ulong uVar37;
  uint local_6a8;
  uint local_6a0;
  uint local_690;
  uint local_680;
  uint *local_678;
  uint local_670;
  uint local_66c;
  uint local_668;
  uint local_664;
  uint local_660;
  uint local_65c;
  uint local_658;
  uint local_654;
  uint local_650;
  uint local_64c;
  uint local_648;
  uint local_644;
  uint local_640;
  uint local_63c;
  uint local_638;
  uint local_634;
  uint local_630;
  uint local_62c;
  uint local_628;
  uint local_624;
  uint local_620;
  uint local_61c;
  uint local_618;
  uint local_614;
  uint local_610;
  uint local_60c;
  uint local_608;
  uint local_604;
  uint local_600;
  uint local_5fc;
  uint local_5f8;
  uint local_5f4;
  uint local_5f0;
  uint local_5ec;
  uint local_5e8;
  uint local_5e4;
  uint local_5e0;
  uint local_5dc;
  CCompiler *local_5d8;
  uint *local_5d0;
  uint local_5c8;
  uint local_5c4;
  uint local_5c0;
  undefined4 local_5bc;
  uint local_5b8;
  uint local_5b4;
  uint local_5b0;
  uint local_5ac;
  CNode *local_5a8;
  uint local_5a0 [2];
  longlong local_598;
  undefined8 local_590;
  CNode local_588;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined4 local_568;
  undefined4 local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  CNode local_550;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_520;
  double local_518;
  double dStack_510;
  double local_508;
  double dStack_500;
  double local_4f8;
  double dStack_4f0;
  uint *local_4e8 [3];
  longlong lStack_4d0;
  uint *local_4c8 [10];
  uint *local_478;
  uint *local_470;
  uint *local_468;
  uint *local_460;
  undefined8 local_458;
  uint *puStack_450;
  uint *local_448;
  uint local_440;
  uint local_43c;
  uint local_438;
  uint local_434;
  uint local_430;
  uint local_42c;
  uint local_428;
  uint local_424;
  uint local_420;
  uint local_41c;
  uint local_418;
  uint local_414;
  uint local_410;
  uint local_40c;
  uint local_408;
  uint local_400;
  uint local_3fc;
  uint local_3f8;
  uint local_3f0;
  uint local_3ec;
  uint local_3e8;
  uint local_3e4;
  uint local_3e0;
  uint local_3dc;
  uint local_3d8;
  uint local_3d4;
  uint local_3d0;
  uint local_3cc;
  uint local_3c8;
  uint local_3c4;
  uint local_3c0;
  uint local_3bc;
  uint local_3b8 [2];
  uint local_3b0;
  uint local_3ac;
  uint local_3a8;
  uint local_3a4;
  uint local_3a0;
  uint local_39c;
  uint local_398;
  uint local_394;
  uint local_390 [2];
  uint local_388;
  uint local_384;
  uint local_380;
  uint local_37c;
  uint local_378;
  uint local_374;
  uint local_370;
  uint local_36c;
  uint local_368;
  uint local_364;
  uint local_360;
  uint auStack_35c [4];
  uint local_34c;
  undefined4 local_348;
  uint local_344;
  uint local_340 [4];
  uint local_330 [4];
  uint local_320 [4];
  uint local_310 [4];
  uint local_300;
  uint auStack_2fc [5];
  uint local_2e8;
  uint local_2e0 [4];
  uint local_2d0;
  uint auStack_2cc [7];
  uint local_2b0 [4];
  uint local_2a0 [4];
  uint local_290 [11];
  uint local_264 [3];
  uint local_258 [3];
  uint local_24c [3];
  uint local_240 [3];
  uint local_234 [3];
  uint local_228 [3];
  uint local_21c [3];
  uint local_210 [3];
  uint local_204 [3];
  uint local_1f8 [3];
  uint local_1ec [3];
  uint local_1e0 [3];
  uint local_1d4 [3];
  uint local_1c8 [3];
  uint local_1bc [3];
  uint local_1b0 [4];
  uint local_1a0 [4];
  uint local_190 [4];
  uint local_180 [4];
  uint local_170 [4];
  uint local_160 [4];
  uint local_150 [4];
  uint local_140 [4];
  uint local_130 [4];
  uint local_120 [4];
  uint local_110 [4];
  uint local_100 [4];
  uint local_f0 [28];
  uint local_80 [4];
  uint local_70 [2];
  uint local_68 [6];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_6e8;
  if (param_1 == (CNode *)0x0) {
    return -(uint)(param_2 != (uint *)0x0) & 0x80004005;
  }
  if (*(int *)&param_1->field_0x8 != 0xd) {
    return -0x7fffbffb;
  }
  uVar28 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
  uVar21 = CONCAT44(0,uVar28);
  local_598 = *(longlong *)param_1[4].pad_0x0;
  if (*(int *)param_1[3].pad_0x0 != 0x1a) {
    return -0x7fffbffb;
  }
  local_590 = self->field_0x30;
  local_5bc = *(undefined4 *)((longlong)&self->field_0x78 + 4);
  lVar22 = *(longlong *)(local_598 + 0x10);
  uVar18 = 0xe000000;
  uVar20 = 0;
  local_4c8[0] = (uint *)0x0;
  local_4c8[1] = (uint *)0x0;
  local_4c8[2] = (uint *)0x0;
  local_4c8[3] = (uint *)0x0;
  lVar33 = 4;
  local_6a8 = 0xe000000;
  local_458 = (uint *)0x0;
  puStack_450 = (uint *)0x0;
  local_4e8[0] = (uint *)0x0;
  local_4e8[1] = (uint *)0x0;
  local_4e8[2] = (uint *)0x0;
  lStack_4d0 = 0;
  local_5d8 = self;
  local_5a8 = param_1;
  while( true ) {
    puVar14 = local_4e8[0];
    _Var16 = 0xffffffffffffffff;
    if (lVar22 == 0) break;
    pCVar3 = *(CNode **)(lVar22 + 0x10);
    if (pCVar3 != (CNode *)0x0) {
      if (3 < (uint)uVar20) goto LAB_18010f7c3;
      local_4c8[uVar20] = (uint *)pCVar3;
      uVar11 = *(int *)((longlong)&pCVar3[2].field_0x8 + 4) * *(int *)&pCVar3[2].field_0x8;
      uVar25 = CONCAT44(0,uVar11);
      GhidraSub((void *)&(auVar6), 8, 8) = 0;
      GhidraSub((void *)&(auVar6), 0, 8) = uVar25;
      *(uint *)((longlong)&local_458 + uVar20 * 4) = uVar11;
      _Var17 = SUB168(ZEXT816(4) * auVar6,0);
      if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
        _Var17 = _Var16;
      }
      puVar14 = operator_new(_Var17,&D3DX9MEMORY__D3dxNew);
      local_4e8[uVar20] = puVar14;
      if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
      iVar12 = EmitExpression(self,pCVar3,puVar14,0);
      if (iVar12 < 0) goto LAB_18010f7c8;
      uVar18 = local_6a8;
      if (uVar11 != 0) {
        do {
          uVar18 = *puVar14;
          puVar14 = puVar14 + 1;
          local_6a8 = local_6a8 &
                      **(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar18 * 8);
          uVar25 = uVar25 - 1;
          uVar18 = local_6a8;
        } while (uVar25 != 0);
      }
    }
    uVar20 = (ulonglong)((uint)uVar20 + 1);
    lVar22 = *(longlong *)(lVar22 + 0x18);
  }
  uVar11 = 0;
  if (uVar18 != 0xe000000) {
    uVar11 = uVar18;
  }
  *(uint *)((longlong)&self->field_0x78 + 4) = uVar11;
  iVar12 = *(int *)(*(longlong *)(param_1[3].field_0x8 + 0x10) + 0x28);
  local_6a0 = (uint)local_458;
  if (iVar12 < 0x2e) {
    if (iVar12 == 0x2d) goto LAB_18010bf67;
    if (iVar12 < 0x17) {
      if (iVar12 == 0x16) {
        if (((local_4c8[0] == (uint *)0x0) || (local_4c8[1] == (uint *)0x0)) ||
           (local_4c8[2] == (uint *)0x0)) goto LAB_18010f7c3;
        if (param_2 == (uint *)0x0) goto LAB_180107d69;
        local_62c = 0;
        local_670 = 0;
        local_4c8[3] = (uint *)0x0;
        local_4c8[1] = (uint *)0x0;
        local_4c8[2] = (uint *)0x0;
        iVar12 = EmitTemp(self,&local_62c,1);
        if ((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_670,1), iVar12 < 0)) goto LAB_18010f7c8;
        uVar18 = uVar28 & 0xfffff;
        iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x50000000,&local_62c,local_4e8[1],local_4e8[2],0);
        if ((iVar12 < 0) ||
           (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20300001,&local_670,&local_62c,
                              (uint *)((longlong)&self->field_0x38 + 4),0x17), iVar12 < 0))
        goto LAB_18010f7c8;
        puVar14 = Scratch(self,uVar28 * 4);
        if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
        ppuVar23 = local_4c8;
        uVar11 = 0;
        do {
          uVar24 = uVar11 + 1;
          *ppuVar23 = puVar14 + uVar11 * uVar28;
          ppuVar23 = ppuVar23 + 1;
          uVar11 = uVar24;
        } while (uVar24 < 4);
        uVar21 = 0;
        if (uVar28 != 0) {
          if ((3 < uVar28) &&
             ((&local_670 < local_4c8[3] || (local_4c8[3] + (uVar28 - 1) < &local_670)))) {
            do {
              uVar11 = (int)uVar21 + 4;
              uVar21 = (ulonglong)uVar11;
            } while (uVar11 < (uVar28 & 0xfffffffc));
            puVar14 = local_4c8[3];
            for (lVar22 = (ulonglong)(uVar28 >> 2) << 2; lVar22 != 0; lVar22 = lVar22 + -1) {
              *puVar14 = local_670;
              puVar14 = puVar14 + 1;
            }
            if (uVar28 <= uVar11) goto LAB_18010995b;
          }
          puVar14 = local_4c8[3] + uVar21;
          uVar21 = (ulonglong)(uVar28 - (int)uVar21);
          do {
            *puVar14 = local_670;
            puVar14 = puVar14 + 1;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
LAB_18010995b:
        iVar12 = EmitTemp(self,local_4c8[0],uVar28);
        if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
           (iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0)) goto LAB_18010f7c8;
        iVar12 = EmitTemp(self,param_2,uVar28);
        puVar14 = local_4c8[0];
        if (iVar12 < 0) goto LAB_18010f7c8;
        iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[0],local_4e8[0],(uint *)0x0,0);
        puVar15 = local_4c8[1];
        if (iVar12 < 0) goto LAB_18010f7c8;
        local_6a0 = uVar28 & 0xfffff | 0x20400000;
        iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[1],puVar14,puVar14,0);
        local_4c8[9] = local_4c8[2];
        if ((iVar12 < 0) ||
           (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[2],puVar15,local_4c8[3],0),
           iVar12 < 0)) goto LAB_18010f7c8;
        uVar36 = 0;
        local_4c8[8] = local_4e8[0];
        local_690 = local_6a0;
LAB_180107d4c:
        local_4c8[7] = local_4c8[8];
LAB_180107d51:
        puVar14 = local_4c8[7];
LAB_180107d54:
        iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690,param_2,puVar14,local_4c8[9],uVar36);
LAB_180107d5f:
        if (iVar12 < 0) goto LAB_18010f7c8;
LAB_180107d69:
        uVar21 = 0;
        lVar22 = local_598;
        while (lVar22 = *(longlong *)(lVar22 + 0x18), lVar22 != 0) {
          if (*(longlong *)(lVar22 + 0x10) != 0) {
            self->field_0x30 = local_4e8[uVar21];
            iVar12 = EmitExpression(self,*(CNode **)(lVar22 + 0x10),(uint *)0x0,0);
            if (iVar12 < 0) goto LAB_18010f7c8;
          }
          uVar21 = (ulonglong)((int)uVar21 + 1);
        }
        iVar12 = 0;
        goto LAB_18010f7c8;
      }
      if (iVar12 < 0xc) {
        if (iVar12 == 0xb) {
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            pCVar4 = (CBaseProgram *)self->field_0x10;
            dVar9 = (double)log(0);
            uVar18 = CBaseProgram__AddArgument
                               (pCVar4,*(uint *)&pCVar4[2].field_0x10,0,0,1.0 / dVar9);
            uVar11 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self->field_0x10,
                                *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.5);
            local_4c8[6] = (uint *)0x0;
            local_4c8[0] = (uint *)0x0;
            local_4c8[1] = (uint *)0x0;
            local_4c8[2] = (uint *)0x0;
            local_4c8[3] = (uint *)0x0;
            local_4c8[4] = (uint *)0x0;
            local_4c8[5] = (uint *)0x0;
            puVar14 = Scratch(self,uVar28 * 7);
            if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
            ppuVar23 = local_4c8;
            uVar24 = 0;
            do {
              uVar29 = uVar24 + 1;
              *ppuVar23 = puVar14 + uVar24 * uVar28;
              puVar15 = local_4c8[6];
              ppuVar23 = ppuVar23 + 1;
              uVar24 = uVar29;
            } while (uVar29 < 7);
            uVar24 = 0;
            if (uVar28 != 0) {
              if ((3 < uVar28) &&
                 ((local_4c8[5] + (uVar28 - 1) < local_4c8[6] ||
                  (local_4c8[6] + (uVar28 - 1) < local_4c8[5])))) {
                uVar21 = (ulonglong)(uVar28 & 0xfffffffc);
                do {
                  uVar24 = uVar24 + 4;
                } while (uVar24 < (uVar28 & 0xfffffffc));
                puVar14 = local_4c8[5];
                for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
                  *puVar14 = uVar18;
                  puVar14 = puVar14 + 1;
                }
                puVar14 = local_4c8[6];
                for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                  *puVar14 = uVar11;
                  puVar14 = puVar14 + 1;
                }
                if (uVar28 <= uVar24) goto LAB_180108263;
              }
              puVar14 = local_4c8[6] + uVar24;
              uVar21 = (ulonglong)(uVar28 - uVar24);
              do {
                *(uint *)(((longlong)local_4c8[5] - (longlong)local_4c8[6]) + (longlong)puVar14) =
                     uVar18;
                *puVar14 = uVar11;
                puVar14 = puVar14 + 1;
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
            }
LAB_180108263:
            iVar12 = EmitTemp(self,local_4c8[0],uVar28);
            if (((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                 (iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0)) ||
                ((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                 (iVar12 = EmitTemp(self,local_4c8[4],uVar28), iVar12 < 0)))) ||
               (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)) goto LAB_18010f7c8;
            uVar18 = uVar28 & 0xfffff;
            local_690 = uVar28 & 0xfffff | 0x20500000;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[0],local_4e8[0],
                              local_4c8[5],0);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_6a0 = uVar28 & 0xfffff | 0x10500000;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10500000,local_4c8[1],local_4c8[0],(uint *)0x0
                              ,4);
            if (((iVar12 < 0) ||
                (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[2],local_4c8[0],
                                   (uint *)0x0,0), iVar12 < 0)) ||
               ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[3],local_4c8[2],(uint *)0x0,4),
                iVar12 < 0 ||
                (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[4],local_4c8[1],
                                   local_4c8[3],4), iVar12 < 0)))) goto LAB_18010f7c8;
            local_4c8[8] = local_4c8[4];
LAB_180107d42:
            uVar36 = 4;
            local_4c8[7] = puVar15;
LAB_180107d47:
            local_4c8[9] = local_4c8[7];
            goto LAB_180107d4c;
          }
        }
        else if (iVar12 < 6) {
          if (iVar12 == 5) {
            if (local_4c8[0] != (uint *)0x0) {
              if (param_2 != (uint *)0x0) {
                iVar12 = EmitTemp(self,param_2,uVar28);
                if (iVar12 < 0) goto LAB_18010f7c8;
                puVar14 = (uint *)0x0;
                goto LAB_180107ddf;
              }
              goto LAB_180107d69;
            }
          }
          else if (iVar12 == 0) {
            if (local_4c8[0] != (uint *)0x0) {
              if (param_2 == (uint *)0x0) goto LAB_180107d69;
              puVar15 = Scratch(self,uVar28);
              if (puVar15 == (uint *)0x0) goto LAB_18010eb2f;
              iVar12 = EmitTemp(self,puVar15,uVar28);
              if ((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0))
              goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10100000,puVar15,local_4e8[0],
                                (uint *)0x0,0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff | 0x20100000;
              local_4c8[8] = local_4e8[0];
              goto LAB_180107d42;
            }
          }
          else if (iVar12 == 1) {
            if (local_4c8[0] != (uint *)0x0) {
              if (param_2 != (uint *)0x0) {
                iVar12 = EmitTemp(self,param_2,uVar28);
                if (iVar12 < 0) goto LAB_18010f7c8;
                puVar14 = (uint *)0x0;
LAB_180107607:
                iVar12 = EmitASinACos(self,param_1,local_4e8[0],puVar14,param_2,uVar28);
                goto LAB_180107d5f;
              }
              goto LAB_180107d69;
            }
          }
          else if (iVar12 == 2) {
            if (local_4c8[0] != (uint *)0x0) {
              if (param_2 != (uint *)0x0) {
                if ((uint)local_458 == 1) {
                  local_5e4 = 0;
                  local_5e0 = 0;
                  iVar12 = EmitTemp(self,&local_5e4,1);
                  if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_5e0,1), iVar12 < 0)) ||
                      (iVar12 = EmitTemp(self,param_2,1), iVar12 < 0)) ||
                     (iVar12 = EmitPositive(self,param_1,&local_5e4,&local_5e0,local_4e8[0],1),
                     iVar12 < 0)) goto LAB_18010f7c8;
                  local_4c8[9] = &local_5e4;
                  local_4c8[8] = &local_5e0;
                }
                else if ((uint)local_458 == 2) {
                  local_5dc = 0;
                  local_648 = 0;
                  local_644 = 0;
                  iVar12 = EmitTemp(self,&local_5dc,1);
                  if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_648,1), iVar12 < 0)) ||
                      ((iVar12 = EmitTemp(self,&local_644,1), iVar12 < 0 ||
                       ((iVar12 = EmitTemp(self,param_2,1), iVar12 < 0 ||
                        (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_5dc,local_4e8[0],
                                           local_4e8[0] + 1,0), iVar12 < 0)))))) ||
                     (iVar12 = EmitPositive(self,param_1,&local_648,&local_644,&local_5dc,1),
                     iVar12 < 0)) goto LAB_18010f7c8;
                  local_4c8[9] = &local_648;
                  local_4c8[8] = &local_644;
                }
                else {
                  if ((uint)local_458 != 3) {
                    local_65c = 0;
                    local_638 = 0;
                    puStack_450 = (uint *)0x0;
                    local_448 = (uint *)0x0;
                    puVar14 = Scratch(self,(uint)local_458 * 3);
                    if (puVar14 != (uint *)0x0) {
                      uVar28 = 0;
                      plVar32 = &local_458;
                      do {
                        uVar18 = local_6a0 * uVar28;
                        uVar28 = uVar28 + 1;
                        *plVar32 = (longlong)(puVar14 + uVar18);
                        puVar15 = local_458;
                        plVar32 = plVar32 + 1;
                      } while (uVar28 < 3);
                      iVar12 = EmitTemp(self,local_458,local_6a0);
                      if ((((iVar12 < 0) ||
                           (iVar12 = EmitTemp(self,puStack_450,local_6a0), iVar12 < 0)) ||
                          (iVar12 = EmitTemp(self,local_448,local_6a0), iVar12 < 0)) ||
                         (((iVar12 = EmitTemp(self,&local_65c,1), iVar12 < 0 ||
                           (iVar12 = EmitTemp(self,&local_638,1), iVar12 < 0)) ||
                          (iVar12 = EmitTemp(self,param_2,1), iVar12 < 0)))) goto LAB_18010f7c8;
                      uVar28 = local_6a0 & 0xfffff;
                      local_6a0 = local_6a0 & 0xfffff;
                      iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 | 0x20500000,puVar15,local_4e8[0],
                                        local_4e8[0],4);
                      if (iVar12 < 0) goto LAB_18010f7c8;
                      iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 | 0x10100000,puStack_450,puVar15,
                                        (uint *)0x0,8);
                      puVar14 = local_448;
                      if (((iVar12 < 0) ||
                          (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 | 0x20300000,local_448,puStack_450,
                                             puVar15,0x17), iVar12 < 0)) ||
                         ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0 | 0x50000000,&local_65c,puVar14,
                                             puVar14,6), iVar12 < 0 ||
                          (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_638,&local_65c,
                                             (uint *)0x0,10), iVar12 < 0)))) goto LAB_18010f7c8;
                      uVar36 = 0x17;
                      local_690 = 0x20300001;
                      local_4c8[8] = &local_638;
                      local_4c8[9] = &local_65c;
                      goto LAB_180107d4c;
                    }
                    goto LAB_18010eb2f;
                  }
                  local_640 = 0;
                  local_63c = 0;
                  iVar12 = EmitTemp(self,&local_5c8,2);
                  if (((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_640,1), iVar12 < 0)) ||
                     (iVar12 = EmitTemp(self,&local_63c,1), iVar12 < 0)) goto LAB_18010f7c8;
                  iVar12 = EmitTemp(self,param_2,1);
                  puVar14 = local_4e8[0];
                  if (((iVar12 < 0) ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_5c8,local_4e8[0],
                                         local_4e8[0] + 1,0), iVar12 < 0)) ||
                     ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_5c4,&local_5c8,puVar14 + 2,0
                                        ), iVar12 < 0 ||
                      (iVar12 = EmitPositive(self,param_1,&local_640,&local_63c,&local_5c4,1),
                      iVar12 < 0)))) goto LAB_18010f7c8;
                  local_4c8[9] = &local_640;
                  local_4c8[8] = &local_63c;
                }
LAB_18010771f:
                uVar36 = 0x17;
                local_690 = 0x20200001;
                goto LAB_180107d4c;
              }
              goto LAB_180107d69;
            }
          }
          else if (iVar12 == 3) {
            if (local_4c8[0] != (uint *)0x0) {
              if (param_2 != (uint *)0x0) {
                local_660 = 0;
                local_61c = 0;
                iVar12 = EmitTemp(self,&local_660,1);
                if (((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_61c,1), iVar12 < 0)) ||
                   (iVar12 = EmitTemp(self,param_2,1), iVar12 < 0)) goto LAB_18010f7c8;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,(uint)local_458 & 0xfffff | 0x50000000,&local_660,
                                  local_4e8[0],local_4e8[0],4);
                if ((iVar12 < 0) ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_61c,&local_660,(uint *)0x0,8),
                   iVar12 < 0)) goto LAB_18010f7c8;
                local_4c8[9] = &local_660;
                local_4c8[8] = &local_61c;
                goto LAB_18010771f;
              }
              goto LAB_180107d69;
            }
          }
          else {
            if (iVar12 != 4) goto LAB_18010f7a2;
            if (local_4c8[0] != (uint *)0x0) {
              if (param_2 != (uint *)0x0) {
                iVar12 = EmitTemp(self,param_2,uVar28);
                if (iVar12 < 0) goto LAB_18010f7c8;
                puVar14 = param_2;
                param_2 = (uint *)0x0;
                goto LAB_180107607;
              }
              goto LAB_180107d69;
            }
          }
        }
        else if (iVar12 == 6) {
          if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
            if (param_2 != (uint *)0x0) {
              iVar12 = EmitTemp(self,param_2,uVar28);
              if (iVar12 < 0) goto LAB_18010f7c8;
              puVar14 = local_4e8[1];
LAB_180107ddf:
              iVar12 = EmitATan2(self,param_1,local_4e8[0],puVar14,param_2,uVar28);
              goto LAB_180107d5f;
            }
            goto LAB_180107d69;
          }
        }
        else if (iVar12 == 7) {
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            puVar14 = Scratch(self,uVar28 * 2);
            if (puVar14 != (uint *)0x0) {
              local_678 = puVar14 + uVar21;
              iVar12 = EmitTemp(self,puVar14,uVar28);
              if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_678,uVar28), iVar12 < 0)) ||
                 (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)) goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10100000,puVar14,local_4e8[0],
                                (uint *)0x0,0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              uVar37 = 0x14;
              uVar36 = uVar28 & 0xfffff | 0x10400000;
              goto LAB_18010804c;
            }
            goto LAB_18010eb2f;
          }
        }
        else if (iVar12 == 8) {
          if (((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) &&
             (local_4c8[2] != (uint *)0x0)) {
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            puVar14 = Scratch(self,uVar28);
            if (puVar14 != (uint *)0x0) {
              iVar12 = EmitTemp(self,puVar14,uVar28);
              if ((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0))
              goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x20100000,puVar14,local_4e8[0],
                                local_4e8[1],0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff | 0x20000000;
              local_678 = local_4e8[2];
              goto LAB_18010beab;
            }
            goto LAB_18010eb2f;
          }
        }
        else if (iVar12 == 9) {
          if (local_4c8[0] != (uint *)0x0) {
            iVar12 = EmitClip(self,param_1,local_4e8[0],(uint)local_458);
            goto LAB_180107d5f;
          }
        }
        else {
          if (iVar12 != 10) goto LAB_18010f7a2;
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 != (uint *)0x0) {
              iVar12 = EmitTemp(self,param_2,uVar28);
              if (iVar12 < 0) goto LAB_18010f7c8;
              puVar14 = (uint *)0x0;
              puVar15 = param_2;
              goto LAB_180107e63;
            }
            goto LAB_180107d69;
          }
        }
      }
      else if (iVar12 < 0x12) {
        if (iVar12 == 0x11) {
          uVar28 = 0;
          if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
            if (param_2 != (uint *)0x0) {
              local_5d0 = (uint *)0x0;
              local_634 = 0;
              local_630 = 0;
              puVar14 = Scratch(self,(uint)local_458 * 2);
              if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
              ppCVar31 = &local_5d8;
              do {
                uVar18 = local_6a0 * uVar28;
                uVar28 = uVar28 + 1;
                *ppCVar31 = (CCompiler *)(puVar14 + uVar18);
                ppCVar31 = ppCVar31 + 1;
              } while (uVar28 < 2);
              iVar12 = EmitTemp(self,(uint *)local_5d8,local_6a0);
              puVar14 = local_5d0;
              if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_5d0,local_6a0), iVar12 < 0)) ||
                  (iVar12 = EmitTemp(self,&local_634,1), iVar12 < 0)) ||
                 ((iVar12 = EmitTemp(self,&local_630,1), iVar12 < 0 ||
                  (iVar12 = EmitTemp(self,param_2,1), iVar12 < 0)))) goto LAB_18010f7c8;
              local_6a0 = local_6a0 & 0xfffff;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0 | 0x10100000,(uint *)local_5d8,local_4e8[1],
                                (uint *)0x0,0);
              if (((iVar12 < 0) ||
                  ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0 | 0x20400000,puVar14,local_4e8[0],
                                      (uint *)local_5d8,0), iVar12 < 0 ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0 | 0x50000000,&local_634,puVar14,puVar14
                                      ,4), iVar12 < 0)))) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10700001,&local_630,&local_634,(uint *)0x0,4),
                 iVar12 < 0)) goto LAB_18010f7c8;
              local_4c8[8] = &local_630;
LAB_1801094cc:
              uVar36 = 4;
              local_690 = 0x10300001;
              local_4c8[9] = (uint *)0x0;
              goto LAB_180107d4c;
            }
            goto LAB_180107d69;
          }
        }
        else if (iVar12 == 0xc) {
          if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
            if (param_2 != (uint *)0x0) {
              lVar22 = 0;
              do {
                auStack_2fc[lVar22 + 3] = local_4e8[0][lVar22 + 1];
                lVar22 = lVar22 + 1;
              } while (lVar22 < 2);
              local_2e8 = *local_4e8[0];
              lVar22 = 0;
              local_300 = local_4e8[1][2];
              do {
                auStack_2fc[lVar22] = local_4e8[1][lVar22];
                lVar22 = lVar22 + 1;
              } while (lVar22 < 2);
              local_2d0 = local_4e8[0][2];
              lVar22 = 0;
              do {
                auStack_2cc[lVar22] = local_4e8[0][lVar22];
                lVar22 = lVar22 + 1;
              } while (lVar22 < 2);
              lVar22 = 0;
              do {
                local_2e0[lVar22] = local_4e8[1][lVar22 + 1];
                lVar22 = lVar22 + 1;
              } while (lVar22 < 2);
              local_2e0[2] = *local_4e8[1];
              iVar12 = EmitTemp(self,local_2a0,3);
              if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,auStack_2cc + 3,3), iVar12 < 0)) ||
                  (iVar12 = EmitTemp(self,local_2b0,3), iVar12 < 0)) ||
                 (iVar12 = EmitTemp(self,param_2,3), iVar12 < 0)) goto LAB_18010f7c8;
              uVar28 = uVar28 & 0xfffff;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 | 0x20500000,local_2a0,auStack_2fc + 3,
                                &local_300,0);
              if (((iVar12 < 0) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 | 0x20500000,auStack_2cc + 3,&local_2d0,
                                     local_2e0,0), iVar12 < 0)) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 | 0x10100000,local_2b0,auStack_2cc + 3,
                                    (uint *)0x0,0), iVar12 < 0)) goto LAB_18010f7c8;
              uVar36 = 0;
              local_690 = uVar28 | 0x20400000;
              puVar14 = local_2a0;
              local_678 = local_2b0;
              goto LAB_180108090;
            }
            goto LAB_180107d69;
          }
        }
        else if (iVar12 == 0xd) {
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 != (uint *)0x0) {
              iVar12 = EmitTemp(self,param_2,uVar28);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff | 0x10d00000;
LAB_1801090a7:
              uVar36 = 0;
              goto LAB_1801090ac;
            }
            goto LAB_180107d69;
          }
        }
        else if (iVar12 == 0xe) {
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 != (uint *)0x0) {
              iVar12 = EmitTemp(self,param_2,uVar28);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff | 0x10e00000;
              goto LAB_1801090a7;
            }
            goto LAB_180107d69;
          }
        }
        else {
          if (iVar12 != 0xf) {
            if (iVar12 != 0x10) goto LAB_18010f7a2;
            if (local_4c8[0] == (uint *)0x0) goto LAB_18010f7c3;
            if (param_2 != (uint *)0x0) {
              if ((uint)local_458 != 1) {
                if (local_4c8[0][10] == 2) {
                  iVar12 = EmitTemp(self,&local_3c0,3);
                  if ((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0))
                  goto LAB_18010f7c8;
                  local_5b0 = *local_4e8[0];
                  local_5b8 = local_4e8[0][3];
                  local_5ac = local_4e8[0][1];
                  local_5b4 = local_4e8[0][2];
                  iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500002,&local_3c0,&local_5b0,&local_5b8,0);
                  if ((iVar12 < 0) ||
                     (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,local_3b8,&local_3bc,(uint *)0x0,0),
                     iVar12 < 0)) goto LAB_18010f7c8;
                  uVar36 = 0;
                  local_4c8[9] = local_3b8;
                  local_4c8[8] = &local_3c0;
                  goto LAB_1801085b9;
                }
                if (local_4c8[0][10] == 3) {
                  iVar12 = EmitTemp(self,local_320,3);
                  if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_340,3), iVar12 < 0)) ||
                      (iVar12 = EmitTemp(self,local_330,3), iVar12 < 0)) ||
                     (iVar12 = EmitTemp(self,local_310,3), iVar12 < 0)) goto LAB_18010f7c8;
                  iVar12 = EmitTemp(self,param_2,uVar28);
                  puVar14 = local_4e8[0];
                  if (iVar12 < 0) goto LAB_18010f7c8;
                  local_410 = local_4e8[0][4];
                  local_40c = local_4e8[0][7];
                  local_408 = local_4e8[0][1];
                  local_400 = local_4e8[0][8];
                  local_3fc = local_4e8[0][2];
                  local_3f8 = local_4e8[0][5];
                  iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_320,&local_410,&local_400,0);
                  if (iVar12 < 0) goto LAB_18010f7c8;
                  local_410 = puVar14[7];
                  local_40c = puVar14[1];
                  local_408 = puVar14[4];
                  local_400 = puVar14[5];
                  local_3fc = puVar14[8];
                  local_3f8 = puVar14[2];
                  iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_340,&local_410,&local_400,0);
                  if (((iVar12 < 0) ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100003,local_330,local_340,(uint *)0x0,0),
                      iVar12 < 0)) ||
                     (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400003,local_310,local_320,local_330,0),
                     iVar12 < 0)) goto LAB_18010f7c8;
                  local_410 = *puVar14;
                  local_690 = 0x50000003;
                  uVar36 = 0;
                  local_40c = puVar14[3];
                  local_408 = puVar14[6];
                  local_4c8[9] = &local_410;
                  local_4c8[8] = local_310;
                }
                else {
                  if (local_4c8[0][10] != 4) goto LAB_180107d69;
                  iVar12 = EmitTemp(self,local_240,0xc);
                  if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_290 + 8,0xc), iVar12 < 0)) ||
                     ((iVar12 = EmitTemp(self,local_1e0,0xc), iVar12 < 0 ||
                      ((iVar12 = EmitTemp(self,local_210,0xc), iVar12 < 0 ||
                       (iVar12 = EmitTemp(self,&local_3b0,4), iVar12 < 0)))))) goto LAB_18010f7c8;
                  iVar12 = EmitTemp(self,param_2,uVar28);
                  puVar14 = local_4e8[0];
                  if (iVar12 < 0) goto LAB_18010f7c8;
                  local_440 = local_4e8[0][10];
                  local_43c = local_4e8[0][0xe];
                  local_438 = local_4e8[0][6];
                  local_434 = local_4e8[0][0xe];
                  local_430 = local_4e8[0][2];
                  local_42c = local_4e8[0][10];
                  local_428 = local_4e8[0][6];
                  local_424 = local_4e8[0][0xe];
                  local_420 = local_4e8[0][2];
                  local_41c = local_4e8[0][10];
                  local_418 = local_4e8[0][2];
                  local_414 = local_4e8[0][6];
                  local_3f0 = local_4e8[0][0xf];
                  local_3ec = local_4e8[0][7];
                  local_3e8 = local_4e8[0][0xb];
                  local_3e4 = local_4e8[0][0xb];
                  local_3e0 = local_4e8[0][0xf];
                  local_3dc = local_4e8[0][3];
                  local_3d8 = local_4e8[0][0xf];
                  local_3d4 = local_4e8[0][3];
                  local_3d0 = local_4e8[0][7];
                  local_3cc = local_4e8[0][7];
                  local_3c8 = local_4e8[0][0xb];
                  local_3c4 = local_4e8[0][3];
                  iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_240,&local_440,&local_3f0,0);
                  if ((((iVar12 < 0) ||
                       (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_234,&local_434,&local_3e4,0)
                       , iVar12 < 0)) ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_228,&local_428,&local_3d8,0),
                      iVar12 < 0)) ||
                     (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_21c,&local_41c,&local_3cc,0),
                     iVar12 < 0)) goto LAB_18010f7c8;
                  local_440 = puVar14[0xe];
                  local_43c = puVar14[6];
                  local_438 = puVar14[10];
                  local_434 = puVar14[10];
                  local_430 = puVar14[0xe];
                  local_42c = puVar14[2];
                  local_428 = puVar14[0xe];
                  local_424 = puVar14[2];
                  local_420 = puVar14[6];
                  local_41c = puVar14[6];
                  local_418 = puVar14[10];
                  local_414 = puVar14[2];
                  local_3f0 = puVar14[0xb];
                  local_3ec = puVar14[0xf];
                  local_3e8 = puVar14[7];
                  local_3e4 = puVar14[0xf];
                  local_3e0 = puVar14[3];
                  local_3dc = puVar14[0xb];
                  local_3d8 = puVar14[7];
                  local_3d4 = puVar14[0xf];
                  local_3d0 = puVar14[3];
                  local_3cc = puVar14[0xb];
                  local_3c8 = puVar14[3];
                  local_3c4 = puVar14[7];
                  iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_290 + 8,&local_440,&local_3f0,0);
                  if (((iVar12 < 0) ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_264,&local_434,&local_3e4,0),
                      iVar12 < 0)) ||
                     ((((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_258,&local_428,&local_3d8,0
                                          ), iVar12 < 0 ||
                        ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500003,local_24c,&local_41c,&local_3cc,
                                            0), iVar12 < 0 ||
                         (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100003,local_1e0,local_290 + 8,
                                            (uint *)0x0,0), iVar12 < 0)))) ||
                       ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100003,local_1d4,local_264,(uint *)0x0,0
                                          ), iVar12 < 0 ||
                        (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100003,local_1c8,local_258,(uint *)0x0
                                             ,0), iVar12 < 0 ||
                          (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100003,local_1bc,local_24c,(uint *)0x0
                                             ,0), iVar12 < 0)) ||
                         (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400003,local_210,local_240,local_1e0,0)
                         , iVar12 < 0)))))) ||
                      (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400003,local_204,local_234,local_1d4,0),
                        iVar12 < 0 ||
                        (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400003,local_1f8,local_228,local_1c8,0),
                        iVar12 < 0)) ||
                       (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400003,local_1ec,local_21c,local_1bc,0),
                       iVar12 < 0)))))) goto LAB_18010f7c8;
                  local_440 = puVar14[5];
                  local_43c = puVar14[9];
                  local_438 = puVar14[0xd];
                  local_434 = puVar14[1];
                  local_430 = puVar14[9];
                  local_42c = puVar14[0xd];
                  local_428 = puVar14[1];
                  local_424 = puVar14[5];
                  local_420 = puVar14[0xd];
                  local_41c = puVar14[1];
                  local_418 = puVar14[5];
                  local_414 = puVar14[9];
                  iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x50000003,&local_3b0,local_210,&local_440,0);
                  if (((iVar12 < 0) ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x50000003,&local_3ac,local_204,&local_434,0),
                      iVar12 < 0)) ||
                     ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x50000003,&local_3a8,local_1f8,&local_428,0),
                      iVar12 < 0 ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x50000003,&local_3a4,local_1ec,&local_41c,0),
                      iVar12 < 0)))) goto LAB_18010f7c8;
                  local_440 = *puVar14;
                  local_690 = 0x50000004;
                  uVar36 = 0;
                  local_43c = puVar14[4];
                  local_438 = puVar14[8];
                  local_434 = puVar14[0xc];
                  local_4c8[9] = &local_440;
                  local_4c8[8] = &local_3b0;
                }
                goto LAB_180107d4c;
              }
              *param_2 = *local_4e8[0];
            }
            goto LAB_180107d69;
          }
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 != (uint *)0x0) {
              uVar34 = 0xd03cf26;
              uVar35 = 0x404ca5dc;
              goto LAB_180108fef;
            }
            goto LAB_180107d69;
          }
        }
      }
      else if (iVar12 == 0x12) {
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            uVar36 = 0;
            local_690 = (uint)local_458 & 0xfffff | 0x50000000;
            local_4c8[9] = local_4e8[1];
LAB_1801097a0:
            local_4c8[8] = local_4e8[0];
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x13) {
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            local_360 = *(uint *)&self->field_0x38;
            lVar22 = 0;
            do {
              auStack_35c[lVar22] = local_4e8[0][lVar22 + 1];
              lVar22 = lVar22 + 1;
            } while (lVar22 < 2);
            auStack_35c[2] = *(uint *)&self->field_0x38;
            local_34c = local_4e8[1][1];
            local_344 = local_4e8[1][3];
            auStack_35c[3] = auStack_35c[2];
            local_348 = auStack_35c[2];
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x20500000;
            uVar36 = 0;
            local_4c8[8] = &local_360;
            local_4c8[9] = auStack_35c + 3;
            goto LAB_180109064;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x14) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            pCVar4 = (CBaseProgram *)self->field_0x10;
            dVar9 = (double)log(0);
            uVar18 = CBaseProgram__AddArgument
                               (pCVar4,*(uint *)&pCVar4[2].field_0x10,0,0,1.0 / dVar9);
            puStack_450 = (uint *)0x0;
            puVar15 = Scratch(self,uVar28 * 3);
            if (puVar15 != (uint *)0x0) {
              plVar32 = &local_458;
              uVar11 = 0;
              do {
                uVar24 = uVar11 + 1;
                *plVar32 = (longlong)(puVar15 + uVar11 * uVar28);
                puVar14 = puStack_450;
                plVar32 = plVar32 + 1;
                uVar11 = uVar24;
              } while (uVar24 < 3);
              if (uVar28 != 0) {
                puVar15 = local_458;
                for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                  *puVar15 = uVar18;
                  puVar15 = puVar15 + 1;
                }
              }
              iVar12 = EmitTemp(self,puStack_450,uVar28);
              if ((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0))
              goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x20500000,puVar14,local_4e8[0],
                                local_458,0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff | 0x10500000;
              goto LAB_18010966f;
            }
            goto LAB_18010eb2f;
          }
          goto LAB_180107d69;
        }
      }
      else {
        if (iVar12 != 0x15) goto LAB_18010f7a2;
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x10500000;
            goto LAB_18010953d;
          }
          goto LAB_180107d69;
        }
      }
    }
    else if (iVar12 < 0x23) {
      if (iVar12 == 0x22) {
        if ((((local_4c8[0] == (uint *)0x0) || (local_4c8[1] == (uint *)0x0)) ||
            (local_4c8[2] == (uint *)0x0)) || (uVar28 != 4)) goto LAB_18010f7c3;
        if (param_2 == (uint *)0x0) goto LAB_180107d69;
        if ((*(byte *)(self->field_0x10 + 0x84) & 0x40) != 0) {
          local_3a0 = *local_4e8[0];
          local_39c = *local_4e8[1];
          local_398 = *local_4e8[2];
          local_394 = *local_4e8[2];
          iVar12 = EmitTemp(self,param_2,4);
          if (iVar12 < 0) goto LAB_18010f7c8;
          uVar36 = 0;
          local_690 = 0x50100004;
          local_4c8[8] = &local_3a0;
          local_4c8[7] = (uint *)0x0;
          goto LAB_180107d47;
        }
        local_4c8[0] = (uint *)0x0;
        local_4c8[1] = (uint *)0x0;
        local_4c8[2] = (uint *)0x0;
        local_4c8[3] = (uint *)0x0;
        local_4c8[4] = (uint *)0x0;
        local_4c8[5] = (uint *)0x0;
        puVar14 = Scratch(self,6);
        if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
        ppuVar23 = local_4c8;
        puVar15 = puVar14;
        lVar22 = 6;
        do {
          lVar27 = lVar22;
          *ppuVar23 = puVar15;
          puVar15 = puVar15 + 1;
          ppuVar23 = ppuVar23 + 1;
          lVar22 = lVar27 + -1;
        } while (lVar22 != 0);
        iVar12 = EmitTemp(self,puVar14,(int)lVar27 + 5);
        if (iVar12 < 0) goto LAB_18010f7c8;
        iVar12 = EmitTemp(self,param_2,4);
        puVar14 = local_4e8[0];
        if (((((iVar12 < 0) ||
              (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,local_4c8[0],local_4e8[0],(uint *)0x0,0),
              iVar12 < 0)) ||
             ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20200001,local_4c8[1],local_4c8[0],puVar14,0x17),
              iVar12 < 0 ||
              ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,param_2 + 1,local_4c8[1],puVar14,0),
               iVar12 < 0 ||
               (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,local_4c8[2],local_4e8[1],(uint *)0x0,0),
               iVar12 < 0)))))) ||
            (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20200001,local_4c8[3],local_4c8[2],local_4e8[1],0x17),
            iVar12 < 0)) ||
           (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,local_4c8[4],local_4c8[1],local_4c8[3],0x17)
             , iVar12 < 0 ||
             (iVar12 = EmitPow(self,param_1,local_4c8[5],local_4e8[1],local_4e8[2],1), iVar12 < 0))
            || (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,param_2 + 2,local_4c8[4],local_4c8[5],4),
               iVar12 < 0)))) goto LAB_18010f7c8;
        puVar14 = (uint *)&self->field_0x38;
        iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10000001,param_2,puVar14,(uint *)0x0,0x17);
        if (iVar12 < 0) goto LAB_18010f7c8;
        uVar36 = 0x17;
        param_2 = param_2 + 3;
        local_4c8[9] = (uint *)0x0;
        local_690 = 0x10000001;
        goto LAB_180107d54;
      }
      if (iVar12 < 0x1d) {
        if (iVar12 == 0x1c) {
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 != (uint *)0x0) {
              if ((*(uint *)(self->field_0x10 + 0x84) & 0x100000) == 0) {
                local_4c8[3] = (uint *)0x0;
                local_4c8[1] = (uint *)0x0;
                local_4c8[2] = (uint *)0x0;
                puVar14 = Scratch(self,uVar28 * 4);
                if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
                ppuVar23 = local_4c8;
                uVar18 = 0;
                do {
                  uVar11 = uVar18 + 1;
                  *ppuVar23 = puVar14 + uVar18 * uVar28;
                  ppuVar23 = ppuVar23 + 1;
                  uVar18 = uVar11;
                } while (uVar11 < 4);
                iVar12 = EmitTemp(self,local_4c8[0],uVar28);
                if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                   ((iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0 ||
                    ((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                     (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)))))) goto LAB_18010f7c8;
                uVar18 = uVar28 & 0xfffff;
                local_6a0 = uVar28 & 0xfffff | 0x10100000;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[0],local_4e8[0],
                                  (uint *)0x0,0x40);
                if ((iVar12 < 0) ||
                   ((((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[1],local_4e8[0],
                                         local_4c8[0],0x40), iVar12 < 0 ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[2],local_4c8[1],
                                         local_4c8[1],0x40), iVar12 < 0)) ||
                     (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[3],local_4c8[2],(uint *)0x0
                                        ,0x40), iVar12 < 0)) ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20300000,param_2,local_4c8[3],
                                       local_4c8[2],0x57), iVar12 < 0)))) goto LAB_18010f7c8;
                for (uVar21 = 0; (uint)uVar21 < uVar28; uVar21 = (ulonglong)((uint)uVar21 + 1)) {
                  local_518 = 0.0;
                  dStack_510 = 0.0;
                  iVar12 = EvalRange(self,local_4e8[0][uVar21],(_D3DXRANGE *)&local_518);
                  if (iVar12 < 0) goto LAB_18010f7c8;
                  if ((local_518 <= (double)self->field_0xd8) ||
                     ((double)self->field_0xd0 <= dStack_510)) {
                    if ((local_518 == (double)self->field_0xd0) ||
                       (dStack_510 == (double)self->field_0xd8)) {
                      uVar18 = *(uint *)((longlong)&self->field_0x38 + 4);
                      goto LAB_18010a950;
                    }
                  }
                  else {
                    uVar18 = *(uint *)&self->field_0x38;
LAB_18010a950:
                    param_2[uVar21] = uVar18;
                  }
                }
              }
              else {
                uVar21 = 0;
                if (uVar28 != 0) {
                  if (3 < uVar28) {
                    puVar1 = &self->field_0x38;
                    uVar18 = *(uint *)puVar1;
                    if ((puVar1 < param_2) || (param_2 + (uVar28 - 1) < puVar1)) {
                      do {
                        uVar11 = (int)uVar21 + 4;
                        uVar21 = (ulonglong)uVar11;
                      } while (uVar11 < (uVar28 & 0xfffffffc));
                      puVar14 = param_2;
                      for (lVar22 = (ulonglong)(uVar28 >> 2) << 2; lVar22 != 0; lVar22 = lVar22 + -1
                          ) {
                        *puVar14 = uVar18;
                        puVar14 = puVar14 + 1;
                      }
                      if (uVar28 <= uVar11) goto LAB_180107d69;
                    }
                  }
                  puVar14 = param_2 + uVar21;
                  uVar21 = (ulonglong)(uVar28 - (int)uVar21);
                  do {
                    *puVar14 = *(uint *)&self->field_0x38;
                    puVar14 = puVar14 + 1;
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
              }
            }
            goto LAB_180107d69;
          }
        }
        else if (iVar12 == 0x17) {
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            puVar14 = Scratch(self,uVar28 * 2);
            if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
            local_678 = puVar14 + uVar21;
            iVar12 = EmitTemp(self,puVar14,uVar28);
            if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_678,uVar28), iVar12 < 0)) ||
               (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)) goto LAB_18010f7c8;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10400000,puVar14,local_4e8[0],
                              (uint *)0x0,0x14);
            if (iVar12 < 0) goto LAB_18010f7c8;
            uVar37 = 0x18;
            uVar36 = uVar28 & 0xfffff | 0x10100000;
LAB_18010804c:
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar36,local_678,puVar14,(uint *)0x0,uVar37);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x20400000;
            uVar36 = 2;
            goto LAB_180108089;
          }
        }
        else if (iVar12 == 0x18) {
          if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
            if (param_2 != (uint *)0x0) {
              memset(local_4c8,0,0x40);
              puVar14 = Scratch(self,uVar28 * 8);
              if (puVar14 != (uint *)0x0) {
                ppuVar23 = local_4c8;
                uVar18 = 0;
                do {
                  uVar11 = uVar18 + 1;
                  *ppuVar23 = puVar14 + uVar18 * uVar28;
                  ppuVar23 = ppuVar23 + 1;
                  uVar18 = uVar11;
                } while (uVar11 < 8);
                for (uVar21 = 0; (uint)uVar21 < 8; uVar21 = (ulonglong)((uint)uVar21 + 1)) {
                  iVar12 = EmitTemp(self,local_4c8[uVar21],uVar28);
                  if (iVar12 < 0) goto LAB_18010f7c8;
                }
                iVar12 = EmitTemp(self,param_2,uVar28);
                if (iVar12 < 0) goto LAB_18010f7c8;
                uVar18 = uVar28 & 0xfffff;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10300000,local_4c8[0],local_4e8[1],
                                  (uint *)0x0,0);
                if (iVar12 < 0) goto LAB_18010f7c8;
                local_690 = uVar28 & 0xfffff | 0x20500000;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[1],local_4e8[0],
                                  local_4c8[0],0);
                if (iVar12 < 0) goto LAB_18010f7c8;
                local_6a0 = uVar28 & 0xfffff | 0x10100000;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[2],local_4c8[1],
                                  (uint *)0x0,0);
                if (((iVar12 < 0) ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20100000,local_4c8[3],local_4c8[1],
                                       local_4c8[2],4), iVar12 < 0)) ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10400000,local_4c8[4],local_4c8[3],
                                      (uint *)0x0,0x14), iVar12 < 0)) goto LAB_18010f7c8;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20300000,local_4c8[5],local_4c8[1],
                                  local_4c8[2],0x17);
                puVar14 = local_4c8[4];
                if (((iVar12 < 0) ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[6],local_4c8[4],(uint *)0x0,
                                       0), iVar12 < 0)) ||
                   (iVar12 = EmitLerp(self,param_1,local_4c8[7],local_4c8[6],puVar14,local_4c8[5],
                                      uVar28), iVar12 < 0)) goto LAB_18010f7c8;
                uVar36 = 0;
                local_4c8[9] = local_4e8[1];
                goto LAB_180107d51;
              }
              goto LAB_18010eb2f;
            }
            goto LAB_180107d69;
          }
        }
        else {
          if (iVar12 != 0x19) {
            if (iVar12 == 0x1a) {
              if (local_4c8[0] == (uint *)0x0) goto LAB_18010f7c3;
              memset(local_4c8,0,0x50);
              GhidraSub((void *)&(auVar7), 8, 8) = 0;
              GhidraSub((void *)&(auVar7), 0, 8) = uVar21;
              _Var16 = SUB168(ZEXT816(4) * auVar7,0);
              if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
                _Var16 = 0xffffffffffffffff;
              }
              local_4e8[1] = operator_new(_Var16,&D3DX9MEMORY__D3dxNew);
              if ((local_4e8[1] != (uint *)0x0) &&
                 (puVar14 = Scratch(self,uVar28 * 10), puVar14 != (uint *)0x0)) {
                ppuVar23 = local_4c8;
                uVar18 = 0;
                do {
                  uVar11 = uVar18 + 1;
                  *ppuVar23 = puVar14 + uVar18 * uVar28;
                  ppuVar23 = ppuVar23 + 1;
                  uVar18 = uVar11;
                } while (uVar11 < 10);
                iVar12 = EmitTemp(self,local_4c8[0],uVar28);
                if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                   ((iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0 ||
                    (((((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                        (iVar12 = EmitTemp(self,local_4c8[4],uVar28), iVar12 < 0)) ||
                       (iVar12 = EmitTemp(self,local_4c8[5],uVar28), iVar12 < 0)) ||
                      ((iVar12 = EmitTemp(self,local_4c8[6],uVar28), iVar12 < 0 ||
                       (iVar12 = EmitTemp(self,local_4c8[7],uVar28), iVar12 < 0)))) ||
                     (iVar12 = EmitTemp(self,local_4e8[1],uVar28), iVar12 < 0))))))
                goto LAB_18010f7c8;
                uVar18 = uVar28 & 0xfffff;
                local_690 = uVar28 & 0xfffff | 0x10100000;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[0],local_4e8[0],
                                  (uint *)0x0,0);
                if ((((iVar12 < 0) ||
                     (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20100000,local_4c8[1],local_4c8[0],
                                        local_4e8[0],4), iVar12 < 0)) ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690,local_4c8[2],local_4c8[1],(uint *)0x0,
                                       8), iVar12 < 0)) ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20300000,local_4c8[3],local_4c8[2],
                                      local_4c8[1],0x17), iVar12 < 0)) goto LAB_18010f7c8;
                local_6a0 = uVar28 & 0xfffff | 0x20400000;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[4],local_4c8[3],
                                  local_4c8[1],4);
                if ((((iVar12 < 0) ||
                     (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10600000,local_4c8[5],local_4c8[4],
                                        (uint *)0x0,0), iVar12 < 0)) ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690,local_4c8[6],local_4c8[5],(uint *)0x0,
                                       0), iVar12 < 0)) ||
                   ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10400000,local_4c8[7],local_4c8[6],
                                       (uint *)0x0,0x14), iVar12 < 0 ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4e8[1],local_4c8[5],local_4c8[7]
                                       ,2), iVar12 < 0)))) goto LAB_18010f7c8;
                if (param_2 != (uint *)0x0) {
                  iVar12 = EmitTemp(self,local_4c8[8],uVar28);
                  if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[9],uVar28), iVar12 < 0)) ||
                     ((iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0 ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10500000,local_4c8[8],local_4e8[1],
                                         (uint *)0x0,4), iVar12 < 0)))) goto LAB_18010f7c8;
                  uVar36 = uVar18 | 0x10300000;
                  puVar14 = local_4c8[9];
                  goto LAB_18010a235;
                }
                goto LAB_180107d69;
              }
            }
            else {
              if (iVar12 != 0x1b) goto LAB_18010f7a2;
              if (local_4c8[0] == (uint *)0x0) goto LAB_18010f7c3;
              if (param_2 == (uint *)0x0) goto LAB_180107d69;
              local_4c8[0] = (uint *)0x0;
              local_4c8[1] = (uint *)0x0;
              local_4c8[2] = (uint *)0x0;
              local_4c8[3] = (uint *)0x0;
              local_4c8[4] = (uint *)0x0;
              local_4c8[5] = (uint *)0x0;
              puVar14 = Scratch(self,uVar28 * 6);
              if (puVar14 != (uint *)0x0) {
                ppuVar23 = local_4c8;
                uVar18 = 0;
                do {
                  uVar11 = uVar18 + 1;
                  *ppuVar23 = puVar14 + uVar18 * uVar28;
                  ppuVar23 = ppuVar23 + 1;
                  uVar18 = uVar11;
                } while (uVar11 < 6);
                iVar12 = EmitTemp(self,local_4c8[0],uVar28);
                if ((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0))
                goto LAB_18010f7c8;
                iVar12 = EmitTemp(self,local_4c8[2],uVar28);
                puVar14 = local_4c8[3];
                if (((iVar12 < 0) ||
                    (((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                      (iVar12 = EmitTemp(self,local_4c8[4],uVar28), iVar12 < 0)) ||
                     (iVar12 = EmitTemp(self,local_4c8[5],uVar28), iVar12 < 0)))) ||
                   (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)) goto LAB_18010f7c8;
                uVar18 = uVar28 & 0xfffff;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10d00000,local_4c8[0],local_4e8[0],
                                  (uint *)0x0,0);
                if (iVar12 < 0) goto LAB_18010f7c8;
                local_6a0 = uVar28 & 0xfffff | 0x10100000;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[1],local_4c8[0],
                                  (uint *)0x0,0);
                if (iVar12 < 0) goto LAB_18010f7c8;
                local_690 = uVar28 & 0xfffff | 0x20100000;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20100000,local_4c8[2],local_4c8[1],
                                  local_4c8[0],4);
                if ((iVar12 < 0) ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10e00000,puVar14,local_4e8[0],
                                      (uint *)0x0,0), iVar12 < 0)) goto LAB_18010f7c8;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[4],puVar14,(uint *)0x0,0);
                local_678 = local_4c8[5];
                if ((iVar12 < 0) ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690,local_4c8[5],local_4c8[4],puVar14,4),
                   iVar12 < 0)) goto LAB_18010f7c8;
                local_690 = uVar18 | 0x20400000;
                uVar36 = 4;
                puVar14 = local_4c8[2];
                goto LAB_180108090;
              }
            }
            goto LAB_18010eb2f;
          }
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 != (uint *)0x0) {
              iVar12 = EmitTemp(self,param_2,uVar28);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff | 0x10400000;
              goto LAB_18010a29f;
            }
            goto LAB_180107d69;
          }
        }
      }
      else if (iVar12 == 0x1d) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            if ((*(uint *)(self->field_0x10 + 0x84) & 0x100000) == 0) {
              local_4c8[3] = (uint *)0x0;
              local_4c8[1] = (uint *)0x0;
              local_4c8[2] = (uint *)0x0;
              puVar14 = Scratch(self,uVar28 * 4);
              if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
              ppuVar23 = local_4c8;
              uVar18 = 0;
              do {
                uVar11 = uVar18 + 1;
                *ppuVar23 = puVar14 + uVar18 * uVar28;
                ppuVar23 = ppuVar23 + 1;
                uVar18 = uVar11;
              } while (uVar11 < 4);
              iVar12 = EmitTemp(self,local_4c8[0],uVar28);
              if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                 ((iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0 ||
                  ((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                   (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)))))) goto LAB_18010f7c8;
              uVar18 = uVar28 & 0xfffff;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10300000,local_4c8[0],local_4e8[0],
                                (uint *)0x0,0x40);
              if ((iVar12 < 0) ||
                 (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[1],local_4c8[0],
                                      local_4c8[0],0x40), iVar12 < 0 ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[2],local_4c8[1],
                                      (uint *)0x0,0x40), iVar12 < 0)) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20300000,param_2,local_4c8[2],
                                     local_4c8[1],0x57), iVar12 < 0)))) goto LAB_18010f7c8;
              for (uVar21 = 0; (uint)uVar21 < uVar28; uVar21 = (ulonglong)((uint)uVar21 + 1)) {
                local_4f8 = 0.0;
                dStack_4f0 = 0.0;
                iVar12 = EvalRange(self,local_4e8[0][uVar21],(_D3DXRANGE *)&local_4f8);
                if (iVar12 < 0) goto LAB_18010f7c8;
                if ((local_4f8 <= (double)self->field_0xd8) ||
                   ((double)self->field_0xd0 <= dStack_4f0)) {
                  if ((local_4f8 == (double)self->field_0xd0) ||
                     (dStack_4f0 == (double)self->field_0xd8)) {
                    uVar18 = *(uint *)&self->field_0x38;
                    goto LAB_18010b223;
                  }
                }
                else {
                  uVar18 = *(uint *)((longlong)&self->field_0x38 + 4);
LAB_18010b223:
                  param_2[uVar21] = uVar18;
                }
              }
            }
            else {
              uVar21 = 0;
              if (uVar28 != 0) {
                if (3 < uVar28) {
                  puVar14 = (uint *)((longlong)&self->field_0x38 + 4);
                  uVar18 = *puVar14;
                  if ((puVar14 < param_2) || (param_2 + (uVar28 - 1) < puVar14)) {
                    do {
                      uVar11 = (int)uVar21 + 4;
                      uVar21 = (ulonglong)uVar11;
                    } while (uVar11 < (uVar28 & 0xfffffffc));
                    puVar14 = param_2;
                    for (lVar22 = (ulonglong)(uVar28 >> 2) << 2; lVar22 != 0; lVar22 = lVar22 + -1)
                    {
                      *puVar14 = uVar18;
                      puVar14 = puVar14 + 1;
                    }
                    if (uVar28 <= uVar11) goto LAB_180107d69;
                  }
                }
                puVar14 = param_2 + uVar21;
                uVar21 = (ulonglong)(uVar28 - (int)uVar21);
                do {
                  *puVar14 = *(uint *)((longlong)&self->field_0x38 + 4);
                  puVar14 = puVar14 + 1;
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
            }
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x1e) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            if ((*(uint *)(self->field_0x10 + 0x84) & 0x100000) == 0) {
              local_4c8[3] = (uint *)0x0;
              local_4c8[1] = (uint *)0x0;
              local_4c8[2] = (uint *)0x0;
              puVar14 = Scratch(self,uVar28 * 4);
              if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
              ppuVar23 = local_4c8;
              uVar18 = 0;
              do {
                uVar11 = uVar18 + 1;
                *ppuVar23 = puVar14 + uVar18 * uVar28;
                ppuVar23 = ppuVar23 + 1;
                uVar18 = uVar11;
              } while (uVar11 < 4);
              iVar12 = EmitTemp(self,local_4c8[0],uVar28);
              if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                  (iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0)) ||
                 ((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                  (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)))) goto LAB_18010f7c8;
              uVar18 = uVar28 & 0xfffff;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[0],local_4e8[0],
                                local_4e8[0],0x40);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_6a0 = uVar28 & 0xfffff | 0x10100000;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[1],local_4c8[0],
                                (uint *)0x0,0x40);
              if (iVar12 < 0) goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20300000,local_4c8[2],local_4c8[0],
                                local_4c8[1],0x57);
              if (((iVar12 < 0) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[3],local_4c8[2],(uint *)0x0,
                                     0x5a), iVar12 < 0)) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20300000,param_2,local_4c8[3],
                                    local_4c8[2],0x57), iVar12 < 0)) goto LAB_18010f7c8;
              for (uVar21 = 0; (uint)uVar21 < uVar28; uVar21 = (ulonglong)((uint)uVar21 + 1)) {
                local_508 = 0.0;
                dStack_500 = 0.0;
                iVar12 = EvalRange(self,local_4e8[0][uVar21],(_D3DXRANGE *)&local_508);
                if (iVar12 < 0) goto LAB_18010f7c8;
                if (((((double)self->field_0xd8 < local_508) ||
                     (dStack_500 < (double)self->field_0xd0)) ||
                    (local_508 == (double)self->field_0xd0)) ||
                   (dStack_500 == (double)self->field_0xd8)) {
                  param_2[uVar21] = *(uint *)((longlong)&self->field_0x38 + 4);
                }
              }
            }
            else {
              uVar21 = 0;
              if (uVar28 != 0) {
                if (3 < uVar28) {
                  puVar14 = (uint *)((longlong)&self->field_0x38 + 4);
                  uVar18 = *puVar14;
                  if ((puVar14 < param_2) || (param_2 + (uVar28 - 1) < puVar14)) {
                    do {
                      uVar11 = (int)uVar21 + 4;
                      uVar21 = (ulonglong)uVar11;
                    } while (uVar11 < (uVar28 & 0xfffffffc));
                    puVar14 = param_2;
                    for (lVar22 = (ulonglong)(uVar28 >> 2) << 2; lVar22 != 0; lVar22 = lVar22 + -1)
                    {
                      *puVar14 = uVar18;
                      puVar14 = puVar14 + 1;
                    }
                    if (uVar28 <= uVar11) goto LAB_180107d69;
                  }
                }
                puVar14 = param_2 + uVar21;
                uVar21 = (ulonglong)(uVar28 - (int)uVar21);
                do {
                  *puVar14 = *(uint *)((longlong)&self->field_0x38 + 4);
                  puVar14 = puVar14 + 1;
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
            }
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x1f) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          puVar14 = Scratch(self,uVar28);
          if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
          iVar12 = EmitTemp(self,puVar14,uVar28);
          if ((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0))
          goto LAB_18010f7c8;
          uVar36 = uVar28 & 0xfffff | 0x10500000;
          local_4c8[8] = local_4e8[1];
LAB_18010a235:
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar36,puVar14,local_4c8[8],(uint *)0x0,4);
          local_4c8[9] = puVar14;
joined_r0x00018010c9f5:
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = uVar28 & 0xfffff | 0x20500000;
          uVar36 = 0;
          goto LAB_18010a258;
        }
      }
      else if (iVar12 == 0x20) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          if ((uint)local_458 != 1) {
            local_624 = 0;
            local_620 = 0;
            iVar12 = EmitTemp(self,&local_624,1);
            if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_620,1), iVar12 < 0)) ||
                (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)) ||
               ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0 & 0xfffff | 0x50000000,&local_624,
                                   local_4e8[0],local_4e8[0],4), iVar12 < 0 ||
                (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10700001,&local_620,&local_624,(uint *)0x0,4),
                iVar12 < 0)))) goto LAB_18010f7c8;
            local_4c8[8] = &local_620;
            goto LAB_1801094cc;
          }
          local_628 = 0;
          iVar12 = EmitTemp(self,&local_628,1);
          if (iVar12 < 0) goto LAB_18010f7c8;
          iVar12 = EmitTemp(self,param_2,1);
          local_4c8[7] = local_4e8[0];
          if ((iVar12 < 0) ||
             (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_628,local_4e8[0],(uint *)0x0,0),
             iVar12 < 0)) goto LAB_18010f7c8;
          uVar36 = 4;
          local_4c8[9] = &local_628;
          local_690 = 0x20100001;
          goto LAB_180107d51;
        }
      }
      else {
        if (iVar12 != 0x21) goto LAB_18010f7a2;
        if (((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) &&
           (local_4c8[2] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitLerp(self,param_1,param_2,local_4e8[0],local_4e8[1],local_4e8[2],uVar28);
            goto LAB_180107d5f;
          }
          goto LAB_180107d69;
        }
      }
    }
    else if (iVar12 < 0x29) {
      if (iVar12 == 0x28) {
        if (local_4c8[0] != (uint *)0x0) {
          memset(local_4c8,0,0x50);
          GhidraSub((void *)&(auVar8), 8, 8) = 0;
          GhidraSub((void *)&(auVar8), 0, 8) = uVar21;
          _Var17 = SUB168(ZEXT816(4) * auVar8,0);
          if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
            _Var17 = _Var16;
          }
          puVar14 = operator_new(_Var17,&D3DX9MEMORY__D3dxNew);
          local_4e8[1] = puVar14;
          if ((puVar14 == (uint *)0x0) ||
             (puVar15 = Scratch(self,uVar28 * 10), puVar15 == (uint *)0x0)) goto LAB_18010eb2f;
          ppuVar23 = local_4c8;
          uVar18 = 0;
          do {
            uVar11 = uVar18 + 1;
            *ppuVar23 = puVar15 + uVar18 * uVar28;
            ppuVar23 = ppuVar23 + 1;
            uVar18 = uVar11;
          } while (uVar11 < 10);
          iVar12 = EmitTemp(self,local_4c8[0],uVar28);
          if (((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
               ((iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0 ||
                ((((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                   (iVar12 = EmitTemp(self,local_4c8[4],uVar28), iVar12 < 0)) ||
                  (iVar12 = EmitTemp(self,local_4c8[5],uVar28), iVar12 < 0)) ||
                 ((iVar12 = EmitTemp(self,local_4c8[6],uVar28), iVar12 < 0 ||
                  (iVar12 = EmitTemp(self,local_4c8[7],uVar28), iVar12 < 0)))))))) ||
              (iVar12 = EmitTemp(self,local_4c8[8],uVar28), iVar12 < 0)) ||
             (iVar12 = EmitTemp(self,puVar14,uVar28), iVar12 < 0)) goto LAB_18010f7c8;
          uVar18 = uVar28 & 0xfffff;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10200000,local_4c8[0],local_4e8[0],(uint *)0x0,0
                           );
          if ((iVar12 < 0) ||
             (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10400000,local_4c8[1],local_4c8[0],
                                (uint *)0x0,0x14), iVar12 < 0)) goto LAB_18010f7c8;
          local_690 = uVar28 & 0xfffff | 0x10100000;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[2],local_4c8[1],(uint *)0x0,
                            0x18);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_6a0 = uVar28 & 0xfffff | 0x20400000;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[3],local_4c8[2],local_4c8[0],
                            2);
          if ((iVar12 < 0) ||
             (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690,local_4c8[4],local_4e8[0],(uint *)0x0,0),
             iVar12 < 0)) goto LAB_18010f7c8;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20200000,local_4c8[5],local_4e8[0],local_4c8[4],
                            0x17);
          if (((iVar12 < 0) ||
              (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690,local_4c8[6],local_4c8[1],(uint *)0x0,0),
                iVar12 < 0 ||
                (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20200000,local_4c8[7],local_4c8[6],
                                   local_4c8[1],0x17), iVar12 < 0)) ||
               (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x20500000,local_4c8[8],
                                  local_4c8[5],local_4c8[7],0x17), iVar12 < 0)))) ||
             (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4e8[1],local_4c8[3],local_4c8[8],2),
             iVar12 < 0)) goto LAB_18010f7c8;
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          iVar12 = EmitTemp(self,local_4c8[9],uVar28);
          if (((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)) ||
             (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10100000,local_4c8[9],local_4e8[1]
                                ,(uint *)0x0,2), iVar12 < 0)) goto LAB_18010f7c8;
          uVar36 = 0x10;
          local_690 = uVar28 & 0xfffff | 0x20400000;
LAB_18010a258:
          local_678 = local_4c8[9];
LAB_180108089:
          puVar14 = local_4e8[0];
LAB_180108090:
          local_4c8[7] = puVar14;
          goto LAB_18010beba;
        }
      }
      else if (iVar12 == 0x23) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          pCVar4 = (CBaseProgram *)self->field_0x10;
          dVar9 = (double)log(0);
          uVar18 = CBaseProgram__AddArgument(pCVar4,*(uint *)&pCVar4[2].field_0x10,0,0,dVar9);
          puStack_450 = (uint *)0x0;
          puVar14 = Scratch(self,uVar28 * 2);
          if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
          plVar32 = &local_458;
          uVar11 = 0;
          do {
            uVar24 = uVar11 + 1;
            *plVar32 = (longlong)(puVar14 + uVar11 * uVar28);
            plVar32 = plVar32 + 1;
            uVar11 = uVar24;
          } while (uVar24 < 2);
LAB_18010b82c:
          local_678 = puStack_450;
          if (uVar28 != 0) {
            puVar14 = local_458;
            for (; uVar21 != 0; uVar21 = uVar21 - 1) {
              *puVar14 = uVar18;
              puVar14 = puVar14 + 1;
            }
          }
          iVar12 = EmitTemp(self,puStack_450,uVar28);
          if ((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0))
          goto LAB_18010f7c8;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10600000,local_678,local_4e8[0],
                            (uint *)0x0,0);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = uVar28 & 0xfffff | 0x20500000;
          uVar36 = 0;
          puVar14 = local_458;
          goto LAB_180108090;
        }
      }
      else if (iVar12 == 0x24) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            pCVar4 = (CBaseProgram *)self->field_0x10;
            dVar10 = (double)log(0);
            dVar9 = (double)log(0);
            uVar18 = CBaseProgram__AddArgument
                               (pCVar4,*(uint *)&pCVar4[2].field_0x10,0,0,dVar10 / dVar9);
            puStack_450 = (uint *)0x0;
            puVar14 = Scratch(self,uVar28 * 2);
            if (puVar14 != (uint *)0x0) {
              plVar32 = &local_458;
              uVar11 = 0;
              do {
                uVar24 = uVar11 + 1;
                *plVar32 = (longlong)(puVar14 + uVar11 * uVar28);
                plVar32 = plVar32 + 1;
                uVar11 = uVar24;
              } while (uVar24 < 2);
              goto LAB_18010b82c;
            }
            goto LAB_18010eb2f;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x25) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x10600000;
LAB_18010a29f:
            local_4c8[9] = (uint *)0x0;
            goto LAB_180109058;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x26) {
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x20100000;
LAB_18010b663:
            uVar36 = 0;
            local_4c8[9] = local_4e8[1];
            goto LAB_18010905d;
          }
          goto LAB_180107d69;
        }
      }
      else {
        if (iVar12 != 0x27) goto LAB_18010f7a2;
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x20000000;
            goto LAB_18010b663;
          }
          goto LAB_180107d69;
        }
      }
    }
    else if (((iVar12 == 0x29) || (iVar12 == 0x2a)) || (iVar12 == 0x2b)) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 == (uint *)0x0) goto LAB_180107d69;
        puVar14 = Scratch(self,uVar28);
        if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
        if (uVar28 != 0) {
          puVar15 = puVar14;
          do {
            *puVar15 = *local_4e8[0];
            puVar15 = puVar15 + 1;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
        iVar12 = EmitTemp(self,param_2,uVar28);
        if (iVar12 < 0) goto LAB_18010f7c8;
        local_678 = local_4e8[1];
LAB_18010bea5:
        local_690 = uVar28 & 0xfffff | 0x20500000;
LAB_18010beab:
        uVar36 = 0;
        goto LAB_18010beb5;
      }
    }
    else if (iVar12 == 0x2c) {
LAB_18010bdc7:
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          local_4c8[9] = Scratch(self,uVar28);
          if (local_4c8[9] == (uint *)0x0) goto LAB_18010eb2f;
          if (uVar28 != 0) {
            puVar14 = local_4c8[9];
            do {
              *puVar14 = *local_4e8[1];
              puVar14 = puVar14 + 1;
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
LAB_18010902f:
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = uVar28 & 0xfffff | 0x20500000;
LAB_180109058:
          uVar36 = 0;
          goto LAB_18010905d;
        }
        goto LAB_180107d69;
      }
    }
    else {
LAB_18010f7a2:
      D3DXShader__CCompiler__Error(self,param_1,0xdac,"intrinsic function \'%s\' is not yet implemented");
    }
  }
  else if (iVar12 < 0x45) {
    if (iVar12 == 0x44) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_390;
          lVar22 = 2;
          do {
            lVar27 = 0;
            puVar15 = puVar14;
            do {
              ppuVar23 = local_4e8 + lVar27;
              lVar27 = lVar27 + 1;
              *puVar15 = **ppuVar23;
              puVar15 = puVar15 + 2;
            } while (lVar27 < 2);
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          local_5c0 = *local_4e8[1];
          Unalias(self,(CNode *)0x0,&local_5c0,1);
          lVar22 = self->field_0x10;
          lVar27 = *(longlong *)(*(longlong *)(lVar22 + 0x20) + (ulonglong)local_388 * 8);
          if (((*(byte *)(*(longlong *)
                           (*(longlong *)(lVar22 + 0x18) + (ulonglong)*(uint *)(lVar27 + 4) * 8) + 8
                         ) & 0x10) != 0) && (*(int *)(lVar27 + 0x10) == 0)) {
            uVar21 = 0;
            while( true ) {
              uVar18 = (uint)uVar21;
              if (*(uint *)(lVar22 + 0xc) <= uVar18) break;
              lVar5 = *(longlong *)(*(longlong *)(lVar22 + 0x20) + uVar21 * 8);
              if ((((*(uint *)(lVar27 + 4) == *(uint *)(lVar5 + 4)) &&
                   (*(int *)(lVar27 + 8) == *(int *)(lVar5 + 8))) &&
                  (*(int *)(lVar27 + 0xc) == *(int *)(lVar5 + 0xc))) &&
                 (*(int *)(lVar5 + 0x10) == 1)) {
                local_384 = uVar18;
                break;
              }
              uVar21 = (ulonglong)(uVar18 + 1);
            }
            if (uVar18 == *(uint *)(self->field_0x10 + 0xc)) {
              D3DXShader__CCompiler__Warning(self,param_1,0xdb5,
                      "tex1D will considered dependent since texcoord was not declared as at least float2"
                     );
            }
          }
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          uVar36 = 0;
          local_4c8[9] = &local_388;
          local_690 = 0x60000002;
          local_4c8[8] = local_390;
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 < 0x3a) {
      if (iVar12 == 0x39) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x10700000;
LAB_18010953d:
            uVar36 = 4;
LAB_1801090ac:
            local_4c8[9] = (uint *)0x0;
LAB_18010905d:
            local_4c8[8] = local_4e8[0];
LAB_180109064:
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 < 0x34) {
        if (iVar12 == 0x33) {
          if (local_4c8[0] != (uint *)0x0) {
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            if (uVar28 == 1) {
              local_4c8[3] = (uint *)0x0;
              local_4c8[1] = (uint *)0x0;
              local_4c8[2] = (uint *)0x0;
              puVar14 = Scratch(self,4);
              if (puVar14 != (uint *)0x0) {
                ppuVar23 = local_4c8;
                lVar22 = 4;
                do {
                  lVar27 = lVar22;
                  *ppuVar23 = puVar14;
                  puVar15 = local_4c8[0];
                  puVar14 = puVar14 + 1;
                  ppuVar23 = ppuVar23 + 1;
                  lVar22 = lVar27 + -1;
                } while (lVar22 != 0);
                iVar12 = EmitTemp(self,local_4c8[0],(uint)lVar27);
                if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],1), iVar12 < 0)) ||
                    ((iVar12 = EmitTemp(self,local_4c8[2],1), iVar12 < 0 ||
                     ((iVar12 = EmitTemp(self,local_4c8[3],1), iVar12 < 0 ||
                      (iVar12 = EmitTemp(self,param_2,1), iVar12 < 0)))))) ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,puVar15,local_4e8[0],(uint *)0x0,0),
                   iVar12 < 0)) goto LAB_18010f7c8;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20200001,local_4c8[1],puVar15,local_4e8[0],0x17);
                puVar14 = local_4c8[2];
                if (iVar12 < 0) goto LAB_18010f7c8;
                iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20200001,local_4c8[2],local_4e8[0],puVar15,0x17);
                local_4c8[9] = local_4c8[3];
                if ((iVar12 < 0) ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,local_4c8[3],puVar14,(uint *)0x0,0x1a)
                   , iVar12 < 0)) goto LAB_18010f7c8;
                uVar36 = 0x12;
                local_4c8[8] = local_4c8[1];
LAB_1801085b9:
                local_690 = 0x20400001;
                goto LAB_180107d4c;
              }
            }
            else {
              local_618 = 0;
              local_66c = 0;
              iVar12 = EmitTemp(self,&local_618,1);
              if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_66c,1), iVar12 < 0)) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x50000000,&local_618,
                                     local_4e8[0],local_4e8[0],4), iVar12 < 0)) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10700001,&local_66c,&local_618,(uint *)0x0,4),
                 iVar12 < 0)) goto LAB_18010f7c8;
              local_4c8[9] = Scratch(self,uVar28);
              if (local_4c8[9] != (uint *)0x0) {
                uVar21 = 0;
                if (uVar28 != 0) {
                  if ((3 < uVar28) &&
                     ((&local_66c < local_4c8[9] || (local_4c8[9] + (uVar28 - 1) < &local_66c)))) {
                    do {
                      uVar18 = (int)uVar21 + 4;
                      uVar21 = (ulonglong)uVar18;
                    } while (uVar18 < (uVar28 & 0xfffffffc));
                    puVar14 = local_4c8[9];
                    for (lVar22 = (ulonglong)(uVar28 >> 2) << 2; lVar22 != 0; lVar22 = lVar22 + -1)
                    {
                      *puVar14 = local_66c;
                      puVar14 = puVar14 + 1;
                    }
                    if (uVar28 <= uVar18) goto LAB_18010c9e3;
                  }
                  puVar14 = local_4c8[9] + uVar21;
                  uVar21 = (ulonglong)(uVar28 - (int)uVar21);
                  do {
                    *puVar14 = local_66c;
                    puVar14 = puVar14 + 1;
                    uVar21 = uVar21 - 1;
                  } while (uVar21 != 0);
                }
LAB_18010c9e3:
                iVar12 = EmitTemp(self,param_2,uVar28);
                goto joined_r0x00018010c9f5;
              }
            }
            goto LAB_18010eb2f;
          }
        }
        else {
          if (iVar12 != 0x2e) {
            if (iVar12 == 0x2f) goto LAB_18010bdc7;
            if ((iVar12 != 0x30) && (iVar12 != 0x31)) {
              if (iVar12 != 0x32) goto LAB_18010f7a2;
              if (local_4c8[0] != (uint *)0x0) {
                if (param_2 != (uint *)0x0) {
                  iVar12 = EmitTemp(self,param_2,1);
                  if (iVar12 < 0) goto LAB_18010f7c8;
                  uVar36 = 0x10;
                  local_690 = (uint)local_458 & 0xfffff | 0x50200000;
                  local_4c8[9] = (uint *)0x0;
                  goto LAB_1801097a0;
                }
                goto LAB_180107d69;
              }
              goto LAB_18010f7c3;
            }
          }
LAB_18010bf67:
          if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            pCVar3 = *(CNode **)(local_4c8[0] + 8);
            if ((pCVar3 != (CNode *)0x0) && (*(int *)&pCVar3->field_0x8 == 9)) {
              if (*(int *)pCVar3[2].pad_0x0 == 1) {
                pCVar26 = pCVar3;
              }
              else {
                local_524 = *(undefined4 *)((longlong)&pCVar3[2].field_0x8 + 4);
                local_528 = *(undefined4 *)&pCVar3[2].field_0x8;
                local_52c = *(undefined4 *)(pCVar3[2].pad_0x0 + 4);
                pCVar26 = &local_550;
                GhidraSub((void *)&(local_550.field_0x8), 0, 4) = 9;
                local_540 = 0;
                uStack_538 = 0;
                GhidraArrFill(local_550.pad_0x0, (undefined8)&CNodeType___vftable_, sizeof(local_550.pad_0x0));
                local_530 = 2;
                local_520 = 0x400;
              }
              iVar12 = Unalias(self,pCVar26,local_4e8[0],(uint)local_458);
              if (iVar12 < 0) goto LAB_18010f7c8;
              uVar18 = *(uint *)((longlong)&pCVar3[2].field_0x8 + 4);
              uVar11 = *(uint *)&pCVar3[2].field_0x8;
              pCVar26 = *(CNode **)(local_4c8[1] + 8);
              if ((pCVar26 != (CNode *)0x0) && (*(int *)&pCVar26->field_0x8 == 9)) {
                if (*(int *)pCVar26[2].pad_0x0 == 1) {
                  iVar12 = Unalias(self,pCVar26,local_4e8[1],GhidraSub((void *)&(local_458), 4, 4));
                  if (iVar12 < 0) goto LAB_18010f7c8;
                  uVar24 = *(uint *)((longlong)&pCVar26[2].field_0x8 + 4);
                  uVar29 = *(uint *)&pCVar26[2].field_0x8;
                }
                else {
                  local_55c = *(undefined4 *)((longlong)&pCVar26[2].field_0x8 + 4);
                  local_560 = *(undefined4 *)&pCVar26[2].field_0x8;
                  local_564 = *(undefined4 *)(pCVar26[2].pad_0x0 + 4);
                  GhidraSub((void *)&(local_588.field_0x8), 0, 4) = 9;
                  local_578 = 0;
                  uStack_570 = 0;
                  GhidraArrFill(local_588.pad_0x0, (undefined8)&CNodeType___vftable_, sizeof(local_588.pad_0x0));
                  local_568 = 2;
                  local_558 = 0x800;
                  iVar12 = Unalias(self,&local_588,local_4e8[1],GhidraSub((void *)&(local_458), 4, 4));
                  if (iVar12 < 0) goto LAB_18010f7c8;
                  uVar24 = *(uint *)&pCVar26[2].field_0x8;
                  uVar29 = *(uint *)((longlong)&pCVar26[2].field_0x8 + 4);
                }
                if ((uVar18 == uVar24) && (uVar28 == uVar11 * uVar29)) {
                  iVar12 = IsRowMajor(self,local_4e8[0],*(_D3DXTYPE_TEMPLATE *)pCVar3[2].pad_0x0,
                                      uVar11,uVar18);
                  if (iVar12 == 0) {
                    local_4c8[1] = (uint *)0x0;
                    local_4c8[2] = (uint *)0x0;
                    local_4c8[3] = (uint *)0x0;
                    local_4c8[4] = (uint *)0x0;
                    puVar14 = Scratch(self,uVar11 * 5);
                    if (puVar14 != (uint *)0x0) {
                      uVar28 = 0;
                      ppuVar23 = local_4c8;
                      do {
                        uVar19 = uVar11 * uVar28;
                        uVar28 = uVar28 + 1;
                        *ppuVar23 = puVar14 + uVar19;
                        ppuVar23 = ppuVar23 + 1;
                      } while (uVar28 < 5);
                      for (uVar28 = 0; uVar28 < uVar29; uVar28 = uVar28 + 1) {
                        for (uVar19 = 0; uVar19 < uVar24; uVar19 = uVar19 + 1) {
                          if (uVar11 != 0) {
                            puVar14 = local_4c8[1];
                            uVar13 = 0;
                            do {
                              uVar30 = uVar13 + 1;
                              *(uint *)(((longlong)local_4c8[0] - (longlong)local_4c8[1]) +
                                       (longlong)puVar14) = local_4e8[0][uVar13 * uVar18 + uVar19];
                              *puVar14 = local_4e8[1][uVar19 * uVar29 + uVar28];
                              puVar14 = puVar14 + 1;
                              uVar13 = uVar30;
                            } while (uVar30 < uVar11);
                            self = local_5d8;
                            param_1 = local_5a8;
                          }
                          iVar12 = EmitTemp(self,local_4c8[3],uVar11);
                          if (iVar12 < 0) goto LAB_18010f7c8;
                          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11 & 0xfffff | 0x20500000,local_4c8[3],
                                            local_4c8[0],local_4c8[1],0);
                          if (iVar12 < 0) goto LAB_18010f7c8;
                          if (uVar19 == 0) {
                            puVar14 = local_4c8[3];
                          }
                          else {
                            iVar12 = EmitTemp(self,local_4c8[4],uVar11);
                            if ((iVar12 < 0) ||
                               (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11 & 0xfffff | 0x20400000,
                                                  local_4c8[4],local_4c8[2],local_4c8[3],0),
                               iVar12 < 0)) goto LAB_18010f7c8;
                            puVar14 = local_4c8[4];
                          }
                          memcpy(local_4c8[2],puVar14,(ulonglong)uVar11 << 2);
                        }
                        uVar19 = 0;
                        if (uVar11 != 0) {
                          puVar14 = local_4c8[2];
                          do {
                            uVar13 = *puVar14;
                            iVar12 = uVar19 * uVar29;
                            uVar19 = uVar19 + 1;
                            puVar14 = puVar14 + 1;
                            param_2[iVar12 + uVar28] = uVar13;
                          } while (uVar19 < uVar11);
                        }
                      }
                      goto LAB_180107d69;
                    }
                  }
                  else {
                    iVar12 = IsColumnMajor(self,local_4e8[1],
                                           *(_D3DXTYPE_TEMPLATE *)pCVar26[2].pad_0x0,uVar24,uVar29);
                    if (iVar12 == 0) {
                      local_4c8[1] = (uint *)0x0;
                      local_4c8[2] = (uint *)0x0;
                      local_4c8[3] = (uint *)0x0;
                      local_4c8[4] = (uint *)0x0;
                      puVar14 = Scratch(self,uVar29 * 5);
                      if (puVar14 != (uint *)0x0) {
                        ppuVar23 = local_4c8;
                        uVar28 = 0;
                        do {
                          uVar24 = uVar28 + 1;
                          *ppuVar23 = puVar14 + uVar28 * uVar29;
                          ppuVar23 = ppuVar23 + 1;
                          uVar28 = uVar24;
                        } while (uVar24 < 5);
                        for (uVar28 = 0; uVar28 < uVar11; uVar28 = uVar28 + 1) {
                          for (uVar24 = 0; uVar24 < uVar18; uVar24 = uVar24 + 1) {
                            uVar19 = 0;
                            if (uVar29 != 0) {
                              puVar14 = local_4c8[1];
                              do {
                                *(uint *)(((longlong)local_4c8[0] - (longlong)local_4c8[1]) +
                                         (longlong)puVar14) = local_4e8[0][uVar28 * uVar18 + uVar24]
                                ;
                                uVar13 = uVar24 * uVar29 + uVar19;
                                uVar19 = uVar19 + 1;
                                *puVar14 = local_4e8[1][uVar13];
                                puVar14 = puVar14 + 1;
                              } while (uVar19 < uVar29);
                            }
                            iVar12 = EmitTemp(self,local_4c8[3],uVar29);
                            if (iVar12 < 0) goto LAB_18010f7c8;
                            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29 & 0xfffff | 0x20500000,
                                              local_4c8[3],local_4c8[0],local_4c8[1],0);
                            if (iVar12 < 0) goto LAB_18010f7c8;
                            if (uVar24 == 0) {
                              puVar14 = local_4c8[3];
                            }
                            else {
                              iVar12 = EmitTemp(self,local_4c8[4],uVar29);
                              if ((iVar12 < 0) ||
                                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar29 & 0xfffff | 0x20400000,
                                                    local_4c8[4],local_4c8[2],local_4c8[3],0),
                                 iVar12 < 0)) goto LAB_18010f7c8;
                              puVar14 = local_4c8[4];
                            }
                            memcpy(local_4c8[2],puVar14,(ulonglong)uVar29 << 2);
                          }
                          uVar24 = 0;
                          if (uVar29 != 0) {
                            puVar14 = local_4c8[2];
                            do {
                              uVar19 = uVar28 * uVar29 + uVar24;
                              uVar24 = uVar24 + 1;
                              param_2[uVar19] = *puVar14;
                              puVar14 = puVar14 + 1;
                            } while (uVar24 < uVar29);
                          }
                        }
                        goto LAB_180107d69;
                      }
                    }
                    else {
                      local_5d8 = (CCompiler *)Scratch(self,GhidraSub((void *)&(local_458), 4, 4));
                      if (local_5d8 != (CCompiler *)0x0) {
                        uVar19 = 0;
                        if (uVar24 != 0) {
                          do {
                            if (uVar29 != 0) {
                              uVar13 = 0;
                              do {
                                uVar30 = uVar13 + 1;
                                *(uint *)((longlong)local_5d8->pad_0x0 +
                                         (ulonglong)(uVar13 * uVar24 + uVar19) * 4) =
                                     local_4e8[1][uVar13 + uVar19 * uVar29];
                                uVar13 = uVar30;
                              } while (uVar30 < uVar29);
                            }
                            uVar19 = uVar19 + 1;
                          } while (uVar19 < uVar24);
                        }
                        iVar12 = EmitTemp(self,param_2,uVar28);
                        if (iVar12 < 0) goto LAB_18010f7c8;
                        for (uVar28 = 0; uVar28 < uVar11; uVar28 = uVar28 + 1) {
                          uVar21 = 0;
                          while (uVar19 = (uint)uVar21, uVar19 < uVar29) {
                            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 & 0xfffff | 0x50000000,
                                              param_2 + uVar28 * uVar29 + uVar21,
                                              local_4e8[0] + uVar28 * uVar18,
                                              (uint *)((longlong)local_5d8->pad_0x0 +
                                                      (ulonglong)(uVar19 * uVar24) * 4),0);
                            if (iVar12 < 0) goto LAB_18010f7c8;
                            uVar21 = (ulonglong)(uVar19 + 1);
                          }
                        }
                        goto LAB_180107d69;
                      }
                    }
                  }
                  goto LAB_18010eb2f;
                }
              }
            }
          }
        }
      }
      else if (iVar12 == 0x34) {
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          iVar12 = EmitPow(self,param_1,param_2,local_4e8[0],local_4e8[1],uVar28);
          goto LAB_180107d5f;
        }
      }
      else if (iVar12 == 0x35) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            uVar34 = 0xaaaaaaab;
            uVar35 = 0x3f91df46;
LAB_180108fef:
            uVar18 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self->field_0x10,
                                *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                                (double)CONCAT44(uVar35,uVar34));
            local_4c8[9] = Scratch(self,uVar28);
            if (local_4c8[9] != (uint *)0x0) {
              if (uVar28 != 0) {
                puVar14 = local_4c8[9];
                for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                  *puVar14 = uVar18;
                  puVar14 = puVar14 + 1;
                }
              }
              goto LAB_18010902f;
            }
            goto LAB_18010eb2f;
          }
          goto LAB_180107d69;
        }
      }
      else {
        if (iVar12 != 0x36) {
          if (iVar12 == 0x37) {
            if (((local_4c8[0] == (uint *)0x0) || (local_4c8[1] == (uint *)0x0)) ||
               (local_4c8[2] == (uint *)0x0)) goto LAB_18010f7c3;
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            local_664 = 0;
            local_614 = 0;
            local_608 = 0;
            local_610 = 0;
            local_60c = 0;
            local_4c8[1] = (uint *)0x0;
            local_4c8[2] = (uint *)0x0;
            local_604 = 0;
            local_4c8[3] = (uint *)0x0;
            local_4c8[4] = (uint *)0x0;
            local_600 = 0;
            local_658 = 0;
            local_654 = 0;
            local_5fc = 0;
            local_650 = 0;
            local_5f0 = 0;
            local_5f8 = 0;
            local_5f4 = 0;
            local_5ec = 0;
            iVar12 = EmitTemp(self,&local_664,1);
            if (((((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_614,1), iVar12 < 0)) ||
                 ((iVar12 = EmitTemp(self,&local_608,1), iVar12 < 0 ||
                  ((iVar12 = EmitTemp(self,&local_610,1), iVar12 < 0 ||
                   (iVar12 = EmitTemp(self,&local_60c,1), iVar12 < 0)))))) ||
                (iVar12 = EmitTemp(self,&local_604,1), iVar12 < 0)) ||
               (((((((((((iVar12 = EmitTemp(self,&local_600,1), iVar12 < 0 ||
                         (iVar12 = EmitTemp(self,&local_658,1), iVar12 < 0)) ||
                        (iVar12 = EmitTemp(self,&local_654,1), iVar12 < 0)) ||
                       ((iVar12 = EmitTemp(self,&local_5fc,1), iVar12 < 0 ||
                        (iVar12 = EmitTemp(self,&local_650,1), iVar12 < 0)))) ||
                      (iVar12 = EmitTemp(self,&local_5f0,1), iVar12 < 0)) ||
                     ((iVar12 = EmitTemp(self,&local_5f8,1), iVar12 < 0 ||
                      (iVar12 = EmitTemp(self,&local_5f4,1), iVar12 < 0)))) ||
                    ((iVar12 = EmitTemp(self,&local_5ec,1), iVar12 < 0 ||
                     (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x50000000,&local_664,
                                          local_4e8[0],local_4e8[1],0), iVar12 < 0 ||
                       (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_614,&local_664,&local_664,4
                                         ), iVar12 < 0)) ||
                      (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_608,local_4e8[2],
                                         local_4e8[2],4), iVar12 < 0)))))) ||
                   ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_610,&local_614,(uint *)0x0,8),
                    iVar12 < 0 ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_60c,(uint *)&self->field_0x38,
                                       &local_610,0), iVar12 < 0)))) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_604,&local_608,&local_60c,0),
                  iVar12 < 0)) ||
                 (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_600,&local_604,(uint *)0x0,0),
                   iVar12 < 0 ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_658,(uint *)&self->field_0x38,
                                      &local_600,0), iVar12 < 0)) ||
                  ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20300001,&local_654,&local_658,
                                      (uint *)((longlong)&self->field_0x38 + 4),0x17), iVar12 < 0 ||
                   (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_5fc,&local_658,&local_654,4),
                     iVar12 < 0 ||
                     (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_650,local_4e8[2],&local_654,0
                                       ), iVar12 < 0)) ||
                    (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_5f0,&local_650,&local_664,0),
                    iVar12 < 0)))))))) ||
                (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10700001,&local_5f8,&local_5fc,(uint *)0x0,4),
                  iVar12 < 0 ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10300001,&local_5f4,&local_5f8,(uint *)0x0,4),
                  iVar12 < 0)) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_5ec,&local_5f0,&local_5f4,0),
                 iVar12 < 0)))))) goto LAB_18010f7c8;
            puVar14 = Scratch(self,uVar28 * 5);
            if (puVar14 != (uint *)0x0) {
              ppuVar23 = local_4c8;
              uVar18 = 0;
              do {
                uVar11 = uVar18 + 1;
                *ppuVar23 = puVar14 + uVar18 * uVar28;
                ppuVar23 = ppuVar23 + 1;
                uVar18 = uVar11;
              } while (uVar11 < 5);
              if (uVar28 != 0) {
                puVar14 = local_4c8[4];
                do {
                  *(uint *)(((longlong)local_4c8[3] - (longlong)local_4c8[4]) + (longlong)puVar14) =
                       local_650;
                  *puVar14 = local_5ec;
                  puVar14 = puVar14 + 1;
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
              }
              iVar12 = EmitTemp(self,local_4c8[0],uVar28);
              if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                 ((iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0 ||
                  (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)))) goto LAB_18010f7c8;
              uVar18 = uVar28 & 0xfffff | 0x20500000;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18,local_4c8[0],local_4c8[3],local_4e8[0],0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18,local_4c8[1],local_4c8[4],local_4e8[1],0);
              local_678 = local_4c8[2];
              if ((iVar12 < 0) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10100000,local_4c8[2],
                                    local_4c8[1],(uint *)0x0,0), iVar12 < 0)) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff | 0x20400000;
              uVar36 = 0;
              puVar14 = local_4c8[0];
              goto LAB_180108090;
            }
          }
          else {
            if (iVar12 != 0x38) goto LAB_18010f7a2;
            if (local_4c8[0] == (uint *)0x0) goto LAB_18010f7c3;
            if (param_2 == (uint *)0x0) goto LAB_180107d69;
            uVar18 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self->field_0x10,
                                *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.5);
            local_4c8[3] = (uint *)0x0;
            local_4c8[1] = (uint *)0x0;
            local_4c8[2] = (uint *)0x0;
            puVar14 = Scratch(self,uVar28 * 4);
            if (puVar14 != (uint *)0x0) {
              ppuVar23 = local_4c8;
              uVar11 = 0;
              do {
                uVar24 = uVar11 + 1;
                *ppuVar23 = puVar14 + uVar11 * uVar28;
                puVar15 = local_4c8[0];
                ppuVar23 = ppuVar23 + 1;
                uVar11 = uVar24;
              } while (uVar24 < 4);
              if (uVar28 != 0) {
                puVar14 = local_4c8[3];
                for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                  *puVar14 = uVar18;
                  puVar14 = puVar14 + 1;
                }
              }
              iVar12 = EmitTemp(self,local_4c8[0],uVar28);
              if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                  (iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0)) ||
                 (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)) goto LAB_18010f7c8;
              uVar18 = uVar28 & 0xfffff;
              local_680 = uVar28 & 0xfffff | 0x20400000;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,puVar15,local_4e8[0],local_4c8[3],0
                               );
              puVar14 = local_4c8[1];
              if (((iVar12 < 0) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10400000,local_4c8[1],puVar15,
                                     (uint *)0x0,0x14), iVar12 < 0)) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[2],puVar14,
                                    (uint *)0x0,0x18), iVar12 < 0)) goto LAB_18010f7c8;
              uVar36 = 2;
              local_4c8[8] = local_4c8[0];
              local_4c8[9] = local_4c8[2];
              local_690 = local_680;
              goto LAB_180107d4c;
            }
          }
          goto LAB_18010eb2f;
        }
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          local_64c = 0;
          local_5e8 = 0;
          local_668 = 0;
          puStack_450 = (uint *)0x0;
          iVar12 = EmitTemp(self,&local_64c,1);
          if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,&local_5e8,1), iVar12 < 0)) ||
              (iVar12 = EmitTemp(self,&local_668,1), iVar12 < 0)) ||
             (((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x50000000,&local_64c,local_4e8[0]
                                  ,local_4e8[1],0), iVar12 < 0 ||
               (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_5e8,&local_64c,&local_64c,0),
               iVar12 < 0)) ||
              (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10100001,&local_668,&local_5e8,(uint *)0x0,0),
              iVar12 < 0)))) goto LAB_18010f7c8;
          puVar14 = Scratch(self,uVar28 * 2);
          if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
          plVar32 = &local_458;
          uVar18 = 0;
          do {
            uVar11 = uVar18 + 1;
            *plVar32 = (longlong)(puVar14 + uVar18 * uVar28);
            puVar15 = local_458;
            plVar32 = plVar32 + 1;
            uVar18 = uVar11;
          } while (uVar11 < 2);
          uVar21 = 0;
          if (uVar28 != 0) {
            if ((3 < uVar28) &&
               ((&local_668 < local_458 || (local_458 + (uVar28 - 1) < &local_668)))) {
              do {
                uVar18 = (int)uVar21 + 4;
                uVar21 = (ulonglong)uVar18;
              } while (uVar18 < (uVar28 & 0xfffffffc));
              puVar14 = local_458;
              for (lVar22 = (ulonglong)(uVar28 >> 2) << 2; lVar22 != 0; lVar22 = lVar22 + -1) {
                *puVar14 = local_668;
                puVar14 = puVar14 + 1;
              }
              if (uVar28 <= uVar18) goto LAB_18010d4ff;
            }
            puVar14 = local_458 + uVar21;
            uVar21 = (ulonglong)(uVar28 - (int)uVar21);
            do {
              *puVar14 = local_668;
              puVar14 = puVar14 + 1;
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
LAB_18010d4ff:
          iVar12 = EmitTemp(self,puStack_450,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          iVar12 = EmitTemp(self,param_2,uVar28);
          puVar14 = puStack_450;
          if ((iVar12 < 0) ||
             (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x20500000,puStack_450,local_4e8[1],
                                puVar15,0), iVar12 < 0)) goto LAB_18010f7c8;
          local_690 = uVar28 & 0xfffff | 0x20400000;
          local_678 = local_4e8[0];
          goto LAB_18010beab;
        }
      }
    }
    else if (iVar12 < 0x40) {
      if (iVar12 == 0x3f) {
        uVar18 = 0;
        if (((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) &&
           (local_4c8[2] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            uVar11 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self->field_0x10,
                                *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,-2.0)
            ;
            uVar24 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self->field_0x10,
                                *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,3.0);
            memset(local_4c8 + 1,0,0x68);
            puVar14 = Scratch(self,uVar28 * 0xe);
            if (puVar14 != (uint *)0x0) {
              ppuVar23 = local_4c8;
              uVar29 = 0;
              do {
                uVar19 = uVar29 + 1;
                *ppuVar23 = puVar14 + uVar29 * uVar28;
                ppuVar23 = ppuVar23 + 1;
                uVar29 = uVar19;
              } while (uVar19 < 0xe);
              for (; uVar18 < 10; uVar18 = uVar18 + 1) {
                iVar12 = EmitTemp(self,local_4c8[uVar18],uVar28);
                if (iVar12 < 0) goto LAB_18010f7c8;
              }
              uVar18 = 0;
              if (uVar28 != 0) {
                if (3 < uVar28) {
                  uVar29 = *(uint *)((longlong)&self->field_0x38 + 4);
                  puVar1 = &self->field_0x38;
                  uVar19 = *(uint *)puVar1;
                  uVar13 = uVar28 - 1;
                  puVar14 = local_460 + uVar13;
                  if (((((local_468 + uVar13 < local_460) || (puVar14 < local_468)) &&
                       ((local_470 + uVar13 < local_460 || (puVar14 < local_470)))) &&
                      ((local_478 + uVar13 < local_460 || (puVar14 < local_478)))) &&
                     ((puVar1 < local_460 || (puVar14 < puVar1)))) {
                    if (((((uint *)((longlong)&self->field_0x38 + 4U) < local_460) ||
                         (local_460 + (uVar28 - 1) < (uint *)((longlong)&self->field_0x38 + 4U))) &&
                        ((local_470 + (uVar28 - 1) < local_468 ||
                         (local_468 + (uVar28 - 1) < local_470)))) &&
                       ((local_478 + (uVar28 - 1) < local_468 ||
                        (local_468 + (uVar28 - 1) < local_478)))) {
                      if ((&self->field_0x38 < local_468) ||
                         (local_468 + (uVar28 - 1) < &self->field_0x38)) {
                        if ((((uint *)((longlong)&self->field_0x38 + 4U) < local_468) ||
                            (local_468 + (uVar28 - 1) < (uint *)((longlong)&self->field_0x38 + 4U)))
                           && ((local_478 + (uVar28 - 1) < local_470 ||
                               (local_470 + (uVar28 - 1) < local_478)))) {
                          if ((&self->field_0x38 < local_470) ||
                             (local_470 + (uVar28 - 1) < &self->field_0x38)) {
                            if (((uint *)((longlong)&self->field_0x38 + 4U) < local_470) ||
                               (local_470 + (uVar28 - 1) <
                                (uint *)((longlong)&self->field_0x38 + 4U))) {
                              if ((&self->field_0x38 < local_478) ||
                                 (local_478 + (uVar28 - 1) < &self->field_0x38)) {
                                if (((uint *)((longlong)&self->field_0x38 + 4U) < local_478) ||
                                   (local_478 + (uVar28 - 1) <
                                    (uint *)((longlong)&self->field_0x38 + 4U))) {
                                  uVar21 = (ulonglong)(uVar28 & 0xfffffffc);
                                  do {
                                    uVar18 = uVar18 + 4;
                                  } while (uVar18 < (uVar28 & 0xfffffffc));
                                  puVar14 = local_478;
                                  for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
                                    *puVar14 = uVar29;
                                    puVar14 = puVar14 + 1;
                                  }
                                  puVar14 = local_470;
                                  for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
                                    *puVar14 = uVar19;
                                    puVar14 = puVar14 + 1;
                                  }
                                  puVar14 = local_468;
                                  for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
                                    *puVar14 = uVar11;
                                    puVar14 = puVar14 + 1;
                                  }
                                  puVar14 = local_460;
                                  for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                                    *puVar14 = uVar24;
                                    puVar14 = puVar14 + 1;
                                  }
                                  if (uVar28 <= uVar18) goto LAB_18010e299;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                puVar14 = local_470 + uVar18;
                uVar21 = (ulonglong)(uVar28 - uVar18);
                do {
                  *(undefined4 *)(((longlong)local_478 - (longlong)local_470) + (longlong)puVar14) =
                       *(undefined4 *)((longlong)&self->field_0x38 + 4);
                  *puVar14 = *(uint *)&self->field_0x38;
                  *(uint *)(((longlong)local_468 - (longlong)local_470) + (longlong)puVar14) =
                       uVar11;
                  *(uint *)(((longlong)local_460 - (longlong)local_470) + (longlong)puVar14) =
                       uVar24;
                  puVar14 = puVar14 + 1;
                  uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
                param_1 = local_5a8;
              }
LAB_18010e299:
              iVar12 = EmitTemp(self,param_2,uVar28);
              if (iVar12 < 0) goto LAB_18010f7c8;
              uVar18 = uVar28 & 0xfffff;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[0],local_4e8[0],
                                (uint *)0x0,0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_680 = uVar28 & 0xfffff | 0x20400000;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[1],local_4e8[1],
                                local_4c8[0],0);
              if (((iVar12 < 0) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_680,local_4c8[2],local_4e8[2],local_4c8[0],0
                                    ), iVar12 < 0)) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10300000,local_4c8[3],local_4c8[1],
                                    (uint *)0x0,0), iVar12 < 0)) goto LAB_18010f7c8;
              local_680 = uVar28 & 0xfffff | 0x20500000;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[4],local_4c8[2],
                                local_4c8[3],0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20100000,local_4c8[5],local_4c8[4],local_478
                                ,4);
              puVar14 = local_4c8[6];
              if (((iVar12 < 0) ||
                  (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20000000,local_4c8[6],local_4c8[5],
                                     local_470,0x14), iVar12 < 0)) ||
                 ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_680,local_4c8[7],puVar14,local_468,8),
                  iVar12 < 0 ||
                  ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x20400000,local_4c8[8],
                                      local_4c8[7],local_460,0), iVar12 < 0 ||
                   (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_680,local_4c8[9],local_4c8[6],local_4c8[6],
                                      0x14), iVar12 < 0)))))) goto LAB_18010f7c8;
              uVar36 = 0;
              local_690 = local_680;
              goto LAB_180107d4c;
            }
            goto LAB_18010eb2f;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x3a) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            puStack_450 = (uint *)0x0;
            local_448 = (uint *)0x0;
            puVar14 = Scratch(self,uVar28 * 3);
            if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
            plVar32 = &local_458;
            uVar18 = 0;
            do {
              uVar11 = uVar18 + 1;
              *plVar32 = (longlong)(puVar14 + uVar18 * uVar28);
              puVar15 = local_458;
              plVar32 = plVar32 + 1;
              uVar18 = uVar11;
            } while (uVar11 < 3);
            uVar18 = 0;
            if (uVar28 != 0) {
              if (3 < uVar28) {
                puVar1 = &self->field_0x38;
                uVar11 = *(uint *)puVar1;
                puVar14 = (uint *)((longlong)&self->field_0x38 + 4);
                uVar24 = *puVar14;
                puVar2 = puStack_450 + (uVar28 - 1);
                if ((((local_458 + (uVar28 - 1) < puStack_450) || (puVar2 < local_458)) &&
                    (((puVar1 < puStack_450 || (puVar2 < puVar1)) &&
                     ((puVar14 < puStack_450 || (puVar2 < puVar14)))))) &&
                   ((puVar1 < local_458 || (local_458 + (uVar28 - 1) < puVar1)))) {
                  if (((uint *)((longlong)&self->field_0x38 + 4U) < local_458) ||
                     (local_458 + (uVar28 - 1) < (uint *)((longlong)&self->field_0x38 + 4U))) {
                    uVar21 = (ulonglong)(uVar28 & 0xfffffffc);
                    do {
                      uVar18 = uVar18 + 4;
                    } while (uVar18 < (uVar28 & 0xfffffffc));
                    puVar14 = local_458;
                    for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
                      *puVar14 = uVar24;
                      puVar14 = puVar14 + 1;
                    }
                    puVar14 = puStack_450;
                    for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                      *puVar14 = uVar11;
                      puVar14 = puVar14 + 1;
                    }
                    if (uVar28 <= uVar18) goto LAB_18010de9e;
                  }
                }
              }
              puVar14 = puStack_450 + uVar18;
              uVar21 = (ulonglong)(uVar28 - uVar18);
              do {
                *(undefined4 *)(((longlong)local_458 - (longlong)puStack_450) + (longlong)puVar14) =
                     *(undefined4 *)((longlong)&self->field_0x38 + 4);
                *puVar14 = *(uint *)&self->field_0x38;
                puVar14 = puVar14 + 1;
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
            }
LAB_18010de9e:
            iVar12 = EmitTemp(self,local_448,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            iVar12 = EmitTemp(self,param_2,uVar28);
            puVar14 = local_448;
            if (iVar12 < 0) goto LAB_18010f7c8;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x20100000,local_448,local_4e8[0],
                              puVar15,4);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x20000000;
            uVar36 = 0x14;
            local_678 = puStack_450;
            goto LAB_18010beb5;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x3b) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            local_4c8[3] = (uint *)0x0;
            local_4c8[1] = (uint *)0x0;
            local_4c8[2] = (uint *)0x0;
            puVar14 = Scratch(self,uVar28 * 4);
            if (puVar14 != (uint *)0x0) {
              ppuVar23 = local_4c8;
              uVar18 = 0;
              do {
                uVar11 = uVar18 + 1;
                *ppuVar23 = puVar14 + uVar18 * uVar28;
                puVar15 = local_4c8[0];
                ppuVar23 = ppuVar23 + 1;
                uVar18 = uVar11;
              } while (uVar11 < 4);
              iVar12 = EmitTemp(self,local_4c8[0],uVar28);
              if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
                  (iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0)) ||
                 ((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                  (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)))) goto LAB_18010f7c8;
              local_690 = uVar28 & 0xfffff;
              local_6a0 = uVar28 & 0xfffff | 0x10100000;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690 | 0x10100000,puVar15,local_4e8[0],(uint *)0x0
                                ,0);
              if (iVar12 < 0) goto LAB_18010f7c8;
              local_680 = uVar28 & 0xfffff | 0x20200000;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_690 | 0x20200000,local_4c8[1],local_4c8[0],
                                local_4e8[0],0x17);
              puVar14 = local_4c8[2];
              if (iVar12 < 0) goto LAB_18010f7c8;
              iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_680,local_4c8[2],local_4e8[0],local_4c8[0],0x17);
              local_678 = local_4c8[3];
              if ((iVar12 < 0) ||
                 (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[3],puVar14,(uint *)0x0,0x1a),
                 iVar12 < 0)) goto LAB_18010f7c8;
              local_690 = local_690 | 0x20400000;
              uVar36 = 0x12;
              puVar14 = local_4c8[1];
              goto LAB_180108090;
            }
            goto LAB_18010eb2f;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x3c) {
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 != (uint *)0x0) {
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            puVar15 = (uint *)0x0;
            puVar14 = param_2;
LAB_180107e63:
            iVar12 = EmitSinCos(self,param_1,local_4e8[0],puVar14,puVar15,uVar28);
            goto LAB_180107d5f;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x3d) {
        if (local_4c8[0] != (uint *)0x0) {
          _Var17 = SUB168(ZEXT816(4) * ZEXT416((uint)local_458),0);
          if (SUB168(ZEXT816(4) * ZEXT416((uint)local_458),8) != 0) {
            _Var17 = _Var16;
          }
          puVar14 = operator_new(_Var17,&D3DX9MEMORY__D3dxNew);
          local_4e8[1] = puVar14;
          if (puVar14 != (uint *)0x0) {
            _Var17 = SUB168(ZEXT816(4) * ZEXT416(local_6a0),0);
            if (SUB168(ZEXT816(4) * ZEXT416(local_6a0),8) != 0) {
              _Var17 = _Var16;
            }
            puVar15 = operator_new(_Var17,&D3DX9MEMORY__D3dxNew);
            local_4e8[2] = puVar15;
            if (puVar15 != (uint *)0x0) {
              iVar12 = EmitTemp(self,puVar14,local_6a0);
              if ((iVar12 < 0) || (iVar12 = EmitTemp(self,puVar15,local_6a0), iVar12 < 0))
              goto LAB_18010f7c8;
              uVar28 = local_6a0;
              goto LAB_180107e63;
            }
          }
          goto LAB_18010eb2f;
        }
      }
      else {
        if (iVar12 != 0x3e) goto LAB_18010f7a2;
        if (local_4c8[0] != (uint *)0x0) {
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          pCVar4 = (CBaseProgram *)self->field_0x10;
          dVar9 = (double)log(0);
          uVar18 = CBaseProgram__AddArgument(pCVar4,*(uint *)&pCVar4[2].field_0x10,0,0,1.0 / dVar9);
          uVar11 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self->field_0x10,
                              *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.5);
          memset(local_4c8,0,0x40);
          puVar14 = Scratch(self,uVar28 * 8);
          if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
          ppuVar23 = local_4c8;
          uVar24 = 0;
          do {
            uVar29 = uVar24 + 1;
            *ppuVar23 = puVar14 + uVar24 * uVar28;
            ppuVar23 = ppuVar23 + 1;
            uVar24 = uVar29;
          } while (uVar29 < 8);
          uVar24 = 0;
          if (uVar28 != 0) {
            if ((3 < uVar28) &&
               ((local_4c8[6] + (uVar28 - 1) < local_4c8[7] ||
                (local_4c8[7] + (uVar28 - 1) < local_4c8[6])))) {
              uVar21 = (ulonglong)(uVar28 & 0xfffffffc);
              do {
                uVar24 = uVar24 + 4;
              } while (uVar24 < (uVar28 & 0xfffffffc));
              puVar14 = local_4c8[6];
              for (uVar20 = uVar21; uVar20 != 0; uVar20 = uVar20 - 1) {
                *puVar14 = uVar18;
                puVar14 = puVar14 + 1;
              }
              puVar14 = local_4c8[7];
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                *puVar14 = uVar11;
                puVar14 = puVar14 + 1;
              }
              if (uVar28 <= uVar24) goto LAB_18010d7f5;
            }
            puVar14 = local_4c8[7] + uVar24;
            uVar21 = (ulonglong)(uVar28 - uVar24);
            do {
              *(uint *)(((longlong)local_4c8[6] - (longlong)local_4c8[7]) + (longlong)puVar14) =
                   uVar18;
              *puVar14 = uVar11;
              puVar14 = puVar14 + 1;
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
LAB_18010d7f5:
          iVar12 = EmitTemp(self,local_4c8[0],uVar28);
          if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
              (iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0)) ||
             (((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
               (iVar12 = EmitTemp(self,local_4c8[4],uVar28), iVar12 < 0)) ||
              ((iVar12 = EmitTemp(self,local_4c8[5],uVar28), iVar12 < 0 ||
               (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)))))) goto LAB_18010f7c8;
          uVar18 = uVar28 & 0xfffff;
          local_690 = uVar28 & 0xfffff | 0x20500000;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[0],local_4e8[0],local_4c8[6],
                            0);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_680 = uVar28 & 0xfffff | 0x10500000;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10500000,local_4c8[1],local_4c8[0],(uint *)0x0,4
                           );
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_6a0 = uVar28 & 0xfffff | 0x10100000;
          iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[2],local_4c8[0],(uint *)0x0,0
                           );
          if (((iVar12 < 0) ||
              (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_680,local_4c8[3],local_4c8[2],(uint *)0x0,4),
              iVar12 < 0)) ||
             ((iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[4],local_4c8[3],(uint *)0x0,8),
              iVar12 < 0 ||
              (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[5],local_4c8[1],
                                 local_4c8[4],0), iVar12 < 0)))) goto LAB_18010f7c8;
          uVar36 = 0;
          local_4c8[8] = local_4c8[5];
          goto LAB_180107d47;
        }
      }
    }
    else if (iVar12 == 0x40) {
      if (local_4c8[0] != (uint *)0x0) {
        if (param_2 == (uint *)0x0) goto LAB_180107d69;
        puVar14 = Scratch(self,uVar28);
        if (puVar14 == (uint *)0x0) goto LAB_18010eb2f;
        iVar12 = EmitTemp(self,puVar14,uVar28);
        if ((iVar12 < 0) || (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0))
        goto LAB_18010f7c8;
        iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10700000,puVar14,local_4e8[0],
                          (uint *)0x0,4);
        if (iVar12 < 0) goto LAB_18010f7c8;
        local_690 = uVar28 & 0xfffff | 0x10300000;
LAB_18010966f:
        uVar36 = 4;
        local_678 = (uint *)0x0;
LAB_18010beb5:
        local_4c8[7] = puVar14;
LAB_18010beba:
        local_4c8[9] = local_678;
        goto LAB_180107d51;
      }
    }
    else {
      if (iVar12 != 0x41) {
        if (iVar12 == 0x42) {
          if (local_4c8[0] == (uint *)0x0) goto LAB_18010f7c3;
          puStack_450 = (uint *)0x0;
          local_448 = (uint *)0x0;
          puVar15 = Scratch(self,uVar28 * 3);
          if (puVar15 != (uint *)0x0) {
            plVar32 = &local_458;
            uVar18 = 0;
            do {
              uVar11 = uVar18 + 1;
              *plVar32 = (longlong)(puVar15 + uVar18 * uVar28);
              puVar14 = local_458;
              plVar32 = plVar32 + 1;
              uVar18 = uVar11;
            } while (uVar11 < 3);
            iVar12 = EmitTemp(self,local_458,uVar28);
            if ((((iVar12 < 0) || (iVar12 = EmitTemp(self,puStack_450,uVar28), iVar12 < 0)) ||
                (iVar12 = EmitTemp(self,local_448,uVar28), iVar12 < 0)) ||
               (((iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0 ||
                 (iVar12 = EmitSinCos(self,param_1,local_4e8[0],puVar14,puStack_450,uVar28),
                 iVar12 < 0)) ||
                (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10300000,local_448,puStack_450,
                                   (uint *)0x0,0), iVar12 < 0)))) goto LAB_18010f7c8;
            local_678 = local_448;
            goto LAB_18010bea5;
          }
        }
        else {
          if (iVar12 != 0x43) goto LAB_18010f7a2;
          if (local_4c8[0] == (uint *)0x0) goto LAB_18010f7c3;
          if (param_2 == (uint *)0x0) goto LAB_180107d69;
          pCVar4 = (CBaseProgram *)self->field_0x10;
          dVar9 = (double)log(0);
          uVar18 = CBaseProgram__AddArgument(pCVar4,*(uint *)&pCVar4[2].field_0x10,0,0,1.0 / dVar9);
          memset(local_4c8,0,0x48);
          puVar14 = Scratch(self,uVar28 * 9);
          if (puVar14 != (uint *)0x0) {
            ppuVar23 = local_4c8;
            uVar11 = 0;
            do {
              uVar24 = uVar11 + 1;
              *ppuVar23 = puVar14 + uVar11 * uVar28;
              ppuVar23 = ppuVar23 + 1;
              uVar11 = uVar24;
            } while (uVar24 < 9);
            if (uVar28 != 0) {
              puVar14 = local_4c8[8];
              for (; uVar21 != 0; uVar21 = uVar21 - 1) {
                *puVar14 = uVar18;
                puVar14 = puVar14 + 1;
              }
            }
            iVar12 = EmitTemp(self,local_4c8[0],uVar28);
            if (((iVar12 < 0) || (iVar12 = EmitTemp(self,local_4c8[1],uVar28), iVar12 < 0)) ||
               ((iVar12 = EmitTemp(self,local_4c8[2],uVar28), iVar12 < 0 ||
                (((((iVar12 = EmitTemp(self,local_4c8[3],uVar28), iVar12 < 0 ||
                    (iVar12 = EmitTemp(self,local_4c8[4],uVar28), iVar12 < 0)) ||
                   (iVar12 = EmitTemp(self,local_4c8[5],uVar28), iVar12 < 0)) ||
                  ((iVar12 = EmitTemp(self,local_4c8[6],uVar28), iVar12 < 0 ||
                   (iVar12 = EmitTemp(self,local_4c8[7],uVar28), iVar12 < 0)))) ||
                 (iVar12 = EmitTemp(self,param_2,uVar28), iVar12 < 0)))))) goto LAB_18010f7c8;
            uVar18 = uVar28 & 0xfffff;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20500000,local_4c8[0],local_4e8[0],
                              local_4c8[8],0);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_680 = uVar28 & 0xfffff | 0x10500000;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10500000,local_4c8[1],local_4c8[0],(uint *)0x0
                              ,4);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_6a0 = uVar28 & 0xfffff | 0x10100000;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x10100000,local_4c8[2],local_4c8[0],(uint *)0x0
                              ,0);
            if (((iVar12 < 0) ||
                (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_680,local_4c8[3],local_4c8[2],(uint *)0x0,4),
                iVar12 < 0)) ||
               (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,local_6a0,local_4c8[4],local_4c8[3],(uint *)0x0,8),
               iVar12 < 0)) goto LAB_18010f7c8;
            iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[5],local_4c8[1],
                              local_4c8[4],0);
            if (((iVar12 < 0) ||
                (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar18 | 0x20400000,local_4c8[6],local_4c8[1],
                                   local_4c8[3],4), iVar12 < 0)) ||
               (iVar12 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar28 & 0xfffff | 0x10300000,local_4c8[7],
                                  local_4c8[6],(uint *)0x0,4), iVar12 < 0)) goto LAB_18010f7c8;
            local_690 = uVar28 & 0xfffff | 0x20500000;
            uVar36 = 0;
            puVar14 = local_4c8[5];
            local_678 = local_4c8[7];
            goto LAB_180108090;
          }
        }
LAB_18010eb2f:
        iVar12 = -0x7ff8fff2;
        goto LAB_18010f7c8;
      }
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          uVar36 = 0x17;
          local_690 = uVar28 & 0xfffff | 0x20300000;
          local_4c8[8] = local_4e8[1];
          local_4c8[9] = local_4e8[0];
          goto LAB_180109064;
        }
        goto LAB_180107d69;
      }
    }
  }
  else if (iVar12 < 0x50) {
    if (iVar12 == 0x4f) {
      if (((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) &&
         ((local_4c8[2] != (uint *)0x0 && (local_4c8[3] != (uint *)0x0)))) {
        if (param_2 != (uint *)0x0) {
          lVar22 = 3;
          puVar14 = local_4e8[1];
          do {
            *(uint *)((longlong)puVar14 + ((longlong)local_f0 - (longlong)local_4e8[1])) =
                 *local_4e8[0];
            *(uint *)((longlong)puVar14 + (longlong)local_f0 + (0xc - (longlong)local_4e8[1])) =
                 *puVar14;
            *(undefined4 *)
             ((longlong)puVar14 + (longlong)local_f0 + (0x18 - (longlong)local_4e8[1])) =
                 *(undefined4 *)
                  ((longlong)puVar14 + ((longlong)local_4e8[2] - (longlong)local_4e8[1]));
            *(undefined4 *)
             ((longlong)puVar14 + (longlong)local_f0 + (0x24 - (longlong)local_4e8[1])) =
                 *(undefined4 *)((longlong)puVar14 + (lStack_4d0 - (longlong)local_4e8[1]));
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          uVar36 = 0;
          local_4c8[9] = local_f0 + 3;
          local_690 = 0x60b00003;
          local_4c8[8] = local_f0;
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 < 0x4b) {
      if (iVar12 == 0x4a) {
        if ((((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) &&
            (local_4c8[2] != (uint *)0x0)) && (local_4c8[3] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            lVar22 = 2;
            puVar14 = local_4e8[1];
            do {
              *(uint *)(((longlong)local_290 - (longlong)local_4e8[1]) + (longlong)puVar14) =
                   *local_4e8[0];
              *(uint *)((longlong)local_290 + (8 - (longlong)local_4e8[1]) + (longlong)puVar14) =
                   *puVar14;
              *(undefined4 *)
               ((longlong)local_290 + (0x10 - (longlong)local_4e8[1]) + (longlong)puVar14) =
                   *(undefined4 *)
                    (((longlong)local_4e8[2] - (longlong)local_4e8[1]) + (longlong)puVar14);
              *(undefined4 *)
               ((longlong)local_290 + (0x18 - (longlong)local_4e8[1]) + (longlong)puVar14) =
                   *(undefined4 *)((lStack_4d0 - (longlong)local_4e8[1]) + (longlong)puVar14);
              puVar14 = puVar14 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            uVar36 = 0;
            local_4c8[9] = local_290 + 2;
            local_690 = 0x60600002;
            local_4c8[8] = local_290;
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x45) {
        if (((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) &&
           ((local_4c8[2] != (uint *)0x0 && (local_4c8[3] != (uint *)0x0)))) {
          if (param_2 != (uint *)0x0) {
            puVar14 = local_70;
            lVar22 = 2;
            do {
              lVar27 = 0;
              puVar15 = puVar14;
              do {
                ppuVar23 = local_4e8 + lVar27;
                lVar27 = lVar27 + 1;
                *puVar15 = **ppuVar23;
                puVar15 = puVar15 + 2;
              } while (lVar27 < 4);
              puVar14 = puVar14 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            uVar36 = 0;
            local_4c8[9] = local_68;
            local_690 = 0x60100002;
            local_4c8[8] = local_70;
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x46) {
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            puVar14 = local_170;
            lVar22 = 4;
            do {
              *puVar14 = *local_4e8[0];
              puVar14 = puVar14 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = 0x60200004;
            uVar36 = 0;
            local_4c8[8] = local_170;
            local_4c8[9] = local_4e8[1];
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x47) {
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            puVar14 = local_120;
            lVar22 = 4;
            do {
              *puVar14 = *local_4e8[0];
              puVar14 = puVar14 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = 0x60300004;
            uVar36 = 0;
            local_4c8[8] = local_120;
            local_4c8[9] = local_4e8[1];
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
      else if (iVar12 == 0x48) {
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            puVar14 = local_80;
            lVar22 = 4;
            do {
              *puVar14 = *local_4e8[0];
              puVar14 = puVar14 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = 0x60400004;
            uVar36 = 0;
            local_4c8[8] = local_80;
            local_4c8[9] = local_4e8[1];
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
      else {
        if (iVar12 != 0x49) goto LAB_18010f7a2;
        if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
          if (param_2 != (uint *)0x0) {
            lVar22 = 2;
            puVar15 = local_5a0;
            do {
              *puVar15 = *puVar14;
              puVar15 = puVar15 + 1;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            iVar12 = EmitTemp(self,param_2,uVar28);
            if (iVar12 < 0) goto LAB_18010f7c8;
            local_690 = 0x60500002;
            uVar36 = 0;
            local_4c8[8] = local_5a0;
            local_4c8[9] = local_4e8[1];
            goto LAB_180107d4c;
          }
          goto LAB_180107d69;
        }
      }
    }
    else if (iVar12 == 0x4b) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_140;
          lVar22 = 4;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60700004;
          uVar36 = 0;
          local_4c8[8] = local_140;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 == 0x4c) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_150;
          lVar22 = 4;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60800004;
          uVar36 = 0;
          local_4c8[8] = local_150;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 == 0x4d) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_160;
          lVar22 = 4;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60900004;
          uVar36 = 0;
          local_4c8[8] = local_160;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else {
      if (iVar12 != 0x4e) goto LAB_18010f7a2;
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          lVar22 = 3;
          puVar14 = local_1a0;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60a00003;
          uVar36 = 0;
          local_4c8[8] = local_1a0;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
  }
  else if (iVar12 < 0x56) {
    if (iVar12 == 0x55) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_f0 + 0x18;
          lVar22 = 4;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x61100004;
          uVar36 = 0;
          local_4c8[8] = local_f0 + 0x18;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 == 0x50) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_100;
          lVar22 = 4;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60c00004;
          uVar36 = 0;
          local_4c8[8] = local_100;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 == 0x51) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_110;
          lVar22 = 4;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60d00004;
          uVar36 = 0;
          local_4c8[8] = local_110;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 == 0x52) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_130;
          lVar22 = 4;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60e00004;
          uVar36 = 0;
          local_4c8[8] = local_130;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else if (iVar12 == 0x53) {
      if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          puVar14 = local_1b0;
          lVar22 = 3;
          do {
            *puVar14 = *local_4e8[0];
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          local_690 = 0x60f00003;
          uVar36 = 0;
          local_4c8[8] = local_1b0;
          local_4c8[9] = local_4e8[1];
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
    else {
      if (iVar12 != 0x54) goto LAB_18010f7a2;
      if ((((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) &&
          (local_4c8[2] != (uint *)0x0)) && (local_4c8[3] != (uint *)0x0)) {
        if (param_2 != (uint *)0x0) {
          lVar22 = 3;
          puVar14 = local_4e8[1];
          do {
            *(uint *)((longlong)puVar14 + (longlong)local_f0 + (0x30 - (longlong)local_4e8[1])) =
                 *local_4e8[0];
            *(uint *)((longlong)puVar14 + (longlong)local_f0 + (0x3c - (longlong)local_4e8[1])) =
                 *puVar14;
            *(undefined4 *)
             ((longlong)puVar14 + (longlong)local_f0 + (0x48 - (longlong)local_4e8[1])) =
                 *(undefined4 *)
                  ((longlong)puVar14 + ((longlong)local_4e8[2] - (longlong)local_4e8[1]));
            *(undefined4 *)
             ((longlong)puVar14 + (longlong)local_f0 + (0x54 - (longlong)local_4e8[1])) =
                 *(undefined4 *)((longlong)puVar14 + (lStack_4d0 - (longlong)local_4e8[1]));
            puVar14 = puVar14 + 1;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          iVar12 = EmitTemp(self,param_2,uVar28);
          if (iVar12 < 0) goto LAB_18010f7c8;
          uVar36 = 0;
          local_4c8[9] = local_f0 + 0xf;
          local_690 = 0x61000003;
          local_4c8[8] = local_f0 + 0xc;
          goto LAB_180107d4c;
        }
        goto LAB_180107d69;
      }
    }
  }
  else if (iVar12 == 0x56) {
    if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
      if (param_2 != (uint *)0x0) {
        puVar14 = local_180;
        lVar22 = 4;
        do {
          *puVar14 = *local_4e8[0];
          puVar14 = puVar14 + 1;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
        iVar12 = EmitTemp(self,param_2,uVar28);
        if (iVar12 < 0) goto LAB_18010f7c8;
        local_690 = 0x61200004;
        uVar36 = 0;
        local_4c8[8] = local_180;
        local_4c8[9] = local_4e8[1];
        goto LAB_180107d4c;
      }
      goto LAB_180107d69;
    }
  }
  else if (iVar12 == 0x57) {
    if ((local_4c8[0] != (uint *)0x0) && (local_4c8[1] != (uint *)0x0)) {
      if (param_2 != (uint *)0x0) {
        puVar14 = local_190;
        lVar22 = 4;
        do {
          *puVar14 = *local_4e8[0];
          puVar14 = puVar14 + 1;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
        iVar12 = EmitTemp(self,param_2,uVar28);
        if (iVar12 < 0) goto LAB_18010f7c8;
        local_690 = 0x61300004;
        uVar36 = 0;
        local_4c8[8] = local_190;
        local_4c8[9] = local_4e8[1];
        goto LAB_180107d4c;
      }
      goto LAB_180107d69;
    }
  }
  else if (iVar12 == 0x58) {
    if (local_4c8[0] != (uint *)0x0) {
      if ((param_2 != (uint *)0x0) && (uVar28 = 0, local_4c8[0][0xb] != 0)) {
        uVar18 = local_4c8[0][10];
        do {
          uVar11 = 0;
          if (uVar18 != 0) {
            do {
              iVar12 = uVar11 * local_4c8[0][0xb];
              uVar18 = uVar28 * *(int *)((longlong)&param_1[2].field_0x8 + 4) + uVar11;
              uVar11 = uVar11 + 1;
              param_2[uVar18] = local_4e8[0][iVar12 + uVar28];
              uVar18 = local_4c8[0][10];
            } while (uVar11 < uVar18);
          }
          uVar28 = uVar28 + 1;
        } while (uVar28 < local_4c8[0][0xb]);
      }
      goto LAB_180107d69;
    }
  }
  else {
    if (iVar12 != 0x59) goto LAB_18010f7a2;
    if (local_4c8[0] != (uint *)0x0) {
      if (param_2 != (uint *)0x0) {
        local_380 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self->field_0x10,
                               *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                               255.001953125);
        local_370 = local_4e8[0][2];
        local_36c = local_4e8[0][1];
        local_368 = *local_4e8[0];
        local_364 = local_4e8[0][3];
        local_37c = local_380;
        local_378 = local_380;
        local_374 = local_380;
        iVar12 = EmitTemp(self,param_2,4);
        if (iVar12 < 0) goto LAB_18010f7c8;
        local_4c8[9] = &local_380;
        uVar36 = 6;
        local_690 = 0x20500004;
        local_4c8[8] = &local_370;
        goto LAB_180107d4c;
      }
      goto LAB_180107d69;
    }
  }
LAB_18010f7c3:
  iVar12 = -0x7fffbffb;
LAB_18010f7c8:
  self->field_0x30 = local_590;
  *(undefined4 *)((longlong)&self->field_0x78 + 4) = local_5bc;
  ppuVar23 = local_4e8;
  do {
    operator_delete__(*ppuVar23);
    ppuVar23 = ppuVar23 + 1;
    lVar33 = lVar33 + -1;
  } while (lVar33 != 0);
  return iVar12;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitLerp
// Address: 18010fa5c   Size: 1446 bytes
// Mangled: ?EmitLerp@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI111I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitLerp(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitLerp
          (CCompiler *self,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
          uint param_6)

{
  undefined8 *puVar1;
  undefined1 auVar2[16];
  CCompiler *pCVar3;
  uint *puVar4;
  long lVar5;
  __uint64 _Var6;
  uint uVar7;
  longlong lVar8;
  CCompiler *pCVar9;
  uint uVar10;
  uint *puVar11;
  CD3DXNEW *pCVar12;
  uint **ppuVar13;
  ulonglong uVar14;
  uint *puVar15;
  undefined1 auStackY_e8[32];
  uint *puVar16;
  void *local_80;
  uint *local_78;
  CCompiler *local_70;
  uint *puStack_68;
  uint *local_60;
  uint *puStack_58;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_e8;
  uVar10 = *(uint *)(self->field_0x10 + 0x84);
  if ((char)uVar10 < '\0') {
    uVar7 = 0;
    if (param_6 != 0) {
      puVar11 = param_5;
      do {
        if (((**(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*puVar11 * 8) & 1) ==
             0) || (((uVar10 & 4) != 0 && (*puVar11 != *param_5)))) break;
        uVar7 = uVar7 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar7 < param_6);
    }
    if (uVar7 != param_6) goto LAB_18010fc0c;
    GhidraArrFill((void *)&(auVar2), ZEXT816(4) * ZEXT416(param_6 * 3), 16);
    pCVar12 = GhidraSub((void *)&(auVar2), 8, 8);
    _Var6 = GhidraSub((void *)&(auVar2), 0, 8);
    local_70 = (CCompiler *)0x0;
    puStack_68 = (uint *)0x0;
    if (pCVar12 != (CD3DXNEW *)0x0) {
      _Var6 = 0xffffffffffffffff;
    }
    local_80 = operator_new(_Var6,pCVar12);
    if (local_80 == (void *)0x0) goto LAB_18010fdf8;
    uVar10 = 0;
    ppuVar13 = &local_78;
    do {
      uVar7 = param_6 * uVar10;
      uVar10 = uVar10 + 1;
      pCVar9 = (CCompiler *)((longlong)local_80 + (ulonglong)uVar7 * 4);
      *ppuVar13 = (uint *)pCVar9;
      ppuVar13 = ppuVar13 + 1;
    } while (uVar10 < 3);
    if (param_6 != 0) {
      pCVar9 = local_70;
      uVar14 = (ulonglong)param_6;
      do {
        *(undefined4 *)pCVar9->pad_0x0 =
             *(undefined4 *)(((longlong)param_3 - (longlong)local_70) + (longlong)pCVar9);
        *(undefined4 *)(((longlong)puStack_68 - (longlong)local_70) + (longlong)pCVar9) =
             *(undefined4 *)(((longlong)param_4 - (longlong)local_70) + (longlong)pCVar9);
        pCVar9 = (CCompiler *)(pCVar9->pad_0x0 + 4);
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    lVar5 = EmitTemp(pCVar9,local_78,param_6);
    if ((lVar5 < 0) || (lVar5 = EmitTemp(pCVar9,param_2,param_6), lVar5 < 0)) goto LAB_18010fd98;
    lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,param_6 & 0xfffff | 0x10100000,local_78,param_5,(uint *)0x0,0x1a);
    if (lVar5 < 0) goto LAB_18010fd98;
    uVar7 = param_6 & 0xfffff | 0x30000000;
    puVar16 = (uint *)((longlong)local_80 + (ulonglong)param_6 * 4);
    puVar15 = local_78;
  }
  else {
LAB_18010fc0c:
    local_70 = (CCompiler *)0x0;
    puStack_68 = (uint *)0x0;
    if ((uVar10 >> 0x19 & 1) == 0) {
      GhidraArrFill((void *)&(auVar2), ZEXT816(4) * ZEXT416(param_6 * 3), 16);
      pCVar12 = GhidraSub((void *)&(auVar2), 8, 8);
      _Var6 = GhidraSub((void *)&(auVar2), 0, 8);
      if (pCVar12 != (CD3DXNEW *)0x0) {
        _Var6 = 0xffffffffffffffff;
      }
      local_80 = operator_new(_Var6,pCVar12);
      if (local_80 == (void *)0x0) goto LAB_18010fdf8;
      uVar10 = 0;
      ppuVar13 = &local_78;
      do {
        uVar7 = param_6 * uVar10;
        uVar10 = uVar10 + 1;
        pCVar9 = (CCompiler *)((longlong)local_80 + (ulonglong)uVar7 * 4);
        *ppuVar13 = (uint *)pCVar9;
        ppuVar13 = ppuVar13 + 1;
      } while (uVar10 < 3);
      lVar5 = EmitTemp(pCVar9,local_78,param_6);
      pCVar3 = local_70;
      if (lVar5 < 0) goto LAB_18010fd98;
      lVar5 = EmitTemp(pCVar9,(uint *)local_70,param_6);
      puVar16 = puStack_68;
      if (((lVar5 < 0) || (lVar5 = EmitTemp(pCVar9,puStack_68,param_6), lVar5 < 0)) ||
         (lVar5 = EmitTemp(pCVar9,param_2,param_6), lVar5 < 0)) goto LAB_18010fd98;
      uVar10 = param_6 & 0xfffff;
      lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10 | 0x10100000,local_78,param_3,(uint *)0x0,0);
      if (lVar5 < 0) goto LAB_18010fd98;
      uVar7 = uVar10 | 0x20400000;
      lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar7,(uint *)pCVar3,param_4,local_78,0);
      if ((lVar5 < 0) ||
         (lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10 | 0x20500000,puVar16,param_5,(uint *)pCVar3,0),
         lVar5 < 0)) goto LAB_18010fd98;
      puVar15 = param_3;
    }
    else {
      GhidraArrFill((void *)&(auVar2), ZEXT816(4) * ZEXT416(param_6 * 5), 16);
      pCVar12 = GhidraSub((void *)&(auVar2), 8, 8);
      _Var6 = GhidraSub((void *)&(auVar2), 0, 8);
      local_60 = (uint *)0x0;
      puStack_58 = (uint *)0x0;
      if (pCVar12 != (CD3DXNEW *)0x0) {
        _Var6 = 0xffffffffffffffff;
      }
      local_80 = operator_new(_Var6,pCVar12);
      if (local_80 == (void *)0x0) {
LAB_18010fdf8:
        lVar5 = -0x7ff8fff2;
        goto LAB_18010fd98;
      }
      uVar10 = 0;
      ppuVar13 = &local_78;
      do {
        uVar7 = param_6 * uVar10;
        uVar10 = uVar10 + 1;
        pCVar9 = (CCompiler *)((longlong)local_80 + (ulonglong)uVar7 * 4);
        *ppuVar13 = (uint *)pCVar9;
        puVar4 = puStack_58;
        puVar11 = local_78;
        ppuVar13 = ppuVar13 + 1;
      } while (uVar10 < 5);
      uVar14 = 0;
      if (param_6 != 0) {
        if (3 < param_6) {
          puVar1 = &self->field_0x38;
          uVar10 = *(uint *)puVar1;
          if ((puVar1 < puStack_58) || (puStack_58 + (param_6 - 1) < puVar1)) {
            do {
              uVar7 = (int)uVar14 + 4;
              uVar14 = (ulonglong)uVar7;
            } while (uVar7 < (param_6 & 0xfffffffc));
            puVar15 = puStack_58;
            for (lVar8 = (ulonglong)(param_6 >> 2) << 2; lVar8 != 0; lVar8 = lVar8 + -1) {
              *puVar15 = uVar10;
              puVar15 = puVar15 + 1;
            }
            pCVar9 = (CCompiler *)0x0;
            if (param_6 <= uVar7) goto LAB_18010fe91;
          }
        }
        pCVar9 = (CCompiler *)(puStack_58 + uVar14);
        uVar14 = (ulonglong)(param_6 - (int)uVar14);
        do {
          *(undefined4 *)pCVar9->pad_0x0 = *(undefined4 *)&self->field_0x38;
          pCVar9 = (CCompiler *)(pCVar9->pad_0x0 + 4);
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
LAB_18010fe91:
      lVar5 = EmitTemp(pCVar9,local_78,param_6);
      if (lVar5 < 0) goto LAB_18010fd98;
      lVar5 = EmitTemp(pCVar9,(uint *)local_70,param_6);
      puVar15 = puStack_68;
      if (lVar5 < 0) goto LAB_18010fd98;
      lVar5 = EmitTemp(pCVar9,puStack_68,param_6);
      puVar16 = local_60;
      if (((lVar5 < 0) || (lVar5 = EmitTemp(pCVar9,local_60,param_6), lVar5 < 0)) ||
         (lVar5 = EmitTemp(pCVar9,param_2,param_6), lVar5 < 0)) goto LAB_18010fd98;
      uVar10 = param_6 & 0xfffff;
      lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10 | 0x10100000,puVar11,param_5,(uint *)0x0,0);
      pCVar9 = local_70;
      if (lVar5 < 0) goto LAB_18010fd98;
      uVar7 = uVar10 | 0x20400000;
      lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar7,(uint *)local_70,local_78,puVar4,0);
      if (lVar5 < 0) goto LAB_18010fd98;
      lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10 | 0x20500000,puVar15,(uint *)pCVar9,param_3,0);
      if ((lVar5 < 0) ||
         (lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar10 | 0x20500000,puVar16,param_5,param_4,0), lVar5 < 0))
      goto LAB_18010fd98;
    }
  }
  lVar5 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar7,param_2,puVar15,puVar16,0);
  if (-1 < lVar5) {
    lVar5 = 0;
  }
LAB_18010fd98:
  BasePrivate__Delete(local_80);
  return lVar5;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitPositive
// Address: 18011000c   Size: 888 bytes
// Mangled: ?EmitPositive@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI11I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitPositive(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitPositive
          (CCompiler *self,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint *puVar1;
  undefined1 auVar2[16];
  long lVar3;
  uint uVar4;
  CCompiler *pCVar5;
  uint *puVar6;
  uint uVar7;
  CD3DXNEW *pCVar8;
  uint *puVar9;
  ulonglong uVar10;
  ulong uVar11;
  uint **ppuVar12;
  ulonglong uVar13;
  uint *puVar14;
  undefined1 auStackY_b8[32];
  uint *local_58 [3];
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar10 = (ulonglong)param_5;
  if ((*(uint *)(self->field_0x10 + 0x88) & 0x1000) == 0) {
    GhidraArrFill((void *)&(auVar2), ZEXT816(4) * ZEXT416(param_5 * 2), 16);
    pCVar8 = GhidraSub((void *)&(auVar2), 8, 8);
    pCVar5 = GhidraSub((void *)&(auVar2), 0, 8);
    if (pCVar8 != (CD3DXNEW *)0x0) {
      pCVar5 = (CCompiler *)0xffffffffffffffff;
    }
    puVar6 = operator_new((__uint64)pCVar5,pCVar8);
    if (puVar6 == (uint *)0x0) {
LAB_1801101d1:
      lVar3 = -0x7ff8fff2;
      goto LAB_180110353;
    }
    lVar3 = EmitTemp(pCVar5,puVar6,param_5 * 2);
    if (lVar3 < 0) goto LAB_180110353;
    local_58[1] = (uint *)0x0;
    ppuVar12 = local_58;
    uVar7 = 0;
    do {
      uVar4 = param_5 * uVar7;
      uVar7 = uVar7 + 1;
      *ppuVar12 = puVar6 + uVar4;
      ppuVar12 = ppuVar12 + 1;
    } while (uVar7 < 2);
    uVar7 = 4;
    if (param_5 != 0) {
      puVar9 = param_4;
      uVar13 = uVar10;
      do {
        uVar4 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar7 = uVar7 & **(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar4 * 8);
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    uVar4 = param_5 & 0xfffff;
    if (uVar7 == 0) {
      uVar11 = uVar4 | 0x20500000;
      puVar9 = param_4;
    }
    else {
      uVar11 = uVar4 | 0x10000000;
      puVar9 = (uint *)0x0;
    }
    lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar11,local_58[0],param_4,puVar9,4);
    if (lVar3 < 0) goto LAB_180110353;
    lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar4 | 0x10100000,local_58[1],local_58[0],(uint *)0x0,8);
    if (lVar3 < 0) goto LAB_180110353;
    if (param_2 != (uint *)0x0) {
      memcpy(param_2,local_58[0],uVar10 << 2);
    }
    if (param_3 != (uint *)0x0) {
      puVar9 = local_58[1];
LAB_180110342:
      memcpy(param_3,puVar9,uVar10 << 2);
    }
  }
  else {
    GhidraArrFill((void *)&(auVar2), ZEXT816(4) * ZEXT416(param_5 * 3), 16);
    pCVar8 = GhidraSub((void *)&(auVar2), 8, 8);
    pCVar5 = GhidraSub((void *)&(auVar2), 0, 8);
    if (pCVar8 != (CD3DXNEW *)0x0) {
      pCVar5 = (CCompiler *)0xffffffffffffffff;
    }
    puVar6 = operator_new((__uint64)pCVar5,pCVar8);
    if (puVar6 == (uint *)0x0) goto LAB_1801101d1;
    lVar3 = EmitTemp(pCVar5,puVar6,param_5 * 3);
    if (lVar3 < 0) goto LAB_180110353;
    ppuVar12 = local_58;
    local_58[1] = (uint *)0x0;
    local_58[2] = (uint *)0x0;
    uVar7 = 0;
    do {
      uVar4 = param_5 * uVar7;
      uVar7 = uVar7 + 1;
      *ppuVar12 = puVar6 + uVar4;
      ppuVar12 = ppuVar12 + 1;
    } while (uVar7 < 3);
    uVar7 = param_5 & 0xfffff | 0x10100000;
    lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar7,local_58[0],param_4,(uint *)0x0,0);
    if (lVar3 < 0) goto LAB_180110353;
    lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,param_5 & 0xfffff | 0x20100000,local_58[1],param_4,local_58[0],4);
    puVar9 = local_58[1];
    if (lVar3 < 0) goto LAB_180110353;
    lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar7,local_58[2],local_58[1],(uint *)0x0,8);
    if (lVar3 < 0) goto LAB_180110353;
    uVar7 = 0;
    if (param_5 != 0) {
      do {
        if ((**(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*param_4 * 8) & 0x17)
            == 0) break;
        uVar7 = uVar7 + 1;
        param_4 = param_4 + 1;
      } while (uVar7 < param_5);
    }
    if ((uVar7 == param_5) && (param_5 != 0)) {
      puVar14 = puVar9;
      uVar13 = uVar10;
      do {
        uVar7 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar1 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar7 * 8);
        *puVar1 = *puVar1 | 0x17;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    if (param_2 != (uint *)0x0) {
      memcpy(param_2,puVar9,uVar10 << 2);
    }
    if (param_3 != (uint *)0x0) {
      puVar9 = local_58[2];
      goto LAB_180110342;
    }
  }
  lVar3 = 0;
LAB_180110353:
  BasePrivate__Delete(puVar6);
  return lVar3;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitPow
// Address: 18011038c   Size: 1664 bytes
// Mangled: ?EmitPow@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI11I@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitPow(class D3DXShader__CNode * __ptr64,unsigned
   int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitPow
          (CCompiler *self,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  bool bVar4;
  uint *puVar5;
  long lVar6;
  int iVar7;
  CCompiler *pCVar8;
  uint *puVar9;
  uint *puVar10;
  __uint64 _Var11;
  longlong lVar12;
  uint uVar13;
  CD3DXNEW *pCVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint **ppuVar20;
  uint uVar21;
  bool bVar22;
  ulong uVar23;
  double local_78;
  uint *local_70 [7];
  
  uVar19 = CONCAT44(0,param_5);
  local_78 = 0.0;
  local_70[0] = (uint *)0x0;
  bVar22 = true;
  puVar9 = (uint *)0x0;
  bVar4 = true;
  uVar17 = 0;
  if (param_5 != 0) {
    puVar10 = param_3;
    do {
      lVar6 = EvalValue(self,*puVar10,&local_78);
      if (lVar6 < 0) break;
      if (local_78 != 0.0) {
        bVar22 = false;
      }
      if (local_78 != 1.0) {
        bVar4 = false;
      }
      uVar17 = uVar17 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar17 < param_5);
  }
  if ((uVar17 == param_5) && ((bVar22 || (bVar4)))) {
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = uVar19;
    pCVar14 = SUB168(ZEXT816(4) * auVar2,8);
    pCVar8 = SUB168(ZEXT816(4) * auVar2,0);
    if (pCVar14 != (CD3DXNEW *)0x0) {
      pCVar8 = (CCompiler *)0xffffffffffffffff;
    }
    puVar9 = operator_new((__uint64)pCVar8,pCVar14);
    if (puVar9 != (uint *)0x0) {
      puVar10 = puVar9;
      if (param_5 != 0) {
        do {
          if (bVar22) {
            uVar17 = *(uint *)((longlong)&self->field_0x38 + 4);
          }
          else {
            uVar17 = *(uint *)&self->field_0x38;
          }
          pCVar8 = (CCompiler *)(ulonglong)uVar17;
          *puVar10 = uVar17;
          puVar10 = puVar10 + 1;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      iVar7 = EmitTemp(pCVar8,param_2,param_5);
      if (iVar7 < 0) goto LAB_1801109d6;
      uVar23 = 0;
      uVar15 = param_5 & 0xfffff | 0x10000000;
      puVar10 = puVar9;
LAB_1801104c8:
      iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar15,param_2,puVar10,(uint *)0x0,uVar23);
      if (iVar7 < 0) goto LAB_1801109d6;
LAB_1801104e3:
      iVar7 = 0;
      goto LAB_1801109d6;
    }
  }
  else {
    uVar17 = 1;
    bVar22 = param_5 == 1;
    if (1 < param_5) {
      puVar10 = param_4;
      do {
        puVar10 = puVar10 + 1;
        if (*param_4 != *puVar10) break;
        uVar17 = uVar17 + 1;
      } while (uVar17 < param_5);
      bVar22 = uVar17 == param_5;
    }
    if (bVar22) {
      pCVar8 = self;
      lVar6 = EvalValue(self,*param_4,(double *)local_70);
      puVar10 = local_70[0];
      uVar17 = 0;
      iVar7 = 0;
      if (-1 < lVar6) {
        uVar21 = GhidraCast<uint>(GhidraCast<double>(local_70[0]));
        if (1e-06 <= ABS(GhidraCast<double>(local_70[0]) - (double)(int)uVar21)) {
          if (ABS(ABS(GhidraCast<double>(local_70[0])) - 0.5) < 1e-06) {
            iVar7 = EmitTemp(pCVar8,param_2,param_5);
            if (iVar7 < 0) goto LAB_1801109d6;
            iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,param_5 & 0xfffff | 0x10700000,param_2,param_3,(uint *)0x0
                             ,4);
            if (iVar7 < 0) goto LAB_1801109d6;
            if (0.0 <= GhidraCast<double>(puVar10)) {
              uVar23 = 4;
              uVar15 = param_5 & 0xfffff | 0x10300000;
              puVar10 = param_2;
              goto LAB_1801104c8;
            }
            goto LAB_1801104e3;
          }
        }
        else {
          uVar16 = -uVar21;
          if ((int)-uVar21 < 0) {
            uVar16 = uVar21;
          }
          uVar13 = uVar17;
          uVar18 = uVar16;
          if (uVar16 == 0) {
LAB_18011059c:
            uVar18 = uVar17;
          }
          else {
            do {
              iVar7 = iVar7 + 1;
              uVar13 = uVar13 + (uVar18 & 1);
              uVar18 = uVar18 >> 1;
            } while (uVar18 != 0);
            if (uVar13 == 0) goto LAB_18011059c;
            uVar18 = uVar13 - 1;
          }
          uVar13 = iVar7 + -1 + uVar18;
          if (iVar7 == 0) {
            uVar13 = uVar18;
          }
          lVar12 = self->field_0x10;
          uVar18 = uVar13 + param_5;
          if (-1 < (int)uVar21) {
            uVar18 = uVar13;
          }
          if (((*(byte *)(lVar12 + 0x84) & 0x40) == 0) ||
             ((*(byte *)((longlong)&self->field_0x20 + 4) & 0x20) == 0)) {
            iVar7 = 1;
            if (*(int *)(lVar12 + 0x7c) != 0) {
              iVar7 = *(int *)(lVar12 + 0x7c);
            }
            uVar13 = iVar7 * param_5 * 2;
          }
          else {
            uVar13 = param_5;
          }
          if (uVar18 <= uVar13 + 1) {
            GhidraSub((void *)&(auVar3), 8, 8) = 0;
            GhidraSub((void *)&(auVar3), 0, 8) = uVar19;
            pCVar14 = SUB168(ZEXT816(4) * auVar3,8);
            pCVar8 = SUB168(ZEXT816(4) * auVar3,0);
            if (pCVar14 != (CD3DXNEW *)0x0) {
              pCVar8 = (CCompiler *)0xffffffffffffffff;
            }
            puVar9 = operator_new((__uint64)pCVar8,pCVar14);
            if (puVar9 == (uint *)0x0) goto LAB_1801108b1;
            if (param_5 != 0) {
              if (3 < param_5) {
                puVar1 = &self->field_0x38;
                uVar18 = *(uint *)puVar1;
                if ((puVar1 < puVar9) || (puVar9 + (param_5 - 1) < puVar1)) {
                  do {
                    uVar17 = uVar17 + 4;
                  } while (uVar17 < (param_5 & 0xfffffffc));
                  puVar10 = puVar9;
                  for (lVar12 = (ulonglong)(param_5 >> 2) << 2; lVar12 != 0; lVar12 = lVar12 + -1) {
                    *puVar10 = uVar18;
                    puVar10 = puVar10 + 1;
                  }
                  pCVar8 = (CCompiler *)0x0;
                  if (param_5 <= uVar17) goto LAB_18011066f;
                }
              }
              pCVar8 = (CCompiler *)(puVar9 + uVar17);
              uVar19 = (ulonglong)(param_5 - uVar17);
              do {
                *(uint *)pCVar8->pad_0x0 = *(uint *)&self->field_0x38;
                pCVar8 = (CCompiler *)((longlong)pCVar8->pad_0x0 + 4);
                uVar19 = uVar19 - 1;
              } while (uVar19 != 0);
            }
LAB_18011066f:
            iVar7 = EmitTemp(pCVar8,param_2,param_5);
            if (-1 < iVar7) {
              uVar17 = param_5 & 0xfffff;
              pCVar8 = self;
              iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar17 | 0x10000000,param_2,puVar9,(uint *)0x0,0);
              if (-1 < iVar7) {
                if (uVar16 == 0) {
LAB_1801107a4:
                  if ((-1 < (int)uVar21) ||
                     (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,param_5 & 0xfffff | 0x10300000,param_2,param_2,
                                       (uint *)0x0,0), -1 < iVar7)) {
                    iVar7 = 0;
                  }
                }
                else {
                  iVar7 = EmitTemp(pCVar8,puVar9,param_5);
                  if (-1 < iVar7) {
                    iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar17 | 0x10000000,puVar9,param_3,(uint *)0x0,0);
                    while (-1 < iVar7) {
                      do {
                        if (uVar16 == 0) goto LAB_1801107a4;
                        if (((uVar16 & 1) != 0) &&
                           (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar17 | 0x20500000,param_2,param_2,puVar9
                                             ,0), iVar7 < 0)) goto LAB_1801109d6;
                        uVar16 = uVar16 >> 1;
                      } while (uVar16 == 0);
                      iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar17 | 0x20500000,puVar9,puVar9,puVar9,4);
                    }
                  }
                }
              }
            }
            goto LAB_1801109d6;
          }
        }
      }
    }
    local_70[1] = (uint *)0x0;
    GhidraArrFill((void *)&(auVar3), ZEXT816(4) * ZEXT416(param_5 * 2), 16);
    pCVar14 = GhidraSub((void *)&(auVar3), 8, 8);
    _Var11 = GhidraSub((void *)&(auVar3), 0, 8);
    if (pCVar14 != (CD3DXNEW *)0x0) {
      _Var11 = 0xffffffffffffffff;
    }
    puVar9 = operator_new(_Var11,pCVar14);
    if (puVar9 != (uint *)0x0) {
      ppuVar20 = local_70;
      uVar17 = 0;
      do {
        uVar21 = uVar17 + 1;
        pCVar8 = (CCompiler *)(puVar9 + uVar17 * param_5);
        *ppuVar20 = (uint *)pCVar8;
        puVar10 = local_70[0];
        ppuVar20 = ppuVar20 + 1;
        uVar17 = uVar21;
      } while (uVar21 < 2);
      iVar7 = EmitTemp(pCVar8,local_70[0],param_5);
      puVar5 = local_70[1];
      if (((-1 < iVar7) && (iVar7 = EmitTemp(pCVar8,local_70[1],param_5), -1 < iVar7)) &&
         (iVar7 = EmitTemp(pCVar8,param_2,param_5), -1 < iVar7)) {
        uVar17 = param_5 & 0xfffff;
        iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar17 | 0x10600000,puVar10,param_3,(uint *)0x0,0);
        if (((-1 < iVar7) &&
            (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar17 | 0x20500000,puVar5,param_4,puVar10,0), -1 < iVar7
            )) && (iVar7 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar17 | 0x10500000,param_2,puVar5,(uint *)0x0,4),
                  -1 < iVar7)) {
          iVar7 = 0;
        }
      }
      goto LAB_1801109d6;
    }
  }
LAB_1801108b1:
  iVar7 = -0x7ff8fff2;
LAB_1801109d6:
  BasePrivate__Delete(puVar9);
  return iVar7;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitProgram
// Address: 180110a14   Size: 340 bytes
// Mangled: ?EmitProgram@CCompiler@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitProgram(void) __ptr64 */

long __thiscall D3DXShader__CCompiler__EmitProgram(CCompiler *self)

{
  CNode *pCVar1;
  CBaseProgram *this_00;
  undefined1 auVar2[16];
  long lVar3;
  uint uVar4;
  __uint64 _Var5;
  void *_Dst;
  CD3DXNEW *pCVar6;
  
  pCVar1 = (CNode *)self->field_0x8;
  if ((pCVar1 == (CNode *)0x0) || (*(int *)&pCVar1->field_0x8 != 4)) {
LAB_180110b5b:
    lVar3 = 0;
  }
  else {
    if ((CProgram *)self->field_0x10 != (CProgram *)0x0) {
      lVar3 = CProgram__Initialize
                        ((CProgram *)self->field_0x10,pCVar1,
                         (CTErrors *)(*(longlong *)self->pad_0x0 + 0x20),*(ulong *)&self->field_0x20
                         ,*(ulong *)((longlong)&self->field_0x20 + 4));
      if (lVar3 < 0) {
        return lVar3;
      }
      BasePrivate__Delete((void *)self->field_0x28);
      GhidraArrFill(auVar2, ZEXT816(4) * ZEXT416(*(uint *)&pCVar1[2].field_0x8), sizeof(auVar2));
      pCVar6 = GhidraSub((void *)&(auVar2), 8, 8);
      _Var5 = GhidraSub((void *)&(auVar2), 0, 8);
      if (pCVar6 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var5,pCVar6);
      self->field_0x28 = _Dst;
      if (_Dst == (void *)0x0) {
        return -0x7ff8fff2;
      }
      memset(_Dst,0xff,(ulonglong)*(uint *)&pCVar1[2].field_0x8 << 2);
      uVar4 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self->field_0x10,
                         *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,1.0);
      *(uint *)&self->field_0x38 = uVar4;
      uVar4 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self->field_0x10,
                         *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.0);
      this_00 = (CBaseProgram *)self->field_0x10;
      *(uint *)((longlong)&self->field_0x38 + 4) = uVar4;
      uVar4 = CBaseProgram__AddArgument(this_00,*(uint *)&this_00[2].field_0x10,0,0,-1.0);
      *(undefined4 *)&self->field_0x48 = 0xffffffff;
      *(uint *)&self->field_0x40 = uVar4;
      *(undefined4 *)((longlong)&self->field_0x40 + 4) = *(undefined4 *)&self->field_0x38;
      *(undefined4 *)((longlong)&self->field_0x48 + 4) = 1;
      lVar3 = EmitStatement(self,*(CNode **)pCVar1[3].pad_0x0,(uint *)0x0);
      if (lVar3 < 0) {
        return lVar3;
      }
      if (*(int *)((longlong)&self->field_0x60 + 4) == 0) goto LAB_180110b5b;
    }
    lVar3 = -0x7fffbffb;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitSinCos
// Address: 180110b70   Size: 2963 bytes
// Mangled: ?EmitSinCos@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI11I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EmitSinCos(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EmitSinCos
          (CCompiler *self,CNode *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  CBaseProgram *this_00;
  undefined1 auVar1[16];
  bool bVar2;
  long lVar3;
  __uint64 _Var4;
  ulonglong uVar5;
  ulonglong uVar6;
  CCompiler *pCVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  CD3DXNEW *pCVar11;
  uint **ppuVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStackY_248[32];
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint *local_1d8;
  void *local_1d0;
  uint *local_1c8;
  longlong local_1c0;
  longlong local_1b8;
  longlong local_1b0;
  longlong local_1a8;
  longlong local_1a0;
  longlong local_198;
  double local_190;
  double dStack_188;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170 [2];
  undefined8 local_168;
  uint local_160;
  uint local_15c;
  undefined8 local_158;
  uint *local_148 [15];
  uint *local_d0;
  uint *local_c8;
  uint *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_248;
  uVar14 = 0;
  uVar6 = (ulonglong)param_5;
  local_1c8 = param_4;
  bVar2 = true;
  local_1d0 = (void *)0x0;
  for (uVar9 = 1; uVar9 < param_5; uVar9 = uVar9 + 1) {
    if (param_2[uVar9] != *param_2) {
      bVar2 = false;
      break;
    }
  }
  this_00 = (CBaseProgram *)self->field_0x10;
  local_1d8 = param_3;
  local_168 = param_1;
  if ((*(uint *)(this_00[2].pad_0x0 + 4) >> 9 & 1) == 0) {
    if (((*(uint *)(this_00[2].pad_0x0 + 4) >> 8 & 1) == 0) || (!bVar2)) {
      local_204 = -(uint)(param_3 != (uint *)0x0) & param_5;
      local_1dc = -(uint)(param_4 != (uint *)0x0) & param_5;
      uVar9 = local_1dc + local_204;
      local_1fc = CBaseProgram__AddArgument
                            (this_00,*(uint *)&this_00[2].field_0x10,0,0,0.15915493866300567);
      local_208 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.25);
      local_200 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.5);
      local_1f8 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             6.2831854820251465);
      local_1f4 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             -3.1415927410125732);
      local_1f0 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             -2.5239851768993087e-07);
      local_1ec = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             2.47609e-05);
      local_1e8 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             -0.0013888397);
      local_1e4 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             0.0416666418);
      local_1e0 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             -0.4999999963);
      memset(local_148 + 1,0,0xd0);
      GhidraArrFill((void *)&(auVar1), ZEXT816(4) * ZEXT416(uVar9 * 0x1b), 16);
      pCVar11 = GhidraSub((void *)&(auVar1), 8, 8);
      _Var4 = GhidraSub((void *)&(auVar1), 0, 8);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        _Var4 = 0xffffffffffffffff;
      }
      local_1d0 = operator_new(_Var4,pCVar11);
      if (local_1d0 == (void *)0x0) {
        lVar3 = -0x7ff8fff2;
        goto LAB_1801116c5;
      }
      ppuVar12 = local_148;
      uVar13 = 0;
      do {
        uVar10 = uVar13 + 1;
        pCVar7 = (CCompiler *)((longlong)local_1d0 + (ulonglong)(uVar13 * uVar9) * 4);
        *ppuVar12 = (uint *)pCVar7;
        ppuVar12 = ppuVar12 + 1;
        uVar13 = uVar10;
      } while (uVar10 < 0x1b);
      for (; uVar14 < 0xf; uVar14 = uVar14 + 1) {
        lVar3 = EmitTemp(pCVar7,local_148[uVar14],uVar9);
        if (lVar3 < 0) goto LAB_1801116c5;
      }
      uVar14 = 0;
      if (uVar9 != 0) {
        local_1c0 = (longlong)local_b8 - (longlong)local_d0;
        local_1b8 = (longlong)local_b0 - (longlong)local_d0;
        local_1b0 = (longlong)local_a8 - (longlong)local_d0;
        local_1a8 = (longlong)local_a0 - (longlong)local_d0;
        local_1a0 = (longlong)local_98 - (longlong)local_d0;
        local_198 = (longlong)local_90 - (longlong)local_d0;
        local_158 = (longlong)local_88 - (longlong)local_d0;
        local_190 = (double)((longlong)local_80 - (longlong)local_d0);
        puVar8 = local_d0;
        do {
          if (uVar14 < local_204) {
            uVar13 = *(uint *)((longlong)puVar8 + ((longlong)local_1d8 - (longlong)local_d0));
          }
          else {
            uVar13 = param_4[uVar14 - local_204];
          }
          *puVar8 = uVar13;
          *(uint *)((longlong)puVar8 + ((longlong)local_c8 - (longlong)local_d0)) = local_1fc;
          uVar13 = local_200;
          if (local_204 > uVar14) {
            uVar13 = local_208;
          }
          *(uint *)((longlong)puVar8 + ((longlong)local_c0 - (longlong)local_d0)) = uVar13;
          *(uint *)((longlong)puVar8 + local_1c0) = local_1f8;
          *(uint *)((longlong)puVar8 + local_1b8) = local_1f4;
          *(uint *)((longlong)puVar8 + local_1b0) = local_1f0;
          *(uint *)((longlong)puVar8 + local_1a8) = local_1ec;
          *(uint *)((longlong)puVar8 + local_1a0) = local_1e8;
          *(uint *)(local_198 + (longlong)puVar8) = local_1e4;
          *(uint *)(local_158 + (longlong)puVar8) = local_1e0;
          *(undefined4 *)((longlong)puVar8 + (longlong)local_190) = *(undefined4 *)&self->field_0x38
          ;
          if (local_204 <= uVar14) {
            uVar13 = param_2[uVar14 - local_204];
          }
          else {
            uVar13 = *(uint *)(((longlong)param_2 - (longlong)local_d0) + (longlong)puVar8);
          }
          uVar14 = uVar14 + 1;
          *(uint *)(((longlong)local_78 - (longlong)local_d0) + (longlong)puVar8) = uVar13;
          puVar8 = puVar8 + 1;
          param_4 = local_1c8;
        } while (uVar14 < uVar9);
        param_1 = local_168;
      }
      uVar14 = uVar9 & 0xfffff;
      uVar13 = uVar14 | 0x20500000;
      lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_148[0],local_78,local_c8,0);
      if (lVar3 < 0) goto LAB_1801116c5;
      local_208 = uVar14 | 0x20400000;
      lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,local_208,local_148[1],local_148[0],local_c0,0);
      if (((((((lVar3 < 0) ||
              (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar14 | 0x10400000,local_148[2],local_148[1],
                                (uint *)0x0,0x14), lVar3 < 0)) ||
             (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_148[3],local_148[2],local_b8,4), lVar3 < 0)
             ) || ((lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,local_208,local_148[4],local_148[3],local_b0,0),
                   lVar3 < 0 ||
                   (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_148[5],local_148[4],local_148[4],4),
                   lVar3 < 0)))) ||
           (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar13,local_148[6],local_148[5],local_a8,0), lVar3 < 0))
          || (((lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,local_208,local_148[7],local_148[6],local_a0,0),
               lVar3 < 0 ||
               (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20500000,local_148[8],local_148[5]
                                 ,local_148[7],0), lVar3 < 0)) ||
              ((lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20400000,local_148[9],local_148[8]
                                 ,local_98,0), lVar3 < 0 ||
               (((lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20500000,local_148[10],
                                   local_148[5],local_148[9],0), lVar3 < 0 ||
                 (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20400000,local_148[0xb],
                                   local_148[10],local_90,0), lVar3 < 0)) ||
                (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20500000,local_148[0xc],
                                  local_148[5],local_148[0xb],0), lVar3 < 0)))))))) ||
         (((lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20400000,local_148[0xd],local_148[0xc]
                             ,local_88,0), lVar3 < 0 ||
           (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20500000,local_148[0xe],local_148[5],
                             local_148[0xd],0), lVar3 < 0)) ||
          (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,uVar9 & 0xfffff | 0x20400000,local_d0,local_148[0xe],
                            local_80,0x10), lVar3 < 0)))) goto LAB_1801116c5;
      uVar6 = (ulonglong)local_204;
      memcpy(local_1d8,local_d0,uVar6 * 4);
      memcpy(local_1c8,local_d0 + uVar6,(ulonglong)local_1dc << 2);
    }
    else {
      local_204 = CBaseProgram__AddArgument
                            (this_00,*(uint *)&this_00[2].field_0x10,0,0,0.15915493866300567);
      local_208 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,0.5);
      local_200 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             6.2831854820251465);
      local_1fc = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x10,
                             *(uint *)&((CBaseProgram *)self->field_0x10)[2].field_0x10,0,0,
                             -3.1415927410125732);
      local_190 = 0.0;
      dStack_188 = 0.0;
      pCVar7 = self;
      lVar3 = EvalRange(self,*param_2,(_D3DXRANGE *)&local_190);
      if (lVar3 < 0) goto LAB_1801116c5;
      if ((local_190 < -3.1415927410125732) || (3.1415927410125732 < dStack_188)) {
        lVar3 = EmitTemp(pCVar7,&local_180,5);
        if (((lVar3 < 0) ||
            (((lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_180,param_2,&local_204,0), lVar3 < 0
              || (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,&local_17c,&local_180,&local_208,0),
                 lVar3 < 0)) ||
             (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,0x10400001,&local_178,&local_17c,(uint *)0x0,0x14),
             lVar3 < 0)))) ||
           (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20500001,&local_174,&local_178,&local_200,4), lVar3 < 0)
           ) goto LAB_1801116c5;
        pCVar7 = self;
        lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,0x20400001,local_170,&local_174,&local_1fc,0);
        if (lVar3 < 0) goto LAB_1801116c5;
      }
      else {
        local_170[0] = *param_2;
      }
      uVar9 = local_170[0];
      lVar3 = EmitTemp(pCVar7,(uint *)&local_158,4);
      if (lVar3 < 0) goto LAB_1801116c5;
      local_168 = (CNode *)CONCAT44(uVar9,uVar9);
      local_160 = uVar9;
      local_15c = uVar9;
      lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,0x50300004,(uint *)&local_158,(uint *)&local_168,(uint *)0x0,
                       0x10);
      if (lVar3 < 0) goto LAB_1801116c5;
      if ((param_4 != (uint *)0x0) && (param_5 != 0)) {
        for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_4 = (uint)local_158;
          param_4 = param_4 + 1;
        }
      }
      if ((local_1d8 != (uint *)0x0) && (param_5 != 0)) {
        puVar8 = local_1d8;
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = GhidraSub((void *)&(local_158), 4, 4);
          puVar8 = puVar8 + 1;
        }
      }
    }
  }
  else if (((param_3 != (uint *)0x0) &&
           (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,param_5 & 0xfffff | 0x10800000,param_3,param_2,(uint *)0x0
                             ,0x10), lVar3 < 0)) ||
          ((param_4 != (uint *)0x0 &&
           (lVar3 = D3DXShader__CCompiler__EmitInst(self,param_1,param_5 & 0xfffff | 0x10900000,param_4,param_2,(uint *)0x0
                             ,0x10), lVar3 < 0)))) goto LAB_1801116c5;
  lVar3 = 0;
LAB_1801116c5:
  BasePrivate__Delete(local_1d0);
  return lVar3;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitStatement
// Address: 18011170c   Size: 1256 bytes
// Mangled: ?EmitStatement@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitStatement(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall D3DXShader__CCompiler__EmitStatement(CCompiler *self,CNode *param_1,uint *param_2)

{
  CBaseProgram *this_00;
  CInstruction *this_01;
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  CNode *pCVar12;
  uint *_Src;
  longlong *plVar13;
  longlong lVar14;
  uint local_res10 [2];
  uint *local_res18;
  uint local_res20;
  CNode *pCVar15;
  CNode *local_58;
  
  if (param_1 == (CNode *)0x0) {
    return 0;
  }
  if (*(int *)&self->field_0x68 != 0) {
    return 0;
  }
  if (*(int *)((longlong)&self->field_0x68 + 4) != 0) {
    return 0;
  }
  uVar9 = *(uint *)(self->field_0x10 + 0x10);
  uVar10 = (ulonglong)uVar9;
  local_res18 = param_2;
  local_res20 = uVar9;
  if (*(int *)&param_1->field_0x8 != 6) {
    if (*(int *)&param_1->field_0x8 != 0xc) {
      if (*(int *)&param_1->field_0x8 != 1) {
        D3DXShader__CCompiler__Error(self,(CNode *)0x0,0,"internal error: unrecognized statement");
        return -0x7fffbffb;
      }
      while (((param_1 != (CNode *)0x0 && (*(int *)&self->field_0x68 == 0)) &&
             (*(int *)((longlong)&self->field_0x68 + 4) == 0))) {
        lVar5 = EmitStatement(self,*(CNode **)param_1[1].pad_0x0,(uint *)0x0);
        if (lVar5 < 0) {
          return lVar5;
        }
        param_1 = (CNode *)param_1[1].field_0x8;
      }
      goto LAB_180111952;
    }
    iVar6 = *(int *)param_1[2].pad_0x0;
    if ((iVar6 == 0) || (iVar6 == 1)) {
      lVar5 = EmitExpression(self,(CNode *)param_1[2].field_0x8,(uint *)0x0,0);
      if (lVar5 < 0) {
        return lVar5;
      }
      lVar7 = self->field_0x10;
      lVar14 = 0;
      uVar11 = 0;
      if (uVar9 < *(uint *)(lVar7 + 0x10)) {
        uVar8 = (ulonglong)(*(uint *)(lVar7 + 0x10) - uVar9);
        plVar13 = (longlong *)(*(longlong *)(lVar7 + 0x28) + uVar10 * 8);
        do {
          if (*(int *)(*plVar13 + 0x54) == *(int *)&self->field_0x50) {
            lVar1 = *(longlong *)(*plVar13 + 0x58);
            if (((lVar1 != 0) && (*(int *)(lVar1 + 8) == 0xd)) &&
               (uVar11 <= *(uint *)(lVar1 + 0x68))) {
              uVar11 = *(uint *)(lVar1 + 0x68);
              lVar14 = lVar1;
            }
          }
          plVar13 = plVar13 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        do {
          lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0x28) + (ulonglong)uVar9 * 8);
          if (*(int *)(lVar7 + 0x54) == *(int *)&self->field_0x50) {
            *(longlong *)(lVar7 + 0x58) = lVar14;
          }
          lVar7 = self->field_0x10;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(lVar7 + 0x10));
      }
      *(uint *)&self->field_0x68 = (uint)(*(int *)param_1[2].pad_0x0 == 1);
      goto LAB_180111952;
    }
    if (iVar6 == 2) {
      local_res10[0] = 0;
      lVar5 = EmitTemp((CCompiler *)0x0,local_res10,1);
      if (lVar5 < 0) {
        return lVar5;
      }
      lVar5 = EmitExpression(self,*(CNode **)param_1[3].pad_0x0,local_res10,0);
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar6 = EmitIf(self,*(CNode **)param_1[3].pad_0x0,local_res10[0],(CNode *)param_1[3].field_0x8
                     ,*(CNode **)param_1[4].pad_0x0,(uint *)0x0);
    }
    else {
      if (iVar6 == 3) {
        pCVar12 = (CNode *)param_1[2].field_0x8;
LAB_180111a6e:
        pCVar15 = (CNode *)param_1[3].field_0x8;
      }
      else {
        if (iVar6 == 4) {
          pCVar12 = (CNode *)0x0;
          goto LAB_180111a6e;
        }
        if (iVar6 != 5) {
          if (iVar6 == 6) {
            lVar5 = EmitClip(self,*(CNode **)param_1[3].pad_0x0,(uint *)&self->field_0x40,1);
            if (lVar5 < 0) {
              return lVar5;
            }
            *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
          }
          goto LAB_180111952;
        }
        pCVar12 = (CNode *)param_1[3].field_0x8;
        pCVar15 = pCVar12;
      }
      iVar6 = EmitFor(self,param_1,pCVar12,*(CNode **)param_1[3].pad_0x0,pCVar15);
    }
    if (iVar6 < 0) {
      return iVar6;
    }
    goto LAB_180111952;
  }
  if (*(int *)param_1[2].pad_0x0 == 1) {
    lVar7 = *(longlong *)param_1[3].pad_0x0;
    local_res10[0] = *(uint *)(lVar7 + 0x24);
    uVar9 = *(uint *)(lVar7 + 0x20);
    uVar11 = *(uint *)(lVar7 + 0x2c);
    if (*(int *)(lVar7 + 0x28) == 0) {
      if ((uVar11 & 0x40) == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
LAB_1801117ac:
      bVar2 = false;
    }
    else {
      bVar3 = false;
      bVar2 = true;
      if ((uVar11 & 2) == 0) goto LAB_1801117ac;
    }
    local_58 = *(CNode **)(lVar7 + 0x50);
    pCVar12 = *(CNode **)(lVar7 + 0x30);
    *(uint *)(lVar7 + 0x2c) = uVar11 & 0xfffff3ff;
    if ((uVar11 >> 7 & 1) != 0) {
      EmitExpression(self,*(CNode **)(*(longlong *)param_1[3].pad_0x0 + 0x40),
                     (uint *)(self->field_0x28 + (ulonglong)uVar9 * 4),0);
      goto LAB_180111952;
    }
  }
  else {
    if (*(int *)param_1[2].pad_0x0 != 2) {
      return 0;
    }
    lVar7 = *(longlong *)param_1[3].pad_0x0;
    bVar3 = false;
    bVar2 = false;
    local_58 = *(CNode **)(lVar7 + 0x60);
    local_res10[0] = *(uint *)(lVar7 + 0x24);
    uVar9 = *(uint *)(lVar7 + 0x20);
    pCVar12 = *(CNode **)(lVar7 + 0x38);
    *(uint *)(lVar7 + 0x28) = *(uint *)(lVar7 + 0x28) & 0xfffff3ff;
  }
  uVar4 = local_res10[0];
  for (uVar11 = uVar9; -uVar9 + uVar11 < uVar4; uVar11 = uVar11 + 1) {
    if ((!bVar2) || (*(int *)(self->field_0x28 + (ulonglong)uVar11 * 4) == -1)) {
      this_00 = (CBaseProgram *)self->field_0x10;
      if (bVar3) {
        uVar4 = *(uint *)((longlong)&this_00[2].field_0x10 + 4);
      }
      else {
        uVar4 = *(uint *)((longlong)&this_00[2].field_0x8 + 4);
      }
      uVar4 = CBaseProgram__AddArgument(this_00,uVar4,0,0,0.0);
      if (uVar4 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      if ((uVar4 < *(uint *)(self->field_0x10 + 0xc)) &&
         (lVar7 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar4 * 8),
         lVar7 != 0)) {
        *(uint *)(lVar7 + 0x30) = uVar11;
        *(uint *)(lVar7 + 0x68) = -uVar9 + uVar11;
        *(CNode **)(lVar7 + 0x60) = param_1;
      }
      *(uint *)(self->field_0x28 + (ulonglong)uVar11 * 4) = uVar4;
      uVar4 = local_res10[0];
    }
  }
  if (bVar3) {
    lVar5 = ApplyType(self,pCVar12,(uint *)(self->field_0x28 + (ulonglong)uVar9 * 4),uVar4);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = D3DXShader__CCompiler__Vectorize(self,pCVar12,(uint *)(self->field_0x28 + (ulonglong)uVar9 * 4),
                      *(uint *)(self->field_0x10 + 0x94),1,0,(CNode *)0x0,local_58);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = VectorizeDefaults(self,*(CNode **)param_1[3].pad_0x0);
    if (lVar5 < 0) {
      return lVar5;
    }
  }
  uVar10 = (ulonglong)local_res20;
LAB_180111952:
  if ((*(int *)((longlong)&self->field_0x68 + 4) != 0) && (local_res18 != (uint *)0x0)) {
    lVar7 = self->field_0x10;
    pCVar12 = (CNode *)0x0;
    uVar9 = (uint)uVar10;
    _Src = local_res18;
    if (uVar9 < *(uint *)(lVar7 + 0x10)) {
      do {
        uVar11 = (uint)uVar10;
        this_01 = *(CInstruction **)(*(longlong *)(lVar7 + 0x28) + uVar10 * 8);
        if ((*(uint *)this_01->pad_0x0 & 0xfff00000) == 0x11000000) {
          pCVar12 = (CNode *)this_01->field_0x58;
        }
        uVar8 = uVar10;
        CInstruction___scalar_deleting_destructor_(this_01,uVar11);
        uVar10 = (ulonglong)(uVar11 + 1);
        *(undefined8 *)(*(longlong *)(self->field_0x10 + 0x28) + uVar8 * 8) = 0;
        lVar7 = self->field_0x10;
      } while (uVar11 + 1 < *(uint *)(lVar7 + 0x10));
    }
    *(uint *)(lVar7 + 0x10) = uVar9;
    memcpy((void *)self->field_0x28,_Src,(ulonglong)*(uint *)(self->field_0x8 + 0x28) << 2);
    lVar5 = EmitClip(self,pCVar12,(uint *)&self->field_0x40,1);
    if (lVar5 < 0) {
      return lVar5;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__EmitTemp
// Address: 180111bfc   Size: 37 bytes
// Mangled: ?EmitTemp@CCompiler@D3DXShader@@IEAAJPEAII@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EmitTemp(unsigned int * __ptr64,unsigned int)
   __ptr64 */

long __thiscall D3DXShader__CCompiler__EmitTemp(CCompiler *self,uint *param_1,uint param_2)

{
  if (param_2 != 0) {
    memset(param_1,-1,(ulonglong)param_2 << 2);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__Error
// Address: 180111c28   Size: 159 bytes
// Mangled: ?Error@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__Error(class D3DXShader__CNode * __ptr64,unsigned
   int,char const * __ptr64,...) __ptr64 */

long __thiscall
D3DXShader__CCompiler__Error(CCompiler *self,CNode *param_1,uint param_2,char *param_3,...)

{
  D3DXTOKEN *pDVar1;
  char cStack0000000000000028;
  undefined1 auStack_168[32];
  char *local_148;
  char local_128 [255];
  undefined1 local_29;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_168;
  *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
  StringCbVPrintfA(local_128,0x100,param_3,&cStack0000000000000028);
  local_29 = 0;
  pDVar1 = D3DXShader__CCompiler__GetToken(self,param_1);
  local_148 = local_128;
  CTErrors__Error((CTErrors *)(*(longlong *)self->pad_0x0 + 0x20),pDVar1,param_2,"%s");
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__EvalRange
// Address: 180111cd0   Size: 3340 bytes
// Mangled: ?EvalRange@CCompiler@D3DXShader@@IEAAJIPEAU_D3DXRANGE@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EvalRange(unsigned int,struct
   D3DXShader___D3DXRANGE * __ptr64) __ptr64 */

long __thiscall D3DXShader__CCompiler__EvalRange(CCompiler *self,uint param_1,_D3DXRANGE *param_2)

{
  longlong lVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 auVar4[16];
  double dVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double local_res8;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  double dStack_a0;
  
  lVar1 = self->field_0x10;
  puVar2 = *(uint **)(*(longlong *)(lVar1 + 0x20) + (ulonglong)param_1 * 8);
  if ((*puVar2 & 0x100) != 0) {
    if (param_2 == (_D3DXRANGE *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2 = *(undefined8 *)(puVar2 + 8);
    uVar15 = *(undefined8 *)(puVar2 + 10);
LAB_180111d51:
    *(undefined8 *)(param_2 + 8) = uVar15;
    return 0;
  }
  if ((*puVar2 & 0x80) != 0) {
    if (param_2 == (_D3DXRANGE *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2 = *(undefined8 *)(puVar2 + 8);
    uVar15 = *(undefined8 *)(puVar2 + 8);
    goto LAB_180111d51;
  }
  dVar12 = (double)self->field_0xd8;
  dVar13 = (double)self->field_0xd0;
  local_a8 = dVar12;
  dStack_a0 = dVar13;
  if (puVar2[2] == 0xffffffff) {
    if (((*(byte *)(*(longlong *)(*(longlong *)(lVar1 + 0x18) + (ulonglong)puVar2[1] * 8) + 8) & 2)
         != 0) && (puVar2[0x12] != 0xffffffff)) {
      uVar8 = puVar2[4];
      uVar11 = (ulonglong)uVar8;
      puVar3 = *(uint **)(*(longlong *)(lVar1 + 0x28) + (ulonglong)puVar2[0x12] * 8);
      uVar10 = *puVar3;
      if ((uVar10 & 0xf0000000) == 0x10000000) {
        uVar10 = uVar10 & 0xfff00000;
        if ((((((uVar10 == 0x10f00000) || (uVar10 == 0x11000000)) || (uVar10 == 0x11100000)) ||
             ((uVar10 == 0x11200000 || (uVar10 == 0x11300000)))) || (uVar10 == 0x11400000)) ||
           (uVar10 == 0x11500000)) goto LAB_180111e11;
        local_c8 = 0.0;
        dStack_c0 = 0.0;
        lVar6 = EvalRangeNoRecurse(self,*(uint *)(*(longlong *)(puVar3 + 2) + uVar11 * 4),
                                   (_D3DXRANGE *)&local_c8);
        dVar14 = local_c8;
        if (lVar6 < 0) goto LAB_180112829;
        uVar8 = *puVar3 & 0xfff00000;
        if (uVar8 < 0x10700001) {
          if (uVar8 == 0x10700000) {
            if (0.0 <= local_c8) {
              dVar12 = (double)_o_sqrt(dStack_c0);
              dVar12 = 1.0 / dVar12;
              dVar14 = (double)_o_sqrt();
              dVar14 = 1.0 / dVar14;
              goto LAB_180111fc4;
            }
          }
          else if (uVar8 == 0x10000000) {
            dVar12 = local_c8;
            dVar13 = dStack_c0;
          }
          else {
            if (uVar8 == 0x10100000) {
              uVar16 = SUB84(dStack_c0,0);
              uVar8 = (uint)((ulonglong)dStack_c0 >> 0x20) ^ 0x80000000;
              dVar14 = -local_c8;
              goto LAB_18011288b;
            }
            if (uVar8 == 0x10200000) {
              if (0.0 <= local_c8) {
                if (local_c8 == 0.0) {
                  dVar12 = 0.0;
                }
                else {
                  dVar12 = local_c8 + (double)self->field_0xe0;
                }
              }
              else {
                dVar12 = local_c8 - (double)self->field_0xe0;
              }
              if (0.0 <= dStack_c0) {
                if (dStack_c0 == 0.0) {
                  dVar13 = 0.0;
                }
                else {
                  dVar13 = dStack_c0 + (double)self->field_0xe0;
                }
              }
              else {
                dVar13 = dStack_c0 - (double)self->field_0xe0;
              }
            }
            else {
              if (uVar8 == 0x10300000) {
                if (local_c8 <= 0.0) {
                  if (0.0 <= dStack_c0) goto LAB_180111fbc;
                }
                dVar12 = 1.0 / dStack_c0;
                dVar14 = 1.0 / local_c8;
                goto LAB_180111fc4;
              }
              if (uVar8 == 0x10400000) {
                if (local_c8 != dStack_c0) goto LAB_1801124a3;
                iVar9 = _finite(local_c8);
                if (iVar9 == 0) goto LAB_180112049;
                dVar12 = (double)_o_floor(dStack_c0);
                dVar13 = dVar14 - dVar12;
                dVar12 = dVar14 - dVar12;
                goto LAB_180111fc0;
              }
              if (uVar8 == 0x10500000) {
                uVar15 = _o_pow(0x4000000000000000,SUB84(local_c8,0));
                uVar16 = (undefined4)uVar15;
                uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
LAB_180111ff8:
                dVar14 = (double)_o_pow();
                goto LAB_18011288b;
              }
              if (uVar8 == 0x10600000) {
                if (local_c8 <= 0.0) {
                  dVar12 = (double)self->field_0xd8;
                }
                else {
                  dVar12 = (double)log(1.0);
                  dVar13 = (double)log(1.0);
                  dVar12 = dVar12 / dVar13;
                }
                if (dStack_c0 <= 0.0) {
                  dVar13 = (double)self->field_0xd8;
                }
                else {
                  dVar13 = (double)log(1.0);
                  dVar14 = (double)log(1.0);
                  dVar13 = dVar13 / dVar14;
                }
              }
            }
          }
          goto LAB_180111fbc;
        }
        if (uVar8 == 0x10800000) {
          if ((local_c8 != dStack_c0) || (iVar9 = _finite(local_c8), iVar9 == 0)) {
LAB_180112296:
            uVar16 = 0;
            uVar17 = 0xbff00000;
            uVar20 = 0;
            uVar21 = 0x3ff00000;
            goto LAB_180112477;
          }
LAB_1801122bc:
          dVar14 = (double)sin(0.0);
LAB_180112884:
          uVar16 = SUB84(dVar14,0);
          uVar8 = (uint)((ulonglong)dVar14 >> 0x20);
        }
        else {
          if (uVar8 == 0x10900000) {
            if ((local_c8 != dStack_c0) || (iVar9 = _finite(local_c8), iVar9 == 0))
            goto LAB_180112296;
LAB_18011287c:
            dVar14 = (double)_o_cos();
            goto LAB_180112884;
          }
          if (uVar8 == 0x10a00000) {
            if ((local_c8 < -1.0) || (1.0 < dStack_c0)) goto LAB_18011226c;
            uVar15 = asin(0.0);
            uVar16 = (undefined4)uVar15;
            uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
            dVar14 = (double)asin(dStack_c0);
          }
          else {
            if (uVar8 != 0x10b00000) {
              if (uVar8 != 0x10c00000) {
                if (uVar8 != 0x10d00000) {
                  if (uVar8 != 0x10e00000) goto LAB_180111fbc;
                }
                if (local_c8 == dStack_c0) {
                  iVar9 = _finite(local_c8);
                  if (iVar9 != 0) goto LAB_180112049;
                }
                goto LAB_180111fbc;
              }
              if ((local_c8 == dStack_c0) && (iVar9 = _finite(local_c8), iVar9 != 0)) {
                dVar14 = (double)_o_atan();
                goto LAB_180112884;
              }
LAB_18011226c:
              uVar16 = 0x60000000;
              uVar17 = 0xbff921fb;
              uVar20 = 0x60000000;
              uVar21 = 0x3ff921fb;
              goto LAB_180112477;
            }
            if ((local_c8 < -1.0) || (1.0 < dStack_c0)) {
              uVar16 = 0;
              uVar17 = 0;
              uVar20 = 0x60000000;
              uVar21 = 0x400921fb;
              goto LAB_180112477;
            }
            uVar15 = acos(dStack_c0);
            uVar16 = (undefined4)uVar15;
            uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
            dVar14 = (double)acos(0.0);
          }
        }
LAB_18011288b:
        dVar12 = (double)CONCAT44(uVar8,uVar16);
      }
      else {
        uVar7 = uVar10 & 0xfff00000;
        if ((uVar10 & 0xf0000000) == 0x20000000) {
          if (uVar7 == 0x20900000) goto LAB_180111e11;
          local_b8 = 0.0;
          dStack_b0 = 0.0;
          local_c8 = 0.0;
          dStack_c0 = 0.0;
          lVar6 = EvalRangeNoRecurse(self,*(uint *)(*(longlong *)(puVar3 + 2) + uVar11 * 4),
                                     (_D3DXRANGE *)&local_b8);
          if ((lVar6 < 0) ||
             (lVar6 = EvalRangeNoRecurse(self,*(uint *)(*(longlong *)(puVar3 + 2) +
                                                       (ulonglong)(puVar3[4] + uVar8) * 4),
                                         (_D3DXRANGE *)&local_c8), lVar6 < 0)) goto LAB_180112829;
          uVar8 = *puVar3 & 0xfff00000;
          uVar16 = SUB84(local_c8,0);
          uVar17 = (undefined4)((ulonglong)local_c8 >> 0x20);
          uVar20 = SUB84(local_b8,0);
          uVar21 = (undefined4)((ulonglong)local_b8 >> 0x20);
          if (uVar8 == 0x20000000) {
            if (local_b8 < local_c8) {
              uVar16 = uVar20;
              uVar17 = uVar21;
            }
            dVar13 = dStack_c0;
            dVar12 = (double)CONCAT44(uVar17,uVar16);
            if (dStack_b0 < dStack_c0) {
              dVar13 = dStack_b0;
              dVar12 = (double)CONCAT44(uVar17,uVar16);
            }
          }
          else {
            if (uVar8 != 0x20100000) {
              if (uVar8 == 0x20200000) {
                if (local_b8 < dStack_c0) {
                  if (dStack_b0 < local_c8) goto LAB_180112470;
LAB_1801124a3:
                  uVar16 = 0;
                  uVar17 = 0;
                  uVar20 = 0;
                  uVar21 = 0x3ff00000;
                  goto LAB_180112477;
                }
              }
              else {
                if (uVar8 != 0x20300000) {
                  if (uVar8 == 0x20400000) {
                    dVar12 = local_c8 + local_b8;
                    dVar14 = dStack_c0 + dStack_b0;
                    goto LAB_180111fc4;
                  }
                  if (uVar8 == 0x20500000) {
                    EvalRange_Mul(self,(_D3DXRANGE *)&local_a8,(_D3DXRANGE *)&local_b8,
                                  (_D3DXRANGE *)&local_c8,*puVar2);
                    dVar12 = local_a8;
                    dVar13 = dStack_a0;
                    goto LAB_180111fbc;
                  }
                  if (uVar8 == 0x20600000) {
                    if ((((local_b8 == dStack_b0) && (iVar9 = _finite(local_b8), iVar9 != 0)) &&
                        (local_c8 == dStack_c0)) && (iVar9 = _finite(local_c8), iVar9 != 0)) {
                      dVar14 = (double)atan2(0.0, 1.0);
                      goto LAB_180112884;
                    }
                    uVar16 = 0x60000000;
                    uVar17 = 0xc00921fb;
                    uVar20 = 0x60000000;
                    uVar21 = 0x400921fb;
                    goto LAB_180112477;
                  }
                  if (uVar8 != 0x20700000) {
                    if (uVar8 != 0x20800000) goto LAB_180111fbc;
                  }
                  uVar18 = uVar16;
                  uVar19 = uVar17;
                  if (local_b8 < local_c8) {
                    uVar18 = uVar20;
                    uVar19 = uVar21;
                  }
                  goto LAB_1801123a5;
                }
                if (local_c8 <= dStack_b0) {
                  if (local_b8 < dStack_c0) goto LAB_1801124a3;
                  goto LAB_180112470;
                }
              }
LAB_180112049:
              dVar14 = 0.0;
              dVar12 = 0.0;
              goto LAB_180111fc4;
            }
            uVar18 = uVar20;
            uVar19 = uVar21;
            if (local_b8 <= local_c8) {
              uVar18 = uVar16;
              uVar19 = uVar17;
            }
LAB_1801123a5:
            dVar13 = dStack_b0;
            dVar12 = (double)CONCAT44(uVar19,uVar18);
            if (dStack_b0 <= dStack_c0) {
              dVar13 = dStack_c0;
              dVar12 = (double)CONCAT44(uVar19,uVar18);
            }
          }
        }
        else {
          if (uVar7 == 0x50000000) {
            local_a8 = 0.0;
            dStack_a0 = 0.0;
            dVar13 = 0.0;
            dVar12 = 0.0;
            uVar11 = 0;
            while( true ) {
              uVar8 = (uint)uVar11;
              if ((uVar10 & 0xfffff) <= uVar8) break;
              local_a8 = 0.0;
              dStack_a0 = 0.0;
              local_c8 = 0.0;
              dStack_c0 = 0.0;
              local_b8 = 0.0;
              dStack_b0 = 0.0;
              lVar6 = EvalRangeNoRecurse(self,*(uint *)(*(longlong *)(puVar3 + 2) + uVar11 * 4),
                                         (_D3DXRANGE *)&local_c8);
              if ((lVar6 < 0) ||
                 (lVar6 = EvalRangeNoRecurse(self,*(uint *)(*(longlong *)(puVar3 + 2) +
                                                           (ulonglong)(uVar8 + (uVar10 & 0xfffff)) *
                                                           4),(_D3DXRANGE *)&local_b8), lVar6 < 0))
              goto LAB_180112829;
              EvalRange_Mul(self,(_D3DXRANGE *)&local_a8,(_D3DXRANGE *)&local_c8,
                            (_D3DXRANGE *)&local_b8,*puVar2);
              dVar12 = dVar12 + local_a8;
              dVar13 = dVar13 + dStack_a0;
              uVar11 = (ulonglong)(uVar8 + 1);
            }
          }
          else if (uVar7 == 0x30000000) {
            lVar1 = *(longlong *)(puVar3 + 2);
            local_c8 = 0.0;
            dStack_c0 = 0.0;
            uVar10 = *(uint *)(lVar1 + uVar11 * 4);
            uVar7 = *(uint *)(lVar1 + (ulonglong)(puVar3[4] + uVar8) * 4);
            uVar8 = *(uint *)(lVar1 + (ulonglong)(uVar8 + puVar3[4] * 2) * 4);
            local_a8 = 0.0;
            dStack_a0 = 0.0;
            local_b8 = 0.0;
            dStack_b0 = 0.0;
            lVar6 = EvalRangeNoRecurse(self,uVar10,(_D3DXRANGE *)&local_c8);
            if (((lVar6 < 0) ||
                (lVar6 = EvalRangeNoRecurse(self,uVar7,(_D3DXRANGE *)&local_a8), lVar6 < 0)) ||
               (lVar6 = EvalRangeNoRecurse(self,uVar8,(_D3DXRANGE *)&local_b8), lVar6 < 0))
            goto LAB_180112829;
            if ((*puVar3 & 0xfff00000) == 0x30000000) {
              uVar16 = SUB84(local_a8,0);
              uVar17 = (undefined4)((ulonglong)local_a8 >> 0x20);
              dVar14 = dStack_a0;
              if (uVar10 == uVar7) {
                if (local_a8 < 0.0) {
                  uVar16 = 0;
                  uVar17 = 0;
                }
                if (dStack_a0 < 0.0) {
                  dVar14 = 0.0;
                }
              }
              uVar20 = SUB84(local_b8,0);
              uVar21 = (undefined4)((ulonglong)local_b8 >> 0x20);
              uVar18 = SUB84(dStack_b0,0);
              uVar19 = (undefined4)((ulonglong)dStack_b0 >> 0x20);
              if (uVar10 == uVar8) {
                if (0.0 < local_b8) {
                  uVar20 = 0;
                  uVar21 = 0;
                }
                if (0.0 < dStack_b0) {
                  uVar18 = 0;
                  uVar19 = 0;
                }
              }
              dVar13 = (double)CONCAT44(uVar19,uVar18);
              dVar12 = (double)CONCAT44(uVar21,uVar20);
              if (local_c8 < 0.0) {
                if (dStack_c0 < 0.0) goto LAB_180111fbc;
                if ((double)CONCAT44(uVar17,uVar16) <= (double)CONCAT44(uVar21,uVar20) &&
                    (double)CONCAT44(uVar21,uVar20) != (double)CONCAT44(uVar17,uVar16)) {
                  uVar20 = uVar16;
                  uVar21 = uVar17;
                }
                dVar12 = (double)CONCAT44(uVar21,uVar20);
                if (dVar14 < (double)CONCAT44(uVar19,uVar18) ||
                    dVar14 == (double)CONCAT44(uVar19,uVar18)) goto LAB_180111fc0;
              }
              else {
                uVar20 = uVar16;
                uVar21 = uVar17;
              }
              dVar12 = (double)CONCAT44(uVar21,uVar20);
              goto LAB_180111fc4;
            }
          }
          else if (uVar7 == 0x50100000) {
            local_a8 = 0.0;
            dStack_a0 = 0.0;
            local_b8 = 0.0;
            dStack_b0 = 0.0;
            local_c8 = 0.0;
            dStack_c0 = 0.0;
            if (uVar8 == 0) {
LAB_180112470:
              uVar16 = 0;
              uVar17 = 0x3ff00000;
              uVar20 = 0;
              uVar21 = 0x3ff00000;
LAB_180112477:
              dVar12 = (double)CONCAT44(uVar17,uVar16);
              dVar14 = (double)CONCAT44(uVar21,uVar20);
              goto LAB_180111fc4;
            }
            if (uVar8 == 1) {
              lVar6 = EvalRangeNoRecurse(self,**(uint **)(puVar3 + 2),(_D3DXRANGE *)&local_a8);
              if (lVar6 < 0) goto LAB_180112829;
              dVar13 = dStack_a0;
              if (local_a8 <= 0.0) {
                dVar12 = 0.0;
                if (dStack_a0 <= 0.0) {
                  dVar14 = 0.0;
                  goto LAB_180111fc4;
                }
                goto LAB_180111fc0;
              }
              dVar12 = local_a8;
            }
            else {
              if (uVar8 == 2) {
                lVar6 = EvalRangeNoRecurse(self,**(uint **)(puVar3 + 2),(_D3DXRANGE *)&local_a8);
                if (-1 < lVar6) {
                  if (dStack_a0 <= 0.0) goto LAB_180112049;
                  lVar6 = EvalRangeNoRecurse(self,*(uint *)(*(longlong *)(puVar3 + 2) + 4),
                                             (_D3DXRANGE *)&local_b8);
                  if (-1 < lVar6) {
                    if (dStack_b0 <= 0.0) goto LAB_180112049;
                    lVar6 = EvalRangeNoRecurse(self,*(uint *)(*(longlong *)(puVar3 + 2) + 0xc),
                                               (_D3DXRANGE *)&local_c8);
                    if (-1 < lVar6) {
                      uVar16 = SUB84(local_c8,0);
                      if (local_b8 < 1.0) {
                        uVar16 = SUB84(dStack_c0,0);
                      }
                      uVar15 = _o_pow(local_b8,uVar16);
                      uVar16 = (undefined4)uVar15;
                      uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
                      goto LAB_180111ff8;
                    }
                  }
                }
LAB_180112829:
                dVar12 = (double)self->field_0xd8;
                dVar14 = (double)self->field_0xd0;
                lVar6 = -0x7fffbffb;
                goto LAB_180111e1b;
              }
              if (uVar8 == 3) goto LAB_180112470;
            }
          }
          else if (uVar7 == 0x50300000) {
            local_a8 = 0.0;
            dStack_a0 = 0.0;
            lVar6 = EvalRangeNoRecurse(self,**(uint **)(puVar3 + 2),(_D3DXRANGE *)&local_a8);
            if (lVar6 < 0) goto LAB_180112829;
            if ((local_a8 != dStack_a0) || (iVar9 = _finite(local_a8), iVar9 == 0))
            goto LAB_180112296;
            if (uVar8 == 0) goto LAB_18011287c;
            if (uVar8 == 1) goto LAB_1801122bc;
          }
LAB_180111fbc:
        }
LAB_180111fc0:
        dVar14 = dVar13;
      }
LAB_180111fc4:
      lVar6 = 0;
      goto LAB_180111e1b;
    }
  }
  else {
    local_res8 = 0.0;
    lVar6 = EvalValueNoRecurse(self,puVar2[2],&local_res8);
    if (-1 < lVar6) {
      uVar11 = 0;
      while( true ) {
        uVar8 = (uint)uVar11;
        if (*(uint *)(self->field_0x10 + 0xc) <= uVar8) break;
        lVar1 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + uVar11 * 8);
        if ((((*(uint *)(lVar1 + 4) == puVar2[1]) && (*(int *)(lVar1 + 8) == -1)) &&
            (*(int *)(lVar1 + 0xc) == (int)(longlong)local_res8 + puVar2[3])) &&
           (*(uint *)(lVar1 + 0x10) == puVar2[4])) {
          lVar6 = EvalRangeNoRecurse(self,uVar8,(_D3DXRANGE *)&local_a8);
          if (lVar6 < 0) goto LAB_180112829;
          dVar12 = local_a8;
          dVar13 = dStack_a0;
          break;
        }
        uVar11 = (ulonglong)(uVar8 + 1);
      }
    }
  }
LAB_180111e11:
  lVar6 = 0;
  dVar14 = dVar13;
LAB_180111e1b:
  uVar8 = *puVar2;
  if ((uVar8 & 4) == 0) {
    if (0.0 <= dVar12) {
      uVar8 = uVar8 | 4;
      *puVar2 = uVar8;
    }
  }
  else {
    dVar13 = 0.0;
    if (0.0 <= dVar12) {
      dVar13 = dVar12;
    }
    dVar12 = dVar13;
    dVar13 = 0.0;
    if (0.0 <= dVar14) {
      dVar13 = dVar14;
    }
    dVar14 = dVar13;
  }
  if ((uVar8 & 8) == 0) {
    if (dVar14 <= 0.0) {
      uVar8 = uVar8 | 8;
      *puVar2 = uVar8;
    }
  }
  else {
    dVar13 = 0.0;
    if (dVar12 <= 0.0) {
      dVar13 = dVar12;
    }
    dVar12 = dVar13;
    dVar13 = 0.0;
    if (dVar14 <= 0.0) {
      dVar13 = dVar14;
    }
    dVar14 = dVar13;
  }
  if ((uVar8 & 0x10) == 0) {
    if ((-1.0 <= dVar12) && (dVar14 <= 1.0)) {
      *puVar2 = uVar8 | 0x10;
    }
  }
  else {
    dVar13 = -1.0;
    if (-1.0 <= dVar12) {
      dVar13 = dVar12;
    }
    dVar5 = -1.0;
    if (-1.0 <= dVar14) {
      dVar5 = dVar14;
    }
    dVar12 = 1.0;
    if (dVar13 <= 1.0) {
      dVar12 = dVar13;
    }
    dVar14 = 1.0;
    if (dVar5 <= 1.0) {
      dVar14 = dVar5;
    }
  }
  if ((dVar12 == dVar14) && (iVar9 = _finite(dVar12), iVar9 != 0)) {
    uVar8 = *puVar2;
    uVar10 = uVar8 | 0x80;
    *puVar2 = uVar10;
    if ((dVar12 == 0.0) || (dVar12 == 1.0)) {
      uVar10 = uVar8 | 0x81;
      *puVar2 = uVar10;
    }
    if (ABS(dVar12 - (double)(int)dVar12) <= 1e-06 && ABS(dVar12 - (double)(int)dVar12) != 1e-06) {
      *puVar2 = uVar10 | 2;
    }
  }
  *puVar2 = *puVar2 | 0x100;
  *(double *)(puVar2 + 8) = dVar12;
  *(double *)(puVar2 + 10) = dVar14;
  if (param_2 == (_D3DXRANGE *)0x0) {
    return lVar6;
  }
  GhidraSub((void *)&(auVar4), 8, 4) = SUB84(dVar14,0);
  GhidraSub((void *)&(auVar4), 0, 8) = dVar12;
  GhidraSub((void *)&(auVar4), 12, 4) = (int)((ulonglong)dVar14 >> 0x20);
  memcpy(&(*(undefined1 (*) [16])param_2), &(auVar4), sizeof(*(undefined1 (*) [16])param_2));
  return lVar6;
}

// ==========================================================================
// D3DXShader__CCompiler__EvalRangeNoRecurse
// Address: 1801129e4   Size: 539 bytes
// Mangled: ?EvalRangeNoRecurse@CCompiler@D3DXShader@@IEAAJIPEAU_D3DXRANGE@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EvalRangeNoRecurse(unsigned int,struct
   D3DXShader___D3DXRANGE * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__EvalRangeNoRecurse(CCompiler *self,uint param_1,_D3DXRANGE *param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  double dVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar9;
  double dVar8;
  double dVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  puVar2 = *(uint **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)param_1 * 8);
  uVar4 = *puVar2;
  if ((uVar4 >> 8 & 1) == 0) {
    if (-1 < (char)uVar4) {
      dVar8 = (double)self->field_0xd8;
      uVar11 = SUB84(dVar8,0);
      uVar13 = (undefined4)((ulonglong)dVar8 >> 0x20);
      dVar10 = (double)self->field_0xd0;
      uVar7 = SUB84(dVar10,0);
      uVar9 = (undefined4)((ulonglong)dVar10 >> 0x20);
      if ((uVar4 & 4) == 0) {
        if (0.0 <= dVar8) {
          uVar4 = uVar4 | 4;
          *puVar2 = uVar4;
        }
      }
      else {
        dVar3 = 0.0;
        if (0.0 <= dVar8) {
          dVar3 = dVar8;
        }
        dVar8 = dVar3;
        uVar11 = SUB84(dVar8,0);
        uVar13 = (undefined4)((ulonglong)dVar8 >> 0x20);
        dVar3 = 0.0;
        if (0.0 <= dVar10) {
          dVar3 = dVar10;
        }
        uVar7 = SUB84(dVar3,0);
        uVar9 = (undefined4)((ulonglong)dVar3 >> 0x20);
      }
      if ((uVar4 & 8) == 0) {
        if ((double)CONCAT44(uVar9,uVar7) <= 0.0) {
          uVar4 = uVar4 | 8;
          *puVar2 = uVar4;
          dVar8 = (double)CONCAT44(uVar13,uVar11);
        }
      }
      else {
        uVar11 = 0;
        uVar13 = 0;
        if (dVar8 <= 0.0) {
          uVar11 = SUB84(dVar8,0);
          uVar13 = (undefined4)((ulonglong)dVar8 >> 0x20);
        }
        uVar12 = 0;
        uVar14 = 0;
        if ((double)CONCAT44(uVar9,uVar7) <= 0.0) {
          uVar12 = uVar7;
          uVar14 = uVar9;
        }
        dVar8 = (double)CONCAT44(uVar13,uVar11);
        uVar7 = uVar12;
        uVar9 = uVar14;
      }
      if ((uVar4 & 0x10) == 0) {
        uVar12 = uVar11;
        uVar14 = uVar13;
        uVar15 = uVar7;
        uVar16 = uVar9;
        if ((-1.0 <= dVar8) && ((double)CONCAT44(uVar9,uVar7) <= 1.0)) {
          *puVar2 = uVar4 | 0x10;
        }
      }
      else {
        dVar10 = -1.0;
        uVar12 = 0;
        uVar14 = 0x3ff00000;
        dVar8 = -1.0;
        uVar15 = 0;
        uVar16 = 0x3ff00000;
        if (-1.0 <= (double)CONCAT44(uVar13,uVar11)) {
          dVar8 = (double)CONCAT44(uVar13,uVar11);
        }
        if (-1.0 <= (double)CONCAT44(uVar9,uVar7)) {
          dVar10 = (double)CONCAT44(uVar9,uVar7);
        }
        if (dVar8 <= 1.0) {
          uVar12 = SUB84(dVar8,0);
          uVar14 = (undefined4)((ulonglong)dVar8 >> 0x20);
        }
        if (dVar10 <= 1.0) {
          uVar15 = SUB84(dVar10,0);
          uVar16 = (undefined4)((ulonglong)dVar10 >> 0x20);
        }
      }
      if (((double)CONCAT44(uVar14,uVar12) == (double)CONCAT44(uVar16,uVar15)) &&
         (iVar5 = _finite((double)CONCAT44(uVar14,uVar12)), iVar5 != 0)) {
        uVar4 = *puVar2;
        uVar6 = uVar4 | 0x80;
        *puVar2 = uVar6;
        if (((double)CONCAT44(uVar14,uVar12) == 0.0) || ((double)CONCAT44(uVar14,uVar12) == 1.0)) {
          uVar6 = uVar4 | 0x81;
          *puVar2 = uVar6;
        }
        if (ABS((double)CONCAT44(uVar14,uVar12) - (double)(int)(double)CONCAT44(uVar14,uVar12)) <
            1e-06) {
          *puVar2 = uVar6 | 2;
        }
      }
      *puVar2 = *puVar2 | 0x100;
      *(ulonglong *)(puVar2 + 8) = CONCAT44(uVar14,uVar12);
      *(ulonglong *)(puVar2 + 10) = CONCAT44(uVar16,uVar15);
      if (param_2 != (_D3DXRANGE *)0x0) {
        *(ulonglong *)param_2 = CONCAT44(uVar14,uVar12);
        *(ulonglong *)(param_2 + 8) = CONCAT44(uVar16,uVar15);
      }
      return -0x7fffbffb;
    }
    if (param_2 != (_D3DXRANGE *)0x0) {
      uVar1 = *(undefined8 *)(puVar2 + 8);
      *(undefined8 *)param_2 = uVar1;
      *(undefined8 *)(param_2 + 8) = uVar1;
    }
  }
  else if (param_2 != (_D3DXRANGE *)0x0) {
    *(undefined8 *)param_2 = *(undefined8 *)(puVar2 + 8);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(puVar2 + 10);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__EvalRange_Mul
// Address: 180112c08   Size: 232 bytes
// Mangled: ?EvalRange_Mul@CCompiler@D3DXShader@@IEAAXPEAU_D3DXRANGE@2@00K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CCompiler__EvalRange_Mul(struct D3DXShader___D3DXRANGE *
   __ptr64,struct D3DXShader___D3DXRANGE * __ptr64,struct D3DXShader___D3DXRANGE * __ptr64,unsigned
   long) __ptr64 */

void __thiscall
D3DXShader__CCompiler__EvalRange_Mul
          (CCompiler *self,_D3DXRANGE *param_1,_D3DXRANGE *param_2,_D3DXRANGE *param_3,ulong param_4
          )

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6[16];
  int iVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_68[32];
  double local_48 [2];
  undefined1 local_38[16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  dVar1 = *(double *)param_3;
  uVar8 = 0;
  dVar2 = *(double *)param_2;
  *(undefined8 *)param_1 = self->field_0xd0;
  dVar3 = *(double *)(param_2 + 8);
  dVar4 = *(double *)(param_3 + 8);
  dVar5 = *(double *)param_2;
  local_48[0] = dVar1 * dVar2;
  dVar2 = *(double *)param_3;
  dVar1 = *(double *)(param_3 + 8);
  *(undefined8 *)(param_1 + 8) = self->field_0xd8;
  dVar1 = dVar1 * dVar3;
  local_48[1] = dVar4 * dVar5;
  GhidraSub((void *)&(local_38), 8, 4) = SUB84(dVar1,0);
  GhidraSub((void *)&(local_38), 0, 8) = dVar2 * dVar3;
  GhidraSub((void *)&(local_38), 12, 4) = (int)((ulonglong)dVar1 >> 0x20);
  do {
    if (3 < (uint)uVar8) {
      return;
    }
    dVar1 = local_48[uVar8];
    uVar9 = SUB84(dVar1,0);
    uVar10 = (undefined4)((ulonglong)dVar1 >> 0x20);
    iVar7 = _isnan(dVar1);
    if (iVar7 != 0) {
      if ((param_4 & 0x40) != 0) {
        GhidraSub((void *)&(auVar6), 8, 4) = uVar9;
        GhidraSub((void *)&(auVar6), 0, 8) = dVar1;
        GhidraSub((void *)&(auVar6), 12, 4) = uVar10;
        memcpy(&(*(undefined1 (*) [16])param_1), &(auVar6), sizeof(*(undefined1 (*) [16])param_1));
        return;
      }
      local_48[uVar8] = 0.0;
      uVar9 = 0;
      uVar10 = 0;
    }
    if ((double)CONCAT44(uVar10,uVar9) <= *(double *)param_1 &&
        *(double *)param_1 != (double)CONCAT44(uVar10,uVar9)) {
      *(ulonglong *)param_1 = CONCAT44(uVar10,uVar9);
    }
    if (*(double *)(param_1 + 8) <= (double)CONCAT44(uVar10,uVar9) &&
        (double)CONCAT44(uVar10,uVar9) != *(double *)(param_1 + 8)) {
      *(ulonglong *)(param_1 + 8) = CONCAT44(uVar10,uVar9);
    }
    uVar8 = (ulonglong)((uint)uVar8 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CCompiler__EvalValue
// Address: 180112cf8   Size: 176 bytes
// Mangled: ?EvalValue@CCompiler@D3DXShader@@IEAAJIPEAN@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__EvalValue(unsigned int,double * __ptr64) __ptr64
    */

long __thiscall D3DXShader__CCompiler__EvalValue(CCompiler *self,uint param_1,double *param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_48[32];
  double local_28;
  double dStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  pbVar1 = *(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)param_1 * 8);
  if ((*pbVar1 & 0x80) == 0) {
    local_28 = 0.0;
    dStack_20 = 0.0;
    lVar3 = EvalRange(self,param_1,(_D3DXRANGE *)&local_28);
    if (lVar3 < 0) {
      return lVar3;
    }
    if ((local_28 == dStack_20) && (iVar2 = _finite(local_28), iVar2 != 0)) {
      if (param_2 == (double *)0x0) {
        return 0;
      }
      *param_2 = local_28;
      return 0;
    }
  }
  else {
    iVar2 = _finite(*(double *)(pbVar1 + 0x20));
    if (iVar2 != 0) {
      if (param_2 != (double *)0x0) {
        *param_2 = *(double *)(pbVar1 + 0x20);
      }
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CCompiler__EvalValueNoRecurse
// Address: 180112db0   Size: 150 bytes
// Mangled: ?EvalValueNoRecurse@CCompiler@D3DXShader@@IEAAJIPEAN@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__EvalValueNoRecurse(unsigned int,double * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CCompiler__EvalValueNoRecurse(CCompiler *self,uint param_1,double *param_2)

{
  byte *pbVar1;
  double dVar2;
  int iVar3;
  long lVar4;
  double local_28;
  double dStack_20;
  
  pbVar1 = *(byte **)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)param_1 * 8);
  if ((*pbVar1 & 0x80) == 0) {
    local_28 = 0.0;
    dStack_20 = 0.0;
    lVar4 = EvalRangeNoRecurse(self,param_1,(_D3DXRANGE *)&local_28);
    dVar2 = local_28;
    if (lVar4 < 0) {
      return lVar4;
    }
    if ((local_28 == dStack_20) && (iVar3 = _finite(local_28), iVar3 != 0)) {
      if (param_2 == (double *)0x0) {
        return 0;
      }
      *param_2 = dVar2;
      return 0;
    }
  }
  else {
    iVar3 = _finite(*(double *)(pbVar1 + 0x20));
    if (iVar3 != 0) {
      if (param_2 != (double *)0x0) {
        *param_2 = *(double *)(pbVar1 + 0x20);
      }
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CCompiler__FindFunction
// Address: 180112e50   Size: 331 bytes
// Mangled: ?FindFunction@CCompiler@D3DXShader@@IEAAPEAVCNode@2@PEAV32@PEAPEBD@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CCompiler__FindFunction(class
   D3DXShader__CNode * __ptr64,char const * __ptr64 * __ptr64) __ptr64 */

CNode * __thiscall
D3DXShader__CCompiler__FindFunction(CCompiler *self,CNode *param_1,char **param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  CNode *pCVar3;
  uint uVar4;
  CNode *pCVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar7 = self->field_0x8;
  pCVar3 = (CNode *)0x0;
  uVar6 = 0xffffffff;
  pcVar8 = (char *)0x0;
  if ((lVar7 == 0) || (*(int *)(lVar7 + 8) != 4)) {
    pCVar3 = (CNode *)0x0;
  }
  else {
    for (lVar7 = *(longlong *)(lVar7 + 0x30); lVar7 != 0; lVar7 = *(longlong *)(lVar7 + 0x18)) {
      lVar1 = *(longlong *)(lVar7 + 0x10);
      if (lVar1 != 0) {
        if (*(int *)(lVar1 + 8) == 6) {
          if (*(int *)(lVar1 + 0x20) == 2) {
            if (param_1 != (CNode *)0x0) {
              pCVar5 = param_1;
              do {
                if (*(int *)(lVar1 + 0x48) == *(int *)(*(longlong *)pCVar5[1].pad_0x0 + 0x28)) {
                  pCVar5 = *(CNode **)(lVar1 + 0x30);
                  if (*(int *)((longlong)&pCVar5[6].field_0x8 + 4) == 0) break;
                  GhidraSub((void *)&(uStack_30), 0, 4) = 0;
                  if (*(longlong *)pCVar5[3].pad_0x0 == 0) {
LAB_180112f16:
                    uVar4 = (uint)uStack_30 & 0xffff0000;
                    if (uVar4 != 0) goto LAB_180112f20;
                  }
                  else {
                    local_38 = 0;
                    uStack_30 = 0;
                    uVar2 = D3DXGetTargetDescByName
                                      (*(longlong *)(*(longlong *)pCVar5[3].pad_0x0 + 0x28),0,
                                       &local_38);
                    if (-1 < (int)uVar2) {
                      goto LAB_180112f16;
                    }
                    GhidraSub((void *)&(uStack_30), 0, 4) = 0xffffffff;
                    uVar4 = 0xffff0000;
LAB_180112f20:
                    if (uVar4 != (*(uint *)&self->field_0x20 & 0xffff0000)) break;
                  }
                  if (((uint)uStack_30 & 0xffff) != 0) {
                    if (((uint)uStack_30 & 0xffff) != (uint)*(ushort *)&self->field_0x20) break;
                  }
                  if (uVar6 != 0xffffffff) {
                    if ((uint)uStack_30 <= uVar6) break;
                  }
                  pcVar8 = *(char **)(*(longlong *)(lVar1 + 0x28) + 0x28);
                  pCVar3 = pCVar5;
                  uVar6 = (uint)uStack_30;
                  break;
                }
                pCVar5 = (CNode *)pCVar5[1].field_0x8;
              } while (pCVar5 != (CNode *)0x0);
            }
          }
        }
      }
    }
    if (param_2 != (char **)0x0) {
      *param_2 = pcVar8;
    }
  }
  return pCVar3;
}

// ==========================================================================
// D3DXShader__CCompiler__FindFunction
// Address: 180112fa4   Size: 303 bytes
// Mangled: ?FindFunction@CCompiler@D3DXShader@@IEAAPEAVCNode@2@PEBD@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CCompiler__FindFunction(char
   const * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CCompiler__FindFunction(CCompiler *self,char *param_1)

{
  longlong lVar1;
  CNode *pCVar2;
  undefined8 uVar3;
  CNode *pCVar4;
  uint uVar5;
  byte *pbVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 uStack_20;
  
  lVar7 = self->field_0x8;
  pCVar4 = (CNode *)0x0;
  uVar8 = 0xffffffff;
  if ((lVar7 == 0) || (*(int *)(lVar7 + 8) != 4)) {
    pCVar4 = (CNode *)0x0;
  }
  else {
    for (lVar7 = *(longlong *)(lVar7 + 0x30); lVar7 != 0; lVar7 = *(longlong *)(lVar7 + 0x18)) {
      lVar1 = *(longlong *)(lVar7 + 0x10);
      if (lVar1 != 0) {
        if (*(int *)(lVar1 + 8) == 6) {
          if (*(int *)(lVar1 + 0x20) == 2) {
            pbVar6 = *(byte **)(*(longlong *)(lVar1 + 0x28) + 0x28);
            lVar10 = (longlong)param_1 - (longlong)pbVar6;
            do {
              uVar5 = (uint)*pbVar6;
              uVar9 = (uint)pbVar6[lVar10];
              if (uVar5 != uVar9) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar9 != 0);
            if (uVar5 == uVar9) {
              pCVar2 = *(CNode **)(lVar1 + 0x30);
              if (*(int *)((longlong)&pCVar2[6].field_0x8 + 4) != uVar5 - uVar9) {
                if ((*(byte *)&pCVar2[2].field_0x8 & 2) == 0) {
                  GhidraSub((void *)&(uStack_20), 0, 4) = 0;
                  if (*(longlong *)pCVar2[3].pad_0x0 == 0) {
LAB_180113067:
                    uVar5 = (uint)uStack_20 & 0xffff0000;
                    if (uVar5 != 0) goto LAB_180113071;
                  }
                  else {
                    local_28 = 0;
                    uStack_20 = 0;
                    uVar3 = D3DXGetTargetDescByName
                                      (*(longlong *)(*(longlong *)pCVar2[3].pad_0x0 + 0x28),0,
                                       &local_28);
                    if (-1 < (int)uVar3) {
                      goto LAB_180113067;
                    }
                    GhidraSub((void *)&(uStack_20), 0, 4) = 0xffffffff;
                    uVar5 = 0xffff0000;
LAB_180113071:
                    if (uVar5 != (*(uint *)&self->field_0x20 & 0xffff0000)) goto LAB_18011309c;
                  }
                  if (((uint)uStack_20 & 0xffff) != 0) {
                    if (((uint)uStack_20 & 0xffff) != (uint)*(ushort *)&self->field_0x20)
                    goto LAB_18011309c;
                  }
                  if (uVar8 != 0xffffffff) {
                    if ((uint)uStack_20 <= uVar8) goto LAB_18011309c;
                  }
                  pCVar4 = pCVar2;
                  uVar8 = (uint)uStack_20;
                }
              }
            }
          }
        }
      }
LAB_18011309c:
    }
  }
  return pCVar4;
}

// ==========================================================================
// D3DXShader__CCompiler__GetToken
// Address: 1801130dc   Size: 143 bytes
// Mangled: ?GetToken@CCompiler@D3DXShader@@IEAAPEAUD3DXTOKEN@2@PEAVCNode@2@@Z
// ==========================================================================
/* protected: struct D3DXShader__D3DXTOKEN * __ptr64 __cdecl D3DXShader__CCompiler__GetToken(class
   D3DXShader__CNode * __ptr64) __ptr64 */

D3DXTOKEN * __thiscall D3DXShader__CCompiler__GetToken(CCompiler *self,CNode *param_1)

{
  int iVar1;
  D3DXTOKEN *pDVar2;
  
  if (param_1 != (CNode *)0x0) {
    iVar1 = *(int *)&param_1->field_0x8;
    if (iVar1 == 6) {
      return (D3DXTOKEN *)(param_1[2].field_0x8 + 0x20);
    }
    if (iVar1 != 0xb) {
      if (iVar1 == 0xc) {
        pDVar2 = D3DXShader__CCompiler__GetToken(self,(CNode *)param_1[2].field_0x8);
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
        pDVar2 = D3DXShader__CCompiler__GetToken(self,*(CNode **)param_1[3].pad_0x0);
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
        pDVar2 = D3DXShader__CCompiler__GetToken(self,(CNode *)param_1[3].field_0x8);
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
        pDVar2 = D3DXShader__CCompiler__GetToken(self,*(CNode **)param_1[4].pad_0x0);
        if (pDVar2 != (D3DXTOKEN *)0x0) {
          return pDVar2;
        }
      }
      else if (iVar1 == 0xd) {
        return (D3DXTOKEN *)(param_1 + 5);
      }
    }
  }
  return (D3DXTOKEN *)0x0;
}

// ==========================================================================
// D3DXShader__CCompiler__GetTypeFlags
// Address: 180113174   Size: 411 bytes
// Mangled: ?GetTypeFlags@CCompiler@D3DXShader@@IEAAIPEAVCNode@2@PEAK@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CCompiler__GetTypeFlags(class D3DXShader__CNode *
   __ptr64,unsigned long * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CCompiler__GetTypeFlags(CCompiler *self,CNode *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar3 = 0;
  if (param_1 == (CNode *)0x0) {
    return 0;
  }
  iVar1 = *(int *)&param_1->field_0x8;
  uVar5 = 0;
  if (iVar1 == 1) {
    do {
      if (*(int *)&param_1->field_0x8 != 1) {
        uVar3 = GetTypeFlags(self,param_1,param_2 + uVar5);
        return uVar5 + uVar3;
      }
      uVar3 = GetTypeFlags(self,*(CNode **)param_1[1].pad_0x0,param_2 + uVar5);
      param_1 = (CNode *)param_1[1].field_0x8;
      uVar5 = uVar5 + uVar3;
    } while (param_1 != (CNode *)0x0);
    return uVar5;
  }
  if (iVar1 == 6) {
LAB_1801132b5:
    uVar3 = GetTypeFlags(self,*(CNode **)param_1[3].pad_0x0,param_2);
    return uVar3;
  }
  if (iVar1 == 8) {
    if (*(int *)&param_1[2].field_0x8 == 0) {
      return 0;
    }
    do {
      uVar2 = GetTypeFlags(self,*(CNode **)param_1[2].pad_0x0,param_2 + uVar5);
      uVar5 = uVar5 + uVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)&param_1[2].field_0x8);
    return uVar5;
  }
  if (iVar1 != 9) {
    if (iVar1 != 0xb) {
      D3DXShader__CCompiler__Error(self,(CNode *)0x0,0,"internal error: unknown node");
      return 0;
    }
    goto LAB_1801132b5;
  }
  uVar5 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
  uVar3 = 0;
  iVar1 = *(int *)(param_1[2].pad_0x0 + 4);
  if (6 < iVar1) {
    if (iVar1 != 7) {
      if (iVar1 != 8) {
        if (iVar1 == 10) {
          uVar3 = 0x2000000;
        }
        else if (iVar1 == 0xb) {
          uVar3 = 0x4000000;
        }
        else if (iVar1 == 0xc) {
          uVar3 = 0x8000000;
        }
        goto LAB_180113273;
      }
LAB_180113267:
      uVar3 = 0x8000002;
      goto LAB_180113273;
    }
LAB_18011326e:
    uVar3 = 0x4000002;
    goto LAB_180113273;
  }
  if (iVar1 == 6) {
LAB_180113235:
    uVar3 = 0x2000002;
  }
  else {
    if (iVar1 == 0) {
      uVar3 = 0x17;
      goto LAB_180113273;
    }
    if (iVar1 != 1) {
      if (iVar1 == 2) goto LAB_180113235;
      if (iVar1 == 3) goto LAB_18011326e;
      if (iVar1 == 4) goto LAB_180113267;
      if (iVar1 != 5) goto LAB_180113273;
    }
    uVar3 = 2;
  }
LAB_180113273:
  if ((*(byte *)((longlong)&self->field_0x20 + 4) & 0x20) != 0) {
    uVar3 = uVar3 & 0xf3ffffff | 0x2000000;
  }
  if (uVar5 == 0) {
    return 0;
  }
  for (uVar4 = (ulonglong)uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_2 = uVar3;
    param_2 = param_2 + 1;
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader__CCompiler__IsColumnMajor
// Address: 180113318   Size: 375 bytes
// Mangled: ?IsColumnMajor@CCompiler@D3DXShader@@IEAAHPEAIW4_D3DXTYPE_TEMPLATE@2@II@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CCompiler__IsColumnMajor(unsigned int * __ptr64,enum
   D3DXShader___D3DXTYPE_TEMPLATE,unsigned int,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CCompiler__IsColumnMajor
          (CCompiler *self,uint *param_1,_D3DXTYPE_TEMPLATE param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_2 == 2) {
    if (param_3 * param_4 == 0) {
LAB_180113474:
      uVar4 = 0;
    }
    else {
      for (uVar4 = 0; uVar5 = 0, uVar4 < param_3; uVar4 = uVar4 + 1) {
        lVar1 = *(longlong *)(self->field_0x10 + 0x20);
        lVar2 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar4 * param_4] * 8);
        for (; uVar5 < param_4; uVar5 = uVar5 + 1) {
          lVar3 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar5 + uVar4 * param_4] * 8);
          if (*(uint *)(lVar2 + 4) != *(uint *)(lVar3 + 4)) goto LAB_18011346d;
          if ((*(byte *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x18) +
                          (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 0x40) == 0) {
            bVar6 = *(int *)(lVar2 + 0x48) == *(int *)(lVar3 + 0x48);
          }
          else {
            if ((uVar5 >> 2) + *(int *)(lVar2 + 0xc) != *(int *)(lVar3 + 0xc)) goto LAB_18011346d;
            bVar6 = (uVar5 & 3) + *(int *)(lVar2 + 0x10) == *(int *)(lVar3 + 0x10);
          }
          if (!bVar6) goto LAB_18011346d;
        }
      }
      for (; uVar5 < param_4; uVar5 = uVar5 + 1) {
        lVar1 = *(longlong *)(self->field_0x10 + 0x20);
        lVar2 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar5] * 8);
        for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
          lVar3 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar4 * param_4 + uVar5] * 8);
          if (*(uint *)(lVar2 + 4) != *(uint *)(lVar3 + 4)) goto LAB_180113474;
          if ((*(byte *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x18) +
                          (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 0x40) == 0) {
            bVar6 = *(int *)(lVar2 + 0x48) == *(int *)(lVar3 + 0x48);
          }
          else {
            if ((uVar4 >> 2) + *(int *)(lVar2 + 0xc) != *(int *)(lVar3 + 0xc)) goto LAB_180113474;
            bVar6 = (uVar4 & 3) + *(int *)(lVar2 + 0x10) == *(int *)(lVar3 + 0x10);
          }
          if (!bVar6) goto LAB_180113474;
        }
      }
LAB_18011346d:
      uVar4 = 1;
    }
  }
  else {
    uVar4 = (uint)(1 < param_3);
  }
  return uVar4;
}

// ==========================================================================
// D3DXShader__CCompiler__IsFullySemantic
// Address: 180113498   Size: 73 bytes
// Mangled: ?IsFullySemantic@CCompiler@D3DXShader@@IEAAHPEAII@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CCompiler__IsFullySemantic(unsigned int * __ptr64,unsigned
   int) __ptr64 */

int __thiscall D3DXShader__CCompiler__IsFullySemantic(CCompiler *self,uint *param_1,uint param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (param_2 <= (uint)uVar2) {
      return 1;
    }
    if (((*(uint *)(self->field_0x10 + 0xc) <= param_1[uVar2]) ||
        (lVar1 = *(longlong *)
                  (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)param_1[uVar2] * 8),
        lVar1 == 0)) || (*(longlong *)(lVar1 + 0x70) == 0)) break;
    uVar2 = (ulonglong)((uint)uVar2 + 1);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__IsLimited
// Address: 1801134e8   Size: 1009 bytes
// Mangled: ?IsLimited@CCompiler@D3DXShader@@IEAAHIIPEAI0@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CCompiler__IsLimited(unsigned int,unsigned int,unsigned int *
   __ptr64,unsigned int * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CCompiler__IsLimited
          (CCompiler *self,uint param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  byte *pbVar6;
  uint *puVar7;
  longlong lVar8;
  uint *puVar9;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  uint local_res10 [2];
  uint local_res18;
  double local_70;
  double local_68 [6];
  
  local_res18 = param_2;
  do {
    while( true ) {
      if (param_1 == 0xffffffff) {
        return 0;
      }
      lVar2 = self->field_0x10;
      lVar3 = *(longlong *)(lVar2 + 0x20);
      lVar4 = *(longlong *)(lVar3 + (ulonglong)param_1 * 8);
      if (*(int *)(lVar4 + 0x48) == -1) {
        return 0;
      }
      piVar5 = *(int **)(*(longlong *)(lVar2 + 0x28) + (ulonglong)*(uint *)(lVar4 + 0x48) * 8);
      if (*piVar5 != 0x10000001) break;
LAB_180113557:
      param_1 = **(uint **)(piVar5 + 2);
    }
    if (*piVar5 != 0x20500001) {
      if (*piVar5 == 0x20200001) {
        local_70 = 0.0;
        lVar10 = EvalValue(self,**(uint **)(piVar5 + 2),&local_70);
        if (lVar10 < 0) {
          return 0;
        }
        if ((double)param_2 != local_70) {
          return 0;
        }
        local_res10[0] = *(uint *)(*(longlong *)(piVar5 + 2) + 4);
        lVar10 = Unalias(self,(CNode *)0x0,local_res10,1);
        if (lVar10 < 0) {
          return 0;
        }
        if (*param_4 != 0xffffffff) {
          return (uint)(local_res10[0] == *param_4);
        }
        lVar2 = *(longlong *)(self->field_0x10 + 0x20);
        pbVar6 = *(byte **)(lVar2 + (ulonglong)local_res10[0] * 8);
        if ((*pbVar6 & 2) == 0) {
          return 0;
        }
        if ((*(uint *)(*(longlong *)
                        (*(longlong *)(self->field_0x10 + 0x18) +
                        (ulonglong)*(uint *)(pbVar6 + 4) * 8) + 8) & 0x310) != 0x210) {
          return 0;
        }
        if (param_3 != (uint *)0x0) {
          *param_3 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)**(uint **)(piVar5 + 2) * 8) + 0x30)
          ;
        }
        *param_4 = local_res10[0];
        return 1;
      }
      if (*piVar5 != 0x30000001) {
        return 0;
      }
      lVar4 = *(longlong *)(lVar2 + 0x18);
      puVar7 = *(uint **)(piVar5 + 2);
      lVar8 = *(longlong *)(lVar3 + (ulonglong)puVar7[1] * 8);
      if ((*(uint *)(*(longlong *)(lVar4 + (ulonglong)*(uint *)(lVar8 + 4) * 8) + 8) & 0x100) == 0)
      {
        return 0;
      }
      if (*(int *)(lVar8 + 8) != -1) {
        return 0;
      }
      if (*(double *)(lVar8 + 0x20) != 0.0) {
        return 0;
      }
      lVar8 = *(longlong *)(lVar3 + (ulonglong)puVar7[2] * 8);
      if ((*(uint *)(*(longlong *)(lVar4 + (ulonglong)*(uint *)(lVar8 + 4) * 8) + 8) & 0x100) == 0)
      {
        return 0;
      }
      if (*(int *)(lVar8 + 8) != -1) {
        return 0;
      }
      if (*(double *)(lVar8 + 0x20) != 1.0) {
        return 0;
      }
      lVar3 = *(longlong *)(lVar3 + (ulonglong)*puVar7 * 8);
      if ((*(byte *)(*(longlong *)(lVar4 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) & 2) == 0) {
        return 0;
      }
      if (*(int *)(lVar3 + 8) != -1) {
        return 0;
      }
      puVar9 = *(uint **)(*(longlong *)(lVar2 + 0x28) + (ulonglong)*(uint *)(lVar3 + 0x48) * 8);
      if ((*puVar9 & 0xfff00000) != 0x20400000) {
        return 0;
      }
      uVar15 = 0;
      if (puVar9[4] == 0) goto LAB_18011378e;
      puVar11 = *(uint **)(puVar9 + 6);
      break;
    }
    local_70 = 0.0;
    lVar10 = EvalValue(self,**(uint **)(piVar5 + 2),&local_70);
    if ((lVar10 < 0) || (local_70 != 1.0)) {
      lVar10 = EvalValue(self,*(uint *)(*(longlong *)(piVar5 + 2) + 4),&local_70);
      if (lVar10 < 0) {
        return 0;
      }
      if (local_70 != 1.0) {
        return 0;
      }
      goto LAB_180113557;
    }
    param_1 = *(uint *)(*(longlong *)(piVar5 + 2) + 4);
  } while( true );
  while( true ) {
    uVar15 = uVar15 + 1;
    puVar11 = puVar11 + 1;
    if (puVar9[4] <= uVar15) break;
    if (*puVar11 == *puVar7) break;
  }
LAB_18011378e:
  uVar14 = 0;
  do {
    if (1 < uVar14) {
      return 0;
    }
    lVar2 = self->field_0x10;
    uVar1 = *(uint *)(*(longlong *)(puVar9 + 2) + (ulonglong)(puVar9[4] * uVar14 + uVar15) * 4);
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x20) + (ulonglong)uVar1 * 8);
    if ((((*(byte *)(*(longlong *)
                      (*(longlong *)(lVar2 + 0x18) + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) & 2)
          != 0) && (*(int *)(lVar3 + 8) == -1)) &&
       (puVar7 = *(uint **)(*(longlong *)(lVar2 + 0x28) + (ulonglong)*(uint *)(lVar3 + 0x48) * 8),
       (*puVar7 & 0xfff00000) == 0x10100000)) {
      uVar13 = 0;
      if (puVar7[4] != 0) {
        puVar11 = *(uint **)(puVar7 + 6);
        do {
          if (*puVar11 == uVar1) break;
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
          puVar11 = puVar11 + 1;
        } while (uVar12 < puVar7[4]);
      }
      local_68[0] = 0.0;
      uVar1 = *(uint *)(*(longlong *)(puVar9 + 2) +
                       (ulonglong)((1 - uVar14) * puVar9[4] + uVar15) * 4);
      local_70 = (double)CONCAT44(GhidraSub((void *)&(local_70), 4, 4),uVar1);
      uVar12 = *(uint *)(*(longlong *)(puVar7 + 2) + uVar13 * 4);
      lVar10 = EvalValue(self,uVar1,local_68);
      if (((-1 < lVar10) && ((double)local_res18 == local_68[0])) &&
         (local_res10[0] = uVar12, lVar10 = Unalias(self,(CNode *)0x0,local_res10,1), -1 < lVar10))
      {
        if (*param_4 == 0xffffffff) {
          lVar2 = *(longlong *)(self->field_0x10 + 0x20);
          pbVar6 = *(byte **)(lVar2 + (ulonglong)local_res10[0] * 8);
          if (((*pbVar6 & 2) != 0) &&
             ((*(uint *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x18) +
                          (ulonglong)*(uint *)(pbVar6 + 4) * 8) + 8) & 0x310) == 0x210)) {
            if (param_3 != (uint *)0x0) {
              *param_3 = *(uint *)(*(longlong *)(lVar2 + ((ulonglong)local_70 & 0xffffffff) * 8) +
                                  0x30);
            }
            *param_4 = local_res10[0];
            return 1;
          }
        }
        else if (local_res10[0] == *param_4) {
          return 1;
        }
      }
    }
    uVar14 = uVar14 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CCompiler__IsNumeric
// Address: 1801138e0   Size: 147 bytes
// Mangled: ?IsNumeric@CCompiler@D3DXShader@@IEAAHPEAVCNode@2@@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CCompiler__IsNumeric(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CCompiler__IsNumeric(CCompiler *self,CNode *param_1)

{
  int iVar1;
  
  do {
    while( true ) {
      while( true ) {
        if (param_1 == (CNode *)0x0) {
          return 1;
        }
        iVar1 = *(int *)&param_1->field_0x8;
        if (iVar1 != 1) break;
        iVar1 = D3DXShader__CCompiler__IsNumeric(self,*(CNode **)param_1[1].pad_0x0);
        if (iVar1 == 0) {
          return 0;
        }
        param_1 = (CNode *)param_1[1].field_0x8;
      }
      if (iVar1 != 6) break;
LAB_180113932:
      param_1 = *(CNode **)param_1[3].pad_0x0;
    }
    if (iVar1 != 8) {
      if (iVar1 == 9) {
        iVar1 = *(int *)param_1[2].pad_0x0;
        if (iVar1 == 0) {
          return 1;
        }
        if (iVar1 == 1) {
          return 1;
        }
        if (iVar1 == 2) {
          return 1;
        }
        return 0;
      }
      if (iVar1 == 0xb) goto LAB_180113932;
      if (iVar1 != 0xd) {
        D3DXShader__CCompiler__Error(self,(CNode *)0x0,0,"internal error: unknown node");
        return 0;
      }
    }
    param_1 = *(CNode **)param_1[2].pad_0x0;
  } while( true );
}

// ==========================================================================
// D3DXShader__CCompiler__IsRowMajor
// Address: 18011397c   Size: 377 bytes
// Mangled: ?IsRowMajor@CCompiler@D3DXShader@@IEAAHPEAIW4_D3DXTYPE_TEMPLATE@2@II@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CCompiler__IsRowMajor(unsigned int * __ptr64,enum
   D3DXShader___D3DXTYPE_TEMPLATE,unsigned int,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CCompiler__IsRowMajor
          (CCompiler *self,uint *param_1,_D3DXTYPE_TEMPLATE param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_2 == 2) {
    if (param_3 * param_4 == 0) {
LAB_180113ada:
      uVar4 = 0;
    }
    else {
      for (uVar4 = 0; uVar4 < param_4; uVar4 = uVar4 + 1) {
        lVar1 = *(longlong *)(self->field_0x10 + 0x20);
        lVar2 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar4] * 8);
        for (uVar5 = 0; uVar5 < param_3; uVar5 = uVar5 + 1) {
          lVar3 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar5 * param_4 + uVar4] * 8);
          if (*(uint *)(lVar2 + 4) != *(uint *)(lVar3 + 4)) goto LAB_180113ad3;
          if ((*(byte *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x18) +
                          (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 0x40) == 0) {
            bVar6 = *(int *)(lVar2 + 0x48) == *(int *)(lVar3 + 0x48);
          }
          else {
            if ((uVar5 >> 2) + *(int *)(lVar2 + 0xc) != *(int *)(lVar3 + 0xc)) goto LAB_180113ad3;
            bVar6 = (uVar5 & 3) + *(int *)(lVar2 + 0x10) == *(int *)(lVar3 + 0x10);
          }
          if (!bVar6) goto LAB_180113ad3;
        }
      }
      for (uVar4 = 0; uVar4 < param_3; uVar4 = uVar4 + 1) {
        lVar1 = *(longlong *)(self->field_0x10 + 0x20);
        lVar2 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar4 * param_4] * 8);
        for (uVar5 = 0; uVar5 < param_4; uVar5 = uVar5 + 1) {
          lVar3 = *(longlong *)(lVar1 + (ulonglong)param_1[uVar4 * param_4 + uVar5] * 8);
          if (*(uint *)(lVar2 + 4) != *(uint *)(lVar3 + 4)) goto LAB_180113ada;
          if ((*(byte *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x18) +
                          (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 0x40) == 0) {
            bVar6 = *(int *)(lVar2 + 0x48) == *(int *)(lVar3 + 0x48);
          }
          else {
            if ((uVar5 >> 2) + *(int *)(lVar2 + 0xc) != *(int *)(lVar3 + 0xc)) goto LAB_180113ada;
            bVar6 = (uVar5 & 3) + *(int *)(lVar2 + 0x10) == *(int *)(lVar3 + 0x10);
          }
          if (!bVar6) goto LAB_180113ada;
        }
      }
LAB_180113ad3:
      uVar4 = 1;
    }
  }
  else {
    uVar4 = (uint)(param_3 == 1);
  }
  return uVar4;
}

// ==========================================================================
// D3DXShader__CCompiler__PragmaDef
// Address: 180113afc   Size: 276 bytes
// Mangled: ?PragmaDef@CCompiler@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__PragmaDef(void) __ptr64 */

long __thiscall D3DXShader__CCompiler__PragmaDef(CCompiler *self)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong *plVar11;
  double in_stack_ffffffffffffffd8;
  undefined8 local_18;
  undefined8 uStack_10;
  
  plVar7 = *(longlong **)(*(longlong *)self->pad_0x0 + 0x58);
  do {
    if (plVar7 == (longlong *)0x0) {
      return 0;
    }
    lVar1 = plVar7[1];
    plVar9 = (longlong *)0x0;
    plVar11 = (longlong *)0x0;
    do {
      iVar2 = _stricmp(lVar1, 0);
      if (iVar2 != 0) break;
      local_18 = 0;
      uStack_10 = 0;
      uVar5 = D3DXGetTargetDescByName(*plVar7,0,&local_18);
      if (-1 < (int)uVar5) {
        if (*(uint *)&self->field_0x20 == (uint)uStack_10) {
          plVar6 = plVar7;
          if (plVar9 != (longlong *)0x0) {
            plVar6 = plVar9;
          }
          plVar9 = plVar6;
        }
        else if (((*(uint *)&self->field_0x20 & 0xffff0000) == (uint)uStack_10) &&
                (plVar11 == (longlong *)0x0)) {
          plVar11 = plVar7;
        }
      }
      plVar7 = (longlong *)plVar7[6];
    } while (plVar7 != (longlong *)0x0);
    if (plVar9 != (longlong *)0x0) {
      plVar11 = plVar9;
    }
    if (plVar11 != (longlong *)0x0) {
      uVar3 = CBaseProgram__AddPool
                        ((CBaseProgram *)self->field_0x10,(char *)plVar11[1],0xb51,1,
                         SUB84(in_stack_ffffffffffffffd8,0));
      if (uVar3 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      uVar10 = 0;
      while (uVar8 = (uint)uVar10, uVar8 < 4) {
        in_stack_ffffffffffffffd8 = (double)plVar11[uVar10 + 2];
        uVar4 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self->field_0x10,uVar3,0,uVar8,in_stack_ffffffffffffffd8)
        ;
        if (uVar4 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        uVar10 = (ulonglong)(uVar8 + 1);
      }
    }
  } while( true );
}

// ==========================================================================
// D3DXShader__CCompiler__Reset
// Address: 180113c18   Size: 169 bytes
// Mangled: ?Reset@CCompiler@D3DXShader@@IEAAJIIPEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__Reset(unsigned int,unsigned int,unsigned int *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__Reset(CCompiler *self,uint param_1,uint param_2,uint *param_3)

{
  CArgument *this_00;
  CInstruction *this_01;
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  lVar1 = self->field_0x10;
  uVar3 = (ulonglong)param_1;
  uVar4 = param_1;
  if (param_1 < *(uint *)(lVar1 + 0xc)) {
    do {
      uVar2 = (ulonglong)uVar4;
      this_00 = *(CArgument **)(*(longlong *)(lVar1 + 0x20) + uVar2 * 8);
      if (this_00 != (CArgument *)0x0) {
        CArgument___scalar_deleting_destructor_(this_00,uVar4);
      }
      param_1 = (uint)uVar3;
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*(longlong *)(self->field_0x10 + 0x20) + uVar2 * 8) = 0;
      lVar1 = self->field_0x10;
    } while (uVar4 < *(uint *)(lVar1 + 0xc));
  }
  *(uint *)(lVar1 + 0xc) = param_1;
  lVar1 = self->field_0x10;
  uVar4 = param_2;
  if (param_2 < *(uint *)(lVar1 + 0x10)) {
    do {
      uVar3 = (ulonglong)uVar4;
      this_01 = *(CInstruction **)(*(longlong *)(lVar1 + 0x28) + uVar3 * 8);
      if (this_01 != (CInstruction *)0x0) {
        CInstruction___scalar_deleting_destructor_(this_01,uVar4);
      }
      uVar4 = uVar4 + 1;
      *(undefined8 *)(*(longlong *)(self->field_0x10 + 0x28) + uVar3 * 8) = 0;
      lVar1 = self->field_0x10;
    } while (uVar4 < *(uint *)(lVar1 + 0x10));
  }
  *(uint *)(lVar1 + 0x10) = param_2;
  memcpy((void *)self->field_0x28,param_3,(ulonglong)*(uint *)(self->field_0x8 + 0x28) << 2);
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__Scratch
// Address: 180113cc8   Size: 137 bytes
// Mangled: ?Scratch@CCompiler@D3DXShader@@IEAAPEAII@Z
// ==========================================================================
/* protected: unsigned int * __ptr64 __cdecl D3DXShader__CCompiler__Scratch(unsigned int) __ptr64 */

uint * __thiscall D3DXShader__CCompiler__Scratch(CCompiler *self,uint param_1)

{
  __uint64 _Var1;
  void *pvVar2;
  CD3DXNEW *pCVar3;
  uint uVar4;
  
  uVar4 = *(uint *)&self->field_0xb8;
  if (uVar4 < param_1) {
    if (uVar4 != 0) goto LAB_180113cef;
    for (uVar4 = 0x10; uVar4 < param_1; uVar4 = uVar4 * 2) {
LAB_180113cef:
    }
    pCVar3 = SUB168(ZEXT816(4) * ZEXT416(uVar4),8);
    _Var1 = SUB168(ZEXT816(4) * ZEXT416(uVar4),0);
    if (pCVar3 != (CD3DXNEW *)0x0) {
      _Var1 = 0xffffffffffffffff;
    }
    pvVar2 = operator_new(_Var1,pCVar3);
    if (pvVar2 == (void *)0x0) {
      return (uint *)0x0;
    }
    BasePrivate__Delete((void *)self->field_0xb0);
    self->field_0xb0 = pvVar2;
    *(uint *)&self->field_0xb8 = uVar4;
  }
  return (uint *)self->field_0xb0;
}

// ==========================================================================
// D3DXShader__CCompiler__StackAlloc
// Address: 180113d58   Size: 172 bytes
// Mangled: ?StackAlloc@CCompiler@D3DXShader@@IEAAPEAII@Z
// ==========================================================================
/* protected: unsigned int * __ptr64 __cdecl D3DXShader__CCompiler__StackAlloc(unsigned int) __ptr64
    */

uint * __thiscall D3DXShader__CCompiler__StackAlloc(CCompiler *self,uint param_1)

{
  __uint64 _Var1;
  undefined8 *puVar2;
  CD3DXNEW *pCVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_1 + 4;
  if (*(uint *)&self->field_0xa8 < uVar5) {
    uVar4 = uVar5;
    if (uVar5 < 0x2000) {
      uVar4 = 0x2000;
    }
    pCVar3 = SUB168(ZEXT816(4) * ZEXT416(uVar4),8);
    _Var1 = SUB168(ZEXT816(4) * ZEXT416(uVar4),0);
    if (pCVar3 != (CD3DXNEW *)0x0) {
      _Var1 = 0xffffffffffffffff;
    }
    puVar2 = operator_new(_Var1,pCVar3);
    if (puVar2 == (undefined8 *)0x0) {
      return (uint *)0x0;
    }
    *puVar2 = self->field_0xa0;
    *(int *)(puVar2 + 1) = -*(int *)&self->field_0xa8;
    self->field_0xa0 = puVar2;
    *(uint *)&self->field_0xa8 = uVar4;
  }
  else {
    puVar2 = (undefined8 *)self->field_0xa0;
    *puVar2 = puVar2;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)&self->field_0xa8;
  }
  self->field_0xa0 = self->field_0xa0 + (ulonglong)uVar5 * 4;
  *(uint *)&self->field_0xa8 = *(int *)&self->field_0xa8 - uVar5;
  return (uint *)(puVar2 + 2);
}

// ==========================================================================
// D3DXShader__CCompiler__StackFree
// Address: 180113e0c   Size: 67 bytes
// Mangled: ?StackFree@CCompiler@D3DXShader@@IEAAXPEAI@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CCompiler__StackFree(unsigned int * __ptr64) __ptr64 */

void __thiscall D3DXShader__CCompiler__StackFree(CCompiler *self,uint *param_1)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    self->field_0xa0 = *(undefined8 *)(param_1 + -4);
    uVar1 = param_1[-2];
    if (0 < (int)uVar1) {
      *(uint *)&self->field_0xa8 = uVar1;
      return;
    }
    *(uint *)&self->field_0xa8 = -uVar1;
    BasePrivate__Delete(param_1 + -4);
  }
  return;
}

// ==========================================================================
// D3DXShader__CCompiler__Unalias
// Address: 180113e58   Size: 413 bytes
// Mangled: ?Unalias@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAII@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__Unalias(class D3DXShader__CNode * __ptr64,unsigned
   int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CCompiler__Unalias(CCompiler *self,CNode *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  CBaseProgram *this_00;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint *puVar9;
  ulonglong uVar10;
  
  bVar4 = true;
  if (param_3 != 0) {
    uVar10 = (ulonglong)param_3;
    puVar9 = param_2;
    do {
      lVar2 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*puVar9 * 8);
      iVar1 = *(int *)(lVar2 + 0x34);
      while ((iVar1 != -1 && (*(int *)(lVar2 + 8) == -1))) {
        lVar3 = *(longlong *)
                 (*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)*(uint *)(lVar2 + 0x34) * 8);
        if (*(longlong *)(lVar3 + 0x60) == 0) {
          *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(lVar2 + 0x60);
          *(undefined4 *)(lVar3 + 0x68) = *(undefined4 *)(lVar2 + 0x68);
        }
        *puVar9 = *(uint *)(lVar2 + 0x34);
        iVar1 = *(int *)(lVar3 + 0x34);
        lVar2 = lVar3;
      }
      if (((*(uint *)(*(longlong *)
                       (*(longlong *)(self->field_0x10 + 0x18) + (ulonglong)*(uint *)(lVar2 + 4) * 8
                       ) + 8) & 0x100) == 0) || (*(int *)(lVar2 + 8) != -1)) {
        bVar4 = false;
      }
      puVar9 = puVar9 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if ((param_1 == (CNode *)0x0) || (!bVar4)) {
    lVar7 = 0;
  }
  else {
    for (uVar8 = 0; uVar8 < param_3; uVar8 = uVar8 + 1) {
      this_00 = (CBaseProgram *)self->field_0x10;
      lVar2 = *(longlong *)(this_00->field_0x20 + (ulonglong)param_2[uVar8] * 8);
      uVar5 = CBaseProgram__AddArgument
                        (this_00,*(uint *)&this_00[2].field_0x10,0,0,*(double *)(lVar2 + 0x20));
      param_2[uVar8] = uVar5;
      if (uVar5 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      lVar3 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x20) + (ulonglong)uVar5 * 8);
      *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(lVar2 + 0x60);
      *(undefined4 *)(lVar3 + 0x68) = *(undefined4 *)(lVar2 + 0x68);
    }
    lVar6 = D3DXShader__CCompiler__Vectorize(self,param_1,param_2,*(uint *)(self->field_0x10 + 0x90),1,1,(CNode *)0x0,
                      (CNode *)0x0);
    lVar7 = 0;
    if (lVar6 < 0) {
      lVar7 = lVar6;
    }
  }
  return lVar7;
}

// ==========================================================================
// D3DXShader__CCompiler__Vectorize
// Address: 180113ffc   Size: 324 bytes
// Mangled: ?Vectorize@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAIIHH00@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__Vectorize(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int,int,int,class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__Vectorize
          (CCompiler *self,CNode *param_1,uint *param_2,uint param_3,int param_4,int param_5,
          CNode *param_6,CNode *param_7)

{
  uint uVar1;
  CPool *pCVar2;
  longlong lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint local_res10 [2];
  
  if (param_1 == (CNode *)0x0) {
    lVar5 = 0;
  }
  else {
    local_res10[0] = 0;
    if ((param_3 < *(uint *)(self->field_0x10 + 8)) &&
       (pCVar2 = *(CPool **)(*(longlong *)(self->field_0x10 + 0x18) + (ulonglong)param_3 * 8),
       pCVar2 != (CPool *)0x0)) {
      uVar4 = CBaseProgram__CopyPool((CBaseProgram *)self->field_0x10,pCVar2);
      if ((uVar4 < *(uint *)(self->field_0x10 + 8)) &&
         (lVar3 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x18) + (ulonglong)uVar4 * 8),
         lVar3 != 0)) {
        uVar1 = *(uint *)(lVar3 + 8);
        uVar6 = uVar1 | 0x40;
        *(uint *)(lVar3 + 8) = uVar6;
        if (((byte)uVar6 & 0x90) == 0x10) {
          if (((uVar1 & 0x200) != 0) && ((*(uint *)(self->field_0x10 + 0x88) & 0x200) != 0)) {
            uVar6 = uVar1 | 0x440;
            *(uint *)(lVar3 + 8) = uVar6;
          }
          if (((uVar6 & 0x200) == 0) && ((*(uint *)(self->field_0x10 + 0x88) & 0x400) != 0)) {
            *(uint *)(lVar3 + 8) = uVar6 | 0x100400;
          }
        }
        lVar5 = VectorizeVar(self,param_1,param_2,uVar4,param_4,param_5,param_6,local_res10,param_6,
                             param_7,(uint *)0x0);
      }
      else {
        lVar5 = -0x7ff8fff2;
      }
    }
    else {
      lVar5 = -0x7fffbffb;
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader__CCompiler__VectorizeBase
// Address: 180114148   Size: 440 bytes
// Mangled: ?VectorizeBase@CCompiler@D3DXShader@@IEAAJW4_D3DXTYPE_TEMPLATE@2@IIKPEAII1PEAVCNode@2@1@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__VectorizeBase(enum
   D3DXShader___D3DXTYPE_TEMPLATE,unsigned int,unsigned int,unsigned long,unsigned int *
   __ptr64,unsigned int,unsigned int * __ptr64,class D3DXShader__CNode * __ptr64,unsigned int *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__VectorizeBase
          (CCompiler *self,_D3DXTYPE_TEMPLATE param_1,uint param_2,uint param_3,ulong param_4,
          uint *param_5,uint param_6,uint *param_7,CNode *param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar8 = param_2 * param_3;
  if (uVar8 != 0) {
    if ((param_1 == 2) && ((param_4 & 0x400) == 0)) {
      bVar4 = true;
      bVar5 = true;
    }
    else {
      bVar4 = false;
      bVar5 = false;
    }
    uVar3 = param_2;
    if (!bVar4) {
      uVar3 = param_3;
      param_3 = param_2;
    }
    uVar13 = uVar3 + 3 >> 2;
    iVar9 = param_3 * uVar13;
    if ((*(uint *)(self->field_0x10 + 8) <= param_6) ||
       (lVar10 = *(longlong *)(*(longlong *)(self->field_0x10 + 0x18) + (ulonglong)param_6 * 8),
       lVar10 == 0)) {
      return -0x7fffbffb;
    }
    iVar1 = *(int *)(lVar10 + 0x14);
    iVar6 = iVar1 + iVar9;
    *(int *)(lVar10 + 0x14) = iVar6;
    if ((*(byte *)(lVar10 + 8) & 0x40) != 0) {
      *(int *)(lVar10 + 0xc) = iVar6;
    }
    uVar12 = 0;
    if (param_3 != 0) {
      iVar6 = 0;
      do {
        uVar11 = 0;
        if (uVar3 != 0) {
          do {
            lVar10 = self->field_0x10;
            if (bVar5) {
              uVar2 = param_5[param_3 * uVar11 + uVar12];
              if (uVar2 < *(uint *)(lVar10 + 0xc)) {
code_r0x000180114265:
                lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x20) + (ulonglong)uVar2 * 8);
              }
              else {
                lVar10 = 0;
              }
              if (lVar10 != 0) {
                *(uint *)(lVar10 + 4) = param_6;
                iVar7 = (uVar11 >> 2) + iVar6;
                *(uint *)(lVar10 + 0x10) = uVar11 & 3;
                *(int *)(lVar10 + 0xc) = iVar7 + iVar1;
                *(CNode **)(lVar10 + 0x70) = param_8;
                *(uint *)(lVar10 + 0x7c) = *param_7 + iVar7 * 4 + (uVar11 & 3);
              }
            }
            else {
              uVar2 = param_5[uVar3 * uVar12 + uVar11];
              if (uVar2 < *(uint *)(lVar10 + 0xc)) goto code_r0x000180114265;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar3);
        }
        uVar12 = uVar12 + 1;
        iVar6 = iVar6 + uVar13;
      } while (uVar12 < param_3);
    }
    *param_7 = *param_7 + iVar9 * 4;
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar8;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__VectorizeDefaults
// Address: 180114308   Size: 411 bytes
// Mangled: ?VectorizeDefaults@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__VectorizeDefaults(class D3DXShader__CNode *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CCompiler__VectorizeDefaults(CCompiler *self,CNode *param_1)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  long lVar4;
  uchar *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  
  puVar1 = (uint *)(param_1[2].pad_0x0 + 4);
  if (((*puVar1 == 0) || (*(longlong *)param_1[4].pad_0x0 == 0)) ||
     (*(longlong *)param_1[6].pad_0x0 != 0)) {
LAB_180114481:
    lVar4 = 0;
  }
  else {
    *(undefined4 *)&param_1[5].field_0x8 = 0;
    uVar8 = 0;
    uVar10 = 0;
    if (*puVar1 != 0) {
      iVar2 = *(int *)param_1[2].pad_0x0;
      uVar10 = 0;
      do {
        uVar6 = *(int *)(*(longlong *)
                          (*(longlong *)(self->field_0x10 + 0x20) +
                          (ulonglong)*(uint *)(self->field_0x28 + (ulonglong)(iVar2 + uVar8) * 4) *
                          8) + 0x7c) + 1;
        if (uVar10 < uVar6) {
          *(uint *)&param_1[5].field_0x8 = uVar6;
          uVar10 = uVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
    puVar7 = (uint *)(param_1[2].pad_0x0 + 4);
    puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,uVar10 << 3,0x10);
    *(uchar **)param_1[6].pad_0x0 = puVar5;
    if (puVar5 != (uchar *)0x0) {
      puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,*puVar1 << 3,0x10);
      param_1[6].field_0x8 = puVar5;
      if (puVar5 != (uchar *)0x0) {
        memset(*(void **)param_1[6].pad_0x0,0,(ulonglong)*(uint *)&param_1[5].field_0x8 << 3);
        memset((void *)param_1[6].field_0x8,0,(ulonglong)*puVar7 << 3);
        uVar10 = 0;
        lVar9 = *(longlong *)(*(longlong *)param_1[4].pad_0x0 + 0x38);
        if (*puVar7 != 0) {
          do {
            if (lVar9 == 0) break;
            lVar3 = *(longlong *)
                     (*(longlong *)(self->field_0x10 + 0x20) +
                     (ulonglong)
                     *(uint *)(self->field_0x28 +
                              (ulonglong)(*(int *)param_1[2].pad_0x0 + uVar10) * 4) * 8);
            if ((*(byte *)(*(longlong *)
                            (*(longlong *)(self->field_0x10 + 0x18) +
                            (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) & 0x80) == 0) {
              *(longlong *)
               (*(longlong *)param_1[6].pad_0x0 + (ulonglong)*(uint *)(lVar3 + 0x7c) * 8) =
                   *(longlong *)(lVar9 + 0x10) + 0x20;
              *(longlong *)(param_1[6].field_0x8 + (ulonglong)*(uint *)(lVar3 + 0x68) * 8) =
                   *(longlong *)(lVar9 + 0x10) + 0x20;
            }
            lVar9 = *(longlong *)(lVar9 + 0x18);
            uVar10 = uVar10 + 1;
          } while (uVar10 < *puVar7);
        }
        goto LAB_180114481;
      }
    }
    lVar4 = -0x7ff8fff2;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CCompiler__VectorizeType
// Address: 1801144ac   Size: 752 bytes
// Mangled: ?VectorizeType@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAIIHH011@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__VectorizeType(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int,int,int,class D3DXShader__CNode * __ptr64,unsigned
   int * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__VectorizeType
          (CCompiler *self,CNode *param_1,uint *param_2,uint param_3,int param_4,int param_5,
          CNode *param_6,uint *param_7,uint *param_8)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  CNode *pCVar4;
  uint *puVar5;
  uint uVar6;
  uint local_res10 [2];
  uint in_stack_ffffffffffffff88;
  uint local_38 [4];
  
  local_38[1] = 0;
  local_res10[0] = 0;
  puVar5 = local_38 + 1;
  if (param_7 != (uint *)0x0) {
    puVar5 = param_7;
  }
  local_38[0] = 0;
  if (param_1 == (CNode *)0x0) goto LAB_180114771;
  iVar2 = *(int *)&param_1->field_0x8;
  if (iVar2 == 1) {
    GhidraSub((void *)&(param_7), 0, 4) = 0;
    local_38[0] = 0;
    lVar3 = VectorizeType(self,*(CNode **)param_1[1].pad_0x0,param_2,param_3,param_4,param_5,param_6
                          ,puVar5,(uint *)&param_7);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = VectorizeType(self,(CNode *)param_1[1].field_0x8,param_2 + (uint)param_7,param_3,param_4
                          ,param_5,param_6,puVar5,local_38);
    if (lVar3 < 0) {
      return lVar3;
    }
    local_38[0] = local_38[0] + (uint)param_7;
    goto LAB_180114771;
  }
  if (iVar2 == 6) {
    iVar2 = VectorizeType(self,*(CNode **)param_1[3].pad_0x0,param_2,param_3,param_4,param_5,param_6
                          ,puVar5,local_res10);
    goto LAB_1801145f1;
  }
  if (iVar2 == 8) {
    if (param_5 == 0) {
      pCVar4 = param_1;
      do {
        if (*(int *)&pCVar4->field_0x8 != 8) {
          if ((*(int *)&pCVar4->field_0x8 == 9) && (*(int *)pCVar4[2].pad_0x0 == 3)) {
            param_3 = CBaseProgram__AddPool
                                ((CBaseProgram *)self->field_0x10,"s",0x2d1,0xffffffff,
                                 in_stack_ffffffffffffff88);
            param_5 = 1;
          }
          break;
        }
        pCVar4 = *(CNode **)pCVar4[2].pad_0x0;
      } while (pCVar4 != (CNode *)0x0);
    }
    for (uVar6 = 0; local_38[0] = local_res10[0], uVar6 < *(uint *)&param_1[2].field_0x8;
        uVar6 = uVar6 + 1) {
      GhidraSub((void *)&(param_7), 0, 4) = 0;
      lVar3 = VectorizeType(self,*(CNode **)param_1[2].pad_0x0,param_2 + local_res10[0],param_3,
                            param_4,param_5,param_6,puVar5,(uint *)&param_7);
      if (lVar3 < 0) {
        return lVar3;
      }
      local_res10[0] = local_res10[0] + (uint)param_7;
    }
    goto LAB_180114771;
  }
  if (iVar2 == 9) {
    if (*(int *)param_1[2].pad_0x0 == 3) {
      if (param_5 == 0) {
        param_3 = CBaseProgram__AddPool
                            ((CBaseProgram *)self->field_0x10,"s",0x2d1,0xffffffff,
                             in_stack_ffffffffffffff88);
      }
      else {
        puVar1 = (uint *)(*(longlong *)
                           (((CBaseProgram *)self->field_0x10)->field_0x18 + (ulonglong)param_3 * 8)
                         + 8);
        *puVar1 = *puVar1 | 0x80;
      }
    }
    iVar2 = VectorizeBase(self,*(_D3DXTYPE_TEMPLATE *)param_1[2].pad_0x0,
                          *(uint *)&param_1[2].field_0x8,
                          *(uint *)((longlong)&param_1[2].field_0x8 + 4),
                          *(ulong *)param_1[3].pad_0x0,param_2,param_3,puVar5,param_6,local_res10);
LAB_1801145f1:
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    if (iVar2 == 0xb) {
      iVar2 = VectorizeVar(self,*(CNode **)param_1[3].pad_0x0,param_2,param_3,param_4,param_5,
                           param_6,puVar5,(CNode *)param_1[4].field_0x8,
                           *(CNode **)param_1[5].pad_0x0,local_res10);
      goto LAB_1801145f1;
    }
    D3DXShader__CCompiler__Error(self,(CNode *)0x0,0,"internal error: unknown node");
  }
  local_38[0] = local_res10[0];
LAB_180114771:
  if (param_8 != (uint *)0x0) {
    *param_8 = local_38[0];
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__VectorizeVar
// Address: 1801147a4   Size: 797 bytes
// Mangled: ?VectorizeVar@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@PEAIIHH01001@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CCompiler__VectorizeVar(class D3DXShader__CNode *
   __ptr64,unsigned int * __ptr64,unsigned int,int,int,class D3DXShader__CNode * __ptr64,unsigned
   int * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,unsigned int *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CCompiler__VectorizeVar
          (CCompiler *self,CNode *param_1,uint *param_2,uint param_3,int param_4,int param_5,
          CNode *param_6,uint *param_7,CNode *param_8,CNode *param_9,uint *param_10)

{
  longlong lVar1;
  CBaseProgram *this_00;
  CPool *pCVar2;
  longlong *plVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  uchar *_Dst;
  uint uVar8;
  void *pvVar9;
  ulonglong uVar11;
  ulonglong uVar10;
  void *_Src;
  void *pvVar12;
  ulonglong uVar13;
  uint local_res20;
  uint local_68 [4];
  uint *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar10 = (ulonglong)param_3;
  local_68[1] = 0;
  local_68[0] = 0;
  uVar6 = 0;
  if (param_1 != (CNode *)0x0) {
    if ((param_4 == 0) && (param_8 != (CNode *)0x0)) {
      param_7 = local_68 + 1;
      param_4 = 1;
    }
    else {
      param_8 = param_6;
    }
    local_58 = param_7;
    if (((param_5 == 0) && (param_9 != (CNode *)0x0)) &&
       (local_res20 = param_3, *(int *)(self->pad_0x88 + 0x14) == 0)) {
      while (param_3 = (uint)uVar10, param_9 != (CNode *)0x0) {
        lVar1 = *(longlong *)param_9[1].pad_0x0;
        _Src = (void *)0x0;
        pvVar9 = (void *)0x0;
        pvVar12 = (void *)0x0;
        if (*(int *)(lVar1 + 8) == 0x11) {
          pvVar12 = *(void **)(*(longlong *)(lVar1 + 0x28) + 0x28);
          if (*(longlong *)(lVar1 + 0x20) != 0) {
            local_50 = 0;
            uStack_48 = 0;
            uVar7 = D3DXGetTargetDescByName
                              (*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0x28),0,&local_50);
            if (-1 < (int)uVar7) {
              if (*(uint *)&self->field_0x20 == (uint)uStack_48) {
                _Src = pvVar12;
              }
              else if ((*(uint *)&self->field_0x20 & 0xffff0000) == (uint)uStack_48) {
                pvVar9 = pvVar12;
              }
            }
            uVar10 = (ulonglong)local_res20;
            pvVar12 = (void *)0x0;
          }
        }
        param_9 = (CNode *)param_9[1].field_0x8;
        if (_Src != (void *)0x0) goto LAB_1801148e6;
        if (pvVar9 != (void *)0x0) {
          _Src = pvVar9;
          goto LAB_1801148e6;
        }
        _Src = pvVar12;
        if (pvVar12 != (void *)0x0) {
LAB_1801148e6:
          this_00 = (CBaseProgram *)self->field_0x10;
          if ((*(uint *)&this_00->field_0x8 <= (uint)uVar10) ||
             (pCVar2 = *(CPool **)(this_00->field_0x18 + uVar10 * 8), pCVar2 == (CPool *)0x0)) {
            return -0x7fffbffb;
          }
          local_res20 = CBaseProgram__CopyPool(this_00,pCVar2);
          if ((*(uint *)(self->field_0x10 + 8) <= local_res20) ||
             (plVar3 = *(longlong **)
                        (*(longlong *)(self->field_0x10 + 0x18) + (ulonglong)local_res20 * 8),
             plVar3 == (longlong *)0x0)) {
            return -0x7ff8fff2;
          }
          uVar6 = *(uint *)(plVar3 + 1);
          if ((uVar6 >> 0xb & 1) == 0) {
            uVar8 = uVar6 | 0x840;
            *plVar3 = (longlong)_Src;
            *(uint *)(plVar3 + 1) = uVar8;
            if (((byte)uVar8 & 0x90) == 0x10) {
              if (((uVar6 & 0x200) != 0) && ((*(uint *)(self->field_0x10 + 0x88) & 0x200) != 0)) {
                uVar8 = uVar6 | 0xc40;
                *(uint *)(plVar3 + 1) = uVar8;
              }
              if (((uVar8 >> 9 & 1) == 0) && ((*(uint *)(self->field_0x10 + 0x88) & 0x400) != 0)) {
                *(uint *)(plVar3 + 1) = uVar8 | 0x100400;
              }
            }
          }
          else {
            uVar10 = 0xffffffffffffffff;
            do {
              uVar11 = uVar10;
              uVar10 = uVar11 + 1;
            } while (*(char *)(*plVar3 + uVar10) != '\0');
            uVar13 = 0xffffffffffffffff;
            do {
              uVar13 = uVar13 + 1;
            } while (*(char *)((longlong)_Src + uVar13) != '\0');
            local_68[2] = (int)uVar13 + (int)uVar10;
            _Dst = D3DXCore__CAlloc__Alloc(*(CAlloc **)self->pad_0x0,local_68[2] + 3,4);
            if (_Dst == (uchar *)0x0) {
              return -0x7ff8fff2;
            }
            memcpy(_Dst,(void *)*plVar3,uVar10 & 0xffffffff);
            iVar4 = (int)uVar11;
            _Dst[uVar10 & 0xffffffff] = ';';
            _Dst[iVar4 + 2] = ' ';
            memcpy(_Dst + (iVar4 + 3),_Src,uVar13 & 0xffffffff);
            _Dst[local_68[2] + 2] = '\0';
            *plVar3 = (longlong)_Dst;
          }
          uVar10 = (ulonglong)local_res20;
          param_5 = 1;
        }
      }
    }
    lVar5 = VectorizeType(self,param_1,param_2,param_3,param_4,param_5,param_8,local_58,local_68);
    if (lVar5 < 0) {
      return lVar5;
    }
    uVar6 = local_68[0];
  }
  if (param_10 != (uint *)0x0) {
    *param_10 = uVar6;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CCompiler__Warning
// Address: 180114ac8   Size: 152 bytes
// Mangled: ?Warning@CCompiler@D3DXShader@@IEAAJPEAVCNode@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CCompiler__Warning(class D3DXShader__CNode * __ptr64,unsigned
   int,char const * __ptr64,...) __ptr64 */

long __thiscall
D3DXShader__CCompiler__Warning(CCompiler *self,CNode *param_1,uint param_2,char *param_3,...)

{
  D3DXTOKEN *pDVar1;
  char cStack0000000000000028;
  undefined1 auStack_168[32];
  char *local_148;
  char local_128 [255];
  undefined1 local_29;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_168;
  StringCbVPrintfA(local_128,0x100,param_3,&cStack0000000000000028);
  local_29 = 0;
  pDVar1 = D3DXShader__CCompiler__GetToken(self,param_1);
  local_148 = local_128;
  CTErrors__Warning((CTErrors *)(*(longlong *)self->pad_0x0 + 0x20),pDVar1,param_2,"%s");
  return 0;
}

