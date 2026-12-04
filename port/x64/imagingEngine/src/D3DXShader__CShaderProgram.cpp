// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CShaderProgram
#include "../types.h"

// ==========================================================================
// D3DXShader__CShaderProgram__CShaderProgram
// Address: 180163424   Size: 279 bytes
// Mangled: ??0CShaderProgram@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CShaderProgram__CShaderProgram(void) __ptr64 */

CShaderProgram * __thiscall D3DXShader__CShaderProgram__CShaderProgram(CShaderProgram *self)

{
  CProgram__CProgram((CProgram *)self);
  self->vftable = (CShaderProgram_vtbl *)&D3DXShader_CShaderProgram___vftable_;
  self->field_0x220 = 0;
  self->field_0x228 = 0;
  self->field_0x230 = 0;
  self->field_0x238 = 0;
  self->field_0x240 = 0;
  self->field_0x248 = 0;
  self->field_0x250 = 0;
  self->field_0x260 = 0;
  self->field_0x268 = 0;
  self->field_0x270 = 0;
  self->field_0x278 = 0;
  self->field_0x280 = 0;
  self->field_0x288 = 0;
  self->field_0x290 = 0;
  *(undefined4 *)&self->field_0x140 = 0;
  self->field_0x148 = 0;
  self->field_0x150 = 0;
  *(undefined4 *)((longlong)&self->field_0x1c0 + 4) = 0xffffffff;
  self->field_0x1c8 = 0xffffffffffffffff;
  *(undefined4 *)&self->field_0x1d0 = 0xffffffff;
  self->field_0x160 = 0;
  self->field_0x168 = 0;
  self->field_0x180 = 0;
  self->field_0x188 = 0;
  self->field_0x190 = 0;
  *(undefined4 *)&self->field_0x198 = 0;
  *(undefined4 *)&self->field_0x158 = 0;
  self->field_0x218 = 0;
  *(undefined4 *)((longlong)&self->field_0x1b8 + 4) = 0;
  self->field_0x298 = 0;
  *(undefined4 *)&self->field_0x258 = 0;
  *(undefined4 *)((longlong)&self->field_0x118 + 4) = 0xffff0000;
  *(undefined4 *)&self->field_0x120 = 0x10;
  *(undefined4 *)&self->field_0x118 = 0xffff;
  *(undefined4 *)((longlong)&self->field_0x1e8 + 4) = 0xffffffff;
  self->field_0x138 = 0;
  self->field_0x128 = 0;
  self->field_0x130 = 0;
  *(undefined4 *)&self->field_0x1f0 = 0;
  return self;
}

// ==========================================================================
// D3DXShader__CShaderProgram__dtor_CShaderProgram
// Address: 180163544   Size: 126 bytes
// Mangled: ??1CShaderProgram@D3DXShader@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl D3DXShader__CShaderProgram__dtor_CShaderProgram(void) __ptr64 */

void __thiscall D3DXShader__CShaderProgram__dtor_CShaderProgram(CShaderProgram *self)

{
  self->vftable = (CShaderProgram_vtbl *)&D3DXShader_CShaderProgram___vftable_;
  BasePrivate__Delete((void *)self->field_0x160);
  BasePrivate__Delete((void *)self->field_0x180);
  if ((longlong *)self->field_0x218 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x218 + 0x10))(self->field_0x218);
    self->field_0x218 = 0;
  }
  CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&self->field_0x260);
  CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
            ((CFragmentRegisterAllocator *)&self->field_0x220);
  CProgram__dtor_CProgram((CProgram *)self);
  return;
}

// ==========================================================================
// D3DXShader__CShaderProgram::GhidraQ_vector_deleting_destructor
// Address: 1801635d0   Size: 54 bytes
// Mangled: ??_ECShaderProgram@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__CShaderProgram::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__CShaderProgram___vector_deleting_destructor_(CShaderProgram *self,uint param_1)

{
  CShaderProgram__dtor_CShaderProgram(self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXShader__CShaderProgram__AddExtraSymbolTableEntries
// Address: 180163610   Size: 594 bytes
// Mangled: ?AddExtraSymbolTableEntries@CShaderProgram@D3DXShader@@MEAAJPEAVCCommentBlock@2@PEAU_D3DXSHADER_CONSTANTINFO@@I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__AddExtraSymbolTableEntries(class
   D3DXShader__CCommentBlock * __ptr64,struct _D3DXSHADER_CONSTANTINFO * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__AddExtraSymbolTableEntries
          (CShaderProgram *self,CCommentBlock *param_1,_D3DXSHADER_CONSTANTINFO *param_2,
          uint param_3)

{
  undefined1 auVar1[16];
  uint uVar2;
  long lVar3;
  __uint64 _Var4;
  CRegisterEntryNode **ppCVar5;
  CD3DXNEW *pCVar6;
  _D3DXSHADER_CONSTANTINFO *p_Var7;
  uint uVar8;
  undefined1 auStackY_b8[32];
  undefined8 local_80;
  undefined8 uStack_78;
  char local_70 [32];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_b8;
  lVar3 = 0;
  ppCVar5 = (CRegisterEntryNode **)0x0;
  local_80 = 0;
  uStack_78 = 0;
  if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
    lVar3 = 0;
  }
  else {
    uVar2 = *(int *)&self->field_0x258 + *(int *)&self->field_0x298 +
            *(int *)((longlong)&self->field_0x298 + 4);
    if (uVar2 != 0) {
      GhidraArrFill((void *)&(auVar1), ZEXT816(8) * ZEXT416(uVar2), 16);
      pCVar6 = GhidraSub((void *)&(auVar1), 8, 8);
      _Var4 = GhidraSub((void *)&(auVar1), 0, 8);
      if (pCVar6 != (CD3DXNEW *)0x0) {
        _Var4 = 0xffffffffffffffff;
      }
      ppCVar5 = operator_new(_Var4,pCVar6);
      if (ppCVar5 == (CRegisterEntryNode **)0x0) {
        lVar3 = -0x7ff8fff2;
      }
      else {
        for (uVar2 = 0; uVar2 < *(uint *)((longlong)&self->field_0x40 + 4); uVar2 = uVar2 + 1) {
          StringCbPrintfA(local_70,0x20,"r_$Int%d",(ulonglong)uVar2);
          lVar3 = CFragmentRegisterAllocator__AddElement
                            ((CFragmentRegisterAllocator *)&self->field_0x220,local_70,uVar2,1);
          if (lVar3 < 0) goto LAB_180163833;
        }
        CFragmentRegisterAllocator__GetElements
                  ((CFragmentRegisterAllocator *)&self->field_0x220,ppCVar5);
        uVar2 = *(int *)&self->field_0x258 + *(int *)((longlong)&self->field_0x298 + 4);
        CFragmentRegisterAllocator__GetElements
                  ((CFragmentRegisterAllocator *)&self->field_0x260,ppCVar5 + uVar2);
        uVar2 = uVar2 + *(int *)&self->field_0x298;
        _o_qsort(ppCVar5,uVar2,8,compare);
        local_80 = 0x4000100030001;
        uStack_78 = 1;
        p_Var7 = param_2 + (ulonglong)param_3 * 0x14;
        for (uVar8 = 0; uVar8 < uVar2; uVar8 = uVar8 + 1) {
          lVar3 = CCommentBlock__Add(param_1,*(void **)ppCVar5[uVar8]->pad_0x0,0xffffffff,7,
                                     (ulong *)p_Var7);
          if (lVar3 < 0) goto LAB_180163833;
          lVar3 = CCommentBlock__Add(param_1,&local_80,0x10,6,(ulong *)(p_Var7 + 0xc));
          if (lVar3 < 0) goto LAB_180163833;
          if (*(int *)(ppCVar5[uVar8]->pad_0x0 + 0x10) != 0) {
            *(ushort *)(p_Var7 + 10) = *(ushort *)(p_Var7 + 10) | 1;
            lVar3 = CCommentBlock__Add(param_1,ppCVar5[uVar8]->pad_0x0 + 0x14,0x10,7,
                                       (ulong *)(p_Var7 + 0x10));
            if (lVar3 < 0) goto LAB_180163833;
          }
          *(undefined2 *)(p_Var7 + 4) = 2;
          *(undefined2 *)(p_Var7 + 6) = *(undefined2 *)(ppCVar5[uVar8]->pad_0x0 + 8);
          *(undefined2 *)(p_Var7 + 8) = 1;
          p_Var7 = p_Var7 + 0x14;
        }
        lVar3 = 0;
      }
    }
LAB_180163833:
    BasePrivate__Delete(ppCVar5);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__AddUserOffsetInfo
// Address: 180163870   Size: 401 bytes
// Mangled: ?AddUserOffsetInfo@CShaderProgram@D3DXShader@@MEAAJPEAVCNodeVariable@2@PEAU_D3DXSHADER_CONSTANTINFO@@@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__AddUserOffsetInfo(class
   D3DXShader__CNodeVariable * __ptr64,struct _D3DXSHADER_CONSTANTINFO * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__AddUserOffsetInfo
          (CShaderProgram *self,CNodeVariable *param_1,_D3DXSHADER_CONSTANTINFO *param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  
  lVar9 = param_1->field_0x50;
  pcVar8 = (char *)0x0;
  pcVar11 = (char *)0x0;
  pcVar10 = (char *)0x0;
  local_28 = 0;
  uStack_20 = 0;
  for (; lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x18)) {
    lVar2 = *(longlong *)(lVar9 + 0x10);
    if (*(int *)(lVar2 + 8) == 0x11) {
      lVar6 = 0;
      if (*(longlong *)(lVar2 + 0x20) != 0) {
        lVar6 = *(longlong *)(*(longlong *)(lVar2 + 0x20) + 0x28);
      }
      pcVar7 = (char *)0x0;
      if (*(longlong *)(lVar2 + 0x28) != 0) {
        pcVar7 = *(char **)(*(longlong *)(lVar2 + 0x28) + 0x28);
      }
      if (lVar6 == 0) {
        if ((pcVar7 != (char *)0x0) && (iVar3 = _o_tolower((int)*pcVar7), iVar3 == 99)) {
          pcVar10 = pcVar7;
        }
      }
      else if (((pcVar7 != (char *)0x0) &&
               (uVar5 = D3DXGetTargetDescByName(lVar6,0,&local_28), -1 < (int)uVar5)) &&
              (iVar3 = _o_tolower((int)*pcVar7), iVar3 == 99)) {
        if (*(uint *)&self->field_0xf0 == (uint)uStack_20) {
          pcVar8 = pcVar7;
        }
        else if ((((*(uint *)&self->field_0xf0 ^ (uint)uStack_20) & 0xffff0000) == 0) &&
                ((short)uStack_20 == 0)) {
          pcVar11 = pcVar7;
        }
      }
    }
  }
  if (pcVar8 != (char *)0x0) {
    pcVar11 = pcVar8;
  }
  if (pcVar11 != (char *)0x0) {
    pcVar10 = pcVar11;
  }
  if (pcVar10 != (char *)0x0) {
    if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
      *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 2;
    }
    else {
      iVar3 = _o_tolower(*pcVar10);
      if (iVar3 == 99) {
        iVar3 = _o_isdigit(pcVar10[1]);
        if (iVar3 != 0) {
          pcVar11 = pcVar10 + 2;
          cVar1 = *pcVar11;
          pcVar8 = pcVar11;
          while (iVar3 = _o_isdigit(cVar1), iVar3 != 0) {
            pcVar8 = pcVar8 + 1;
            cVar1 = *pcVar8;
          }
          if (*pcVar8 == '\0') {
            uVar4 = atoi(pcVar10 + 1);
            if (0x1fff < uVar4) {
              CProgram__Error((CProgram *)self,(CNode *)0x0,0,
                              "Constant variable \'%s\' bound to register greater than 8191 (%d requested)"
                              ,pcVar11,uVar4);
              return -0x7fffbffb;
            }
            *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | (short)uVar4 << 2 | 2U;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Assure
// Address: 180163a08   Size: 177 bytes
// Mangled: ?Assure@CShaderProgram@D3DXShader@@IEAAJI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__Assure(unsigned int) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__Assure(CShaderProgram *self,uint param_1)

{
  uint uVar1;
  __uint64 _Var2;
  void *_Dst;
  CD3DXNEW *pCVar3;
  uint uVar4;
  
  uVar1 = *(uint *)((longlong)&self->field_0x168 + 4);
  uVar4 = 0x400;
  if (uVar1 != 0) {
    uVar4 = uVar1;
  }
  for (; uVar4 < *(int *)&self->field_0x168 + param_1; uVar4 = uVar4 * 2) {
  }
  if (uVar4 != uVar1) {
    pCVar3 = SUB168(ZEXT816(4) * ZEXT416(uVar4),8);
    _Var2 = SUB168(ZEXT816(4) * ZEXT416(uVar4),0);
    if (pCVar3 != (CD3DXNEW *)0x0) {
      _Var2 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var2,pCVar3);
    if (_Dst == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy(_Dst,(void *)self->field_0x160,(ulonglong)*(uint *)&self->field_0x168 << 2);
    BasePrivate__Delete((void *)self->field_0x160);
    self->field_0x160 = _Dst;
    *(uint *)((longlong)&self->field_0x168 + 4) = uVar4;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__BuildInstruction
// Address: 180163ac0   Size: 586 bytes
// Mangled: ?BuildInstruction@CShaderProgram@D3DXShader@@IEAAJPEAIII@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__BuildInstruction(unsigned int *
   __ptr64,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__BuildInstruction
          (CShaderProgram *self,uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  CInstruction *this_00;
  uint *puVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint local_48;
  
  uVar5 = (ulonglong)param_3;
  this_00 = CInstruction__operator_new((__uint64)self,(CD3DXNEW *)param_1);
  if (this_00 == (CInstruction *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    *(undefined8 *)this_00->pad_0x0 = 0;
    this_00->field_0x8 = 0;
    uVar3 = 0;
    *(undefined4 *)&this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
    this_00->field_0x40 = 0;
    *(undefined4 *)&this_00->field_0x48 = 0;
    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
    *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
    this_00->field_0x58 = 0;
    local_48 = 0;
    if (param_3 != 0) {
      puVar4 = *(uint **)(self->field_0x148 + 0x18);
      do {
        uVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar2 = uVar3 + 1;
        if (param_1[*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8) + 0x10)] ==
            0xffffffff) {
          uVar2 = uVar3;
        }
        uVar3 = uVar2;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      local_48 = uVar3;
    }
    uVar3 = CInstruction__Initialize
                      (this_00,*(uint *)self->field_0x148 & 0xfff00000 | local_48,local_48 * param_2
                       ,local_48,0);
    if ((-1 < (int)uVar3) &&
       (uVar3 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148), -1 < (int)uVar3))
    {
      uVar3 = 0;
      if (param_2 != 0) {
        do {
          uVar5 = 0;
          uVar6 = 0;
          if (param_3 != 0) {
            if (uVar3 == 0) {
              lVar7 = 0;
              do {
                uVar8 = uVar5;
                if (param_1[*(uint *)(*(longlong *)
                                       (self->field_0x20 +
                                       (ulonglong)
                                       *(uint *)(*(longlong *)(self->field_0x148 + 0x18) + lVar7) *
                                       8) + 0x10)] != 0xffffffff) {
                  *(undefined4 *)
                   (this_00->field_0x8 + (ulonglong)((int)uVar5 + uVar3 * local_48) * 4) =
                       *(undefined4 *)
                        (*(longlong *)(self->field_0x148 + 8) +
                        (ulonglong)(uVar3 * param_3 + uVar6) * 4);
                  uVar8 = (ulonglong)((int)uVar5 + 1);
                  *(undefined4 *)(this_00->field_0x18 + uVar5 * 4) =
                       *(undefined4 *)(lVar7 + *(longlong *)(self->field_0x148 + 0x18));
                }
                uVar6 = uVar6 + 1;
                lVar7 = lVar7 + 4;
                uVar5 = uVar8;
              } while (uVar6 < param_3);
            }
            else {
              uVar6 = 0;
              lVar7 = 0;
              do {
                if (param_1[*(uint *)(*(longlong *)
                                       (self->field_0x20 +
                                       (ulonglong)
                                       *(uint *)(*(longlong *)(self->field_0x148 + 0x18) + lVar7) *
                                       8) + 0x10)] != 0xffffffff) {
                  iVar1 = (int)uVar5;
                  uVar5 = (ulonglong)(iVar1 + 1);
                  *(undefined4 *)(this_00->field_0x8 + (ulonglong)(iVar1 + uVar3 * local_48) * 4) =
                       *(undefined4 *)
                        (*(longlong *)(self->field_0x148 + 8) +
                        (ulonglong)(uVar3 * param_3 + uVar6) * 4);
                }
                uVar6 = uVar6 + 1;
                lVar7 = lVar7 + 4;
              } while (uVar6 < param_3);
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_2);
      }
      uVar3 = CBaseProgram__AddInstruction((CBaseProgram *)self,this_00);
      if (-1 < (int)uVar3) {
        return 0;
      }
    }
    CInstruction___scalar_deleting_destructor_(this_00,uVar3);
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__BuildLRP
// Address: 180163d14   Size: 919 bytes
// Mangled: ?BuildLRP@CShaderProgram@D3DXShader@@IEAAJPEAI000PEAVCInstruction@2@1I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__BuildLRP(unsigned int * __ptr64,unsigned int
   * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,class D3DXShader__CInstruction *
   __ptr64,class D3DXShader__CInstruction * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__BuildLRP
          (CShaderProgram *self,uint *param_1,uint *param_2,uint *param_3,uint *param_4,
          CInstruction *param_5,CInstruction *param_6,uint param_7)

{
  size_t _Size;
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  CShaderProgram_vtbl **ppCVar7;
  CInstruction *pCVar8;
  long lVar9;
  int iVar10;
  CInstruction *this_00;
  CShaderProgram *pCVar11;
  CShaderProgram *pCVar12;
  CInstruction *pCVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined1 auStackY_d8[32];
  CInstruction *local_80 [4];
  uint local_60 [4];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_d8;
  uVar14 = *(uint *)param_5->pad_0x0 & 0xfffff;
  local_80[0] = (CInstruction *)0x0;
  local_80[1] = (CInstruction *)0x0;
  local_80[2] = (CInstruction *)0x0;
  local_80[3] = (CInstruction *)0x0;
  pCVar11 = self;
  if ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x2000000) == 0) {
    for (uVar15 = 0; uVar15 < uVar14; uVar15 = uVar15 + 1) {
      pCVar11 = self;
      lVar9 = FindComp(self,param_1[uVar15],local_80 + uVar15,local_60 + uVar15);
      if (lVar9 != 0) {
        return lVar9;
      }
    }
    for (uVar15 = 0; uVar15 < uVar14; uVar15 = uVar15 + 1) {
      if (((*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)local_60[uVar15] * 8) + 0x38) !=
            param_3[uVar15]) ||
          (pCVar11 = *(CShaderProgram **)(self->field_0x20 + (ulonglong)param_3[uVar15] * 8),
          (*(uint *)(pCVar11->pad_0x30 + 0xc) & 0x1f0000) != 0)) ||
         (local_80[uVar15] != local_80[0])) goto LAB_18016407e;
    }
    for (pCVar12 = (CShaderProgram *)0x0; (uint)pCVar12 < *(uint *)&local_80[0]->field_0x10;
        pCVar12 = (CShaderProgram *)(ulonglong)((uint)pCVar12 + 1)) {
      if (uVar14 == 0) goto LAB_18016407e;
      uVar16 = (ulonglong)uVar14;
      pCVar11 = (CShaderProgram *)param_1;
      bVar6 = true;
      do {
        ppCVar7 = &pCVar11->vftable;
        pCVar11 = (CShaderProgram *)((longlong)&pCVar11->vftable + 4);
        bVar5 = false;
        if (*(int *)(local_80[0]->field_0x18 + (longlong)pCVar12 * 4) != *(int *)ppCVar7) {
          bVar5 = bVar6;
        }
        uVar16 = uVar16 - 1;
        bVar6 = bVar5;
      } while (uVar16 != 0);
      if (bVar5) goto LAB_18016407e;
    }
  }
  else {
    for (pCVar12 = (CShaderProgram *)0x0; (uint)pCVar12 < uVar14;
        pCVar12 = (CShaderProgram *)(ulonglong)((uint)pCVar12 + 1)) {
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_1[(longlong)pCVar12] * 8);
      if ((((*(uint *)(lVar2 + 0x38) != param_3[(longlong)pCVar12]) ||
           ((*(uint *)(lVar2 + 0x3c) & 0x1f0000) != 0x10000)) ||
          (puVar1 = *(undefined4 **)(self->field_0x20 + (ulonglong)param_3[(longlong)pCVar12] * 8),
          (puVar1[0xf] & 0x1f0000) != 0)) ||
         (((puVar1[0xf] & 0x200) == 0 && (((byte)*puVar1 & 0x14) != 0x14)))) goto LAB_18016407e;
      pCVar11 = pCVar12;
    }
  }
  pCVar8 = local_80[0];
  this_00 = CInstruction__operator_new((__uint64)pCVar11,(CD3DXNEW *)pCVar12);
  if (this_00 == (CInstruction *)0x0) {
    lVar9 = -0x7ff8fff2;
  }
  else {
    *(undefined8 *)this_00->pad_0x0 = 0;
    this_00->field_0x40 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
    *(undefined4 *)&this_00->field_0x48 = 0;
    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
    *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
    this_00->field_0x58 = 0;
    lVar9 = CInstruction__Initialize(this_00,uVar14 | 0x70100000,uVar14 * 3,uVar14,0);
    if ((-1 < lVar9) && (lVar9 = CInstruction__Instance(this_00,param_5), -1 < lVar9)) {
      _Size = (ulonglong)uVar14 * 4;
      memcpy((void *)this_00->field_0x18,(void *)param_6->field_0x18,_Size);
      memcpy((void *)this_00->field_0x8,param_3,_Size);
      memcpy((void *)(this_00->field_0x8 + (ulonglong)(uVar14 * 2) * 4),param_2,_Size);
      memcpy((void *)(this_00->field_0x8 + _Size),param_4,_Size);
      lVar2 = self->field_0x20;
      lVar3 = *(longlong *)(lVar2 + (ulonglong)*(uint *)this_00->field_0x18 * 8);
      lVar4 = *(longlong *)(lVar2 + (ulonglong)*(uint *)this_00->field_0x8 * 8);
      bVar6 = false;
      lVar2 = *(longlong *)(lVar2 + (ulonglong)((uint *)this_00->field_0x8)[uVar14 * 2] * 8);
      iVar10 = *(int *)(lVar3 + 4);
      if ((((iVar10 == *(int *)(lVar4 + 4)) && (*(int *)(lVar3 + 0xc) == *(int *)(lVar4 + 0xc))) ||
          (((iVar10 == *(int *)(lVar2 + 4) && (*(int *)(lVar3 + 0xc) == *(int *)(lVar2 + 0xc))) ||
           (iVar10 != *(int *)&self->field_0xa0)))) &&
         (bVar6 = false, (*(uint *)((longlong)&self->field_0x80 + 4) & 0x2000000) == 0)) {
        bVar6 = true;
      }
      pCVar13 = this_00;
      iVar10 = (*self->vftable->SetVertexShader)(self,this_00,0);
      if ((iVar10 != 0) ||
         ((((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) &
            0x20) != 0 || (bVar6)) &&
          ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x2000000) == 0)))) {
        CInstruction___scalar_deleting_destructor_(this_00,(uint)pCVar13);
LAB_18016407e:
        lVar9 = 1;
      }
      else {
        pCVar13 = this_00;
        lVar9 = CInstruction__Initialize
                          (*(CInstruction **)(self->field_0x28 + (ulonglong)param_7 * 8),this_00);
        if (-1 < lVar9) {
          CInstruction___scalar_deleting_destructor_(this_00,(uint)pCVar13);
          *(undefined4 *)param_5->pad_0x0 = 0;
          if (pCVar8 != (CInstruction *)0x0) {
            *(undefined4 *)pCVar8->pad_0x0 = 0;
          }
          lVar9 = 0;
        }
      }
    }
  }
  return lVar9;
}

// ==========================================================================
// D3DXShader__CShaderProgram__CalcNumExtraSymbolTableEntries
// Address: 1801640c0   Size: 31 bytes
// Mangled: ?CalcNumExtraSymbolTableEntries@CShaderProgram@D3DXShader@@MEAAIXZ
// ==========================================================================
/* protected: virtual unsigned int __cdecl
   D3DXShader__CShaderProgram__CalcNumExtraSymbolTableEntries(void) __ptr64 */

uint __thiscall D3DXShader__CShaderProgram__CalcNumExtraSymbolTableEntries(CShaderProgram *self)

{
  if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
    return 0;
  }
  return *(int *)((longlong)&self->field_0x298 + 4) + *(int *)&self->field_0x298 +
         *(int *)&self->field_0x258;
}

// ==========================================================================
// D3DXShader__CShaderProgram__CoIssue
// Address: 1801640f0   Size: 3 bytes
// Mangled: ?CoIssue@CShaderProgram@D3DXShader@@MEAAKK@Z
// ==========================================================================
/* protected: virtual unsigned long __cdecl D3DXShader__CShaderProgram__CoIssue(unsigned long)
   __ptr64 */

ulong __thiscall D3DXShader__CShaderProgram__CoIssue(CShaderProgram *self,ulong param_1)

{
  return param_1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ColorChildren2
// Address: 1801640fc   Size: 111 bytes
// Mangled: ?ColorChildren2@CShaderProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@PEAV32@I@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__ColorChildren2(class D3DXShader__CInstruction
   * __ptr64 * __ptr64,class D3DXShader__CInstruction * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__ColorChildren2
          (CShaderProgram *self,CInstruction **param_1,CInstruction *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*(int *)((longlong)&param_2->field_0x40 + 4) != 2) {
    uVar2 = 0;
    *(undefined4 *)((longlong)&param_2->field_0x40 + 4) = 2;
    if (*(int *)(param_2->pad_0x20 + 0x10) != 0) {
      do {
        ColorChildren2(self,param_1,
                       param_1[*(uint *)(*(longlong *)(param_2->pad_0x20 + 0x18) + uVar2 * 4)],2);
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_2->pad_0x20 + 0x10));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ColorParents2
// Address: 180164174   Size: 111 bytes
// Mangled: ?ColorParents2@CShaderProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@PEAV32@I@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__ColorParents2(class D3DXShader__CInstruction
   * __ptr64 * __ptr64,class D3DXShader__CInstruction * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__ColorParents2
          (CShaderProgram *self,CInstruction **param_1,CInstruction *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*(int *)((longlong)&param_2->field_0x40 + 4) != 1) {
    uVar2 = 0;
    *(undefined4 *)((longlong)&param_2->field_0x40 + 4) = 1;
    if (*(int *)param_2->pad_0x20 != 0) {
      do {
        ColorParents2(self,param_1,
                      param_1[*(uint *)(*(longlong *)(param_2->pad_0x20 + 8) + uVar2 * 4)],1);
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)param_2->pad_0x20);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ColorParents
// Address: 1801641ec   Size: 117 bytes
// Mangled: ?ColorParents@CShaderProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@PEAV32@I@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__ColorParents(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,class D3DXShader__CInstruction * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__ColorParents
          (CShaderProgram *self,CInstruction **param_1,CInstruction *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*(uint *)&param_2->field_0x40 != param_3) {
    uVar2 = 0;
    *(uint *)&param_2->field_0x40 = param_3;
    if (*(int *)param_2->pad_0x20 != 0) {
      do {
        ColorParents(self,param_1,
                     param_1[*(uint *)(*(longlong *)(param_2->pad_0x20 + 8) + uVar2 * 4)],param_3);
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)param_2->pad_0x20);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__CombineConstants
// Address: 180164268   Size: 2269 bytes
// Mangled: ?CombineConstants@CShaderProgram@D3DXShader@@IEAAJIIKKD@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__CombineConstants(unsigned int,unsigned
   int,unsigned long,unsigned long,char) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__CombineConstants
          (CShaderProgram *self,uint param_1,uint param_2,ulong param_3,ulong param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  bool bVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  undefined4 uVar10;
  __uint64 _Var11;
  int *_Dst;
  uint *puVar12;
  ulonglong uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint uVar18;
  CD3DXNEW *pCVar19;
  ulonglong uVar20;
  int iVar21;
  char *pcVar22;
  longlong *plVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined8 in_stack_ffffffffffffff88;
  void *local_68;
  char *local_60;
  uint *local_58;
  
  uVar20 = 0;
  local_58 = (uint *)0x0;
  local_68 = (void *)0x0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      lVar1 = *(longlong *)(self->field_0x18 + uVar20 * 8);
      uVar18 = *(uint *)(lVar1 + 8);
      *(undefined4 *)(lVar1 + 0x14) = 0;
      if ((uVar18 >> 10 & 1) == 0) {
        *(undefined4 *)(lVar1 + 0xc) = 0;
        uVar25 = 0;
        if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
          do {
            lVar2 = *(longlong *)(self->field_0x20 + uVar25 * 8);
            if ((*(int *)(lVar2 + 4) == (int)uVar20) &&
               (uVar7 = *(int *)(lVar2 + 0xc) + 1, *(uint *)(lVar1 + 0xc) < uVar7)) {
              *(uint *)(lVar1 + 0xc) = uVar7;
            }
            uVar7 = (int)uVar25 + 1;
            uVar25 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)((longlong)&self->field_0x8 + 4));
        }
        if ((uVar18 & 0x900) == 0x100) {
          uVar18 = uVar18 & 0xffffffbf;
          *(uint *)(lVar1 + 8) = uVar18;
        }
        if ((uVar18 & 0xa10) == 0x10) {
          uVar18 = uVar18 & 0xffffffbf;
          *(uint *)(lVar1 + 8) = uVar18;
        }
        if (((uVar18 & 0x880) == 0x80) && (*(int *)(lVar1 + 0xc) == 1)) {
          *(uint *)(lVar1 + 8) = uVar18 & 0xffffffbf;
        }
      }
      uVar18 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar18;
    } while (uVar18 < *(uint *)&self->field_0x8);
  }
  GhidraSub((void *)&(auVar4), 8, 8) = 0;
  GhidraSub((void *)&(auVar4), 0, 8) = CONCAT44(0,param_2);
  pCVar19 = SUB168(ZEXT816(0xc) * auVar4,8);
  _Var11 = SUB168(ZEXT816(0xc) * auVar4,0);
  if (pCVar19 != (CD3DXNEW *)0x0) {
    _Var11 = 0xffffffffffffffff;
  }
  _Dst = operator_new(_Var11,pCVar19);
  if (_Dst != (int *)0x0) {
    memset(_Dst,0,CONCAT44(0,param_2) * 0xc);
    iVar21 = (int)param_5;
    uVar20 = 0;
    while( true ) {
      uVar18 = *(uint *)&self->field_0x8;
      uVar25 = (ulonglong)uVar18;
      uVar7 = (uint)uVar20;
      if (uVar18 <= uVar7) break;
      puVar3 = *(undefined8 **)(self->field_0x18 + uVar20 * 8);
      uVar18 = *(uint *)(puVar3 + 1);
      if (((uVar18 & param_4) == 0 && ((uVar18 & param_3) == param_3 && (uVar18 & 0x840) == 0x840))
         && (*(int *)((longlong)puVar3 + 0xc) != 0)) {
        local_60 = (char *)0x0;
        bVar6 = true;
        *(undefined4 *)((longlong)puVar3 + 0x14) = 0xffffffff;
        if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
          puVar17 = (undefined8 *)self->field_0x20;
          uVar20 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
          do {
            if (((uint *)*puVar17)[1] == uVar7) {
              bVar6 = (bool)(bVar6 & (*(uint *)*puVar17 & 0x10000000) != 0);
            }
            puVar17 = puVar17 + 1;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        in_stack_ffffffffffffff88 =
             CONCAT44((int)((ulonglong)in_stack_ffffffffffffff88 >> 0x20),uVar7);
        lVar8 = FindPoolName(self,(char *)*puVar3,&local_60,param_5,uVar7);
        pcVar22 = local_60;
        if (lVar8 < 0) {
          if (!bVar6) goto LAB_180164afc;
        }
        else {
          if (((local_60 != (char *)0x0) && (iVar9 = _o_tolower(), iVar21 == iVar9)) &&
             (iVar9 = _o_isdigit(), iVar9 != 0)) {
            pcVar22 = pcVar22 + 2;
            while (iVar9 = _o_isdigit(), iVar9 != 0) {
              pcVar22 = pcVar22 + 1;
            }
            if ((*pcVar22 == '\0') || (*pcVar22 == ';')) {
              uVar10 = atoi("");
              *(undefined4 *)((longlong)puVar3 + 0x14) = uVar10;
            }
          }
          if ((param_2 <= *(uint *)((longlong)puVar3 + 0x14)) && (!bVar6)) {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x119d,
                            "invalid register semantic \'%s\', or variable must be bound to multiple register banks (%c register binding required)"
                            ,*puVar3,iVar21);
            goto LAB_180164a15;
          }
          for (uVar18 = 0; uVar18 < *(uint *)((longlong)puVar3 + 0xc); uVar18 = uVar18 + 1) {
            uVar16 = *(uint *)((longlong)&self->field_0x8 + 4);
            uVar25 = 0;
            uVar20 = (ulonglong)uVar16;
            uVar24 = *(int *)((longlong)puVar3 + 0x14) + uVar18;
            uVar13 = (ulonglong)uVar24;
            if (uVar16 != 0) {
              puVar17 = (undefined8 *)self->field_0x20;
              do {
                puVar12 = (uint *)*puVar17;
                if (((puVar12[1] == uVar7) && (uVar18 == puVar12[3])) &&
                   (uVar20 = uVar25, (*puVar12 & 0x10000000) == 0)) break;
                uVar15 = (int)uVar25 + 1;
                uVar25 = (ulonglong)uVar15;
                puVar17 = puVar17 + 1;
              } while (uVar15 < uVar16);
              if ((uint)uVar20 != uVar16) {
                puVar12 = *(uint **)(self->field_0x20 + uVar20 * 8);
                uVar16 = *puVar12 & 0x10000000;
                if (uVar16 == 0) {
                  if (param_2 <= uVar24) {
                    if (iVar21 == 0x62) goto LAB_180164637;
                    if (iVar21 == 99) goto LAB_180164625;
                    if (iVar21 == 0x69) goto LAB_18016484a;
                    if (iVar21 != 0x73) {
                      if (iVar21 == 0x76) goto LAB_18016455d;
                      goto LAB_180164a15;
                    }
                    pcVar22 = "maximum sampler register index exceeded";
                    uVar18 = 0x119e;
                    goto LAB_180164a0b;
                  }
                }
                else if (param_2 <= uVar24) goto LAB_1801645d5;
                if (((uVar16 == 0) && (_Dst[uVar13 * 3] != 0)) && (_Dst[uVar13 * 3 + 2] != 0)) {
                  in_stack_ffffffffffffff88 =
                       CONCAT44((int)((ulonglong)in_stack_ffffffffffffff88 >> 0x20),iVar21);
                  CProgram__Error((CProgram *)self,(CNode *)0x0,0x1194,
                                  "overlapping register semantics not yet implemented \'%c%u\'",
                                  in_stack_ffffffffffffff88,
                                  *(int *)((longlong)puVar3 + 0x14) + uVar18);
                }
                _Dst[uVar13 * 3] = uVar7;
                _Dst[uVar13 * 3 + 1] = uVar18;
                if ((*puVar12 & 0x10000000) == 0) {
                  _Dst[uVar13 * 3 + 2] = 1;
                }
              }
            }
LAB_1801645d5:
          }
        }
      }
      uVar20 = (ulonglong)(uVar7 + 1);
    }
    uVar20 = 0;
    if (uVar18 != 0) {
      plVar23 = (longlong *)self->field_0x18;
      do {
        uVar18 = *(uint *)(*plVar23 + 8);
        if (((param_4 & uVar18) == 0 && ((uVar18 & param_3) == param_3 && (uVar18 & 0x840) == 0x40))
           && (*(int *)(*plVar23 + 0xc) != 0)) {
          uVar20 = (ulonglong)((int)uVar20 + 1);
        }
        plVar23 = plVar23 + 1;
        uVar25 = uVar25 - 1;
      } while (uVar25 != 0);
    }
    GhidraSub((void *)&(auVar5), 8, 8) = 0;
    GhidraSub((void *)&(auVar5), 0, 8) = uVar20;
    pCVar19 = SUB168(ZEXT816(4) * auVar5,8);
    _Var11 = SUB168(ZEXT816(4) * auVar5,0);
    if (pCVar19 != (CD3DXNEW *)0x0) {
      _Var11 = 0xffffffffffffffff;
    }
    puVar12 = operator_new(_Var11,pCVar19);
    local_58 = puVar12;
    if (puVar12 != (uint *)0x0) {
      uVar20 = 0;
      uVar25 = 0;
      if (*(int *)&self->field_0x8 != 0) {
        do {
          lVar1 = *(longlong *)(self->field_0x18 + uVar25 * 8);
          uVar18 = *(uint *)(lVar1 + 8);
          if (((param_4 & uVar18) == 0 &&
               ((uVar18 & param_3) == param_3 && (uVar18 & 0x840) == 0x40)) &&
             (*(int *)(lVar1 + 0xc) != 0)) {
            puVar12[uVar20] = (uint)uVar25;
            uVar20 = (ulonglong)((int)uVar20 + 1);
          }
          uVar18 = (uint)uVar25 + 1;
          uVar25 = (ulonglong)uVar18;
        } while (uVar18 < *(uint *)&self->field_0x8);
      }
      HeapSort(ComparePool,puVar12,(uint)uVar20,self);
      uVar25 = 0;
      while( true ) {
        uVar13 = 0;
        if ((uint)uVar20 <= (uint)uVar25) break;
        lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)puVar12[uVar25] * 8);
        uVar18 = 0;
        if (param_2 != 0) {
          do {
            if ((uint)uVar13 < param_2) {
              piVar14 = _Dst + uVar13 * 3;
              do {
                if (*piVar14 == 0) break;
                uVar18 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar18;
                piVar14 = piVar14 + 3;
              } while (uVar18 < param_2);
            }
            uVar18 = (uint)uVar13;
            if (uVar18 < param_2) {
              piVar14 = _Dst + uVar13 * 3;
              do {
                if (*piVar14 != 0) break;
                uVar7 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar7;
                piVar14 = piVar14 + 3;
              } while (uVar7 < param_2);
            }
            uVar7 = (uint)uVar13;
          } while ((uVar7 - uVar18 < *(uint *)(lVar1 + 0xc)) && (uVar18 = uVar7, uVar7 < param_2));
        }
        if (param_2 < *(int *)(lVar1 + 0xc) + uVar18) {
          if (param_5 == 'v') goto LAB_18016455d;
          if (param_5 == 'c') goto LAB_180164625;
          if (param_5 == 's') goto LAB_180164824;
          if (param_5 == 'b') goto LAB_180164637;
          if (param_5 == 'i') goto LAB_18016484a;
          goto LAB_180164a15;
        }
        uVar7 = 0;
        if (*(int *)(lVar1 + 0xc) != 0) {
          do {
            uVar13 = (ulonglong)(uVar7 + uVar18);
            uVar16 = puVar12[uVar25];
            _Dst[uVar13 * 3 + 1] = uVar7;
            uVar7 = uVar7 + 1;
            _Dst[uVar13 * 3] = uVar16;
            _Dst[uVar13 * 3 + 2] = 1;
          } while (uVar7 < *(uint *)(lVar1 + 0xc));
        }
        *(uint *)(lVar1 + 0x14) = uVar18;
        uVar25 = (ulonglong)((uint)uVar25 + 1);
      }
      if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
        do {
          lVar1 = *(longlong *)(self->field_0x20 + uVar13 * 8);
          uVar18 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar18;
          piVar14 = (int *)(lVar1 + 0xc);
          *piVar14 = *piVar14 +
                     *(int *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8)
                             + 0x14);
        } while (uVar18 < *(uint *)((longlong)&self->field_0x8 + 4));
      }
      uVar20 = 0;
      if (*(int *)&self->field_0x8 != 0) {
        do {
          lVar1 = *(longlong *)(self->field_0x18 + uVar20 * 8);
          uVar18 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar18;
          *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + *(int *)(lVar1 + 0x14);
          *(undefined4 *)(lVar1 + 0x14) = 0;
        } while (uVar18 < *(uint *)&self->field_0x8);
      }
      uVar20 = 0;
      while (uVar18 = (uint)uVar20, uVar18 < *(uint *)&self->field_0x8) {
        lVar1 = *(longlong *)(self->field_0x18 + uVar20 * 8);
        uVar7 = *(uint *)(lVar1 + 8);
        if (((uVar7 & param_4) == 0 && ((uVar7 & param_3) == param_3 && (uVar7 & 0x840) == 0)) &&
           (*(int *)(lVar1 + 0xc) != 0)) {
          GhidraArrFill((void *)&(auVar4), ZEXT816(4) * ZEXT416(*(uint *)(lVar1 + 0xc)), 16);
          pCVar19 = GhidraSub((void *)&(auVar4), 8, 8);
          _Var11 = GhidraSub((void *)&(auVar4), 0, 8);
          if (pCVar19 != (CD3DXNEW *)0x0) {
            _Var11 = 0xffffffffffffffff;
          }
          local_68 = operator_new(_Var11,pCVar19);
          if (local_68 == (void *)0x0) goto LAB_180164af7;
          memset(local_68,0xff,(ulonglong)*(uint *)(lVar1 + 0xc) << 2);
          for (uVar20 = 0; (uint)uVar20 < *(uint *)((longlong)&self->field_0x8 + 4);
              uVar20 = (ulonglong)((uint)uVar20 + 1)) {
            lVar2 = *(longlong *)(self->field_0x20 + uVar20 * 8);
            if (*(uint *)(lVar2 + 4) == uVar18) {
              if (*(int *)((longlong)local_68 + (ulonglong)*(uint *)(lVar2 + 0xc) * 4) == -1) {
                uVar25 = 0;
                if (param_2 != 0) {
                  piVar14 = _Dst;
                  do {
                    if ((*piVar14 == 0) ||
                       ((piVar14[2] == 0 && ((*(uint *)(lVar1 + 8) & 0x100) != 0)))) break;
                    uVar7 = (int)uVar25 + 1;
                    uVar25 = (ulonglong)uVar7;
                    piVar14 = piVar14 + 3;
                  } while (uVar7 < param_2);
                  if ((uint)uVar25 < param_2) {
                    _Dst[uVar25 * 3] = uVar18;
                    _Dst[uVar25 * 3 + 1] = *(int *)(lVar2 + 0xc);
                    _Dst[uVar25 * 3 + 2] = 1;
                    *(uint *)((longlong)local_68 + (ulonglong)*(uint *)(lVar2 + 0xc) * 4) =
                         (uint)uVar25;
                    goto LAB_1801649a9;
                  }
                }
                if (param_5 == 'v') goto LAB_18016455d;
                if (param_5 == 'c') goto LAB_180164625;
                if (param_5 == 's') goto LAB_180164824;
                if (param_5 == 'b') goto LAB_180164637;
                if (param_5 != 'i') goto LAB_180164a15;
                pcVar22 = 
                "maximum iterator register index exceeded - Try reducing number of loops and depth of loops"
                ;
                goto LAB_180164a05;
              }
LAB_1801649a9:
              *(undefined4 *)(lVar2 + 0xc) =
                   *(undefined4 *)((longlong)local_68 + (ulonglong)*(uint *)(lVar2 + 0xc) * 4);
            }
          }
          BasePrivate__Delete(local_68);
        }
        uVar20 = (ulonglong)(uVar18 + 1);
      }
      if (param_1 != 0xffffffff) {
        uVar20 = 0;
        if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
          do {
            lVar1 = *(longlong *)(self->field_0x20 + uVar20 * 8);
            uVar18 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8)
                              + 8);
            if ((param_4 & uVar18) == 0 && (uVar18 & param_3) == param_3) {
              if ((uVar18 >> 8 & 1) == 0) {
                *(uint *)(lVar1 + 4) = param_1;
              }
              else {
                if ((uVar18 >> 0x12 & 1) == 0) {
                  if ((uVar18 >> 0xb & 1) != 0) goto LAB_180164a98;
                  uVar10 = *(undefined4 *)&self->field_0x90;
                }
                else {
                  uVar10 = *(undefined4 *)&self->field_0x1e8;
                }
                *(undefined4 *)(lVar1 + 4) = uVar10;
              }
            }
LAB_180164a98:
            uVar18 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar18;
          } while (uVar18 < *(uint *)((longlong)&self->field_0x8 + 4));
        }
        *(undefined4 *)(*(longlong *)(self->field_0x18 + (ulonglong)param_1 * 8) + 0x14) = 0;
        *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)param_1 * 8) + 0xc) = param_2;
        if (param_1 == *(uint *)((longlong)&self->field_0x90 + 4)) {
          *(undefined4 *)
           (*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)&self->field_0x90 * 8) + 0x14) = 0;
          *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)&self->field_0x90 * 8) +
                   0xc) = param_2;
        }
      }
      lVar8 = 0;
      local_68 = (void *)0x0;
      goto LAB_180164afc;
    }
  }
LAB_180164af7:
  lVar8 = -0x7ff8fff2;
  goto LAB_180164afc;
LAB_180164824:
  pcVar22 = "maximum sampler register index exceeded";
  uVar18 = 0x11c2;
  goto LAB_180164a0b;
LAB_180164637:
  pcVar22 = "maximum boolean register index exceeded - Try reducing number of constant branches";
  uVar18 = 0x11c6;
  goto LAB_180164a0b;
LAB_180164625:
  pcVar22 = "maximum constant register index exceeded - Try reducing number of constants referenced"
  ;
  uVar18 = 0x119b;
  goto LAB_180164a0b;
LAB_18016455d:
  pcVar22 = "maximum input register index exceeded";
  uVar18 = 0x119a;
  goto LAB_180164a0b;
LAB_18016484a:
  pcVar22 = "maximum iterator register index exceeded - Try reducing number of loops";
LAB_180164a05:
  uVar18 = 0x11c7;
LAB_180164a0b:
  CProgram__Error((CProgram *)self,(CNode *)0x0,uVar18,pcVar22);
LAB_180164a15:
  lVar8 = -0x7fffbffb;
LAB_180164afc:
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(local_58);
  BasePrivate__Delete(local_68);
  return lVar8;
}

// ==========================================================================
// D3DXShader__CShaderProgram__CompactEndIfs
// Address: 180164b4c   Size: 373 bytes
// Mangled: ?CompactEndIfs@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__CompactEndIfs(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__CompactEndIfs(CShaderProgram *self)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  CInstruction *pCVar8;
  uint *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar12 = (ulonglong)*(uint *)&self->field_0x10;
  do {
    bVar5 = false;
    uVar15 = 0;
    if ((int)uVar12 == 0) {
      return 0;
    }
    do {
      lVar1 = self->field_0x28;
      uVar6 = **(uint **)(lVar1 + uVar15 * 8) & 0xfff00000;
      if ((((uVar6 == 0x73100000) || (uVar6 == 0x73300000)) || (uVar6 == 0x73d00000)) ||
         (((uVar6 == 0x73e00000 || (uVar6 == 0x73f00000)) || (uVar6 == 0x74000000)))) {
        bVar4 = true;
        iVar7 = (int)uVar15;
        while( true ) {
          uVar14 = (ulonglong)(iVar7 + 1U);
          uVar6 = (uint)uVar12;
          if (uVar6 <= iVar7 + 1U) break;
          pCVar8 = *(CInstruction **)(lVar1 + uVar14 * 8);
          iVar7 = CInstruction__IsEndIf(pCVar8);
          uVar6 = (uint)uVar12;
          if (iVar7 != 0) break;
          if ((*(uint *)pCVar8->pad_0x0 & 0xfff00000) != 0x10000000) goto LAB_180164c87;
          if (*(int *)&pCVar8->field_0x10 != 0) {
            puVar9 = (uint *)pCVar8->field_0x8;
            lVar10 = pCVar8->field_0x18 - (longlong)puVar9;
            uVar11 = (ulonglong)*(uint *)&pCVar8->field_0x10;
            do {
              lVar2 = *(longlong *)
                       (self->field_0x20 + (ulonglong)*(uint *)((longlong)puVar9 + lVar10) * 8);
              lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar9 * 8);
              if (((*(int *)(lVar2 + 0x38) != *(int *)(lVar3 + 0x38)) ||
                  (*(int *)(lVar2 + 0x3c) != *(int *)(lVar3 + 0x3c))) ||
                 ((*(int *)(lVar2 + 4) != *(int *)(lVar3 + 4) ||
                  (((*(int *)(lVar2 + 0xc) != *(int *)(lVar3 + 0xc) ||
                    (*(int *)(lVar2 + 8) != *(int *)(lVar3 + 8))) ||
                   (*(int *)(lVar2 + 0x10) != *(int *)(lVar3 + 0x10))))))) {
                bVar4 = false;
              }
              puVar9 = puVar9 + 1;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          iVar7 = (int)uVar14;
        }
        if (bVar4) {
          bVar5 = true;
          uVar12 = uVar15 & 0xffffffff;
          if ((uint)uVar15 < uVar6) {
            do {
              iVar13 = (int)uVar12;
              pCVar8 = *(CInstruction **)(self->field_0x28 + uVar12 * 8);
              iVar7 = CInstruction__IsEndIf(pCVar8);
              if (iVar7 != 0) break;
              *(undefined4 *)pCVar8->pad_0x0 = 0;
              uVar12 = (ulonglong)(iVar13 + 1U);
            } while (iVar13 + 1U < *(uint *)&self->field_0x10);
          }
        }
      }
LAB_180164c87:
      uVar12 = (ulonglong)*(uint *)&self->field_0x10;
      uVar6 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)&self->field_0x10);
    if (!bVar5) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader__CShaderProgram__CompressOrigin
// Address: 180164de8   Size: 104 bytes
// Mangled: ?CompressOrigin@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__CompressOrigin(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__CompressOrigin(CShaderProgram *self)

{
  uint uVar1;
  CArgument *this_00;
  CArgument *pCVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      this_00 = *(CArgument **)(self->field_0x20 + uVar3 * 8);
      if (*(int *)&this_00->field_0x38 != -1) {
        pCVar2 = *(CArgument **)(self->field_0x20 + (ulonglong)*(uint *)&this_00->field_0x38 * 8);
        if (*(int *)&pCVar2->field_0x38 != -1) {
          uVar4 = *(uint *)((longlong)&this_00->field_0x38 + 4);
          do {
            uVar4 = uVar4 | *(uint *)((longlong)&pCVar2->field_0x38 + 4);
            *(uint *)((longlong)&this_00->field_0x38 + 4) = uVar4;
            uVar1 = *(uint *)&pCVar2->field_0x38;
            pCVar2 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar1 * 8);
          } while (*(int *)&pCVar2->field_0x38 != -1);
          if (*(uint *)&this_00->field_0x38 != uVar1) {
            *(uint *)&this_00->field_0x38 = uVar1;
            CArgument__Instance(this_00,pCVar2);
          }
        }
      }
      uVar4 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ComputeSwizzle
// Address: 180164e58   Size: 530 bytes
// Mangled: ?ComputeSwizzle@CShaderProgram@D3DXShader@@IEAAJPEAVCInstruction@2@PEAII11IH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__ComputeSwizzle(class D3DXShader__CInstruction
   * __ptr64,unsigned int * __ptr64,unsigned int,unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__ComputeSwizzle
          (CShaderProgram *self,CInstruction *param_1,uint *param_2,uint param_3,uint *param_4,
          uint *param_5,uint param_6,int param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_58;
  uint local_50 [8];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)local_58;
  uVar8 = *(uint *)param_1->pad_0x0;
  uVar2 = uVar8 & 0xfff00000;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  if ((uVar2 == 0x50000000) || (uVar2 == 0x70800000)) {
    uVar5 = 0;
    uVar2 = 0;
    lVar6 = 0;
    do {
      uVar3 = 0xff;
      if (uVar2 < (uVar8 & 0xfffff)) {
        uVar3 = uVar2;
      }
      uVar2 = uVar2 + 1;
      *(uint *)(lVar6 + (longlong)param_5) = uVar3;
      lVar6 = lVar6 + 4;
    } while (uVar2 < 4);
    for (; uVar5 < param_3; uVar5 = uVar5 + 1) {
      lVar6 = *(longlong *)(self->field_0x20 + (ulonglong)param_2[uVar5] * 8);
      if ((param_2[uVar5] != *(uint *)param_1->field_0x18) || (*(uint *)(lVar6 + 0x3c) != param_6))
      {
        if (*(uint *)(lVar6 + 0x38) != *(uint *)param_1->field_0x18) {
          return 1;
        }
        if (*(uint *)(lVar6 + 0x3c) != param_6) {
          return 1;
        }
      }
    }
  }
  else {
    for (uVar8 = 0; uVar8 < param_3; uVar8 = uVar8 + 1) {
      bVar1 = false;
      lVar6 = *(longlong *)(self->field_0x20 + (ulonglong)param_2[uVar8] * 8);
      if (param_7 == 0) {
        uVar2 = uVar8;
LAB_180164f12:
        uVar5 = 0;
        if (*(int *)&param_1->field_0x10 == 0) {
          return 1;
        }
        lVar7 = param_1->field_0x18;
        puVar4 = local_50;
        do {
          uVar3 = *(uint *)((lVar7 - (longlong)local_50) + (longlong)puVar4);
          if (((param_2[uVar2] == uVar3) && (*(uint *)(lVar6 + 0x3c) == param_6)) ||
             ((*(uint *)(lVar6 + 0x38) == uVar3 && (*(uint *)(lVar6 + 0x3c) == param_6)))) {
            bVar1 = true;
            local_50[(ulonglong)uVar2 + 4] = uVar5;
            *puVar4 = 1;
          }
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar5 < *(uint *)&param_1->field_0x10);
        if (!bVar1) {
          return 1;
        }
      }
      else {
        uVar2 = param_4[uVar8];
        if (uVar2 < 4) goto LAB_180164f12;
      }
    }
    if (param_7 == 0) {
      for (uVar8 = 0; uVar8 < (*(uint *)param_1->pad_0x0 & 0xfffff); uVar8 = uVar8 + 1) {
        if (local_50[uVar8] == 0) {
          return 1;
        }
      }
    }
    lVar7 = (longlong)param_4 - (longlong)param_5;
    lVar6 = 4;
    do {
      if (*(uint *)(lVar7 + (longlong)param_5) < 4) {
        uVar8 = local_50[(ulonglong)*(uint *)(lVar7 + (longlong)param_5) + 4];
      }
      else {
        uVar8 = 0xff;
      }
      *param_5 = uVar8;
      param_5 = param_5 + 1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ConstrainPorts
// Address: 180165074   Size: 1437 bytes
// Mangled: ?ConstrainPorts@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__ConstrainPorts(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__ConstrainPorts(CShaderProgram *self)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  CInstruction *pCVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  longlong *plVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  CArgument *pCVar18;
  undefined4 uVar19;
  char *pcVar20;
  uint uVar21;
  longlong lVar22;
  CInstruction *this_00;
  uint uVar23;
  uint uVar24;
  undefined1 auStackY_d8[32];
  uint local_a4;
  uint local_a0;
  uint local_90;
  CArgument *local_60;
  undefined8 uStack_58;
  uint local_50 [4];
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_d8;
  lVar6 = D3DXShader__CShaderProgram__Reset(self);
  if (-1 < lVar6) {
    uVar21 = 0;
    puVar1 = &self->field_0x20;
    local_a0 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      plVar12 = (longlong *)*puVar1;
      uVar16 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
      do {
        if ((*(int *)&self->field_0xa0 == *(int *)(*plVar12 + 4)) &&
           (uVar14 = *(uint *)(*plVar12 + 0xc), uVar21 <= uVar14)) {
          uVar21 = uVar14 + 1;
        }
        plVar12 = plVar12 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      local_a0 = uVar21;
    }
    uVar21 = *(uint *)&self->field_0x10;
    uVar16 = 0;
    while (uVar14 = (uint)uVar16, uVar14 < uVar21) {
      pCVar4 = *(CInstruction **)(self->field_0x28 + uVar16 * 8);
      if ((*(uint *)pCVar4->pad_0x0 & 0xfff00000) != 0) {
        uVar23 = *(uint *)pCVar4->pad_0x0 & 0xfffff;
        uVar7 = *(uint *)(pCVar4->pad_0x0 + 4) / uVar23;
        lVar17 = *(longlong *)(*puVar1 + (ulonglong)*(uint *)pCVar4->field_0x18 * 8);
        uVar11 = *(uint *)(lVar17 + 0x14);
        iVar2 = *(int *)(lVar17 + 0x18);
        local_a4 = 0;
        while ((iVar8 = (*self->vftable->SetVertexShader)(self,pCVar4), iVar8 != 0 &&
               ((*(uint *)pCVar4->pad_0x0 & 0xfff00000) != 0x74100000))) {
          lVar17 = *(longlong *)
                    (self->field_0x18 +
                    (ulonglong)
                    *(uint *)(*(longlong *)
                               (*puVar1 +
                               (ulonglong)
                               *(uint *)(pCVar4->field_0x8 + (ulonglong)(local_a4 * uVar23) * 4) * 8
                               ) + 4) * 8);
          if ((*(byte *)(lVar17 + 8) & 2) != 0) {
            pcVar20 = "internal error: result violated port constraints";
LAB_1801655c7:
            CProgram__Error((CProgram *)self,(CNode *)pCVar4->field_0x58,0,pcVar20);
            return -0x7fffbffb;
          }
          uVar24 = 0;
          uVar15 = 0;
          if (uVar7 != 0) {
            do {
              lVar22 = *(longlong *)
                        (self->field_0x18 +
                        (ulonglong)
                        *(uint *)(*(longlong *)
                                   (*puVar1 +
                                   (ulonglong)
                                   *(uint *)(pCVar4->field_0x8 + (ulonglong)(uVar15 * uVar23) * 4) *
                                   8) + 4) * 8);
              iVar8 = (*self->vftable->SetVertexShader_0x138)(self,pCVar4,uVar15);
              if ((((iVar8 != 1) && (uVar13 = *(uint *)(lVar22 + 8), (uVar13 & 0x40) != 0)) &&
                  (((uVar13 ^ *(uint *)(lVar17 + 8)) & 0x12bf) == 0)) && (uVar13 = 0, uVar23 != 0))
              {
                do {
                  lVar22 = *(longlong *)
                            (*puVar1 +
                            (ulonglong)
                            *(uint *)(pCVar4->field_0x8 + (ulonglong)(uVar15 * uVar23 + uVar13) * 4)
                            * 8);
                  if (uVar24 < *(uint *)(lVar22 + 0x5c)) {
                    uVar24 = *(uint *)(lVar22 + 0x5c);
                    local_a4 = uVar15;
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar23);
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar7);
          }
          plVar12 = (longlong *)*puVar1;
          lVar17 = plVar12[*(uint *)(pCVar4->field_0x8 + (ulonglong)(local_a4 * uVar23) * 4)];
          uVar24 = *(uint *)(lVar17 + 4);
          iVar8 = *(int *)(lVar17 + 0xc);
          iVar3 = *(int *)(lVar17 + 8);
          iVar10 = *(int *)(lVar17 + 0x3c);
          if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar24 * 8) + 8) & 0x40) == 0)
          {
            pcVar20 = "internal error: non-vectorized pool violated port constraints";
            goto LAB_1801655c7;
          }
          uVar15 = 0;
          uVar13 = 0;
          local_90 = 0;
          local_60 = (CArgument *)0xffffffffffffffff;
          uStack_58 = 0xffffffffffffffff;
          if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
            do {
              lVar17 = *plVar12;
              if (((((*(uint *)(lVar17 + 4) == uVar24) && (*(int *)(lVar17 + 0xc) == iVar8)) &&
                   ((*(int *)(lVar17 + 8) == iVar3 &&
                    ((*(int *)(lVar17 + 0x38) == -1 && (*(int *)(lVar17 + 0x3c) == iVar10)))))) &&
                  (uVar9 = *(uint *)(lVar17 + 0x58), uVar14 <= uVar9)) &&
                 (local_50[(ulonglong)*(uint *)(lVar17 + 0x10) - 4] = uVar13, uVar15 <= uVar9)) {
                uVar15 = uVar9 + 1;
              }
              uVar13 = uVar13 + 1;
              plVar12 = plVar12 + 1;
            } while (uVar13 < *(uint *)((longlong)&self->field_0x8 + 4));
            local_90 = uVar15;
          }
          uVar15 = 0;
          local_50[0] = 0;
          local_50[1] = 0;
          local_50[2] = 0;
          local_50[3] = 0;
          uVar16 = 0;
          while (uVar13 = (uint)uVar16, uVar13 < 4) {
            if (local_50[uVar16 - 4] != 0xffffffff) {
              uVar9 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0xa0,local_a0,uVar13,0.0
                                );
              uVar19 = 0xffffffff;
              local_50[uVar16] = uVar9;
              if (uVar9 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              pCVar18 = *(CArgument **)(*puVar1 + (ulonglong)uVar9 * 8);
              lVar6 = CArgument__Instance(pCVar18,*(CArgument **)
                                                   (*puVar1 + (ulonglong)local_50[uVar16 - 4] * 8));
              if (lVar6 < 0) {
                return lVar6;
              }
              pCVar18->field_0x70 = 0;
              *(undefined4 *)((longlong)&pCVar18->field_0x78 + 4) = 0;
              *(uint *)((longlong)&pCVar18->field_0x10 + 4) = uVar11;
              uVar15 = uVar15 + 1;
              *(int *)&pCVar18->field_0x18 = iVar2;
              *(undefined4 *)&pCVar18->field_0x78 = uVar19;
            }
            uVar16 = (ulonglong)(uVar13 + 1);
          }
          uVar15 = CBaseProgram__AddInstruction
                             ((CBaseProgram *)self,uVar15 & 0xfffff | 0x10000000,uVar15,uVar15);
          if (uVar15 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar15 * 8);
          lVar6 = CInstruction__Instance(this_00,pCVar4);
          if (lVar6 < 0) {
            return lVar6;
          }
          uVar16 = 0;
          lVar17 = 0;
          lVar22 = 4;
          do {
            iVar10 = *(int *)((longlong)local_50 + lVar17 + -0x10);
            if (iVar10 != -1) {
              *(int *)(this_00->field_0x8 + uVar16 * 4) = iVar10;
              *(undefined4 *)(this_00->field_0x18 + uVar16 * 4) =
                   *(undefined4 *)((longlong)local_50 + lVar17);
              uVar16 = (ulonglong)((int)uVar16 + 1);
            }
            lVar17 = lVar17 + 4;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
          local_a0 = local_a0 + 1;
          for (uVar15 = uVar14; uVar15 < local_90; uVar15 = uVar15 + 1) {
            puVar5 = *(uint **)(self->field_0x28 + (ulonglong)uVar15 * 8);
            if ((*puVar5 & 0xfff00000) != 0) {
              lVar17 = *(longlong *)(*puVar1 + (ulonglong)**(uint **)(puVar5 + 6) * 8);
              iVar10 = *(int *)(lVar17 + 0x18);
              uVar13 = *(uint *)(lVar17 + 0x14);
              while (uVar13 != 0xffffffff) {
                if ((uVar13 == uVar11) && (iVar10 == iVar2)) goto LAB_18016548c;
                lVar17 = *(longlong *)(*puVar1 + (ulonglong)uVar13 * 8);
                iVar10 = *(int *)(lVar17 + 0x18);
                uVar13 = *(uint *)(lVar17 + 0x14);
              }
              if ((uVar11 == 0xffffffff) && (iVar10 == iVar2)) {
LAB_18016548c:
                iVar10 = (*self->vftable->SetVertexShader)(self,puVar5,0);
                if ((iVar10 != 0) && ((*puVar5 & 0xfff00000) != 0x74100000)) {
                  for (uVar16 = 0; (uint)uVar16 < puVar5[1]; uVar16 = (ulonglong)((uint)uVar16 + 1))
                  {
                    lVar17 = *(longlong *)
                              (*puVar1 +
                              (ulonglong)*(uint *)(*(longlong *)(puVar5 + 2) + uVar16 * 4) * 8);
                    if (((*(uint *)(lVar17 + 4) == uVar24) && (*(int *)(lVar17 + 0xc) == iVar8)) &&
                       (*(int *)(lVar17 + 8) == iVar3)) {
                      if (*(int *)(lVar17 + 0x38) == -1) {
                        *(uint *)(*(longlong *)(puVar5 + 2) + uVar16 * 4) =
                             local_50[*(uint *)(lVar17 + 0x10)];
                      }
                      else {
                        local_60 = *(CArgument **)
                                    (*puVar1 + (ulonglong)local_50[*(uint *)(lVar17 + 0x10)] * 8);
                        uVar13 = CBaseProgram__AddArgument
                                           ((CBaseProgram *)self,*(uint *)&self->field_0xa0,
                                            *(uint *)((longlong)&local_60->field_0x8 + 4),
                                            *(uint *)&local_60->field_0x10,0.0);
                        *(uint *)(*(longlong *)(puVar5 + 2) + uVar16 * 4) = uVar13;
                        if (*(int *)(*(longlong *)(puVar5 + 2) + uVar16 * 4) == -1) {
                          return -0x7ff8fff2;
                        }
                        pCVar18 = *(CArgument **)
                                   (*puVar1 +
                                   (ulonglong)*(uint *)(*(longlong *)(puVar5 + 2) + uVar16 * 4) * 8)
                        ;
                        lVar6 = CArgument__Instance(pCVar18,local_60);
                        if (lVar6 < 0) {
                          return lVar6;
                        }
                        *(uint *)&pCVar18->field_0x38 = local_50[*(uint *)(lVar17 + 0x10)];
                        *(undefined4 *)((longlong)&pCVar18->field_0x38 + 4) =
                             *(undefined4 *)(lVar17 + 0x3c);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar11 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar4);
        if ((int)uVar11 < 0) {
          return uVar11;
        }
        *(undefined4 *)pCVar4->pad_0x0 = 0;
      }
      uVar16 = (ulonglong)(uVar14 + 1);
    }
    lVar6 = 0;
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ConvertDP2
// Address: 180165618   Size: 382 bytes
// Mangled: ?ConvertDP2@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__ConvertDP2(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__ConvertDP2(CShaderProgram *self)

{
  uint uVar1;
  int iVar2;
  CInstruction *this_00;
  longlong lVar3;
  CD3DXNEW *in_RDX;
  longlong lVar4;
  
  if (*(int *)self->field_0x148 == 0x50000002) {
    this_00 = CInstruction__operator_new((__uint64)self,in_RDX);
    if (this_00 == (CInstruction *)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
      *(undefined8 *)this_00->pad_0x0 = 0;
      this_00->field_0x8 = 0;
      *(undefined4 *)&this_00->field_0x10 = 0;
      this_00->field_0x18 = 0;
      *(undefined4 *)this_00->pad_0x20 = 0;
      *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
      *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
      this_00->field_0x40 = 0;
      *(undefined4 *)&this_00->field_0x48 = 0;
      *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
      this_00->field_0x58 = 0;
      uVar1 = CInstruction__Initialize(this_00,0x70800002,6,1,0);
      if ((-1 < (int)uVar1) &&
         (uVar1 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148), -1 < (int)uVar1
         )) {
        lVar4 = 4;
        lVar3 = 0;
        *(undefined4 *)this_00->field_0x18 = **(undefined4 **)(self->field_0x148 + 0x18);
        do {
          *(undefined4 *)(lVar3 + this_00->field_0x8) =
               *(undefined4 *)(lVar3 + *(longlong *)(self->field_0x148 + 8));
          lVar3 = lVar3 + 4;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
        uVar1 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
        if (uVar1 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        lVar3 = 0x10;
        do {
          *(uint *)(lVar3 + this_00->field_0x8) = uVar1;
          lVar3 = lVar3 + 4;
        } while (lVar3 < 0x18);
        iVar2 = (*self->vftable->SetVertexShader_0x60)(self,this_00);
        if (iVar2 == 0) {
          uVar1 = CInstruction__Initialize((CInstruction *)self->field_0x148,this_00);
        }
        else {
          uVar1 = 1;
        }
      }
      CInstruction___scalar_deleting_destructor_(this_00,uVar1);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__DestMask
// Address: 1801657a0   Size: 446 bytes
// Mangled: ?DestMask@CShaderProgram@D3DXShader@@MEAAJPEAIIPEAKH@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__DestMask(unsigned int *
   __ptr64,unsigned int,unsigned long * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__DestMask
          (CShaderProgram *self,uint *param_1,uint param_2,ulong *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint *puVar10;
  
  lVar7 = 0;
  uVar8 = (ulonglong)param_2;
  uVar4 = 0;
  uVar6 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*param_1 * 8) + 0x3c);
  if ((uVar6 >> 10 & 1) == 0) {
    if ((uVar6 >> 0xb & 1) == 0) {
      if ((uVar6 >> 0xc & 1) == 0) {
        if ((uVar6 >> 0xd & 1) == 0) {
          if ((uVar6 >> 0xe & 1) == 0) {
            uVar3 = 0;
            if ((uVar6 >> 0xf & 1) != 0) {
              uVar3 = 0xd000000;
            }
          }
          else {
            uVar3 = 0xe000000;
          }
        }
        else {
          uVar3 = 0xf000000;
        }
      }
      else {
        uVar3 = 0x3000000;
      }
    }
    else {
      uVar3 = 0x2000000;
    }
  }
  else {
    uVar3 = 0x1000000;
  }
  uVar5 = uVar3 | 0x100000;
  if ((uVar6 >> 9 & 1) == 0) {
    uVar5 = uVar3;
  }
  if (param_4 == 0) {
    if (param_2 != 0) {
      uVar9 = uVar8;
      puVar10 = param_1;
      do {
        uVar6 = 0;
        iVar2 = *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar10 * 8) + 0x10);
        if (iVar2 == 0) {
          uVar6 = 0x10000;
        }
        else if (iVar2 == 1) {
          uVar6 = 0x20000;
        }
        else if (iVar2 == 2) {
          uVar6 = 0x40000;
        }
        else if (iVar2 == 3) {
          uVar6 = 0x80000;
        }
        if ((uVar4 & uVar6) != 0) {
          CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x12d5,
                          "internal error: overlapping output writes");
        }
        uVar4 = uVar4 | uVar6;
        puVar10 = puVar10 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  else {
    uVar4 = 0xf0000;
  }
  if ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x800000) != 0) {
    if (uVar4 >> 0x13 == 0) {
      uVar4 = 0x70000;
    }
    else if ((uVar4 & 0x70000) != 0) {
      uVar4 = 0xf0000;
    }
  }
  if ((((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) && (self->field_0x180 != 0)) &&
     (param_2 != 0)) {
    do {
      lVar1 = lVar7 + (ulonglong)(*(int *)&self->field_0x188 - 1) * 8;
      puVar10 = param_1 + lVar7;
      lVar7 = lVar7 + 1;
      *(uint *)(self->field_0x180 + 0xc + lVar1 * 4) = *puVar10;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  *param_3 = uVar5 | uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__DestRegister
// Address: 180165970   Size: 413 bytes
// Mangled: ?DestRegister@CShaderProgram@D3DXShader@@MEAAJPEAVCArgument@2@PEAK1PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__DestRegister(class
   D3DXShader__CArgument * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64,int * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__DestRegister
          (CShaderProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint local_res8 [2];
  uint local_res10 [2];
  
  local_res10[0] = 0;
  local_res8[0] = 0;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  iVar2 = *(int *)(param_1->pad_0x0 + 4);
  if (*(int *)&self->field_0xa0 == iVar2) {
    local_res8[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
    if (*(uint *)((longlong)&self->field_0x40 + 4) <= local_res8[0]) {
      pcVar4 = "maximum temp register index exceeded";
      uVar3 = 0x1199;
LAB_1801659cc:
      CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),uVar3,pcVar4);
      return -0x7789f4a7;
    }
    if ((*(int *)&self->field_0x68 != 0) && (*(uint *)&self->field_0x68 <= local_res8[0])) {
      local_res8[0] = local_res8[0] - *(int *)&self->field_0x68;
      local_res10[0] = 3;
    }
  }
  else if (*(int *)((longlong)&self->field_0xa0 + 4) == iVar2) {
    local_res8[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
    local_res10[0] = 3;
    if (local_res8[0] != 0) {
      pcVar4 = "maximum address register index exceeded";
      uVar3 = 0x119c;
      goto LAB_1801659cc;
    }
  }
  else if (*(int *)((longlong)&self->field_0x98 + 4) == iVar2) {
    iVar2 = (*self->vftable->GetRenderState_0x108)(self,param_1,local_res8,local_res10,param_4);
    if (iVar2 < 0) {
      return -0x7fffbffb;
    }
  }
  else {
    if (*(int *)&self->field_0xa8 != iVar2) {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0,
                      "internal error: unexpected output register type");
      return -0x7fffbffb;
    }
    local_res8[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
    local_res10[0] = 0x13;
    if (*(uint *)((longlong)&self->field_0x48 + 4) <= local_res8[0]) {
      pcVar4 = "maximum predicate register index exceeded";
      uVar3 = 0x11c5;
      goto LAB_1801659cc;
    }
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = ((local_res10[0] | 0xfffffff8) << 0x14 | local_res10[0] & 0x18) << 8 |
               local_res8[0] & 0x7ff;
  }
  iVar1 = (*self->vftable->PredRegister)(self,param_1,param_3);
  iVar2 = 0;
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Emit
// Address: 180165b14   Size: 64 bytes
// Mangled: ?Emit@CShaderProgram@D3DXShader@@IEAAJK@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__Emit(unsigned long) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__Emit(CShaderProgram *self,ulong param_1)

{
  long lVar1;
  
  lVar1 = D3DXShader__CShaderProgram__Assure(self,1);
  if (-1 < lVar1) {
    *(ulong *)(self->field_0x160 + (ulonglong)*(uint *)&self->field_0x168 * 4) = param_1;
    *(int *)&self->field_0x168 = *(int *)&self->field_0x168 + 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitANDELSE
// Address: 180165b5c   Size: 65 bytes
// Mangled: ?EmitANDELSE@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitANDELSE(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitANDELSE(CShaderProgram *self)

{
  long lVar1;
  
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,0x2a);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
    if (-1 < lVar1) {
      lVar1 = ValidateInst(self);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitANDENDIF
// Address: 180165ba4   Size: 65 bytes
// Mangled: ?EmitANDENDIF@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitANDENDIF(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitANDENDIF(CShaderProgram *self)

{
  long lVar1;
  
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,0x2b);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
    if (-1 < lVar1) {
      lVar1 = ValidateInst(self);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitANDIF
// Address: 180165bec   Size: 478 bytes
// Mangled: ?EmitANDIF@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitANDIF(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitANDIF(CShaderProgram *self)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  
  local_res18[0] = 0;
  local_res8[0] = 0;
  local_res10[0] = 0;
  uVar4 = *(uint *)self->field_0x148 & 0xfffff;
  uVar2 = *(uint *)self->field_0x148 & 0xfff00000;
  if (uVar2 != 0x73000000) {
    if (uVar2 == 0x73900000) {
      uVar3 = 0x30029;
      goto LAB_180165c6a;
    }
    if (uVar2 == 0x73a00000) {
      uVar3 = 0x40029;
      goto LAB_180165c6a;
    }
    if (uVar2 == 0x73b00000) {
      uVar3 = 0x50029;
      goto LAB_180165c6a;
    }
    if (uVar2 != 0x73c00000) {
      uVar3 = 0x29;
      goto LAB_180165c6a;
    }
  }
  uVar3 = 0x20029;
LAB_180165c6a:
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,uVar3);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 8) * 8),
                       local_res18,local_res8);
    if (-1 < lVar1) {
      lVar1 = (*self->vftable->SrcSwizzle)
                        (self,*(undefined8 *)(self->field_0x148 + 8),uVar4,0xf0000,local_res10);
      if (-1 < lVar1) {
        lVar1 = (*self->vftable->EmitSrc)(self,local_res18[0],local_res10[0],local_res8[0]);
        if (-1 < lVar1) {
          lVar1 = (*self->vftable->SrcRegister)
                            (self,*(undefined8 *)
                                   (self->field_0x20 +
                                   (ulonglong)
                                   *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                                            (ulonglong)uVar4 * 4) * 8),local_res18,local_res8);
          if (-1 < lVar1) {
            lVar1 = (*self->vftable->SrcSwizzle)
                              (self,*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar4 * 4,
                               uVar4,0xf0000,local_res10);
            if (-1 < lVar1) {
              lVar1 = (*self->vftable->EmitSrc)(self,local_res18[0],local_res10[0],local_res8[0]);
              if (-1 < lVar1) {
                lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
                if (-1 < lVar1) {
                  lVar1 = ValidateInst(self);
                  if (-1 < lVar1) {
                    lVar1 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitANDIFBOOL
// Address: 180165dd4   Size: 190 bytes
// Mangled: ?EmitANDIFBOOL@CShaderProgram@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitANDIFBOOL(int) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitANDIFBOOL(CShaderProgram *self,int param_1)

{
  long lVar1;
  uint local_res18 [2];
  undefined4 local_res20 [2];
  
  local_res18[0] = 0;
  local_res20[0] = 0;
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,0x28);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 8) * 8),
                       local_res18,local_res20);
    if (-1 < lVar1) {
      lVar1 = (*self->vftable->EmitSrc)
                        (self,-(uint)(param_1 != 0) & 0xd000000 | local_res18[0],0xe40000,
                         local_res20[0]);
      if (-1 < lVar1) {
        lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
        if (-1 < lVar1) {
          lVar1 = ValidateInst(self);
          if (-1 < lVar1) {
            lVar1 = 0;
          }
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitBREAK
// Address: 180165e9c   Size: 479 bytes
// Mangled: ?EmitBREAK@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitBREAK(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitBREAK(CShaderProgram *self)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  
  local_res18[0] = 0;
  iVar3 = 0;
  local_res8[0] = 0;
  local_res10[0] = 0;
  uVar4 = *(uint *)self->field_0x148 & 0xfffff;
  uVar2 = *(uint *)self->field_0x148 & 0xfff00000;
  if (uVar2 != 0x74300000) {
    if (uVar2 == 0x74400000) {
      iVar3 = 5;
      goto LAB_180165f15;
    }
    if (uVar2 != 0x74500000) {
      if (uVar2 == 0x74600000) {
        iVar3 = 4;
      }
      else if (uVar2 == 0x74700000) {
        iVar3 = 3;
      }
      goto LAB_180165f15;
    }
  }
  iVar3 = 2;
LAB_180165f15:
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,iVar3 << 0x10 | 0x2d);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 8) * 8),
                       local_res18,local_res8);
    if (-1 < lVar1) {
      lVar1 = (*self->vftable->SrcSwizzle)
                        (self,*(undefined8 *)(self->field_0x148 + 8),uVar4,0xf0000,local_res10);
      if (-1 < lVar1) {
        lVar1 = (*self->vftable->EmitSrc)(self,local_res18[0],local_res10[0],local_res8[0]);
        if (-1 < lVar1) {
          lVar1 = (*self->vftable->SrcRegister)
                            (self,*(undefined8 *)
                                   (self->field_0x20 +
                                   (ulonglong)
                                   *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                                            (ulonglong)uVar4 * 4) * 8),local_res18,local_res8);
          if (-1 < lVar1) {
            lVar1 = (*self->vftable->SrcSwizzle)
                              (self,*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar4 * 4,
                               uVar4,0xf0000,local_res10);
            if (-1 < lVar1) {
              lVar1 = (*self->vftable->EmitSrc)(self,local_res18[0],local_res10[0],local_res8[0]);
              if (-1 < lVar1) {
                lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
                if (-1 < lVar1) {
                  lVar1 = ValidateInst(self);
                  if (-1 < lVar1) {
                    lVar1 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitCLIP
// Address: 180166084   Size: 445 bytes
// Mangled: ?EmitCLIP@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitCLIP(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitCLIP(CShaderProgram *self)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  CNode *pCVar7;
  uint uVar8;
  ulonglong uVar9;
  char *pcVar10;
  uint local_res8 [2];
  uint local_res10 [2];
  undefined4 local_res18 [2];
  
  lVar1 = self->field_0x148;
  if ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x400000) == 0) {
    if (*(int *)(lVar1 + 4) == 4) goto LAB_1801660f8;
    pcVar10 = "clip must be performed from a float4 vector for ps_2_0 models";
  }
  else {
    uVar9 = 0;
    while (uVar4 = (uint)uVar9, uVar4 < *(uint *)(lVar1 + 4)) {
      if (*(uint *)(*(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(*(longlong *)(lVar1 + 8) + uVar9 * 4) * 8) + 0x10) !=
          uVar4) {
        pcVar10 = "cannot clip from a swizzled vector";
        goto LAB_180166222;
      }
      uVar9 = (ulonglong)(uVar4 + 1);
    }
    if (*(int *)(lVar1 + 4) == 3) {
LAB_1801660f8:
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(lVar1 + 8) * 8);
      local_res8[0] = 0;
      local_res10[0] = 0;
      if (*(int *)(lVar2 + 4) == *(int *)&self->field_0x98) {
        iVar3 = (*self->vftable->FindInput)(self,lVar2,local_res8,local_res10);
        if (-1 < iVar3) goto LAB_18016616e;
        pcVar10 = "internal error: unexpected input register type";
        pCVar7 = (CNode *)0x0;
        goto LAB_180166226;
      }
      if (*(int *)(lVar2 + 4) == *(int *)&self->field_0xa0) {
        local_res8[0] = *(uint *)(lVar2 + 0xc);
LAB_18016616e:
        local_res18[0] = 0;
        uVar8 = local_res10[0] | 0xfffffff8;
        uVar6 = local_res10[0] & 0x18;
        uVar4 = local_res8[0] & 0x7ff;
        lVar5 = D3DXShader__CShaderProgram__EmitInst(self,0x41);
        if (lVar5 < 0) {
          return lVar5;
        }
        iVar3 = (*self->vftable->PredRegister)
                          (self,*(undefined8 *)
                                 (self->field_0x20 +
                                 (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res18);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = (*self->vftable->EmitDest)
                          (self,(uVar8 << 0x14 | uVar6) << 8 | uVar4,0xf0000,local_res18[0]);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = (*self->vftable->SetVertexShader_0xc0)(self);
        if (iVar3 < 0) {
          return iVar3;
        }
        lVar5 = ValidateInst(self);
        if (lVar5 < 0) {
          return lVar5;
        }
        return 0;
      }
      pcVar10 = "clip cannot be performed from a constant or literal";
    }
    else {
      pcVar10 = "clip must be performed from a float3 vector for ps_1_x models";
    }
  }
LAB_180166222:
  pCVar7 = *(CNode **)(lVar1 + 0x58);
LAB_180166226:
  CProgram__Error((CProgram *)self,pCVar7,0x1194,pcVar10);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitDEF
// Address: 180166250   Size: 395 bytes
// Mangled: ?EmitDEF@CShaderProgram@D3DXShader@@MEAAJIPEAM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__EmitDEF(unsigned int,float * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__EmitDEF(CShaderProgram *self,uint param_1,float *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  CRegisterEntryNode *pCVar6;
  undefined1 auStack_78[48];
  char local_48 [32];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
    if (param_1 < 0x800) {
      uVar3 = 0xa0000000;
    }
    else if (param_1 < 0x1000) {
      uVar3 = 0xb0000800;
    }
    else {
      uVar3 = (-(uint)(param_1 < 0x1800) & 0xf0000000) + 0xd0000800;
    }
    lVar4 = D3DXShader__CShaderProgram__EmitInst(self,0x51);
    if (lVar4 < 0) {
      return lVar4;
    }
    iVar5 = (*self->vftable->EmitDest)(self,param_1 & 0x7ff | uVar3,0xf0000,0);
    if (iVar5 < 0) {
      return iVar5;
    }
    lVar4 = D3DXShader__CShaderProgram__Emit(self,(ulong)*param_2);
    if (lVar4 < 0) {
      return lVar4;
    }
    lVar4 = D3DXShader__CShaderProgram__Emit(self,(ulong)param_2[1]);
    if (lVar4 < 0) {
      return lVar4;
    }
    lVar4 = D3DXShader__CShaderProgram__Emit(self,(ulong)param_2[2]);
    if (lVar4 < 0) {
      return lVar4;
    }
    lVar4 = D3DXShader__CShaderProgram__Emit(self,(ulong)param_2[3]);
    if (lVar4 < 0) {
      return lVar4;
    }
    iVar5 = (*self->vftable->SetVertexShader_0xc0)(self);
    if (iVar5 < 0) {
      return iVar5;
    }
    lVar4 = ValidateInst(self);
    if (lVar4 < 0) {
      return lVar4;
    }
  }
  else {
    StringCbPrintfA(local_48,0x20,"c_$zz%d",(ulonglong)param_1);
    lVar4 = CFragmentRegisterAllocator__AddElement
                      ((CFragmentRegisterAllocator *)&self->field_0x220,local_48,param_1,1);
    if (lVar4 < 0) {
      return lVar4;
    }
    pCVar6 = CFragmentRegisterAllocator__GetElement
                       ((CFragmentRegisterAllocator *)&self->field_0x220,local_48);
    *(undefined4 *)(pCVar6->pad_0x0 + 0x10) = 1;
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(pCVar6->pad_0x0 + 0x14) = *(undefined8 *)param_2;
    *(undefined8 *)(pCVar6->pad_0x0 + 0x1c) = uVar2;
    piVar1 = (int *)((longlong)&self->field_0x298 + 4);
    *piVar1 = *piVar1 + 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitDEFi
// Address: 1801663f0   Size: 349 bytes
// Mangled: ?EmitDEFi@CShaderProgram@D3DXShader@@MEAAJIPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__EmitDEFi(unsigned int,unsigned int *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__EmitDEFi(CShaderProgram *self,uint param_1,uint *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  CRegisterEntryNode *pCVar5;
  undefined1 auStack_78[48];
  char local_48 [32];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
    lVar3 = D3DXShader__CShaderProgram__EmitInst(self,0x30);
    if (lVar3 < 0) {
      return lVar3;
    }
    iVar4 = (*self->vftable->EmitDest)(self,param_1 & 0x7ff | 0xf0000000,0xf0000,0);
    if (iVar4 < 0) {
      return iVar4;
    }
    lVar3 = D3DXShader__CShaderProgram__Emit(self,*param_2);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = D3DXShader__CShaderProgram__Emit(self,param_2[1]);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = D3DXShader__CShaderProgram__Emit(self,param_2[2]);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = D3DXShader__CShaderProgram__Emit(self,param_2[3]);
    if (lVar3 < 0) {
      return lVar3;
    }
    iVar4 = (*self->vftable->SetVertexShader_0xc0)(self);
    if (iVar4 < 0) {
      return iVar4;
    }
    lVar3 = ValidateInst(self);
    if (lVar3 < 0) {
      return lVar3;
    }
  }
  else {
    StringCbPrintfA(local_48,0x20,"i_$zz%d",(ulonglong)param_1);
    lVar3 = CFragmentRegisterAllocator__AddElement
                      ((CFragmentRegisterAllocator *)&self->field_0x220,local_48,param_1,1);
    if (lVar3 < 0) {
      return lVar3;
    }
    pCVar5 = CFragmentRegisterAllocator__GetElement
                       ((CFragmentRegisterAllocator *)&self->field_0x220,local_48);
    *(undefined4 *)(pCVar5->pad_0x0 + 0x10) = 1;
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(pCVar5->pad_0x0 + 0x14) = *(undefined8 *)param_2;
    *(undefined8 *)(pCVar5->pad_0x0 + 0x1c) = uVar2;
    piVar1 = (int *)((longlong)&self->field_0x298 + 4);
    *piVar1 = *piVar1 + 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitDOT
// Address: 180166554   Size: 288 bytes
// Mangled: ?EmitDOT@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitDOT(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitDOT(CShaderProgram *self)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  int in_R8D;
  uint local_res8;
  uint local_resc [7];
  ulonglong in_stack_ffffffffffffffc0;
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  uVar4 = *(uint *)self->field_0x148 & 0xfffff;
  if (uVar4 == 1) {
    uVar5 = 5;
  }
  else if (uVar4 == 3) {
    uVar5 = 8;
  }
  else {
    if (uVar4 != 4) {
      iVar2 = (*self->vftable->TempRegister)
                        (self,*(undefined4 *)&self->field_0x140,&local_res8,2,0,
                         in_stack_ffffffffffffffc0 & 0xffffffff00000000);
      if (iVar2 < 0) {
        return iVar2;
      }
      puVar1 = *(uint **)(self->field_0x148 + 8);
      lVar3 = EmitInstComplex(self,5,&local_res8,2,puVar1,puVar1 + 2,(uint *)0x0,2,
                              in_stack_ffffffffffffffd8,0,in_stack_ffffffffffffffe8,0);
      if (lVar3 < 0) {
        return lVar3;
      }
      lVar3 = EmitInstComplex(self,2,*(uint **)(self->field_0x148 + 0x18),
                              *(uint *)(self->field_0x148 + 0x10),&local_res8,local_resc,(uint *)0x0
                              ,1,in_stack_ffffffffffffffd8,0,in_stack_ffffffffffffffe8,0);
      if (lVar3 < 0) {
        return lVar3;
      }
      return 0;
    }
    uVar5 = 9;
  }
  lVar3 = EmitInstSimple(self,uVar5,in_R8D);
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitDP2ADD
// Address: 18016667c   Size: 89 bytes
// Mangled: ?EmitDP2ADD@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitDP2ADD(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitDP2ADD(CShaderProgram *self)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  puVar1 = (uint *)self->field_0x148;
  puVar2 = *(uint **)(puVar1 + 2);
  uVar4 = *puVar1 & 0xfffff;
  lVar3 = EmitInstComplex(self,0x5a,*(uint **)(puVar1 + 6),puVar1[4],puVar2,puVar2 + uVar4,
                          puVar2 + uVar4 * 2,uVar4,in_stack_ffffffffffffffd8,0,
                          in_stack_ffffffffffffffe8,0);
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitDebugInfo
// Address: 1801666dc   Size: 2160 bytes
// Mangled: ?EmitDebugInfo@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitDebugInfo(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitDebugInfo(CShaderProgram *self)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined1 auVar3[16];
  long lVar4;
  long lVar5;
  __uint64 _Var6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  CD3DXNEW *pCVar11;
  CNode *pCVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  uint *puVar18;
  uint *puVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auStackY_d8[32];
  ulong local_a8 [2];
  void *local_a0;
  uint *local_98;
  CCommentBlock local_90;
  void *local_78;
  void *local_70;
  uint local_68;
  uint local_64;
  void *local_60;
  undefined8 local_58;
  ulong uStack_50;
  uint uStack_4c;
  ulong local_48;
  uint uStack_44;
  ulong uStack_40;
  uint uStack_3c;
  ulong local_38 [2];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_d8;
  GhidraArrFill(local_90.pad_0x0, (undefined8)0x47554244, sizeof(local_90.pad_0x0));
  local_90.field_0x8 = 0;
  local_90.field_0x10 = &local_90.field_0x8;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_60 = (void *)0x0;
  _uStack_50 = 0;
  local_58 = 0x28;
  local_98 = (uint *)0x0;
  local_38[0] = 0;
  local_38[1] = 0;
  pvVar8 = (void *)0x0;
  uVar22 = 0;
  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  lVar4 = CCommentBlock__Add(&local_90,&local_58,0x28,1,(ulong *)0x0);
  if (lVar4 < 0) goto LAB_180166ec5;
  uStack_44 = *(uint *)&self->field_0x188;
  pvVar7 = (void *)0x0;
  if (uStack_44 == 0) goto LAB_180166d47;
  pCVar11 = SUB168(ZEXT816(4) * ZEXT416(uStack_44),8);
  _Var6 = SUB168(ZEXT816(4) * ZEXT416(uStack_44),0);
  if (pCVar11 != (CD3DXNEW *)0x0) {
    _Var6 = 0xffffffffffffffff;
  }
  local_78 = operator_new(_Var6,pCVar11);
  if (local_78 != (void *)0x0) {
    memset(local_78,0,(ulonglong)uStack_44 << 2);
    pCVar11 = SUB168(ZEXT816(8) * ZEXT416(uStack_44),8);
    _Var6 = SUB168(ZEXT816(8) * ZEXT416(uStack_44),0);
    if (pCVar11 != (CD3DXNEW *)0x0) {
      _Var6 = 0xffffffffffffffff;
    }
    local_70 = operator_new(_Var6,pCVar11);
    if (local_70 != (void *)0x0) {
      uVar15 = uStack_44 * 8;
      memset(local_70,0,(ulonglong)uVar15);
      GhidraArrFill((void *)&(auVar3), ZEXT816(4) * ZEXT416(uStack_44 << 2), 16);
      pCVar11 = GhidraSub((void *)&(auVar3), 8, 8);
      _Var6 = GhidraSub((void *)&(auVar3), 0, 8);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        _Var6 = 0xffffffffffffffff;
      }
      local_98 = operator_new(_Var6,pCVar11);
      if (local_98 != (uint *)0x0) {
        memset(local_98,0,(ulonglong)(uStack_44 << 2) << 2);
        for (uVar13 = 0; uVar13 < uStack_44; uVar13 = uVar13 + 1) {
          puVar1 = (undefined2 *)((longlong)local_70 + (ulonglong)uVar13 * 8);
          puVar1[1] = 0xffff;
          *puVar1 = 0;
          lVar17 = (ulonglong)uVar13 * 0x20;
          lVar16 = lVar17 + 0xc;
          *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(lVar17 + 8 + self->field_0x180);
          lVar21 = 4;
          uVar23 = uVar22;
          do {
            lVar20 = lVar21;
            uVar22 = uVar23;
            if ((*(int *)(lVar16 + self->field_0x180) != -1) &&
               (lVar21 = *(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)(lVar16 + self->field_0x180) * 8),
               *(uint *)(lVar21 + 0x80) = uVar13, *(longlong *)(lVar21 + 0x60) != 0)) {
              uVar22 = (ulonglong)((int)uVar23 + 1);
              local_98[uVar23] = *(uint *)(lVar16 + self->field_0x180);
            }
            lVar16 = lVar16 + 4;
            lVar21 = lVar20 + -1;
            uVar23 = uVar22;
          } while (lVar21 != 0);
          lVar16 = *(longlong *)(lVar17 + self->field_0x180);
          pvVar8 = local_60;
          if (lVar16 != 0) {
            *puVar1 = *(undefined2 *)(lVar16 + 0x18);
            pvVar7 = *(void **)(*(longlong *)(lVar17 + self->field_0x180) + 0x10);
            if (pvVar7 != (void *)0x0) {
              local_a8[0] = 0;
              lVar5 = CCommentBlock__Add(&local_90,pvVar7,0xffffffff,(int)lVar20 + 6,local_a8);
              if (lVar5 < 0) goto LAB_180166ec5;
              uVar9 = 0;
              if (uStack_4c != 0) {
                do {
                  if (*(uint *)((longlong)local_78 + (ulonglong)uVar9 * 4) == local_a8[0]) break;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uStack_4c);
              }
              if (uVar9 == uStack_4c) {
                *(ulong *)((longlong)local_78 + (ulonglong)uStack_4c * 4) = local_a8[0];
                _uStack_50 = CONCAT44(uStack_4c + 1,uStack_50);
              }
              puVar1[1] = (short)uVar9;
            }
          }
        }
        if (((uStack_4c != 0) &&
            (lVar4 = CCommentBlock__Add(&local_90,local_78,uStack_4c << 2,1,&local_48), lVar4 < 0))
           || (pvVar7 = local_70, lVar4 = CCommentBlock__Add(&local_90,local_70,uVar15,1,&uStack_40)
              , puVar19 = local_98, lVar4 < 0)) goto LAB_180166ec5;
        uVar15 = (uint)uVar22;
        if (uVar15 != 0) {
          HeapSort(CompareVariable,local_98,uVar15,self);
          uVar13 = 1;
          uStack_3c = 1;
          if (1 < uVar15) {
            uVar22 = (ulonglong)(uVar15 - 1);
            puVar18 = puVar19;
            do {
              puVar18 = puVar18 + 1;
              if (*(longlong *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8) + 0x60) !=
                  *(longlong *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar18 * 8) + 0x60)) {
                uVar13 = uVar13 + 1;
                uStack_3c = uVar13;
              }
              puVar19 = puVar19 + 1;
              uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
          }
          pCVar11 = SUB168(ZEXT816(0x14) * ZEXT416(uVar13),8);
          _Var6 = SUB168(ZEXT816(0x14) * ZEXT416(uVar13),0);
          if (pCVar11 != (CD3DXNEW *)0x0) {
            _Var6 = 0xffffffffffffffff;
          }
          pvVar7 = operator_new(_Var6,pCVar11);
          local_a0 = pvVar7;
          if (pvVar7 == (void *)0x0) goto LAB_180166ea7;
          local_60 = (void *)CONCAT44(GhidraSub((void *)&(local_60), 4, 4),uStack_3c * 0x14);
          memset(pvVar7,0,(ulonglong)(uStack_3c * 0x14));
          uVar13 = 0;
          uVar9 = 0;
          while (pvVar8 = (void *)0x0, local_a8[0] = uVar9, uVar9 < uStack_3c) {
            lVar16 = *(longlong *)
                      (*(longlong *)(self->field_0x20 + (ulonglong)local_98[uVar13] * 8) + 0x60);
            if (*(void **)(lVar16 + 0x40) != (void *)0x0) {
              lVar4 = CCommentBlock__Add(&local_90,*(void **)(lVar16 + 0x40),0xffffffff,7,
                                         (ulong *)((longlong)pvVar7 + (ulonglong)uVar9 * 0x14));
              if (-1 < lVar4) {
                pvVar7 = local_a0;
                goto LAB_180166ada;
              }
LAB_180166d0f:
              pvVar8 = (void *)0x0;
              goto LAB_180166ec5;
            }
LAB_180166ada:
            lVar21 = (ulonglong)uVar9 * 0x14;
            pvVar8 = *(void **)(*(longlong *)(lVar16 + 0x28) + 0x28);
            if ((pvVar8 != (void *)0x0) &&
               (lVar4 = CCommentBlock__Add(&local_90,pvVar8,0xffffffff,7,
                                           (ulong *)((longlong)pvVar7 + lVar21 + 4)), lVar4 < 0))
            goto LAB_180166d0f;
            puVar19 = local_98;
            if (*(int *)(lVar16 + 0x20) == 1) {
              pCVar12 = *(CNode **)(*(longlong *)(lVar16 + 0x30) + 0x30);
LAB_180166b29:
              lVar4 = EmitTypeInfo(&local_90,pCVar12,1,
                                   *(uint *)(*(longlong *)
                                              (self->field_0x20 + (ulonglong)local_98[uVar13] * 8) +
                                            0x3c) & 0xe00000,
                                   (ulong *)((longlong)local_a0 + lVar21 + 8));
              if (lVar4 < 0) {
                pvVar8 = (void *)0x0;
                goto LAB_180166ec5;
              }
            }
            else if (*(int *)(lVar16 + 0x20) == 2) {
              pCVar12 = *(CNode **)(*(longlong *)(lVar16 + 0x30) + 0x38);
              goto LAB_180166b29;
            }
            pvVar7 = local_a0;
            if (uVar13 < uVar15) {
              uVar14 = uVar13;
              do {
                lVar21 = *(longlong *)(self->field_0x20 + (ulonglong)puVar19[uVar14] * 8);
                if (lVar16 != *(longlong *)(lVar21 + 0x60)) break;
                while (((uVar14 < uVar15 &&
                        (lVar17 = *(longlong *)(self->field_0x20 + (ulonglong)puVar19[uVar14] * 8),
                        lVar16 == *(longlong *)(lVar17 + 0x60))) &&
                       (*(int *)(lVar21 + 0x80) == *(int *)(lVar17 + 0x80)))) {
                  uVar14 = uVar14 + 1;
                }
                piVar2 = (int *)((longlong)local_a0 + (ulonglong)uVar9 * 0x14 + 0xc);
                *piVar2 = *piVar2 + 1;
              } while (uVar14 < uVar15);
              uVar9 = local_a8[0];
            }
            GhidraArrFill(auVar3, ZEXT816(0xc) *                      ZEXT416(*(uint *)((longlong)local_a0 + (ulonglong)uVar9 * 0x14 + 0xc)), sizeof(auVar3));

            pCVar11 = GhidraSub((void *)&(auVar3), 8, 8);
            _Var6 = GhidraSub((void *)&(auVar3), 0, 8);
            if (pCVar11 != (CD3DXNEW *)0x0) {
              _Var6 = 0xffffffffffffffff;
            }
            local_68 = uVar13;
            pvVar8 = operator_new(_Var6,pCVar11);
            if (pvVar8 == (void *)0x0) goto LAB_180166ea7;
            uVar9 = *(int *)((longlong)pvVar7 + (ulonglong)uVar9 * 0x14 + 0xc) * 0xc;
            local_64 = uVar9;
            memset(pvVar8,0,(ulonglong)uVar9);
            uVar22 = 0;
            uVar13 = local_68;
            if (local_68 < uVar15) {
              do {
                puVar19 = local_98 + uVar13;
                lVar21 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8);
                if (lVar16 != *(longlong *)(lVar21 + 0x60)) break;
                iVar10 = *(int *)(lVar21 + 0x80);
                *(int *)((longlong)pvVar8 + uVar22 * 0xc) = iVar10;
                *(undefined8 *)((longlong)pvVar8 + uVar22 * 0xc + 4) = 0xffffffffffffffff;
                while (((uVar13 < uVar15 &&
                        (lVar21 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8),
                        lVar16 == *(longlong *)(lVar21 + 0x60))) &&
                       (iVar10 == *(int *)(lVar21 + 0x80)))) {
                  uVar13 = uVar13 + 1;
                  puVar19 = puVar19 + 1;
                  *(undefined2 *)
                   ((longlong)pvVar8 + ((ulonglong)*(uint *)(lVar21 + 0x10) + uVar22 * 6) * 2 + 4) =
                       *(undefined2 *)(lVar21 + 0x68);
                }
                uVar22 = (ulonglong)((int)uVar22 + 1);
              } while (uVar13 < uVar15);
              uVar9 = local_64;
            }
            lVar4 = CCommentBlock__Add(&local_90,pvVar8,uVar9,0xb,
                                       (ulong *)((longlong)local_a0 +
                                                (ulonglong)local_a8[0] * 0x14 + 0x10));
            if (lVar4 < 0) goto LAB_180166ec5;
            pvVar7 = local_a0;
            uVar9 = local_a8[0] + 1;
          }
          lVar4 = CCommentBlock__Add(&local_90,pvVar7,(uint)local_60,1,local_38);
          if (lVar4 < 0) goto LAB_180166ec5;
          pvVar7 = local_70;
        }
LAB_180166d47:
        if ((((void *)self->field_0xf8 != (void *)0x0) &&
            (lVar4 = CCommentBlock__Add(&local_90,(void *)self->field_0xf8,0xffffffff,7,local_38 + 1
                                       ), lVar4 < 0)) ||
           ((((void *)self->field_0x190 != (void *)0x0 &&
             ((lVar5 = CCommentBlock__Add(&local_90,(void *)self->field_0x190,
                                          *(uint *)&self->field_0x198,5,&uStack_50), lVar5 < 0 ||
              (lVar5 = CCommentBlock__Add(&local_90,"",1,5,(ulong *)0x0), lVar5 < 0)))) ||
            (lVar5 = CCommentBlock__Add(&local_90,"Microsoft (R) D3DX9 Shader Compiler 4.08.01.0612"
                                        ,0xffffffff,5,(ulong *)((longlong)&local_58 + 4)), lVar5 < 0
            )))) goto LAB_180166ec5;
        uVar15 = (GhidraSub((void *)&(local_90.pad_0x0), 4, 4) + 3 >> 2) + 2;
        if (uVar15 < 0x8001) {
          lVar4 = D3DXShader__CShaderProgram__Assure(self,uVar15);
          if (lVar4 < 0) goto LAB_180166ec5;
          memmove((void *)(self->field_0x160 + (ulonglong)uVar15 * 4 + 4),
                  (void *)(self->field_0x160 + 4),(ulonglong)(*(int *)&self->field_0x168 - 1) << 2);
          uVar13 = 0;
          if (uStack_44 != 0) {
            do {
              uVar22 = (ulonglong)uVar13;
              uVar13 = uVar13 + 1;
              piVar2 = (int *)((longlong)pvVar7 + uVar22 * 8 + 4);
              *piVar2 = *piVar2 + (*(int *)&self->field_0x178 + uVar15) * 4;
            } while (uVar13 < uStack_44);
          }
          lVar4 = CCommentBlock__WriteComment(&local_90,(ulong *)(self->field_0x160 + 4),uVar15);
          if (lVar4 < 0) goto LAB_180166ec5;
          iVar10 = *(int *)&self->field_0x168 + uVar15;
          *(uint *)&self->field_0x178 = *(int *)&self->field_0x178 + uVar15;
          *(int *)&self->field_0x168 = iVar10;
          *(int *)((longlong)&self->field_0x170 + 4) = iVar10;
        }
        else {
          CProgram__Warning((CProgram *)self,(CNode *)0x0,0x11c3,
                            "debug info exceeds maximum comment size; no debug info emitted");
        }
        lVar4 = 0;
        goto LAB_180166ec5;
      }
    }
  }
LAB_180166ea7:
  lVar4 = -0x7ff8fff2;
LAB_180166ec5:
  BasePrivate__Delete(local_78);
  BasePrivate__Delete(local_70);
  BasePrivate__Delete(local_a0);
  BasePrivate__Delete(pvVar8);
  BasePrivate__Delete(local_98);
  CCommentBlock__dtor_CCommentBlock(&local_90);
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitDest
// Address: 180166f60   Size: 77 bytes
// Mangled: ?EmitDest@CShaderProgram@D3DXShader@@MEAAJKKK@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__EmitDest(unsigned long,unsigned
   long,unsigned long) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__EmitDest(CShaderProgram *self,ulong param_1,ulong param_2,ulong param_3)

{
  uint *puVar1;
  long lVar2;
  
  lVar2 = EmitReg(self,param_1 | param_2);
  if (-1 < lVar2) {
    if (param_3 != 0) {
      lVar2 = EmitReg(self,param_3);
      if (lVar2 < 0) {
        return lVar2;
      }
      puVar1 = (uint *)(self->field_0x160 + (ulonglong)*(uint *)&self->field_0x170 * 4);
      *puVar1 = *puVar1 | 0x10000000;
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitENDIF
// Address: 180166fb4   Size: 639 bytes
// Mangled: ?EmitENDIF@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitENDIF(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitENDIF(CShaderProgram *self)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_48 [6];
  
  if (*(int *)((longlong)&self->field_0x48 + 4) == 0) {
    lVar4 = -0x7fffbfff;
  }
  else {
    if (*(int *)(self->field_0x148 + 0x10) != 0) {
      lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8)
      ;
      for (uVar9 = 0; uVar9 < 2; uVar9 = uVar9 + 1) {
        lVar2 = *(longlong *)
                 (self->field_0x20 +
                 (ulonglong)
                 *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                          (ulonglong)(uVar9 * *(int *)(self->field_0x148 + 0x10)) * 4) * 8);
        if ((((*(int *)(lVar2 + 4) != *(int *)(lVar1 + 4)) ||
             (*(int *)(lVar2 + 8) != *(int *)(lVar1 + 8))) ||
            (*(int *)(lVar2 + 0xc) != *(int *)(lVar1 + 0xc))) ||
           (*(int *)(lVar2 + 0x10) != *(int *)(lVar1 + 0x10))) {
          local_res8[0] = 0;
          local_res10[0] = 0;
          local_48[0] = 0;
          local_res20[0] = 0;
          local_res18[0] = 0;
          lVar4 = D3DXShader__CShaderProgram__EmitInst(self,1);
          if (lVar4 < 0) {
            return lVar4;
          }
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar2 + 0x14) * 8);
          iVar6 = *(int *)(lVar3 + 0x10);
          uVar7 = *(uint *)(lVar3 + 0xc) & 0x7ff;
          uVar8 = uVar7 | 0xb0001000;
          if (iVar6 != 0) {
            if (iVar6 == 1) {
              uVar8 = uVar7 | 0xb0551000;
            }
            else if (iVar6 == 2) {
              uVar8 = uVar7 | 0xb0aa1000;
            }
            else if (iVar6 == 3) {
              uVar8 = uVar7 | 0xb0ff1000;
            }
          }
          iVar6 = *(int *)(lVar2 + 0x18);
          iVar5 = (*self->vftable->DestRegister)
                            (self,*(undefined8 *)
                                   (self->field_0x20 +
                                   (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,
                             0,local_res18);
          if (iVar5 < 0) {
            return iVar5;
          }
          iVar5 = (*self->vftable->DestMask)
                            (self,*(undefined8 *)(self->field_0x148 + 0x18),
                             *(undefined4 *)(self->field_0x148 + 0x10),local_res10,local_res18[0]);
          if (iVar5 < 0) {
            return iVar5;
          }
          uVar7 = uVar8 | 0xd000000;
          if (iVar6 != 0) {
            uVar7 = uVar8;
          }
          iVar6 = (*self->vftable->EmitDest)(self,local_res8[0],local_res10[0],uVar7);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = (*self->vftable->SrcRegister)
                            (self,*(undefined8 *)
                                   (self->field_0x20 +
                                   (ulonglong)
                                   *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                                            (ulonglong)(uVar9 * *(int *)(self->field_0x148 + 0x10))
                                            * 4) * 8),local_res8,local_res20);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = *(int *)(self->field_0x148 + 0x10);
          iVar6 = (*self->vftable->SrcSwizzle)
                            (self,*(longlong *)(self->field_0x148 + 8) +
                                  (ulonglong)(iVar6 * uVar9) * 4,iVar6,local_res10[0],local_48);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = (*self->vftable->EmitSrc)(self,local_res8[0],local_48[0]);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = (*self->vftable->SetVertexShader_0xc0)(self);
          if (iVar6 < 0) {
            return iVar6;
          }
          lVar4 = ValidateInst(self);
          if (lVar4 < 0) {
            return lVar4;
          }
        }
      }
    }
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitENDLOOP
// Address: 18016723c   Size: 65 bytes
// Mangled: ?EmitENDLOOP@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitENDLOOP(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitENDLOOP(CShaderProgram *self)

{
  long lVar1;
  
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,0x27);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
    if (-1 < lVar1) {
      lVar1 = ValidateInst(self);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitENDLOOP_INC
// Address: 180167284   Size: 65 bytes
// Mangled: ?EmitENDLOOP_INC@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitENDLOOP_INC(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitENDLOOP_INC(CShaderProgram *self)

{
  long lVar1;
  
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,0x1d);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
    if (-1 < lVar1) {
      lVar1 = ValidateInst(self);
      if (-1 < lVar1) {
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitIF
// Address: 1801672cc   Size: 765 bytes
// Mangled: ?EmitIF@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitIF(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitIF(CShaderProgram *self)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  uint local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_38 [6];
  
  if (*(int *)((longlong)&self->field_0x48 + 4) == 0) {
    return -0x7fffbfff;
  }
  local_res8[0] = 0;
  iVar4 = 0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  local_res20[0] = 0;
  local_38[0] = 0;
  uVar6 = *(uint *)self->field_0x148 & 0xfffff;
  uVar5 = *(uint *)self->field_0x148 & 0xfff00000;
  if (uVar5 != 0x10f00000) {
    if (uVar5 == 0x73500000) {
      iVar4 = 3;
      goto LAB_18016735b;
    }
    if (uVar5 == 0x73600000) {
      iVar4 = 4;
      goto LAB_18016735b;
    }
    if (uVar5 != 0x73700000) {
      if (uVar5 == 0x73800000) {
        iVar4 = 2;
      }
      goto LAB_18016735b;
    }
  }
  iVar4 = 5;
LAB_18016735b:
  lVar3 = D3DXShader__CShaderProgram__EmitInst(self,iVar4 << 0x10 | 0x5e);
  if (-1 < lVar3) {
    lVar3 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,0,
                       local_38);
    if (((-1 < lVar3) &&
        (lVar3 = (*self->vftable->DestMask)
                           (self,*(undefined8 *)(self->field_0x148 + 0x18),
                            *(undefined4 *)(self->field_0x148 + 0x10),local_res20,local_38[0]),
        -1 < lVar3)) &&
       (lVar3 = (*self->vftable->EmitDest)(self,local_res8[0],local_res20[0],0), -1 < lVar3)) {
      pcVar1 = self->vftable->SrcRegister;
      uVar2 = *(undefined8 *)
               (self->field_0x20 + (ulonglong)**(uint **)((uint *)self->field_0x148 + 2) * 8);
      if ((*(uint *)self->field_0x148 & 0xfff00000) == 0x10f00000) {
        iVar4 = (*pcVar1)(self,uVar2,local_res8,local_res10);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->SrcSwizzle)
                          (self,*(undefined8 *)(self->field_0x148 + 8),
                           *(undefined4 *)(self->field_0x148 + 0x10),local_res20[0],local_res18);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->EmitSrc)(self,local_res8[0],local_res18[0],local_res10[0]);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar5 = local_res18[0] ^ 0x1000000;
      }
      else {
        iVar4 = (*pcVar1)(self,uVar2,local_res8,local_res10);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->SrcSwizzle)
                          (self,*(undefined8 *)(self->field_0x148 + 8),uVar6,local_res20[0],
                           local_res18);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->EmitSrc)(self,local_res8[0],local_res18[0],local_res10[0]);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->SrcRegister)
                          (self,*(undefined8 *)
                                 (self->field_0x20 +
                                 (ulonglong)
                                 *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                                          (ulonglong)uVar6 * 4) * 8),local_res8,local_res10);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->SrcSwizzle)
                          (self,*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar6 * 4,uVar6,
                           local_res20[0],local_res18);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar5 = local_res18[0];
      }
      lVar3 = (*self->vftable->EmitSrc)(self,local_res8[0],uVar5,local_res10[0]);
      if (((-1 < lVar3) && (lVar3 = (*self->vftable->SetVertexShader_0xc0)(self), -1 < lVar3)) &&
         (lVar3 = ValidateInst(self), -1 < lVar3)) {
        lVar3 = 0;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitInst
// Address: 1801675d0   Size: 317 bytes
// Mangled: ?EmitInst@CShaderProgram@D3DXShader@@IEAAJK@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitInst(unsigned long) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitInst(CShaderProgram *self,ulong param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined1 auVar4[16];
  __uint64 _Var5;
  void *_Dst;
  CD3DXNEW *pCVar6;
  longlong lVar7;
  longlong lVar8;
  
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) {
    _Dst = (void *)self->field_0x180;
    lVar8 = 0;
    if (_Dst != (void *)0x0) {
      uVar2 = *(uint *)((longlong)&self->field_0x188 + 4);
      if (uVar2 <= *(uint *)&self->field_0x188) {
        GhidraArrFill((void *)&(auVar4), ZEXT816(0x20) * ZEXT416(uVar2 * 2), 16);
        pCVar6 = GhidraSub((void *)&(auVar4), 8, 8);
        _Var5 = GhidraSub((void *)&(auVar4), 0, 8);
        if (pCVar6 != (CD3DXNEW *)0x0) {
          _Var5 = 0xffffffffffffffff;
        }
        _Dst = operator_new(_Var5,pCVar6);
        if (_Dst == (void *)0x0) {
          return -0x7ff8fff2;
        }
        memcpy(_Dst,(void *)self->field_0x180,(ulonglong)*(uint *)&self->field_0x188 << 5);
        BasePrivate__Delete((void *)self->field_0x180);
        iVar3 = *(int *)((longlong)&self->field_0x188 + 4);
        self->field_0x180 = _Dst;
        *(int *)((longlong)&self->field_0x188 + 4) = iVar3 * 2;
      }
      *(undefined8 *)((ulonglong)*(uint *)&self->field_0x188 * 0x20 + (longlong)_Dst) =
           self->field_0x150;
      *(int *)((ulonglong)*(uint *)&self->field_0x188 * 0x20 + 8 + self->field_0x180) =
           *(int *)&self->field_0x168 << 2;
      lVar7 = 4;
      do {
        lVar1 = lVar8 + (ulonglong)*(uint *)&self->field_0x188 * 8;
        lVar8 = lVar8 + 1;
        *(undefined4 *)(self->field_0x180 + 0xc + lVar1 * 4) = 0xffffffff;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      *(int *)&self->field_0x188 = *(int *)&self->field_0x188 + 1;
    }
  }
  *(undefined4 *)&self->field_0x170 = *(undefined4 *)&self->field_0x168;
  D3DXShader__CShaderProgram__Emit(self,param_1);
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitInstComplex
// Address: 180167714   Size: 755 bytes
// Mangled: ?EmitInstComplex@CShaderProgram@D3DXShader@@IEAAJKPEAII000IKKKH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitInstComplex(unsigned long,unsigned int *
   __ptr64,unsigned int,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int,unsigned long,unsigned long,unsigned long,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__EmitInstComplex
          (CShaderProgram *self,ulong param_1,uint *param_2,uint param_3,uint *param_4,uint *param_5
          ,uint *param_6,uint param_7,ulong param_8,ulong param_9,ulong param_10,int param_11)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_res8 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  
  param_10 = 0;
  local_20[0] = 0;
  local_res8[0] = 0;
  param_8 = 0;
  local_28 = 0;
  local_24 = 0;
  uVar1 = (*self->vftable->CoIssue)();
  lVar2 = D3DXShader__CShaderProgram__EmitInst(self,uVar1);
  if (lVar2 < 0) {
    return lVar2;
  }
  iVar3 = (*self->vftable->DestRegister)
                    (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*param_2 * 8),&param_10,
                     local_20,&local_24);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = (*self->vftable->DestMask)(self,param_2,param_3,&param_8,local_24);
  if (iVar3 < 0) {
    return iVar3;
  }
  bVar4 = param_11 != 0;
  param_11 = -param_11;
  iVar3 = (*self->vftable->EmitDest)(self,-(uint)bVar4 & 0x400000 | param_10,param_8,local_20[0]);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (param_1 == 8) {
    param_8 = 0x70000;
    goto LAB_18016783d;
  }
  if (param_1 != 9) {
    if (param_1 == 0x5a) {
      param_8 = 0x30000;
      goto LAB_18016783d;
    }
    if ((param_1 - 6 & 0xfffffff6) == 0) {
      param_8 = 0x10000;
      goto LAB_18016783d;
    }
    if (param_1 != 0x25) goto LAB_18016783d;
  }
  param_8 = 0xf0000;
LAB_18016783d:
  if (param_4 != (uint *)0x0) {
    iVar3 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*param_4 * 8),&param_10,
                       local_res8);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->SrcSwizzle)(self,param_4,param_7,param_8,&local_28);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->EmitSrc)(self,param_10,local_28,local_res8[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  if (param_5 != (uint *)0x0) {
    iVar3 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*param_5 * 8),&param_10,
                       local_res8);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->SrcSwizzle)(self,param_5,param_7,param_8,&local_28);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->EmitSrc)(self,param_10 ^ param_9,local_28,local_res8[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  if (param_6 != (uint *)0x0) {
    iVar3 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*param_6 * 8),&param_10,
                       local_res8);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->SrcSwizzle)(self,param_6,param_7,param_8,&local_28);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->EmitSrc)(self,param_10,local_28,local_res8[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  iVar3 = (*self->vftable->SetVertexShader_0xc0)(self);
  if ((-1 < iVar3) && (iVar3 = ValidateInst(self), -1 < iVar3)) {
    iVar3 = 0;
  }
  return iVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitInstScalar
// Address: 180167a10   Size: 630 bytes
// Mangled: ?EmitInstScalar@CShaderProgram@D3DXShader@@IEAAJKPEAI0IIKH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitInstScalar(unsigned long,unsigned int *
   __ptr64,unsigned int * __ptr64,unsigned int,unsigned int,unsigned long,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__EmitInstScalar
          (CShaderProgram *self,ulong param_1,uint *param_2,uint *param_3,uint param_4,uint param_5,
          ulong param_6,int param_7)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  ulonglong uVar14;
  undefined1 auStackY_e8[32];
  ulong in_stack_ffffffffffffff58;
  ulong in_stack_ffffffffffffff68;
  uint local_78 [4];
  uint local_68 [4];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_e8;
  uVar11 = (ulonglong)param_4;
  if (((param_5 < param_4) && (param_5 == 1)) &&
     (puVar9 = *(uint **)(self->field_0x148 + 8), *puVar9 == *param_3)) {
    lVar5 = EmitInstSimple(self,param_1,(int)puVar9);
    return lVar5;
  }
  lVar1 = self->field_0x20;
  lVar2 = *(longlong *)(lVar1 + (ulonglong)*param_3 * 8);
  lVar3 = *(longlong *)(lVar1 + (ulonglong)*param_2 * 8);
  if (((*(int *)(lVar3 + 4) == *(int *)(lVar2 + 4)) && (*(int *)(lVar3 + 8) == *(int *)(lVar2 + 8)))
     && (*(int *)(lVar3 + 0xc) == *(int *)(lVar2 + 0xc))) {
    uVar8 = 0;
    puVar9 = param_3;
    if (param_4 != 0) {
      do {
        uVar12 = 0;
        if (uVar8 != 0) {
          puVar13 = param_2;
          do {
            if (*(int *)(*(longlong *)(lVar1 + (ulonglong)*puVar9 * 8) + 0x10) ==
                *(int *)(*(longlong *)(lVar1 + (ulonglong)*puVar13 * 8) + 0x10)) break;
            uVar12 = uVar12 + 1;
            puVar13 = puVar13 + 1;
          } while (uVar12 < uVar8);
          if (uVar12 < uVar8) break;
        }
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar8 < param_4);
      if (uVar8 < param_4) {
        bVar4 = true;
        uVar8 = 0;
        puVar9 = param_2;
        uVar14 = uVar11;
        do {
          uVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          uVar12 = *(uint *)(*(longlong *)(lVar1 + (ulonglong)uVar12 * 8) + 0x10);
          uVar10 = uVar12 + 1;
          if (uVar12 < uVar8) {
            uVar10 = uVar8;
          }
          uVar8 = uVar10;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
        iVar6 = (*self->vftable->TempRegister)(self,*(undefined4 *)&self->field_0x140,local_68);
        if (iVar6 < 0) {
          return iVar6;
        }
        lVar1 = self->field_0x20;
        puVar9 = local_78;
        do {
          *puVar9 = local_68[*(uint *)(*(longlong *)
                                        (lVar1 + (ulonglong)
                                                 *(uint *)(((longlong)param_2 - (longlong)local_78)
                                                          + (longlong)puVar9) * 8) + 0x10)];
          puVar9 = puVar9 + 1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        puVar9 = param_2;
        param_2 = local_78;
        goto LAB_180167ba8;
      }
    }
  }
  puVar9 = (uint *)0x0;
  bVar4 = false;
LAB_180167ba8:
  uVar8 = 0;
  do {
    if (param_4 <= uVar8) {
      if (bVar4) {
        lVar7 = EmitInstComplex(self,1,puVar9,param_4,param_2,(uint *)0x0,(uint *)0x0,param_4,
                                in_stack_ffffffffffffff58,0,in_stack_ffffffffffffff68,0);
        lVar5 = 0;
        if (lVar7 < 0) {
          lVar5 = lVar7;
        }
      }
      else {
        lVar5 = 0;
      }
      return lVar5;
    }
    uVar12 = uVar8 + 1;
    uVar10 = 1;
    if (uVar12 < param_4) {
      do {
        if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)param_3[uVar12] * 8) + 0x10) !=
            *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)param_3[uVar8] * 8) + 0x10)) break;
        uVar10 = uVar10 + 1;
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_4);
    }
    lVar5 = EmitInstComplex(self,param_1,param_2 + uVar8,uVar10,param_3 + uVar8,(uint *)0x0,
                            (uint *)0x0,uVar10,in_stack_ffffffffffffff58,0,in_stack_ffffffffffffff68
                            ,0);
    if (lVar5 < 0) {
      return lVar5;
    }
    uVar8 = uVar8 + uVar10;
  } while( true );
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitInstSimple
// Address: 180167c90   Size: 216 bytes
// Mangled: ?EmitInstSimple@CShaderProgram@D3DXShader@@IEAAJKH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitInstSimple(unsigned long,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__EmitInstSimple(CShaderProgram *self,ulong param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  CInstruction *this_00;
  undefined1 auStackY_88[32];
  ulong in_stack_ffffffffffffffb8;
  ulong in_stack_ffffffffffffffc8;
  uint *local_28;
  uint *puStack_20;
  uint *local_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_88;
  this_00 = (CInstruction *)self->field_0x148;
  local_18 = (uint *)0x0;
  uVar1 = *(uint *)this_00->pad_0x0;
  local_28 = (uint *)0x0;
  puStack_20 = (uint *)0x0;
  CInstruction__GetInputs(this_00,0,&local_28);
  CInstruction__GetInputs(this_00,1,&puStack_20);
  CInstruction__GetInputs(this_00,2,&local_18);
  lVar2 = EmitInstComplex(self,param_1,(uint *)this_00->field_0x18,*(uint *)&this_00->field_0x10,
                          local_28,puStack_20,local_18,uVar1 & 0xfffff,in_stack_ffffffffffffffb8,0,
                          in_stack_ffffffffffffffc8,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitLOOP
// Address: 180167d70   Size: 165 bytes
// Mangled: ?EmitLOOP@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitLOOP(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitLOOP(CShaderProgram *self)

{
  long lVar1;
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res18[0] = 0;
  local_res10[0] = 0;
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,0x26);
  if (-1 < lVar1) {
    lVar1 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 8) * 8),
                       local_res18,local_res10);
    if (-1 < lVar1) {
      lVar1 = (*self->vftable->EmitSrc)(self,local_res18[0],0xe40000,local_res10[0]);
      if (-1 < lVar1) {
        lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
        if (-1 < lVar1) {
          lVar1 = ValidateInst(self);
          if (-1 < lVar1) {
            lVar1 = 0;
          }
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitLOOP_INC
// Address: 180167e1c   Size: 205 bytes
// Mangled: ?EmitLOOP_INC@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitLOOP_INC(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitLOOP_INC(CShaderProgram *self)

{
  long lVar1;
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res10[0] = 0;
  lVar1 = D3DXShader__CShaderProgram__EmitInst(self,0x1b);
  if (-1 < lVar1) {
    local_res18[0] = 0;
    lVar1 = (*self->vftable->EmitSrc)(self,0xf0000800,0xe40000,0);
    if (-1 < lVar1) {
      lVar1 = (*self->vftable->SrcRegister)
                        (self,*(undefined8 *)
                               (self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 8) * 8
                               ),local_res18,local_res10);
      if (-1 < lVar1) {
        lVar1 = (*self->vftable->EmitSrc)(self,local_res18[0],0xe40000,local_res10[0]);
        if (-1 < lVar1) {
          lVar1 = (*self->vftable->SetVertexShader_0xc0)(self);
          if (-1 < lVar1) {
            lVar1 = ValidateInst(self);
            if (-1 < lVar1) {
              lVar1 = 0;
            }
          }
        }
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitLRP
// Address: 180167ef0   Size: 446 bytes
// Mangled: ?EmitLRP@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitLRP(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitLRP(CShaderProgram *self)

{
  uint *puVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_38;
  undefined4 local_34 [3];
  
  local_res8[0] = 0;
  local_res20[0] = 0;
  local_38 = 0;
  local_34[0] = 0;
  local_res10[0] = 0;
  uVar5 = *(uint *)self->field_0x148 & 0xfffff;
  local_res18[0] = 0;
  uVar2 = (*self->vftable->CoIssue)(self,0x12);
  lVar3 = D3DXShader__CShaderProgram__EmitInst(self,uVar2);
  if (-1 < lVar3) {
    lVar3 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,
                       local_res20,local_res18);
    if (((-1 < lVar3) &&
        (lVar3 = (*self->vftable->DestMask)
                           (self,*(undefined8 *)(self->field_0x148 + 0x18),uVar5,local_res10,
                            local_res18[0]), -1 < lVar3)) &&
       (lVar3 = (*self->vftable->EmitDest)(self,local_res8[0],local_res10[0],local_res20[0]),
       -1 < lVar3)) {
      for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
        puVar1 = (uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)(uVar6 * uVar5) * 4);
        iVar4 = (*self->vftable->SrcRegister)
                          (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar1 * 8),
                           local_res8,&local_38);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->SrcSwizzle)(self,puVar1,uVar5,local_res10[0],local_34);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->EmitSrc)(self,local_res8[0],local_34[0],local_38);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      lVar3 = (*self->vftable->SetVertexShader_0xc0)(self);
      if ((-1 < lVar3) && (lVar3 = ValidateInst(self), -1 < lVar3)) {
        lVar3 = 0;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitMAD
// Address: 1801680b8   Size: 483 bytes
// Mangled: ?EmitMAD@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitMAD(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitMAD(CShaderProgram *self)

{
  uint *puVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_48;
  undefined4 local_44 [5];
  
  local_res8[0] = 0;
  local_res20[0] = 0;
  local_48 = 0;
  local_44[0] = 0;
  local_res10[0] = 0;
  uVar7 = *(uint *)self->field_0x148 & 0xfffff;
  local_res18[0] = 0;
  uVar2 = (*self->vftable->CoIssue)(self,4);
  lVar3 = D3DXShader__CShaderProgram__EmitInst(self,uVar2);
  if (-1 < lVar3) {
    lVar3 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,
                       local_res20,local_res18);
    if (((-1 < lVar3) &&
        (lVar3 = (*self->vftable->DestMask)
                           (self,*(undefined8 *)(self->field_0x148 + 0x18),uVar7,local_res10,
                            local_res18[0]), -1 < lVar3)) &&
       (lVar3 = (*self->vftable->EmitDest)(self,local_res8[0],local_res10[0],local_res20[0]),
       -1 < lVar3)) {
      for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
        puVar1 = (uint *)(*(longlong *)((uint *)self->field_0x148 + 2) +
                         (ulonglong)(uVar6 * uVar7) * 4);
        if ((uVar6 == 1) && ((*(uint *)self->field_0x148 & 0xfff00000) == 0x70400000)) {
          uVar5 = 0x1000000;
        }
        else {
          uVar5 = 0;
        }
        iVar4 = (*self->vftable->SrcRegister)
                          (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar1 * 8),
                           local_res8,&local_48);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->SrcSwizzle)(self,puVar1,uVar7,local_res10[0],local_44);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->EmitSrc)(self,uVar5 ^ local_res8[0],local_44[0],local_48);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      lVar3 = (*self->vftable->SetVertexShader_0xc0)(self);
      if ((-1 < lVar3) && (lVar3 = ValidateInst(self), -1 < lVar3)) {
        lVar3 = 0;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitMAT
// Address: 1801682a4   Size: 630 bytes
// Mangled: ?EmitMAT@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitMAT(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitMAT(CShaderProgram *self)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_38;
  undefined4 local_34 [5];
  
  uVar3 = 0;
  local_res8[0] = 0;
  local_34[0] = 0;
  local_res18[0] = 0;
  local_res20[0] = 0;
  local_res10[0] = 0;
  local_38 = 0;
  uVar1 = *(uint *)self->field_0x148;
  uVar4 = uVar1 & 0xfffff;
  if (uVar1 == 0x70500003) {
    uVar3 = 0x18;
  }
  else if (uVar1 == 0x70600003) {
    uVar3 = 0x17;
  }
  else if (uVar1 == 0x70600004) {
    uVar3 = 0x15;
  }
  else if (uVar1 == 0x70700003) {
    uVar3 = 0x16;
  }
  else if (uVar1 == 0x70700004) {
    uVar3 = 0x14;
  }
  lVar2 = D3DXShader__CShaderProgram__EmitInst(self,uVar3);
  if (-1 < lVar2) {
    lVar2 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,
                       local_34,&local_38);
    if (-1 < lVar2) {
      lVar2 = (*self->vftable->DestMask)
                        (self,*(undefined8 *)(self->field_0x148 + 0x18),
                         *(undefined4 *)(self->field_0x148 + 0x10),local_res10,local_38);
      if (-1 < lVar2) {
        lVar2 = (*self->vftable->EmitDest)(self,local_res8[0],local_res10[0],local_34[0]);
        if (-1 < lVar2) {
          local_res10[0] = 0x70000;
          if (uVar4 != 3) {
            local_res10[0] = 0xf0000;
          }
          lVar2 = (*self->vftable->SrcRegister)
                            (self,*(undefined8 *)
                                   (self->field_0x20 +
                                   (ulonglong)**(uint **)(self->field_0x148 + 8) * 8),local_res8,
                             local_res18);
          if (-1 < lVar2) {
            lVar2 = (*self->vftable->SrcSwizzle)
                              (self,*(undefined8 *)(self->field_0x148 + 8),uVar4,local_res10[0],
                               local_res20);
            if (-1 < lVar2) {
              lVar2 = (*self->vftable->EmitSrc)(self,local_res8[0],local_res20[0],local_res18[0]);
              if (-1 < lVar2) {
                lVar2 = (*self->vftable->SrcRegister)
                                  (self,*(undefined8 *)
                                         (self->field_0x20 +
                                         (ulonglong)
                                         *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                                                  (ulonglong)uVar4 * 4) * 8),local_res8,local_res18)
                ;
                if (-1 < lVar2) {
                  lVar2 = (*self->vftable->SrcSwizzle)
                                    (self,*(longlong *)(self->field_0x148 + 8) +
                                          (ulonglong)uVar4 * 4,uVar4,local_res10[0],local_res20);
                  if (-1 < lVar2) {
                    lVar2 = (*self->vftable->EmitSrc)
                                      (self,local_res8[0],local_res20[0],local_res18[0]);
                    if (-1 < lVar2) {
                      lVar2 = (*self->vftable->SetVertexShader_0xc0)(self);
                      if (-1 < lVar2) {
                        lVar2 = ValidateInst(self);
                        if (-1 < lVar2) {
                          lVar2 = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitMOV
// Address: 180168524   Size: 324 bytes
// Mangled: ?EmitMOV@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitMOV(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitMOV(CShaderProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  long lVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint *puVar10;
  bool bVar11;
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  lVar9 = self->field_0x148;
  lVar2 = self->field_0x20;
  puVar10 = *(uint **)(lVar9 + 0x18);
  if (*(int *)((longlong)&self->field_0xa0 + 4) ==
      *(int *)(*(longlong *)(lVar2 + (ulonglong)*puVar10 * 8) + 4)) {
    lVar5 = EmitInstSimple(self,0x2e,(int)lVar9);
  }
  else {
    puVar1 = (uint *)(lVar9 + 0x10);
    if ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x100000) == 0) {
      uVar7 = 0;
      bVar11 = *puVar1 == 0;
      if (*puVar1 != 0) {
        lVar8 = *(longlong *)(lVar9 + 8) - (longlong)puVar10;
        do {
          lVar3 = *(longlong *)(lVar2 + (ulonglong)*(uint *)(lVar8 + (longlong)puVar10) * 8);
          lVar4 = *(longlong *)(lVar2 + (ulonglong)*puVar10 * 8);
          if ((((*(int *)(lVar4 + 4) != *(int *)(lVar3 + 4)) ||
               (*(int *)(lVar4 + 8) != *(int *)(lVar3 + 8))) ||
              (*(int *)(lVar4 + 0xc) != *(int *)(lVar3 + 0xc))) ||
             (((*(int *)(lVar4 + 0x10) != *(int *)(lVar3 + 0x10) ||
               (*(int *)(lVar4 + 0x3c) != *(int *)(lVar3 + 0x3c))) ||
              (((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0 &&
               (*(longlong *)(lVar4 + 0x60) != 0)))))) break;
          uVar7 = uVar7 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar7 < *puVar1);
        bVar11 = uVar7 == *puVar1;
      }
      if (bVar11) {
        return 0;
      }
    }
    uVar6 = 0;
    if (*puVar1 != 0) {
      do {
        puVar10 = *(uint **)(self->field_0x20 +
                            (ulonglong)*(uint *)(*(longlong *)(lVar9 + 0x18) + uVar6 * 4) * 8);
        if ((*puVar10 & 0xe000000) == 0) {
          *puVar10 = *puVar10 |
                     **(uint **)(self->field_0x20 +
                                (ulonglong)*(uint *)(*(longlong *)(lVar9 + 8) + uVar6 * 4) * 8) &
                     0xe000000;
        }
        lVar9 = self->field_0x148;
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar9 + 0x10));
    }
    lVar5 = EmitInstComplex(self,1,*(uint **)(lVar9 + 0x18),*(uint *)(lVar9 + 0x10),
                            *(uint **)(lVar9 + 8),(uint *)0x0,(uint *)0x0,*(uint *)(lVar9 + 0x10),
                            in_stack_ffffffffffffffd8,0,in_stack_ffffffffffffffe8,0);
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitNEG
// Address: 180168670   Size: 430 bytes
// Mangled: ?EmitNEG@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitNEG(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitNEG(CShaderProgram *self)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint local_res10 [2];
  undefined4 local_res18 [2];
  uint local_res20 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  
  local_res10[0] = 0;
  local_10[0] = 0;
  local_18 = 0;
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_14 = 0;
  lVar2 = D3DXShader__CShaderProgram__EmitInst(self,1);
  if (-1 < lVar2) {
    lVar2 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res10,
                       local_10,&local_14);
    if (-1 < lVar2) {
      lVar2 = (*self->vftable->DestMask)
                        (self,*(undefined8 *)(self->field_0x148 + 0x18),
                         *(undefined4 *)(self->field_0x148 + 0x10),local_res18,local_14);
      if (-1 < lVar2) {
        lVar2 = (*self->vftable->EmitDest)(self,local_res10[0],local_res18[0],local_10[0]);
        if (-1 < lVar2) {
          lVar2 = (*self->vftable->SrcRegister)
                            (self,*(undefined8 *)
                                   (self->field_0x20 +
                                   (ulonglong)**(uint **)(self->field_0x148 + 8) * 8),local_res10,
                             &local_18);
          if (-1 < lVar2) {
            lVar2 = (*self->vftable->SrcSwizzle)
                              (self,*(undefined8 *)(self->field_0x148 + 8),
                               *(undefined4 *)(self->field_0x148 + 0x10),local_res18[0],local_res20)
            ;
            if (-1 < lVar2) {
              if ((local_res10[0] & 0xf000000) == 0xb000000) {
                uVar3 = local_res20[0] | 0xc000000;
                uVar1 = local_res10[0] & 0xf4ffffff;
              }
              else {
                uVar3 = local_res20[0] | 0x1000000;
                uVar1 = local_res10[0];
              }
              lVar2 = (*self->vftable->EmitSrc)(self,uVar1,uVar3,local_18);
              if (-1 < lVar2) {
                lVar2 = (*self->vftable->SetVertexShader_0xc0)(self);
                if (-1 < lVar2) {
                  lVar2 = ValidateInst(self);
                  if (-1 < lVar2) {
                    lVar2 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitNRM
// Address: 180168828   Size: 314 bytes
// Mangled: ?EmitNRM@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitNRM(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitNRM(CShaderProgram *self)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStackY_88[32];
  ulong in_stack_ffffffffffffffb8;
  ulong in_stack_ffffffffffffffc8;
  uint local_28 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_88;
  puVar5 = *(uint **)((uint *)self->field_0x148 + 6);
  uVar4 = *(uint *)self->field_0x148 & 0xfffff;
  if (*(int *)&self->field_0xa0 !=
      *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar5 * 8) + 4)) {
    iVar1 = (*self->vftable->TempRegister)(self,*(undefined4 *)&self->field_0x140,local_28,uVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
    puVar5 = local_28;
  }
  lVar2 = EmitInstComplex(self,0x24,puVar5,uVar4,*(uint **)(self->field_0x148 + 8),(uint *)0x0,
                          (uint *)0x0,uVar4,in_stack_ffffffffffffffb8,0,in_stack_ffffffffffffffc8,0)
  ;
  if (-1 < lVar2) {
    if (puVar5 == local_28) {
      lVar3 = EmitInstComplex(self,1,*(uint **)(self->field_0x148 + 0x18),uVar4,local_28,(uint *)0x0
                              ,(uint *)0x0,uVar4,in_stack_ffffffffffffffb8,0,
                              in_stack_ffffffffffffffc8,0);
      lVar2 = 0;
      if (lVar3 < 0) {
        lVar2 = lVar3;
      }
    }
    else {
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitPOW
// Address: 18016896c   Size: 147 bytes
// Mangled: ?EmitPOW@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitPOW(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitPOW(CShaderProgram *self)

{
  longlong lVar1;
  long lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  uVar4 = *(uint *)self->field_0x148 & 0xfffff;
  uVar3 = 0;
  while( true ) {
    if (uVar4 <= (uint)uVar3) {
      return 0;
    }
    lVar1 = *(longlong *)(self->field_0x148 + 8);
    lVar2 = EmitInstComplex(self,0x20,(uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar3 * 4),
                            1,(uint *)(lVar1 + uVar3 * 4),(uint *)(lVar1 + (uVar4 + uVar3) * 4),
                            (uint *)0x0,uVar4,in_stack_ffffffffffffffd8,0,in_stack_ffffffffffffffe8,
                            0);
    if (lVar2 < 0) break;
    uVar3 = (ulonglong)((uint)uVar3 + 1);
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitPreShader
// Address: 180168a08   Size: 489 bytes
// Mangled: ?EmitPreShader@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180168bc0) */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitPreShader(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitPreShader(CShaderProgram *self)

{
  longlong lVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  ulonglong uVar5;
  CCommentBlock local_28;
  
  local_28.field_0x10 = &local_28.field_0x8;
  GhidraSub((void *)&(local_28.pad_0x0), 4, 4) = 0;
  local_28.field_0x8 = 0;
  GhidraSub((void *)&(local_28.pad_0x0), 0, 4) = 0x53455250;
  if (self->field_0x110 != 0) {
    uVar5 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar1 = *(longlong *)(self->field_0x20 + uVar5 * 8);
        if (*(int *)(lVar1 + 0x44) != -1) {
          *(undefined4 *)
           (*(longlong *)
             (*(longlong *)(self->field_0x110 + 0x20) + (ulonglong)*(uint *)(lVar1 + 0x44) * 8) +
           0xc) = *(undefined4 *)(lVar1 + 0xc);
          *(int *)(*(longlong *)
                    (*(longlong *)(self->field_0x110 + 0x20) +
                    (ulonglong)*(uint *)(lVar1 + 0x44) * 8) + 0x44) = (int)uVar5;
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    lVar2 = CProgram__DeadLinkRemove((CProgram *)self->field_0x110);
    if (lVar2 < 0) goto LAB_180168bb7;
  }
  lVar2 = (**(code **)(*(longlong *)self->field_0x110 + 0x10))(self->field_0x110);
  if (-1 < lVar2) {
    if (lVar2 == 0) {
      uVar4 = (**(code **)(lRam0000000000000000 + 0x20))();
      pvVar3 = (void *)(**(code **)(lRam0000000000000000 + 0x18))();
      lVar2 = CCommentBlock__Add(&local_28,pvVar3,uVar4,1,(ulong *)0x0);
      if (lVar2 < 0) goto LAB_180168bb7;
    }
    uVar4 = (GhidraSub((void *)&(local_28.pad_0x0), 4, 4) + 3 >> 2) + 2;
    if (uVar4 < 0x8001) {
      lVar2 = D3DXShader__CShaderProgram__Assure(self,uVar4);
      if (-1 < lVar2) {
        memmove((void *)(self->field_0x160 + (ulonglong)uVar4 * 4 + 4),
                (void *)(self->field_0x160 + 4),(ulonglong)(*(int *)&self->field_0x168 - 1) << 2);
        lVar2 = CCommentBlock__WriteComment(&local_28,(ulong *)(self->field_0x160 + 4),uVar4);
        if (-1 < lVar2) {
          *(uint *)&self->field_0x168 = *(int *)&self->field_0x168 + uVar4;
          *(uint *)&self->field_0x178 = *(int *)&self->field_0x178 + uVar4;
          lVar2 = 0;
          *(undefined4 *)((longlong)&self->field_0x170 + 4) = *(undefined4 *)&self->field_0x168;
        }
      }
    }
    else {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0x11c4,
                      "constant table info exceeds maximum comment size");
      lVar2 = -0x7fffbffb;
    }
  }
LAB_180168bb7:
  CCommentBlock__dtor_CCommentBlock(&local_28);
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitReg
// Address: 180168bf8   Size: 23 bytes
// Mangled: ?EmitReg@CShaderProgram@D3DXShader@@IEAAJK@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitReg(unsigned long) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitReg(CShaderProgram *self,ulong param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = D3DXShader__CShaderProgram__Emit(self,param_1);
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitSINCOS
// Address: 180168c18   Size: 224 bytes
// Mangled: ?EmitSINCOS@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitSINCOS(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitSINCOS(CShaderProgram *self)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  long lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint local_res10 [2];
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  lVar2 = self->field_0x148;
  uVar9 = 0;
  lVar3 = self->field_0x20;
  lVar4 = self->field_0x18;
  lVar7 = 0;
  lVar8 = 2;
  do {
    uVar1 = *(uint *)(lVar7 + *(longlong *)(lVar2 + 0x18));
    lVar5 = *(longlong *)(lVar3 + (ulonglong)uVar1 * 8);
    if (((*(byte *)(*(longlong *)(lVar4 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) & 1) == 0) ||
       (*(int *)(lVar5 + 0x5c) != 0)) {
      local_res10[uVar9] = uVar1;
      uVar9 = (ulonglong)((int)uVar9 + 1);
    }
    lVar7 = lVar7 + 4;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if ((uint)uVar9 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = EmitInstComplex(self,0x25,local_res10,(uint)uVar9,*(uint **)(lVar2 + 8),
                            (uint *)(-(ulonglong)(*(int *)&self->field_0x1f0 != 0) &
                                    (ulonglong)((longlong)&self->field_0x1f0 + 4U)),
                            (uint *)(-(ulonglong)(*(int *)&self->field_0x1f0 != 0) &
                                    (ulonglong)(self->pad_0x1f8 + 0xc)),4,in_stack_ffffffffffffffd8,
                            0,in_stack_ffffffffffffffe8,0);
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitSrc
// Address: 180168d00   Size: 143 bytes
// Mangled: ?EmitSrc@CShaderProgram@D3DXShader@@MEAAJKKK@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__EmitSrc(unsigned long,unsigned
   long,unsigned long) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__EmitSrc(CShaderProgram *self,ulong param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  longlong lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  lVar3 = EmitReg(self,param_1 | param_2);
  if (-1 < lVar3) {
    if (((param_1 | param_2) >> 0xd & 1) != 0) {
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_3 * 8);
      iVar1 = *(int *)(lVar2 + 0x10);
      uVar4 = *(uint *)(lVar2 + 0xc) & 0x7ff;
      uVar5 = uVar4 | 0xb0000000;
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          uVar5 = uVar4 | 0xb0550000;
        }
        else if (iVar1 == 2) {
          uVar5 = uVar4 | 0xb0aa0000;
        }
        else if (iVar1 == 3) {
          uVar5 = uVar4 | 0xb0ff0000;
        }
      }
      EmitReg(self,uVar5);
    }
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitSymbolTable
// Address: 180168d98   Size: 3233 bytes
// Mangled: ?EmitSymbolTable@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitSymbolTable(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitSymbolTable(CShaderProgram *self)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  int *piVar8;
  undefined1 auVar9[16];
  undefined1 auVar10[16];
  undefined1 auVar11[16];
  undefined1 auVar12[16];
  undefined1 auVar13[16];
  long lVar14;
  int iVar15;
  __uint64 _Var16;
  ulonglong uVar17;
  byte *pbVar18;
  void *_Dst;
  undefined8 uVar19;
  uint uVar20;
  longlong *plVar21;
  undefined2 uVar22;
  CD3DXNEW *pCVar23;
  char *pcVar24;
  CCommentBlock *pCVar25;
  short sVar26;
  uint uVar27;
  uint uVar28;
  ulonglong uVar29;
  void *_Dst_00;
  uint uVar30;
  longlong lVar31;
  char *pcVar32;
  uint uVar33;
  ulong uVar34;
  undefined8 *puVar35;
  uint *puVar36;
  uint uVar37;
  uint *puVar38;
  void *pvVar39;
  float fVar40;
  undefined1 auStackY_1f8[32];
  uint local_1c8;
  uint local_1c4;
  void *local_1c0;
  uint *local_1b8;
  longlong *local_1a8;
  CCommentBlock local_1a0;
  CShaderProgram *local_188;
  void *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_154;
  undefined4 local_14c;
  ulong local_148 [4];
  char local_138 [254];
  undefined1 local_3a;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1f8;
  local_160 = 0x1c;
  local_1a0.field_0x10 = &local_1a0.field_0x8;
  local_158 = *(undefined4 *)&self->field_0xf0;
  local_14c = *(undefined4 *)((longlong)&self->field_0xf0 + 4);
  GhidraSub((void *)&(local_1a0.pad_0x0), 0, 4) =
       (-(uint)(*(int *)((longlong)&self->field_0x1b8 + 4) != 0) & 0x40cf503) + 0x42415443;
  _Dst_00 = (void *)0x0;
  GhidraSub((void *)&(local_1a0.pad_0x0), 4, 4) = 0;
  local_1a0.field_0x8 = 0;
  local_1c0 = (void *)0x0;
  local_1a8 = (longlong *)0x0;
  pvVar39 = (void *)0x0;
  _Dst = (void *)0x0;
  local_1b8 = (uint *)0x0;
  local_154 = 0;
  local_148[0] = 0;
  local_188 = self;
  lVar14 = CCommentBlock__Add(&local_1a0,&local_160,0x1c,1,(ulong *)0x0);
  if (lVar14 < 0) goto LAB_180169823;
  uVar28 = 0;
  local_1c8 = 0;
  uVar37 = 0;
  uVar27 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    puVar35 = (undefined8 *)self->field_0x20;
    uVar29 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
    do {
      puVar38 = (uint *)*puVar35;
      if (((*puVar38 & 0x10000000) == 0) &&
         (uVar33 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar38[1] * 8) + 8),
         (uVar33 & 0x300) == 0x200)) {
        uVar30 = puVar38[3];
        if ((char)uVar33 < '\0') {
          if (uVar37 <= uVar30) {
            uVar37 = uVar30 + 1;
          }
        }
        else if ((uVar33 >> 0xd & 1) == 0) {
          if ((uVar33 >> 0x12 & 1) == 0) {
            if (uVar28 <= uVar30) {
              uVar28 = uVar30 + 1;
            }
          }
          else if (uVar27 <= uVar30) {
            uVar27 = uVar30 + 1;
          }
        }
        else if (local_1c8 <= uVar30) {
          local_1c8 = uVar30 + 1;
        }
      }
      puVar35 = puVar35 + 1;
      uVar29 = uVar29 - 1;
    } while (uVar29 != 0);
  }
  uVar27 = uVar27 + uVar37 + uVar28 + local_1c8;
  GhidraSub((void *)&(auVar9), 8, 8) = 0;
  GhidraSub((void *)&(auVar9), 0, 8) = CONCAT44(0,uVar27);
  pCVar23 = SUB168(ZEXT816(8) * auVar9,8);
  _Var16 = SUB168(ZEXT816(8) * auVar9,0);
  if (pCVar23 != (CD3DXNEW *)0x0) {
    _Var16 = 0xffffffffffffffff;
  }
  local_1a8 = operator_new(_Var16,pCVar23);
  if (local_1a8 != (longlong *)0x0) {
    GhidraSub((void *)&(auVar10), 8, 8) = 0;
    GhidraSub((void *)&(auVar10), 0, 8) = CONCAT44(0,uVar27);
    pCVar23 = SUB168(ZEXT816(4) * auVar10,8);
    _Var16 = SUB168(ZEXT816(4) * auVar10,0);
    if (pCVar23 != (CD3DXNEW *)0x0) {
      _Var16 = 0xffffffffffffffff;
    }
    local_1b8 = operator_new(_Var16,pCVar23);
    if (local_1b8 != (uint *)0x0) {
      memset(local_1a8,0,(ulonglong)uVar27 * 8);
      uVar29 = 0;
      if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
        do {
          puVar38 = *(uint **)(self->field_0x20 + uVar29 * 8);
          if (((((*puVar38 & 0x10000000) == 0) && (*(longlong *)(puVar38 + 0x18) != 0)) &&
              (puVar38[2] == 0xffffffff)) &&
             (uVar33 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar38[1] * 8) + 8),
             (uVar33 & 0x300) == 0x200)) {
            if ((char)uVar33 < '\0') {
              uVar30 = uVar28 + local_1c8;
            }
            else if ((uVar33 >> 0xd & 1) == 0) {
              uVar30 = local_1c8;
              if ((uVar33 >> 0x12 & 1) != 0) {
                uVar30 = uVar37 + uVar28 + local_1c8;
              }
            }
            else {
              uVar30 = 0;
            }
            uVar33 = puVar38[3];
            uVar3 = puVar38[0x1f];
            uVar17 = (ulonglong)(uVar30 + uVar33 + 1);
            while ((((uVar30 + uVar33) - (uVar3 >> 2) < (uint)uVar17 &&
                    (uVar20 = (uint)uVar17 - 1, uVar17 = (ulonglong)uVar20, uVar20 < uVar27)) &&
                   (local_1a8[uVar17] == 0))) {
              local_1a8[uVar17] = (longlong)puVar38;
            }
          }
          uVar33 = (int)uVar29 + 1;
          uVar29 = (ulonglong)uVar33;
        } while (uVar33 < *(uint *)((longlong)&self->field_0x8 + 4));
      }
      uVar37 = 0;
      local_1c4 = 0;
      if (uVar27 != 0) {
        uVar29 = (ulonglong)uVar27;
        plVar21 = local_1a8;
        do {
          if (*plVar21 != 0) {
            uVar17 = (ulonglong)uVar37;
            uVar37 = uVar37 + 1;
            local_1a8[uVar17] = *plVar21;
          }
          plVar21 = plVar21 + 1;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
        local_1c4 = uVar37;
      }
      uVar37 = 0;
      lVar31 = 0;
      uVar27 = 0;
      if (local_1c4 != 0) {
        plVar21 = local_1a8;
        do {
          if (((((lVar31 == 0) || (lVar4 = *plVar21, *(int *)(lVar4 + 4) != *(int *)(lVar31 + 4)))
               || ((*(longlong *)(lVar4 + 0x60) != *(longlong *)(lVar31 + 0x60) ||
                   (*(int *)(lVar4 + 0xc) - (*(uint *)(lVar4 + 0x7c) >> 2) !=
                    *(int *)(lVar31 + 0xc) - (*(uint *)(lVar31 + 0x7c) >> 2))))) &&
              ((((lVar31 = *plVar21, lVar31 != 0 &&
                 (lVar4 = *(longlong *)(lVar31 + 0x60), *(int *)(lVar4 + 8) == 6)) &&
                (lVar5 = *(longlong *)(lVar4 + 0x28), lVar5 != 0)) &&
               ((*(int *)(lVar5 + 8) == 3 && (*(longlong *)(lVar4 + 0x30) != 0)))))) &&
             ((*(int *)(*(longlong *)(lVar4 + 0x30) + 8) == 0xb &&
              ((*(int *)(lVar5 + 0x20) == 9 && (*(longlong *)(lVar5 + 0x28) != 0)))))) {
            uVar29 = (ulonglong)uVar37;
            uVar37 = uVar37 + 1;
            local_1b8[uVar29] = uVar27;
          }
          uVar27 = uVar27 + 1;
          plVar21 = plVar21 + 1;
        } while (uVar27 < local_1c4);
        self = local_188;
      }
      uVar29 = 0;
      uVar27 = 0;
      if (uVar37 != 0) {
        puVar38 = local_1b8;
        do {
          uVar27 = *puVar38;
          uVar17 = 0;
          pbVar6 = *(byte **)(*(longlong *)(*(longlong *)(local_1a8[uVar27] + 0x60) + 0x28) + 0x28);
          uVar28 = (uint)uVar29;
          if (uVar28 != 0) {
            puVar36 = local_1b8;
            do {
              pbVar18 = pbVar6;
              do {
                bVar1 = *pbVar18;
                if (bVar1 != pbVar18[*(longlong *)
                                      (*(longlong *)
                                        (*(longlong *)(local_1a8[*puVar36] + 0x60) + 0x28) + 0x28) -
                                     (longlong)pbVar6]) {
                  uVar33 = -(uint)(bVar1 < pbVar18[*(longlong *)
                                                    (*(longlong *)
                                                      (*(longlong *)(local_1a8[*puVar36] + 0x60) +
                                                      0x28) + 0x28) - (longlong)pbVar6]) | 1;
                  goto LAB_1801691c9;
                }
                pbVar18 = pbVar18 + 1;
              } while (bVar1 != 0);
              uVar33 = 0;
LAB_1801691c9:
              if (((int)uVar33 < 0) ||
                 (((int)uVar33 < 1 &&
                  (*(uint *)(local_1a8[uVar27] + 4) < *(uint *)(local_1a8[*puVar36] + 4))))) break;
              uVar33 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar33;
              puVar36 = puVar36 + 1;
            } while (uVar33 < uVar28);
            if ((uint)uVar17 < uVar28) {
              puVar36 = local_1b8 + uVar29;
              do {
                uVar33 = (int)uVar29 - 1;
                uVar29 = (ulonglong)uVar33;
                *puVar36 = local_1b8[uVar29];
                puVar36 = puVar36 + -1;
              } while ((uint)uVar17 < uVar33);
              local_1b8[uVar17] = uVar27;
            }
          }
          uVar29 = (ulonglong)(uVar28 + 1);
          puVar38 = puVar38 + 1;
        } while (uVar28 + 1 < uVar37);
        self = local_188;
        uVar27 = uVar37;
      }
      _Dst = (void *)0x0;
      pvVar39 = (void *)0x0;
      _Dst_00 = (void *)0x0;
      iVar15 = (*self->vftable->CalcNumExtraSymbolTableEntries)(self);
      uVar28 = iVar15 + uVar27;
      if (uVar28 != 0) {
        pCVar23 = SUB168(ZEXT816(0x14) * ZEXT416(uVar28),8);
        _Var16 = SUB168(ZEXT816(0x14) * ZEXT416(uVar28),0);
        if (pCVar23 != (CD3DXNEW *)0x0) {
          _Var16 = 0xffffffffffffffff;
        }
        local_1c0 = operator_new(_Var16,pCVar23);
        if (local_1c0 == (void *)0x0) goto LAB_18016981e;
        memset(local_1c0,0,(ulonglong)(uVar28 * 0x14));
        lVar14 = CCommentBlock__Add(&local_1a0,local_1c0,uVar28 * 0x14,1,
                                    (ulong *)((longlong)&local_154 + 4));
        if (lVar14 < 0) goto LAB_180169823;
        local_154 = CONCAT44(GhidraSub((void *)&(local_154), 4, 4),uVar28);
        for (uVar28 = 0; uVar28 < uVar27; uVar28 = uVar28 + 1) {
          uVar29 = (ulonglong)uVar28;
          lVar31 = *(longlong *)(local_1a8[local_1b8[uVar29]] + 0x60);
          lVar4 = *(longlong *)(lVar31 + 0x30);
          lVar5 = *(longlong *)
                   (self->field_0x18 + (ulonglong)*(uint *)(local_1a8[local_1b8[uVar29]] + 4) * 8);
          pcVar24 = *(char **)(*(longlong *)(lVar31 + 0x28) + 0x28);
          if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
            uVar34 = 7;
          }
          else {
            if ((*(uint *)(lVar5 + 8) & 0x2000) == 0) {
              if ((*(uint *)(lVar5 + 8) & 0x40000) == 0) {
                pcVar32 = "s_%s";
                if ((*(byte *)(lVar5 + 8) & 0x80) == 0) {
                  pcVar32 = "c_%s";
                }
              }
              else {
                pcVar32 = "i_%s";
              }
            }
            else {
              pcVar32 = "b_%s";
            }
            StringCbPrintfA(local_138,0xff,pcVar32,pcVar24);
            uVar34 = 6;
            local_3a = 0;
            pcVar24 = local_138;
          }
          lVar14 = CCommentBlock__Add(&local_1a0,pcVar24,0xffffffff,uVar34,
                                      (ulong *)((longlong)local_1c0 + uVar29 * 0x14));
          if (lVar14 < 0) {
            _Dst_00 = (void *)0x0;
            pvVar39 = (void *)0x0;
            _Dst = (void *)0x0;
            goto LAB_180169823;
          }
          sVar26 = 1;
          uVar27 = local_1b8[uVar29] + 1;
          if (uVar27 < local_1c4) {
            lVar31 = local_1a8[local_1b8[uVar29]];
            sVar26 = 1;
            do {
              lVar7 = local_1a8[uVar27];
              if (((*(int *)(lVar31 + 4) != *(int *)(lVar7 + 4)) ||
                  (*(longlong *)(lVar31 + 0x60) != *(longlong *)(lVar7 + 0x60))) ||
                 (*(int *)(lVar31 + 0xc) - (*(uint *)(lVar31 + 0x7c) >> 2) !=
                  *(int *)(lVar7 + 0xc) - (*(uint *)(lVar7 + 0x7c) >> 2))) break;
              sVar26 = sVar26 + 1;
              uVar27 = uVar27 + 1;
            } while (uVar27 < local_1c4);
          }
          if ((*(byte *)(lVar5 + 8) & 0x80) == 0) {
            if ((*(uint *)(lVar5 + 8) & 0x2000) == 0) {
              if ((*(uint *)(lVar5 + 8) & 0x40000) == 0) {
                uVar22 = 2;
              }
              else {
                uVar22 = 1;
              }
            }
            else {
              uVar22 = 0;
            }
          }
          else {
            uVar22 = 3;
          }
          pvVar39 = (void *)((longlong)local_1c0 + (ulonglong)uVar28 * 0x14);
          *(undefined2 *)((longlong)pvVar39 + 4) = uVar22;
          uVar27 = *(uint *)(local_1a8[local_1b8[uVar28]] + 0x7c);
          sVar2 = *(short *)(local_1a8[local_1b8[uVar28]] + 0xc);
          *(short *)((longlong)pvVar39 + 8) = sVar26;
          *(short *)((longlong)pvVar39 + 6) = sVar2 - (short)(uVar27 >> 2);
          if (((*(CNode **)(lVar4 + 0x30) != (CNode *)0x0) &&
              (lVar14 = EmitTypeInfo(&local_1a0,*(CNode **)(lVar4 + 0x30),1,
                                     *(uint *)(local_1a8[local_1b8[uVar28]] + 0x3c) & 0xe00000,
                                     (ulong *)((longlong)pvVar39 + 0xc)), lVar14 < 0)) ||
             ((_Dst = (void *)0x0, *(longlong *)(lVar4 + 0x50) != 0 &&
              (lVar14 = (*self->vftable->AddUserOffsetInfo)(self,lVar4,pvVar39), lVar14 < 0)))) {
            _Dst_00 = (void *)0x0;
LAB_1801694a7:
            _Dst = (void *)0x0;
            pvVar39 = _Dst;
            goto LAB_180169823;
          }
          iVar15 = *(int *)(lVar4 + 0x58);
          if (iVar15 != 0) {
            sVar26 = *(short *)((longlong)pvVar39 + 4);
            if (sVar26 == 1) {
              uVar27 = iVar15 + 3U & 0xfffffffc;
              uVar29 = CONCAT44(0,uVar27);
              GhidraSub((void *)&(auVar11), 8, 8) = 0;
              GhidraSub((void *)&(auVar11), 0, 8) = uVar29;
              pCVar23 = SUB168(ZEXT816(4) * auVar11,8);
              _Var16 = SUB168(ZEXT816(4) * auVar11,0);
              if (pCVar23 != (CD3DXNEW *)0x0) {
                _Var16 = 0xffffffffffffffff;
              }
              _Dst = operator_new(_Var16,pCVar23);
              if (_Dst == (void *)0x0) {
                _Dst_00 = (void *)0x0;
                pvVar39 = (void *)0x0;
                goto LAB_18016981e;
              }
              memset(_Dst,0,uVar29 * 4);
              uVar30 = iVar15 + 3U >> 2;
              uVar33 = 0;
              if (uVar30 != 0) {
                do {
                  iVar15 = uVar33 * 4;
                  uVar33 = uVar33 + 1;
                  *(undefined4 *)((longlong)_Dst + (ulonglong)(iVar15 + 2) * 4) = 1;
                } while (uVar33 < uVar30);
              }
              uVar33 = 0;
              if (*(int *)(lVar4 + 0x58) != 0) {
                do {
                  piVar8 = *(int **)(*(longlong *)(lVar4 + 0x60) + (ulonglong)uVar33 * 8);
                  if (piVar8 != (int *)0x0) {
                    iVar15 = *piVar8;
                    if (iVar15 == 0) {
                      uVar30 = (uint)(piVar8[2] != 0);
                    }
                    else if ((iVar15 == 1) || (iVar15 == 2)) {
                      uVar30 = piVar8[2];
                    }
                    else {
                      if (iVar15 != 3) goto LAB_1801695a7;
                      uVar30 = (uint)*(double *)(piVar8 + 2);
                    }
                    *(uint *)((longlong)_Dst + (ulonglong)uVar33 * 4) = uVar30;
                  }
LAB_1801695a7:
                  uVar33 = uVar33 + 1;
                } while (uVar33 < *(uint *)(lVar4 + 0x58));
              }
              lVar14 = CCommentBlock__Add(&local_1a0,_Dst,uVar27 * 4,0xb,
                                          (ulong *)((longlong)local_1c0 +
                                                   (ulonglong)uVar28 * 0x14 + 0x10));
              _Dst_00 = (void *)0x0;
              if (lVar14 < 0) {
                pvVar39 = _Dst_00;
                goto LAB_180169823;
              }
            }
            else if (sVar26 == 2) {
              uVar27 = iVar15 + 3U & 0xfffffffc;
              uVar29 = CONCAT44(0,uVar27);
              GhidraSub((void *)&(auVar12), 8, 8) = 0;
              GhidraSub((void *)&(auVar12), 0, 8) = uVar29;
              pCVar23 = SUB168(ZEXT816(4) * auVar12,8);
              _Var16 = SUB168(ZEXT816(4) * auVar12,0);
              if (pCVar23 != (CD3DXNEW *)0x0) {
                _Var16 = 0xffffffffffffffff;
              }
              _Dst_00 = operator_new(_Var16,pCVar23);
              if (_Dst_00 == (void *)0x0) {
                pvVar39 = (void *)0x0;
                goto LAB_18016981e;
              }
              memset(_Dst_00,0,uVar29 * 4);
              uVar33 = 0;
              if (*(int *)(lVar4 + 0x58) != 0) {
                do {
                  piVar8 = *(int **)(*(longlong *)(lVar4 + 0x60) + (ulonglong)uVar33 * 8);
                  if (piVar8 != (int *)0x0) {
                    iVar15 = *piVar8;
                    if (iVar15 == 0) {
                      if (piVar8[2] == 0) {
                        fVar40 = 0.0;
                      }
                      else {
                        fVar40 = 1.0;
                      }
                    }
                    else if (iVar15 == 1) {
                      fVar40 = (float)piVar8[2];
                    }
                    else if (iVar15 == 2) {
                      fVar40 = (float)(uint)piVar8[2];
                    }
                    else {
                      if (iVar15 != 3) goto LAB_1801696af;
                      fVar40 = (float)*(double *)(piVar8 + 2);
                    }
                    *(float *)((longlong)_Dst_00 + (ulonglong)uVar33 * 4) = fVar40;
                  }
LAB_1801696af:
                  uVar33 = uVar33 + 1;
                } while (uVar33 < *(uint *)(lVar4 + 0x58));
                self = local_188;
              }
              lVar14 = CCommentBlock__Add(&local_1a0,_Dst_00,uVar27 * 4,0xb,
                                          (ulong *)((longlong)local_1c0 +
                                                   (ulonglong)uVar28 * 0x14 + 0x10));
              if (lVar14 < 0) goto LAB_1801694a7;
            }
            else if (sVar26 == 0) {
              uVar27 = *(uint *)(lVar4 + 0x24);
              uVar29 = CONCAT44(0,uVar27);
              GhidraSub((void *)&(auVar13), 8, 8) = 0;
              GhidraSub((void *)&(auVar13), 0, 8) = uVar29;
              pCVar23 = SUB168(ZEXT816(4) * auVar13,8);
              _Var16 = SUB168(ZEXT816(4) * auVar13,0);
              if (pCVar23 != (CD3DXNEW *)0x0) {
                _Var16 = 0xffffffffffffffff;
              }
              pvVar39 = operator_new(_Var16,pCVar23);
              _Dst_00 = (void *)0x0;
              if (pvVar39 == (void *)0x0) goto LAB_18016981e;
              memset(pvVar39,0,uVar29 * 4);
              _Dst = (void *)0x0;
              uVar33 = 0;
              if (*(int *)(lVar4 + 0x24) != 0) {
                do {
                  piVar8 = *(int **)(*(longlong *)(lVar4 + 0x68) + (ulonglong)uVar33 * 8);
                  if (piVar8 != (int *)0x0) {
                    iVar15 = *piVar8;
                    if (((iVar15 == 0) || (iVar15 == 1)) || (iVar15 == 2)) {
                      uVar30 = (uint)(piVar8[2] != 0);
                    }
                    else {
                      if (iVar15 != 3) goto LAB_1801697a6;
                      uVar30 = 0;
                      if (*(double *)(piVar8 + 2) != 0.0) {
                        uVar30 = 1;
                      }
                    }
                    *(uint *)((longlong)pvVar39 + (ulonglong)uVar33 * 4) = uVar30;
                  }
LAB_1801697a6:
                  uVar33 = uVar33 + 1;
                } while (uVar33 < *(uint *)(lVar4 + 0x24));
                self = local_188;
              }
              lVar14 = CCommentBlock__Add(&local_1a0,pvVar39,uVar27 * 4,0xb,
                                          (ulong *)((longlong)local_1c0 +
                                                   (ulonglong)uVar28 * 0x14 + 0x10));
              if (lVar14 < 0) {
                _Dst_00 = (void *)0x0;
                goto LAB_180169823;
              }
            }
          }
          uVar27 = uVar37;
        }
      }
      _Dst_00 = (void *)0x0;
      pCVar25 = &local_1a0;
      lVar14 = (*self->vftable->AddExtraSymbolTableEntries)(self,pCVar25,local_1c0,uVar27);
      pvVar39 = (void *)0x0;
      _Dst = (void *)0x0;
      if (-1 < lVar14) {
        local_170 = (void *)0x0;
        uStack_168 = 0;
        uVar19 = D3DXGetTargetDescByVersion(*(int *)&self->field_0x158,pCVar25,(undefined8 *)&local_170);
        lVar14 = (int)uVar19;
        if (-1 < (int)uVar19) {
          lVar14 = CCommentBlock__Add(&local_1a0,local_170,0xffffffff,5,local_148);
          if (-1 < lVar14) {
            lVar14 = CCommentBlock__Add(&local_1a0,
                                        "Microsoft (R) D3DX9 Shader Compiler 4.08.01.0612",
                                        0xffffffff,5,(ulong *)((longlong)&local_160 + 4));
            if (-1 < lVar14) {
              uVar37 = (GhidraSub((void *)&(local_1a0.pad_0x0), 4, 4) + 3 >> 2) + 2;
              if (uVar37 < 0x8001) {
                lVar14 = D3DXShader__CShaderProgram__Assure(self,uVar37);
                if (-1 < lVar14) {
                  memmove((void *)(self->field_0x160 + (ulonglong)uVar37 * 4 + 4),
                          (void *)(self->field_0x160 + 4),
                          (ulonglong)(*(int *)&self->field_0x168 - 1) << 2);
                  lVar14 = CCommentBlock__WriteComment
                                     (&local_1a0,(ulong *)(self->field_0x160 + 4),uVar37);
                  if (-1 < lVar14) {
                    *(uint *)&self->field_0x168 = *(int *)&self->field_0x168 + uVar37;
                    *(uint *)&self->field_0x178 = *(int *)&self->field_0x178 + uVar37;
                    *(undefined4 *)((longlong)&self->field_0x170 + 4) =
                         *(undefined4 *)&self->field_0x168;
                    lVar14 = 0;
                  }
                }
              }
              else {
                CProgram__Error((CProgram *)self,(CNode *)0x0,0x11c4,
                                "constant table info exceeds maximum comment size");
                lVar14 = -0x7fffbffb;
              }
            }
          }
        }
      }
      goto LAB_180169823;
    }
  }
LAB_18016981e:
  lVar14 = -0x7ff8fff2;
LAB_180169823:
  BasePrivate__Delete(local_1c0);
  BasePrivate__Delete(local_1a8);
  BasePrivate__Delete(_Dst_00);
  BasePrivate__Delete(pvVar39);
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(local_1b8);
  CCommentBlock__dtor_CCommentBlock(&local_1a0);
  return lVar14;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitTEX
// Address: 180169a40   Size: 148 bytes
// Mangled: ?EmitTEX@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitTEX(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitTEX(CShaderProgram *self)

{
  uint uVar1;
  long lVar2;
  CInstruction *this_00;
  uint *local_res8;
  uint *local_res10;
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  this_00 = (CInstruction *)self->field_0x148;
  local_res8 = (uint *)0x0;
  local_res10 = (uint *)0x0;
  uVar1 = *(uint *)this_00->pad_0x0;
  CInstruction__GetInputs(this_00,0,&local_res8);
  CInstruction__GetInputs(this_00,1,&local_res10);
  lVar2 = EmitInstComplex(self,0x42,(uint *)this_00->field_0x18,*(uint *)&this_00->field_0x10,
                          local_res10,local_res8,(uint *)0x0,uVar1 & 0xfffff,
                          in_stack_ffffffffffffffd8,0,in_stack_ffffffffffffffe8,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitTEXBias
// Address: 180169adc   Size: 148 bytes
// Mangled: ?EmitTEXBias@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitTEXBias(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitTEXBias(CShaderProgram *self)

{
  uint uVar1;
  long lVar2;
  CInstruction *this_00;
  uint *local_res8;
  uint *local_res10;
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  this_00 = (CInstruction *)self->field_0x148;
  local_res8 = (uint *)0x0;
  local_res10 = (uint *)0x0;
  uVar1 = *(uint *)this_00->pad_0x0;
  CInstruction__GetInputs(this_00,0,&local_res8);
  CInstruction__GetInputs(this_00,1,&local_res10);
  lVar2 = EmitInstComplex(self,0x20042,(uint *)this_00->field_0x18,*(uint *)&this_00->field_0x10,
                          local_res10,local_res8,(uint *)0x0,uVar1 & 0xfffff,
                          in_stack_ffffffffffffffd8,0,in_stack_ffffffffffffffe8,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitTEXDD
// Address: 180169b78   Size: 940 bytes
// Mangled: ?EmitTEXDD@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitTEXDD(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitTEXDD(CShaderProgram *self)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  CInstruction *this_00;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  uint *local_50 [2];
  
  this_00 = (CInstruction *)self->field_0x148;
  local_res8[0] = 0;
  local_74 = 0;
  local_res10[0] = 0;
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_78 = 0;
  local_70 = *(undefined4 *)&this_00->field_0x10;
  uVar8 = *(uint *)this_00->pad_0x0 & 0xfffff;
  local_68 = (uint *)0x0;
  local_60 = (uint *)0x0;
  local_58 = (uint *)0x0;
  local_50[0] = (uint *)0x0;
  CInstruction__GetInputs(this_00,0,&local_60);
  CInstruction__GetInputs(this_00,1,&local_68);
  CInstruction__GetInputs(this_00,2,&local_58);
  CInstruction__GetInputs(this_00,3,local_50);
  puVar5 = local_50[0];
  puVar4 = local_58;
  puVar3 = local_60;
  puVar2 = local_68;
  puVar1 = (uint *)this_00->field_0x18;
  if ((((local_68 == (uint *)0x0) || (local_60 == (uint *)0x0)) || (local_58 == (uint *)0x0)) ||
     (local_50[0] == (uint *)0x0)) {
    lVar7 = -0x7fffbffb;
  }
  else {
    uVar6 = (*self->vftable->CoIssue)(self,0x5d);
    lVar7 = D3DXShader__CShaderProgram__EmitInst(self,uVar6);
    if (-1 < lVar7) {
      lVar7 = (*self->vftable->DestRegister)
                        (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar1 * 8),local_res8,
                         &local_74,&local_78);
      if (-1 < lVar7) {
        lVar7 = (*self->vftable->DestMask)(self,puVar1,local_70,local_res20,local_78);
        if (-1 < lVar7) {
          lVar7 = (*self->vftable->EmitDest)(self,local_res8[0],local_res20[0],local_74);
          if (-1 < lVar7) {
            lVar7 = (*self->vftable->SrcRegister)
                              (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar2 * 8),
                               local_res8,local_res10);
            if (-1 < lVar7) {
              lVar7 = (*self->vftable->SrcSwizzle)(self,puVar2,uVar8,local_res20[0],local_res18);
              if (-1 < lVar7) {
                lVar7 = (*self->vftable->EmitSrc)(self,local_res8[0],local_res18[0],local_res10[0]);
                if (-1 < lVar7) {
                  lVar7 = (*self->vftable->SrcRegister)
                                    (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar3 * 8)
                                     ,local_res8,local_res10);
                  if (-1 < lVar7) {
                    lVar7 = (*self->vftable->SrcSwizzle)
                                      (self,puVar3,uVar8,local_res20[0],local_res18);
                    if (-1 < lVar7) {
                      lVar7 = (*self->vftable->EmitSrc)
                                        (self,local_res8[0],local_res18[0],local_res10[0]);
                      if (-1 < lVar7) {
                        lVar7 = (*self->vftable->SrcRegister)
                                          (self,*(undefined8 *)
                                                 (self->field_0x20 + (ulonglong)*puVar4 * 8),
                                           local_res8,local_res10);
                        if (-1 < lVar7) {
                          lVar7 = (*self->vftable->SrcSwizzle)
                                            (self,puVar4,uVar8,local_res20[0],local_res18);
                          if (-1 < lVar7) {
                            lVar7 = (*self->vftable->EmitSrc)
                                              (self,local_res8[0],local_res18[0],local_res10[0]);
                            if (-1 < lVar7) {
                              lVar7 = (*self->vftable->SrcRegister)
                                                (self,*(undefined8 *)
                                                       (self->field_0x20 + (ulonglong)*puVar5 * 8),
                                                 local_res8,local_res10);
                              if (-1 < lVar7) {
                                lVar7 = (*self->vftable->SrcSwizzle)
                                                  (self,puVar5,uVar8,local_res20[0],local_res18);
                                if (-1 < lVar7) {
                                  lVar7 = (*self->vftable->EmitSrc)
                                                    (self,local_res8[0],local_res18[0],
                                                     local_res10[0]);
                                  if (-1 < lVar7) {
                                    lVar7 = (*self->vftable->SetVertexShader_0xc0)(self);
                                    if (-1 < lVar7) {
                                      lVar7 = ValidateInst(self);
                                      if (-1 < lVar7) {
                                        lVar7 = 0;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar7;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitTEXLOD
// Address: 180169f2c   Size: 147 bytes
// Mangled: ?EmitTEXLOD@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitTEXLOD(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitTEXLOD(CShaderProgram *self)

{
  uint uVar1;
  long lVar2;
  CInstruction *this_00;
  ulong in_stack_ffffffffffffffc8;
  ulong in_stack_ffffffffffffffd8;
  uint *local_18;
  uint *puStack_10;
  
  this_00 = (CInstruction *)self->field_0x148;
  local_18 = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  uVar1 = *(uint *)this_00->pad_0x0;
  CInstruction__GetInputs(this_00,0,&local_18);
  CInstruction__GetInputs(this_00,1,&puStack_10);
  lVar2 = EmitInstComplex(self,0x5f,(uint *)this_00->field_0x18,*(uint *)&this_00->field_0x10,
                          puStack_10,local_18,(uint *)0x0,uVar1 & 0xfffff,in_stack_ffffffffffffffc8,
                          0,in_stack_ffffffffffffffd8,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__EmitTEXProj
// Address: 180169fc8   Size: 148 bytes
// Mangled: ?EmitTEXProj@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__EmitTEXProj(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__EmitTEXProj(CShaderProgram *self)

{
  uint uVar1;
  long lVar2;
  CInstruction *this_00;
  uint *local_res8;
  uint *local_res10;
  ulong in_stack_ffffffffffffffd8;
  ulong in_stack_ffffffffffffffe8;
  
  this_00 = (CInstruction *)self->field_0x148;
  local_res8 = (uint *)0x0;
  local_res10 = (uint *)0x0;
  uVar1 = *(uint *)this_00->pad_0x0;
  CInstruction__GetInputs(this_00,0,&local_res8);
  CInstruction__GetInputs(this_00,1,&local_res10);
  lVar2 = EmitInstComplex(self,0x10042,(uint *)this_00->field_0x18,*(uint *)&this_00->field_0x10,
                          local_res10,local_res8,(uint *)0x0,uVar1 & 0xfffff,
                          in_stack_ffffffffffffffd8,0,in_stack_ffffffffffffffe8,0);
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindComp
// Address: 18016a4c8   Size: 300 bytes
// Mangled: ?FindComp@CShaderProgram@D3DXShader@@IEAAJIPEAPEAVCInstruction@2@PEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__FindComp(unsigned int,class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__FindComp
          (CShaderProgram *self,uint param_1,CInstruction **param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  CInstruction *pCVar5;
  ulonglong uVar6;
  uint uVar7;
  uint *puVar8;
  ulonglong uVar9;
  
  lVar3 = self->field_0x20;
  lVar4 = *(longlong *)(lVar3 + (ulonglong)param_1 * 8);
  if ((*(int *)(lVar4 + 0x58) == *(int *)(lVar4 + 0x54)) && (*(int *)(lVar4 + 0x48) != -1)) {
    pCVar5 = *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)(lVar4 + 0x48) * 8);
    if ((*(uint *)pCVar5->pad_0x0 & 0xfff00000) == 0x20400000) {
      uVar7 = 0;
      if (*(int *)&pCVar5->field_0x10 != 0) {
        puVar8 = (uint *)pCVar5->field_0x18;
        uVar9 = 0xffffffff;
        do {
          uVar2 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar6 = (ulonglong)uVar7;
          if (uVar2 != param_1) {
            uVar6 = uVar9;
          }
          uVar7 = uVar7 + 1;
          uVar9 = uVar6;
        } while (uVar7 < *(uint *)&pCVar5->field_0x10);
        if ((int)uVar6 != -1) {
          puVar8 = (uint *)(pCVar5->field_0x8 + uVar6 * 4);
          puVar1 = (uint *)(pCVar5->field_0x8 +
                           (ulonglong)((int)uVar6 + (*(uint *)pCVar5->pad_0x0 & 0xfffff)) * 4);
          uVar9 = (ulonglong)*puVar1;
          if ((*(uint *)(*(longlong *)
                          (self->field_0x18 +
                          (ulonglong)*(uint *)(*(longlong *)(lVar3 + uVar9 * 8) + 4) * 8) + 8) &
              0x100) == 0) {
            uVar9 = (ulonglong)*puVar8;
            if ((*(uint *)(*(longlong *)
                            (self->field_0x18 +
                            (ulonglong)*(uint *)(*(longlong *)(lVar3 + uVar9 * 8) + 4) * 8) + 8) &
                0x100) == 0) {
              return 1;
            }
            puVar8 = puVar1;
          }
          if ((*(double *)(*(longlong *)(lVar3 + uVar9 * 8) + 0x20) == 1.0) &&
             ((*(uint *)(*(longlong *)(lVar3 + (ulonglong)*puVar8 * 8) + 0x3c) & 0x1f0000) ==
              0x80000)) {
            *param_3 = *puVar8;
            *param_2 = pCVar5;
            return 0;
          }
        }
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindInput
// Address: 18016a600   Size: 65 bytes
// Mangled: ?FindInput@CShaderProgram@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__FindInput(class D3DXShader__CArgument
   * __ptr64,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__FindInput
          (CShaderProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  long lVar2;
  
  *param_3 = 1;
  uVar1 = *(uint *)((longlong)&param_1->field_0x8 + 4);
  *param_2 = uVar1;
  if (uVar1 < *(uint *)&self->field_0x40) {
    lVar2 = 0;
  }
  else {
    CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x119a,
                    "maximum input register index exceeded");
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindMatch
// Address: 18016a648   Size: 578 bytes
// Mangled: ?FindMatch@CShaderProgram@D3DXShader@@IEAAPEAVCInstruction@2@KPEAV32@PEAIII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: class D3DXShader__CInstruction * __ptr64 __cdecl
   D3DXShader__CShaderProgram__FindMatch(unsigned long,class D3DXShader__CInstruction *
   __ptr64,unsigned int * __ptr64,unsigned int,unsigned int) __ptr64 */

CInstruction * __thiscall
D3DXShader__CShaderProgram__FindMatch
          (CShaderProgram *self,ulong param_1,CInstruction *param_2,uint *param_3,uint param_4,
          uint param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  CInstruction *pCVar6;
  uint uVar7;
  uint *puVar8;
  void *_Dst;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStack_78[32];
  uint *local_58;
  undefined4 local_50 [4];
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_78;
  lVar11 = self->field_0x20;
  uVar12 = *(uint *)param_2->field_0x18;
  lVar5 = *(longlong *)(lVar11 + (ulonglong)uVar12 * 8);
  uVar2 = *(uint *)(lVar5 + 0x54);
  uVar7 = *(uint *)(lVar5 + 0x48);
  if (uVar2 != 0xffffffff) {
    for (uVar13 = 0; (uint)uVar13 < *(uint *)(param_2->pad_0x0 + 4);
        uVar13 = (ulonglong)((uint)uVar13 + 1)) {
      lVar5 = *(longlong *)(lVar11 + (ulonglong)*(uint *)(param_2->field_0x8 + uVar13 * 4) * 8);
      if (((*(int *)&self->field_0xa0 == *(int *)(lVar5 + 4)) && (uVar7 < *(uint *)(lVar5 + 0x50)))
         && (*(uint *)(lVar5 + 0x50) < uVar2)) {
        return (CInstruction *)0x0;
      }
    }
    pCVar6 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar2 * 8);
    if (param_1 == *(uint *)pCVar6->pad_0x0) {
      for (uVar13 = 0; (uint)uVar13 < *(uint *)&param_2->field_0x10;
          uVar13 = (ulonglong)((uint)uVar13 + 1)) {
        lVar5 = *(longlong *)(lVar11 + (ulonglong)((uint *)param_2->field_0x18)[uVar13] * 8);
        if (*(uint *)(lVar5 + 0x54) != uVar2) {
          return (CInstruction *)0x0;
        }
        if (*(uint *)(lVar5 + 0x58) != uVar2) {
          return (CInstruction *)0x0;
        }
        if (*(int *)&param_2->field_0x10 == 1) {
          uVar9 = (param_1 & 0xfffff) * param_5;
        }
        else {
          uVar9 = param_5;
        }
        if (*(uint *)(lVar5 + 0x5c) != uVar9) {
          return (CInstruction *)0x0;
        }
      }
      uVar9 = *(uint *)pCVar6->pad_0x0 & 0xfffff;
      if ((*(uint *)&pCVar6->field_0x10 == uVar9) &&
         (uVar3 = *(uint *)(pCVar6->pad_0x0 + 4), uVar3 <= uVar9 * 2)) {
        for (uVar13 = 0; (uint)uVar13 < uVar3; uVar13 = (ulonglong)((uint)uVar13 + 1)) {
          lVar5 = *(longlong *)(lVar11 + (ulonglong)*(uint *)(pCVar6->field_0x8 + uVar13 * 4) * 8);
          if ((*(int *)&self->field_0xa0 == *(int *)(lVar5 + 4)) &&
             (uVar7 < *(uint *)(lVar5 + 0x48))) {
            return (CInstruction *)0x0;
          }
        }
        uVar7 = 0;
        if (uVar3 != 0) {
          puVar8 = (uint *)pCVar6->field_0x8;
          do {
            if (*puVar8 == uVar12) break;
            uVar7 = uVar7 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar7 < uVar3);
        }
        if (uVar7 != uVar3) {
          if ((uVar9 <= uVar7) && (uVar12 = 0, uVar9 != 0)) {
            lVar11 = 0;
            do {
              lVar5 = pCVar6->field_0x8;
              uVar7 = uVar9 + uVar12;
              uVar12 = uVar12 + 1;
              uVar4 = *(undefined4 *)(lVar11 + lVar5);
              *(undefined4 *)(lVar11 + lVar5) = *(undefined4 *)(lVar5 + (ulonglong)uVar7 * 4);
              lVar11 = lVar11 + 4;
              *(undefined4 *)(pCVar6->field_0x8 + (ulonglong)uVar7 * 4) = uVar4;
            } while (uVar12 < uVar9);
          }
          local_58 = param_3;
          if (1 < *(uint *)&param_2->field_0x10) {
            _Dst = (void *)param_2->field_0x8;
            pvVar1 = (void *)((longlong)_Dst + (ulonglong)*(uint *)(param_2->pad_0x0 + 4) * 4);
            if (_Dst < pvVar1) {
              do {
                if (uVar9 != 0) {
                  lVar11 = 0;
                  uVar13 = (ulonglong)uVar9;
                  do {
                    for (uVar10 = 0; (uint)uVar10 < uVar9; uVar10 = (ulonglong)((uint)uVar10 + 1)) {
                      if (*(int *)(param_2->field_0x18 + uVar10 * 4) ==
                          *(int *)(lVar11 + pCVar6->field_0x8)) {
                        local_50[uVar10] = *(undefined4 *)(lVar11 + (longlong)_Dst);
                        break;
                      }
                    }
                    lVar11 = lVar11 + 4;
                    uVar13 = uVar13 - 1;
                  } while (uVar13 != 0);
                }
                memcpy(_Dst,local_50,(ulonglong)uVar9 * 4);
                _Dst = (void *)((longlong)_Dst + (ulonglong)uVar9 * 4);
              } while (_Dst < pvVar1);
            }
          }
          if (local_58 != (uint *)0x0) {
            *local_58 = uVar2;
          }
          return pCVar6;
        }
      }
    }
  }
  return (CInstruction *)0x0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindMatchUp
// Address: 18016a894   Size: 615 bytes
// Mangled: ?FindMatchUp@CShaderProgram@D3DXShader@@IEAAJKPEAVCInstruction@2@PEAPEAV32@I@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__FindMatchUp(unsigned long,class
   D3DXShader__CInstruction * __ptr64,class D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned
   int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__FindMatchUp
          (CShaderProgram *self,ulong param_1,CInstruction *param_2,CInstruction **param_3,
          uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  CInstruction *pCVar7;
  int *piVar8;
  CInstruction *pCVar9;
  CInstruction *pCVar10;
  ulonglong uVar11;
  longlong lVar12;
  CInstruction *pCVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  CInstruction **ppCVar17;
  uint uVar18;
  uint uVar19;
  
  uVar18 = *(uint *)param_2->pad_0x0 & 0xfffff;
  if (uVar18 != 0) {
    uVar1 = *(uint *)(param_2->pad_0x0 + 4);
    uVar5 = uVar1 / uVar18;
    uVar19 = 0;
    if (uVar5 != 0) {
      piVar3 = (int *)param_2->field_0x8;
      lVar4 = self->field_0x20;
      lVar12 = lVar4;
      ppCVar17 = param_3;
      do {
        uVar6 = uVar19 * uVar18;
        lVar12 = *(longlong *)(lVar12 + (ulonglong)(uint)piVar3[uVar6] * 8);
        uVar16 = *(uint *)(lVar12 + 0x48);
        uVar14 = *(uint *)(lVar12 + 0x54);
        if (uVar16 == 0xffffffff) {
LAB_18016aa9e:
          *ppCVar17 = (CInstruction *)0x0;
        }
        else {
          pCVar10 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar16 * 8);
          *ppCVar17 = pCVar10;
          uVar15 = 0;
          pCVar13 = pCVar10;
          if (uVar18 != 0) {
            do {
              lVar12 = *(longlong *)(lVar4 + (ulonglong)(uint)piVar3[uVar6 + uVar15] * 8);
              pCVar7 = (CInstruction *)0x0;
              if (*(int *)&self->field_0xa0 == *(int *)(lVar12 + 4)) {
                pCVar7 = pCVar13;
              }
              pCVar9 = (CInstruction *)0x0;
              if (*(int *)(lVar12 + 0x3c) == 0) {
                pCVar9 = pCVar7;
              }
              if ((uVar16 < *(uint *)(lVar12 + 0x50)) && (*(uint *)(lVar12 + 0x50) < uVar14)) {
                pCVar9 = (CInstruction *)0x0;
              }
              pCVar13 = (CInstruction *)0x0;
              if (*(int *)(lVar12 + 0x54) == *(int *)(lVar12 + 0x58)) {
                pCVar13 = pCVar9;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar18);
            *ppCVar17 = pCVar13;
          }
          uVar14 = 0;
          if (pCVar13 != (CInstruction *)0x0) {
            uVar15 = *(uint *)pCVar10->pad_0x0;
            if (param_1 == uVar15) {
              if (uVar18 != 0) {
                pCVar7 = pCVar13;
                do {
                  pCVar13 = (CInstruction *)0x0;
                  if (*(uint *)(*(longlong *)(lVar4 + (ulonglong)(uint)piVar3[uVar6 + uVar14] * 8) +
                               0x48) == uVar16) {
                    pCVar13 = pCVar7;
                  }
                  uVar14 = uVar14 + 1;
                  pCVar7 = pCVar13;
                } while (uVar14 < uVar18);
                *ppCVar17 = pCVar13;
                if (pCVar13 == (CInstruction *)0x0) goto LAB_18016aaa5;
              }
              uVar15 = uVar15 & 0xfffff;
              if ((*(uint *)&pCVar10->field_0x10 == uVar15) &&
                 (*(uint *)(pCVar10->pad_0x0 + 4) <= uVar15 * 2)) {
                uVar14 = 0;
                uVar16 = uVar14;
                if (uVar1 != 0) {
                  piVar8 = piVar3;
                  do {
                    if (*piVar8 == *(int *)pCVar10->field_0x18) break;
                    uVar16 = uVar16 + 1;
                    piVar8 = piVar8 + 1;
                  } while (uVar16 < uVar1);
                }
                if (uVar16 != uVar1) {
                  if (1 < *(uint *)&pCVar10->field_0x10) {
                    if ((*(uint *)&pCVar10->field_0x10 != uVar18) || (uVar1 < uVar16 + uVar18)) {
                      *ppCVar17 = (CInstruction *)0x0;
                      pCVar13 = (CInstruction *)0x0;
                    }
                    if (uVar18 != 0) {
                      piVar8 = (int *)pCVar10->field_0x18;
                      do {
                        iVar2 = *piVar8;
                        piVar8 = piVar8 + 1;
                        pCVar10 = (CInstruction *)0x0;
                        if (iVar2 == piVar3[uVar14 + uVar16]) {
                          pCVar10 = pCVar13;
                        }
                        uVar14 = uVar14 + 1;
                        pCVar13 = pCVar10;
                      } while (uVar14 < uVar18);
                      *ppCVar17 = pCVar10;
                    }
                  }
                  goto LAB_18016aaa5;
                }
              }
            }
            goto LAB_18016aa9e;
          }
        }
LAB_18016aaa5:
        uVar19 = uVar19 + 1;
        ppCVar17 = ppCVar17 + 1;
        lVar12 = self->field_0x20;
      } while (uVar19 < uVar5);
    }
    for (uVar11 = 0; (uint)uVar11 < uVar5; uVar11 = (ulonglong)((uint)uVar11 + 1)) {
      if (param_3[uVar11] != (CInstruction *)0x0) {
        return 0;
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindObjectDims
// Address: 18016ab10   Size: 255 bytes
// Mangled: ?FindObjectDims@CShaderProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__FindObjectDims(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__FindObjectDims(CShaderProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  bool bVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  
  bVar3 = false;
  uVar4 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      *(int *)&self->field_0x140 = (int)uVar4;
      puVar1 = *(uint **)(self->field_0x28 + uVar4 * 8);
      self->field_0x148 = puVar1;
      uVar5 = *puVar1 & 0xfff00000;
      if (uVar5 != 0) {
        lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar1 + 2) * 8);
        if (uVar5 + 0xa0000000 < 0x900001) {
          bVar6 = (*(uint *)(lVar2 + 0x3c) & 0xc00000) == 0;
          *(undefined4 *)(lVar2 + 0x3c) = 0x200000;
        }
        else if (uVar5 + 0x9f600000 < 0x400001) {
          bVar6 = (*(uint *)(lVar2 + 0x3c) & 0xa00000) == 0;
          *(undefined4 *)(lVar2 + 0x3c) = 0x400000;
        }
        else {
          if (0x400000 < uVar5 + 0x9f100000) goto LAB_18016abd8;
          bVar6 = (*(uint *)(lVar2 + 0x3c) & 0x600000) == 0;
          *(undefined4 *)(lVar2 + 0x3c) = 0x800000;
        }
        if (!bVar6) {
          bVar3 = true;
        }
      }
LAB_18016abd8:
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)&self->field_0x10);
    if (bVar3) {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0x11bb,
                      "sampler mismatch: sampler used inconsistently");
      return -0x7fffbffb;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindPoolName
// Address: 18016ac18   Size: 222 bytes
// Mangled: ?FindPoolName@CShaderProgram@D3DXShader@@IEAAJPEBDPEAPEBDDI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__FindPoolName(char const * __ptr64,char const
   * __ptr64 * __ptr64,char,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__FindPoolName
          (CShaderProgram *self,char *param_1,char **param_2,char param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  CNode *pCVar5;
  ulonglong uVar6;
  
  pCVar5 = (CNode *)0x0;
  *param_2 = (char *)0x0;
  while( true ) {
    if (*param_1 == '\0') {
      return -0x7fffbffb;
    }
    while (iVar2 = _o_isalnum(*param_1), iVar2 == 0) {
      param_1 = param_1 + 1;
    }
    iVar2 = _o_tolower((int)*param_1);
    if (iVar2 == param_3) break;
    while (iVar2 = _o_isalnum(*param_1), iVar2 != 0) {
      param_1 = param_1 + 1;
    }
  }
  if (*param_2 == (char *)0x0) {
    *param_2 = param_1;
    return 0;
  }
  lVar3 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    plVar4 = (longlong *)self->field_0x20;
    uVar6 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
    do {
      lVar1 = *plVar4;
      plVar4 = plVar4 + 1;
      if (*(uint *)(lVar1 + 4) == param_4) {
        lVar3 = lVar1;
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    if (lVar3 != 0) {
      pCVar5 = *(CNode **)(lVar3 + 0x60);
    }
  }
  CProgram__Error((CProgram *)self,pCVar5,0x119d,
                  "cannot bind the same variable to multiple constants in the same constant bank");
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindSemantic
// Address: 18016ad00   Size: 123 bytes
// Mangled: ?FindSemantic@CShaderProgram@D3DXShader@@IEAAPEAUD3DX_SEMANTIC@2@K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: struct D3DXShader__D3DX_SEMANTIC * __ptr64 __cdecl
   D3DXShader__CShaderProgram__FindSemantic(unsigned long) __ptr64 */

D3DX_SEMANTIC * __thiscall
D3DXShader__CShaderProgram__FindSemantic(CShaderProgram *self,ulong param_1)

{
  D3DX_SEMANTIC *pDVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auStack_48[32];
  ulonglong local_28 [5];
  
  local_28[3] = __security_cookie ^ (ulonglong)auStack_48;
  pDVar1 = (D3DX_SEMANTIC *)0x0;
  local_28[0] = self->field_0x130;
  uVar3 = (ulonglong)param_1;
  uVar2 = 0;
  local_28[1] = self->field_0x128;
  local_28[2] = self->field_0x138;
  while( true ) {
    if (2 < (uint)uVar2) {
      return pDVar1;
    }
    if (((D3DX_SEMANTIC *)local_28[uVar2] != (D3DX_SEMANTIC *)0x0) &&
       (pDVar1 = D3DXShader__CShaderProgram__FindSemantic(self,(D3DX_SEMANTIC *)local_28[uVar2],(ulong)uVar3),
       *(int *)(pDVar1 + 0x18) != -1)) break;
    uVar2 = (ulonglong)((int)uVar2 + 1);
  }
  return pDVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FindSemantic
// Address: 18016ad84   Size: 25 bytes
// Mangled: ?FindSemantic@CShaderProgram@D3DXShader@@IEAAPEAUD3DX_SEMANTIC@2@PEAU32@K@Z
// ==========================================================================
/* protected: struct D3DXShader__D3DX_SEMANTIC * __ptr64 __cdecl
   D3DXShader__CShaderProgram__FindSemantic(struct D3DXShader__D3DX_SEMANTIC * __ptr64,unsigned
   long) __ptr64 */

D3DX_SEMANTIC * __thiscall
D3DXShader__CShaderProgram__FindSemantic(CShaderProgram *self,D3DX_SEMANTIC *param_1,ulong param_2)

{
  for (; (*(ulong *)(param_1 + 0x18) != 0xffffffff && (*(ulong *)(param_1 + 0x18) != param_2));
      param_1 = param_1 + 0x30) {
  }
  return param_1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FoldBreak
// Address: 18016ada4   Size: 2519 bytes
// Mangled: ?FoldBreak@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__FoldBreak(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__FoldBreak(CShaderProgram *self)

{
  uint uVar1;
  longlong lVar2;
  byte *pbVar3;
  bool bVar4;
  int *piVar5;
  CInstruction *this_00;
  uint uVar6;
  long lVar7;
  int iVar8;
  CInstruction *this_01;
  uint *puVar9;
  CInstruction *this_02;
  uint uVar10;
  uint uVar11;
  CArgument *this_03;
  CInstruction *pCVar12;
  uint uVar13;
  CD3DXNEW *pCVar14;
  CArgument *pCVar15;
  ulonglong uVar16;
  uint uVar17;
  D3DX_MATCHENTRY *pDVar18;
  ulonglong uVar19;
  CArgument *pCVar20;
  CArgument *this_04;
  int *piVar21;
  longlong lVar22;
  undefined1 auStackY_348[32];
  uint *puVar23;
  uint local_2f8 [2];
  int *local_2f0;
  ulonglong local_2e8;
  CInstruction *local_2e0;
  undefined8 local_2d8;
  uint local_2d0;
  longlong local_2c8;
  ulonglong local_2c0;
  uint *local_2b8;
  CInstruction *local_2b0;
  uint local_2a8 [12];
  int local_278;
  int local_268;
  CInstruction *local_1e8 [16];
  CInstruction *local_168 [16];
  uint local_e8 [4];
  uint local_d8;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_348;
  memset(local_1e8,0,0x80);
  local_2a8[1] = 0xffffffff;
  local_2a8[2] = 0xffffffff;
  uVar16 = 0;
  local_2a8[3] = 0xffffffff;
  pCVar14 = (CD3DXNEW *)0x0;
  local_2a8[0] = 0;
  memset(local_168,0,0x80);
  local_2a8[5] = 0xffffffff;
  local_2a8[6] = 0xffffffff;
  local_2a8[7] = 0xffffffff;
  uVar17 = *(uint *)self->field_0x148;
  local_2a8[4] = 0;
  local_2d8 = (uint *)(CONCAT44(GhidraSub((void *)&(local_2d8), 4, 4),uVar17) & 0xffffffff000fffff);
  if ((uVar17 & 0xfff00000) == 0x20900000) {
    this_01 = CInstruction__operator_new(0x20900000,pCVar14);
    if (this_01 == (CInstruction *)0x0) {
LAB_18016b741:
      uVar6 = 0x8007000e;
    }
    else {
      *(undefined4 *)((longlong)&this_01->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)this_01->pad_0x50 = 0xffffffff;
      *(undefined8 *)this_01->pad_0x0 = 0;
      this_01->field_0x8 = 0;
      *(undefined4 *)&this_01->field_0x10 = 0;
      this_01->field_0x18 = 0;
      *(undefined4 *)this_01->pad_0x20 = 0;
      *(undefined8 *)(this_01->pad_0x20 + 8) = 0;
      *(undefined4 *)(this_01->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(this_01->pad_0x20 + 0x18) = 0;
      this_01->field_0x40 = 0;
      *(undefined4 *)&this_01->field_0x48 = 0;
      *(undefined4 *)(this_01->pad_0x50 + 4) = 0;
      this_01->field_0x58 = 0;
      pCVar12 = (CInstruction *)self->field_0x148;
      local_2b0 = this_01;
      uVar6 = CInstruction__Initialize(this_01,pCVar12);
      uVar13 = (uint)pCVar12;
      if (-1 < (int)uVar6) {
        *(undefined4 *)(this_01->pad_0x0 + 4) = 2;
        *(undefined4 *)&this_01->field_0x10 = 1;
        *(undefined4 *)this_01->pad_0x0 = 0x20900001;
        local_2d0 = 0;
        uVar17 = uVar17 & 0xfffff;
LAB_18016aedf:
        uVar13 = (uint)pCVar12;
        if (local_2d0 < uVar17) {
          *(undefined4 *)this_01->field_0x18 =
               *(undefined4 *)(*(longlong *)(self->field_0x148 + 0x18) + (ulonglong)local_2d0 * 4);
          *(undefined4 *)this_01->field_0x8 =
               *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)local_2d0 * 4);
          *(undefined4 *)(this_01->field_0x8 + 4) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x148 + 8) + (ulonglong)(local_2d0 + uVar17) * 4);
          memset(local_2a8 + 8,0xff,0xa0);
          local_2f8[0] = 0;
          local_2e0 = (CInstruction *)((ulonglong)local_2e0 & 0xffffffff00000000);
          local_2e8 = local_2e8 & 0xffffffff00000000;
          bVar4 = false;
          pCVar12 = this_01;
          lVar7 = MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be920,local_1e8,
                                   local_2f8,local_2a8 + 8,local_2a8,1,1);
          iVar8 = 0;
          if (lVar7 == 0) {
LAB_18016afdc:
            uVar6 = 0;
            if (iVar8 != 0) {
              local_2f8[0] = 0;
              pCVar12 = this_01;
              uVar6 = MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be5e0,local_1e8,
                                       local_2f8,local_2a8 + 8,local_2a8,1,1);
              if (uVar6 == 0) {
                local_2e8 = CONCAT44(GhidraSub((void *)&(local_2e8), 4, 4),1);
              }
              else if (uVar6 != 0) {
                local_2f8[0] = 0;
                pCVar12 = this_01;
                uVar6 = MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be400,local_1e8,
                                         local_2f8,local_2a8 + 8,local_2a8,1,1);
                bVar4 = false;
                if (uVar6 == 0) {
                  bVar4 = true;
                }
              }
            }
          }
          else {
            local_2f8[0] = 0;
            pCVar12 = this_01;
            iVar8 = MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be780,local_1e8,
                                     local_2f8,local_2a8 + 8,local_2a8,1,1);
            if (iVar8 != 0) goto LAB_18016afdc;
            local_2e0 = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_2e0), 4, 4),1);
            uVar6 = 0;
          }
          local_2c8 = CONCAT44(GhidraSub((void *)&(local_2c8), 4, 4),local_278);
          if (local_278 != local_268) goto LAB_18016b360;
          if (uVar6 != 0) goto LAB_18016b360;
          lVar22 = self->field_0x20;
          lVar2 = *(longlong *)(lVar22 + (ulonglong)*(uint *)local_1e8[0]->field_0x18 * 8);
          if (*(int *)(lVar2 + 0x14) == -1) goto LAB_18016b360;
          local_2f0 = (int *)0x0;
          piVar21 = *(int **)(self->field_0x28 +
                             (ulonglong)
                             *(uint *)(*(longlong *)
                                        (lVar22 + (ulonglong)*(uint *)(lVar2 + 0x14) * 8) + 0x48) *
                             8);
          if (*piVar21 != 0x11100001) goto LAB_18016b360;
          uVar17 = **(uint **)(piVar21 + 6);
          lVar2 = *(longlong *)(lVar22 + (ulonglong)uVar17 * 8);
          for (uVar13 = *(uint *)(lVar2 + 0x54); pCVar12 = (CInstruction *)(ulonglong)uVar13,
              uVar13 <= *(uint *)(lVar2 + 0x58); uVar13 = uVar13 + 1) {
            piVar21 = *(int **)(self->field_0x28 + (longlong)pCVar12 * 8);
            if ((*(uint *)(*(longlong *)(lVar22 + (ulonglong)**(uint **)(piVar21 + 6) * 8) + 0x14)
                 == uVar17) && (*piVar21 == 0x74700001)) {
              if (local_2f0 != (int *)0x0) {
                CProgram__Error((CProgram *)self,(CNode *)0x0,0x12e3,
                                "internal error: multiple breaks found");
                return -0x7fffbffb;
              }
              local_2f0 = piVar21;
            }
          }
          if (local_2f0 == (int *)0x0) goto LAB_18016b360;
          local_2f8[0] = 0;
          if (bVar4) {
            puVar9 = local_2a8;
            pDVar18 = (D3DX_MATCHENTRY *)&DAT_1801be520;
          }
          else if ((int)local_2e8 == 0) {
            if ((int)local_2e0 == 0) {
              puVar9 = local_2a8 + 4;
              pDVar18 = (D3DX_MATCHENTRY *)&DAT_1801bea00;
            }
            else {
              puVar9 = local_2a8;
              pDVar18 = (D3DX_MATCHENTRY *)&DAT_1801be880;
            }
          }
          else {
            puVar9 = local_2a8;
            pDVar18 = (D3DX_MATCHENTRY *)&DAT_1801be6e0;
          }
          puVar23 = local_2f8;
          pCVar12 = this_01;
          uVar6 = MatchComplexTree(self,this_01,pDVar18,local_168,puVar23,local_e8,puVar9,1,1);
          uVar17 = local_2a8[8];
          if (local_e8[0] == local_2a8[8]) {
            uVar17 = local_d8;
          }
          local_2f8[0] = uVar6;
          if (uVar17 == 0xffffffff) goto LAB_18016b360;
          if (**(uint **)(local_2f0 + 2) != uVar17) goto LAB_18016b360;
          pCVar12 = (CInstruction *)self->field_0x20;
          if (*(int *)(*(longlong *)(pCVar12->pad_0x0 + (ulonglong)**(uint **)(local_2f0 + 6) * 8) +
                      0x14) == -1) goto LAB_18016b360;
          local_2e0 = *(CInstruction **)
                       (self->field_0x28 +
                       (ulonglong)
                       *(uint *)(*(longlong *)
                                  (pCVar12->pad_0x0 +
                                  (ulonglong)
                                  *(uint *)(*(longlong *)
                                             (pCVar12->pad_0x0 +
                                             (ulonglong)**(uint **)(local_2f0 + 6) * 8) + 0x14) * 8)
                                + 0x48) * 8);
          local_2b8 = (uint *)local_2e0->field_0x8;
          if (*(int *)local_2e0->pad_0x0 != 0x11100001) goto LAB_18016b360;
          if (((*(uint *)(*(longlong *)
                           (self->field_0x18 +
                           (ulonglong)
                           *(uint *)(*(longlong *)(pCVar12->pad_0x0 + (ulonglong)*local_2b8 * 8) + 4
                                    ) * 8) + 8) & 0x100) == 0) ||
             (*(double *)(*(longlong *)(pCVar12->pad_0x0 + (ulonglong)*local_2b8 * 8) + 0x20) !=
              (double)*(uint *)&self->field_0x80)) goto LAB_18016b360;
          uVar17 = (*(uint **)(local_2f0 + 2))[1];
          local_2c0 = (ulonglong)uVar17;
          local_2e8 = *(ulonglong *)(pCVar12->pad_0x0 + (ulonglong)local_2a8[8] * 8);
          pbVar3 = *(byte **)(pCVar12->pad_0x0 + local_2c0 * 8);
          uVar13 = (uint)local_2c8;
          while ((lVar22 = *(longlong *)(pCVar12->pad_0x0 + (ulonglong)uVar13 * 8),
                 *(int *)(lVar22 + 0x48) != -1 && (*(int *)(lVar22 + 8) == -1))) {
            puVar9 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar22 + 0x48) * 8);
            if ((*puVar9 & 0xfff00000) != 0x10000000) break;
            uVar10 = 0;
            while( true ) {
              if ((*puVar9 & 0xfffff) <= uVar10) goto LAB_18016b2ea;
              if (*(uint *)(*(longlong *)(puVar9 + 6) + (ulonglong)uVar10 * 4) == uVar13) break;
              uVar10 = uVar10 + 1;
            }
            uVar13 = *(uint *)(*(longlong *)(puVar9 + 2) + (ulonglong)uVar10 * 4);
          }
LAB_18016b2ea:
          lVar2 = self->field_0x18;
          this_01 = local_2b0;
          if ((((((*(uint *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(local_2e8 + 4) * 8) + 8) &
                  0x100) == 0) ||
                ((*(uint *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(lVar22 + 4) * 8) + 8) & 0x100
                 ) == 0)) || (*(double *)(local_2e8 + 0x20) != 1.0)) ||
              ((*(double *)(lVar22 + 0x20) != 0.0 ||
               ((*(uint *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(pbVar3 + 4) * 8) + 8) & 0x200)
                == 0)))) ||
             (((*pbVar3 & 2) == 0 ||
              ((*(int *)(pbVar3 + 0x10) != 0 || (*(int *)(pbVar3 + 8) != -1))))))
          goto LAB_18016b360;
          uVar13 = 0xffffffff;
          *local_2b8 = uVar17;
          *local_2f0 = 0;
          lVar22 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)local_2e0->field_0x18 * 8);
          uVar17 = *(uint *)(lVar22 + 0x54);
          local_2c8 = lVar22;
          if (uVar17 <= *(uint *)(lVar22 + 0x58)) {
            piVar21 = local_2f0;
            do {
              piVar5 = local_2f0;
              lVar2 = *(longlong *)(self->field_0x28 + (ulonglong)uVar17 * 8);
              if (*(int *)(lVar2 + 0x10) != 0) {
                pCVar12 = *(CInstruction **)
                           (self->field_0x20 + (ulonglong)**(uint **)(lVar2 + 0x18) * 8);
                if (*(int *)((longlong)&pCVar12->field_0x10 + 4) == **(int **)(piVar21 + 6)) {
                  uVar19 = 0;
                  local_2e8 = local_2e8 & 0xffffffff00000000;
                  if (*(int *)(lVar2 + 4) != 0) {
                    do {
                      pCVar12 = (CInstruction *)self->field_0x20;
                      iVar8 = (int)uVar19;
                      local_2c0 = *(ulonglong *)
                                   (pCVar12->pad_0x0 +
                                   (ulonglong)*(uint *)(*(longlong *)(lVar2 + 8) + uVar19 * 4) * 8);
                      uVar6 = *(uint *)(local_2c0 + 8);
                      uVar10 = 0xffffffff;
                      if (uVar6 == 0xffffffff) {
LAB_18016b4b4:
                        if (uVar10 == **(uint **)(piVar5 + 2)) {
                          if (uVar13 == 0xffffffff) {
                            uVar13 = CBaseProgram__AddPool
                                               ((CBaseProgram *)self,"al",0x15,0xffffffff,
                                                (uint)puVar23);
                            puVar23 = (uint *)0x0;
                            pCVar12 = (CInstruction *)(ulonglong)uVar13;
                            uVar13 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar13,0,0,0.0);
                            iVar8 = (int)local_2e8;
                          }
                          *(uint *)(local_2c0 + 8) = uVar13;
                          if (*(int *)(local_2c0 + 0x38) != -1) {
                            pCVar12 = *(CInstruction **)
                                       (self->field_0x20 +
                                       (ulonglong)*(uint *)(local_2c0 + 0x38) * 8);
                            *(uint *)&pCVar12->field_0x8 = uVar13;
                          }
                        }
                      }
                      else if (*(int *)(*(longlong *)(pCVar12->pad_0x0 + (ulonglong)uVar6 * 8) +
                                       0x48) != -1) {
                        local_2d8 = *(uint **)(self->field_0x28 +
                                              (ulonglong)
                                              *(uint *)(*(longlong *)
                                                         (pCVar12->pad_0x0 + (ulonglong)uVar6 * 8) +
                                                       0x48) * 8);
                        uVar1 = *(uint *)local_2d8;
                        pCVar12 = (CInstruction *)(ulonglong)uVar1;
                        if ((uVar1 & 0xfff00000) == 0x10000000) {
                          pCVar12 = (CInstruction *)(ulonglong)(uVar1 & 0xfffff);
                          for (uVar11 = 0; iVar8 = (int)uVar19, uVar11 < (uVar1 & 0xfffff);
                              uVar11 = uVar11 + 1) {
                            local_2b8 = (uint *)(ulonglong)uVar11;
                            uVar19 = local_2e8 & 0xffffffff;
                            if (*(uint *)(*(longlong *)(local_2d8 + 6) + (ulonglong)uVar11 * 4) ==
                                uVar6) {
                              uVar10 = *(uint *)(*(longlong *)(local_2d8 + 2) +
                                                (longlong)local_2b8 * 4);
                              iVar8 = (int)local_2e8;
                              break;
                            }
                          }
                        }
                        else {
                          uVar10 = uVar6;
                        }
                        goto LAB_18016b4b4;
                      }
                      uVar6 = iVar8 + 1;
                      uVar19 = (ulonglong)uVar6;
                      local_2e8 = CONCAT44(GhidraSub((void *)&(local_2e8), 4, 4),uVar6);
                    } while (uVar6 < *(uint *)(lVar2 + 4));
                    piVar21 = local_2f0;
                    lVar22 = local_2c8;
                  }
                }
              }
              this_01 = local_2b0;
              uVar17 = uVar17 + 1;
            } while (uVar17 <= *(uint *)(lVar22 + 0x58));
            uVar6 = local_2f8[0];
            if (uVar13 != 0xffffffff) {
              uVar17 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
              uVar13 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
              this_00 = local_2e0;
              if ((uVar17 != 0xffffffff) && (uVar13 != 0xffffffff)) {
                lVar2 = self->field_0x20;
                this_04 = *(CArgument **)(lVar2 + (ulonglong)uVar17 * 8);
                this_03 = *(CArgument **)(lVar2 + (ulonglong)uVar13 * 8);
                pCVar15 = *(CArgument **)(lVar2 + (ulonglong)*(uint *)local_2e0->field_0x8 * 8);
                CArgument__Initialize(this_04,pCVar15);
                pCVar20 = this_03;
                CArgument__Initialize(this_03,pCVar15);
                *(undefined4 *)&this_04->field_0x10 = 1;
                *(undefined4 *)&pCVar20->field_0x10 = 2;
                this_02 = CInstruction__operator_new((__uint64)this_03,(CD3DXNEW *)pCVar15);
                if (this_02 != (CInstruction *)0x0) {
                  *(undefined8 *)this_02->pad_0x0 = 0;
                  this_02->field_0x8 = 0;
                  *(undefined4 *)&this_02->field_0x10 = 0;
                  this_02->field_0x18 = 0;
                  *(undefined4 *)this_02->pad_0x20 = 0;
                  *(undefined8 *)(this_02->pad_0x20 + 8) = 0;
                  *(undefined4 *)(this_02->pad_0x20 + 0x10) = 0;
                  *(undefined8 *)(this_02->pad_0x20 + 0x18) = 0;
                  this_02->field_0x40 = 0;
                  *(undefined4 *)&this_02->field_0x48 = 0;
                  *(undefined4 *)((longlong)&this_02->field_0x48 + 4) = 0xffffffff;
                  *(undefined4 *)this_02->pad_0x50 = 0xffffffff;
                  *(undefined4 *)(this_02->pad_0x50 + 4) = 0;
                  this_02->field_0x58 = 0;
                  uVar17 = CInstruction__Initialize(this_02,0x74100001,3,1,0);
                  pCVar12 = this_02;
                  if (((int)uVar17 < 0) ||
                     (uVar17 = CInstruction__Instance(this_02,this_00), (int)uVar17 < 0)) {
                    CInstruction___scalar_deleting_destructor_(pCVar12,uVar17);
                    return uVar17;
                  }
                  *(undefined4 *)this_02->field_0x18 = *(undefined4 *)this_00->field_0x18;
                  *(undefined4 *)this_02->field_0x8 = *(undefined4 *)this_00->field_0x8;
                  *(undefined4 *)(this_02->field_0x8 + 4) = *(undefined4 *)this_00->field_0x8;
                  *(undefined4 *)(this_02->field_0x8 + 8) = *(undefined4 *)this_00->field_0x8;
                  pCVar12 = this_02;
                  uVar6 = CInstruction__Initialize(this_00,this_02);
                  CInstruction___scalar_deleting_destructor_(this_02,(uint)pCVar12);
                  if ((int)uVar6 < 0) goto LAB_18016b746;
                  goto LAB_18016b6ab;
                }
              }
              goto LAB_18016b741;
            }
          }
LAB_18016b6ab:
          for (uVar17 = *(uint *)(lVar22 + 0x54); uVar13 = (uint)pCVar12,
              uVar17 <= *(uint *)(lVar22 + 0x58); uVar17 = uVar17 + 1) {
            puVar9 = *(uint **)(self->field_0x28 + (ulonglong)uVar17 * 8);
            if (((*puVar9 & 0xfff00000) == 0x20800000) &&
               (pCVar12 = *(CInstruction **)
                           (self->field_0x20 + (ulonglong)**(uint **)(puVar9 + 2) * 8),
               *(int *)((longlong)&pCVar12->field_0x10 + 4) == **(int **)(local_2f0 + 6))) {
              uVar13 = *puVar9 & 0xfffff;
              puVar9[4] = uVar13;
              puVar9[1] = uVar13;
              *puVar9 = uVar13 | 0x10000000;
            }
          }
          if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
            do {
              lVar22 = *(longlong *)(self->field_0x20 + uVar16 * 8);
              uVar13 = **(uint **)(local_2f0 + 6);
              if (*(uint *)(lVar22 + 0x14) == uVar13) {
                uVar13 = *(uint *)local_2e0->field_0x18;
                *(uint *)(lVar22 + 0x14) = uVar13;
              }
              uVar17 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar17;
            } while (uVar17 < *(uint *)((longlong)&self->field_0x8 + 4));
          }
        }
      }
      CInstruction___scalar_deleting_destructor_(this_01,uVar13);
    }
  }
  else {
    uVar6 = 1;
  }
LAB_18016b746:
  return uVar6;
LAB_18016b360:
  local_2d0 = local_2d0 + 1;
  uVar17 = (uint)local_2d8;
  goto LAB_18016aedf;
}

// ==========================================================================
// D3DXShader__CShaderProgram__FoldIterator
// Address: 18016b784   Size: 1672 bytes
// Mangled: ?FoldIterator@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__FoldIterator(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__FoldIterator(CShaderProgram *self)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  longlong lVar4;
  CInstruction *this_00;
  uint uVar5;
  long lVar6;
  uint uVar7;
  CInstruction *this_01;
  CInstruction *this_02;
  ulonglong uVar8;
  CShaderProgram *pCVar9;
  CInstruction *this_03;
  CD3DXNEW *pCVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStackY_338[32];
  ulonglong *puVar13;
  ulonglong local_2e0;
  uint local_2d8;
  CInstruction *local_2d0;
  CInstruction *local_2c8;
  uint local_2c0 [10];
  uint local_298 [4];
  uint local_288;
  uint local_278;
  uint local_1f8 [4];
  uint local_1e8;
  CInstruction *local_158 [16];
  CInstruction *local_d8 [16];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_338;
  memset(local_158,0,0x80);
  local_2c0[1] = 0xffffffff;
  local_2c0[2] = 0xffffffff;
  local_2c0[3] = 0xffffffff;
  pCVar10 = (CD3DXNEW *)0x0;
  local_2c0[0] = 0;
  memset(local_d8,0,0x80);
  local_2c0[5] = 0xffffffff;
  local_2c0[6] = 0xffffffff;
  local_2c0[7] = 0xffffffff;
  uVar11 = *(uint *)self->field_0x148 & 0xfffff;
  local_2c0[4] = 0;
  if ((*(uint *)self->field_0x148 & 0xfff00000) == 0x20900000) {
    this_01 = CInstruction__operator_new(0x20900000,pCVar10);
    if (this_01 == (CInstruction *)0x0) {
LAB_18016bdcd:
      uVar5 = 0x8007000e;
    }
    else {
      *(undefined4 *)((longlong)&this_01->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)this_01->pad_0x50 = 0xffffffff;
      *(undefined8 *)this_01->pad_0x0 = 0;
      this_01->field_0x8 = 0;
      *(undefined4 *)&this_01->field_0x10 = 0;
      this_01->field_0x18 = 0;
      *(undefined4 *)this_01->pad_0x20 = 0;
      *(undefined8 *)(this_01->pad_0x20 + 8) = 0;
      *(undefined4 *)(this_01->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(this_01->pad_0x20 + 0x18) = 0;
      this_01->field_0x40 = 0;
      *(undefined4 *)&this_01->field_0x48 = 0;
      *(undefined4 *)(this_01->pad_0x50 + 4) = 0;
      this_01->field_0x58 = 0;
      local_2d0 = this_01;
      uVar5 = CInstruction__Initialize(this_01,(CInstruction *)self->field_0x148);
      if ((int)uVar5 < 0) {
        this_03 = this_01;
LAB_18016b8a4:
        CInstruction___scalar_deleting_destructor_(this_03,uVar5);
      }
      else {
        *(undefined4 *)&this_01->field_0x10 = 1;
        *(undefined4 *)(this_01->pad_0x0 + 4) = 2;
        *(undefined4 *)this_01->pad_0x0 = 0x20900001;
        for (local_2d8 = 0; local_2d8 < uVar11; local_2d8 = local_2d8 + 1) {
          *(undefined4 *)this_01->field_0x18 =
               *(undefined4 *)(*(longlong *)(self->field_0x148 + 0x18) + (ulonglong)local_2d8 * 4);
          *(undefined4 *)this_01->field_0x8 =
               *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)local_2d8 * 4);
          *(undefined4 *)(this_01->field_0x8 + 4) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x148 + 8) + (ulonglong)(local_2d8 + uVar11) * 4);
          memset(local_298,0xff,0xa0);
          local_2e0 = local_2e0 & 0xffffffff00000000;
          lVar6 = MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be260,local_158,
                                   (uint *)&local_2e0,local_298,local_2c0,1,1);
          if (lVar6 == 0) {
LAB_18016b9ca:
            uVar5 = local_288;
            if (local_288 == local_278) {
              local_2e0 = local_2e0 & 0xffffffff00000000;
              puVar13 = &local_2e0;
              lVar6 = MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be180,local_d8,
                                       (uint *)puVar13,local_1f8,local_2c0 + 4,1,1);
              if (lVar6 != 0) {
                puVar13 = &local_2e0;
                MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be1e0,local_d8,
                                 (uint *)puVar13,local_1f8,local_2c0 + 4,1,1);
              }
              uVar1 = local_298[0];
              if (local_1f8[0] == local_298[0]) {
                uVar1 = local_1e8;
              }
              if (uVar1 != 0xffffffff) {
                pCVar10 = (CD3DXNEW *)self->field_0x20;
                if (*(int *)(*(longlong *)(pCVar10 + (ulonglong)*(uint *)this_01->field_0x18 * 8) +
                            0x14) != -1) {
                  if (*(int *)(*(longlong *)
                                (pCVar10 +
                                (ulonglong)
                                *(uint *)(*(longlong *)
                                           (pCVar10 + (ulonglong)*(uint *)this_01->field_0x18 * 8) +
                                         0x14) * 8) + 0x48) != -1) {
                    local_2c8 = *(CInstruction **)
                                 (self->field_0x28 +
                                 (ulonglong)
                                 *(uint *)(*(longlong *)
                                            (pCVar10 +
                                            (ulonglong)
                                            *(uint *)(*(longlong *)
                                                       (pCVar10 +
                                                       (ulonglong)*(uint *)this_01->field_0x18 * 8)
                                                     + 0x14) * 8) + 0x48) * 8);
                    if (*(int *)local_2c8->pad_0x0 == 0x11100001) {
                      while ((lVar2 = *(longlong *)(pCVar10 + (ulonglong)uVar5 * 8),
                             *(int *)(lVar2 + 0x48) != -1 && (*(int *)(lVar2 + 8) == -1))) {
                        puVar3 = *(uint **)(self->field_0x28 +
                                           (ulonglong)*(uint *)(lVar2 + 0x48) * 8);
                        if ((*puVar3 & 0xfff00000) != 0x10000000) break;
                        uVar8 = 0;
                        while( true ) {
                          if ((*puVar3 & 0xfffff) <= (uint)uVar8) goto LAB_18016bb12;
                          if (*(uint *)(*(longlong *)(puVar3 + 6) + uVar8 * 4) == uVar5) break;
                          uVar8 = (ulonglong)((uint)uVar8 + 1);
                        }
                        uVar5 = *(uint *)(*(longlong *)(puVar3 + 2) + uVar8 * 4);
                      }
LAB_18016bb12:
                      if (((((*(uint *)(*(longlong *)
                                         (self->field_0x18 +
                                         (ulonglong)
                                         *(uint *)(*(longlong *)
                                                    (pCVar10 + (ulonglong)local_298[0] * 8) + 4) * 8
                                         ) + 8) & 0x100) != 0) &&
                           ((*(uint *)(*(longlong *)
                                        (self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8
                                      ) & 0x100) != 0)) &&
                          (*(double *)(*(longlong *)(pCVar10 + (ulonglong)local_298[0] * 8) + 0x20)
                           == 1.0)) && (*(double *)(lVar2 + 0x20) == 0.0)) {
                        lVar2 = *(longlong *)(pCVar10 + (ulonglong)uVar1 * 8);
                        uVar7 = 0xffffffff;
                        uVar5 = *(uint *)(lVar2 + 0x54);
                        if (uVar5 <= *(uint *)(lVar2 + 0x58)) {
                          do {
                            uVar8 = 0;
                            pCVar9 = (CShaderProgram *)(ulonglong)uVar5;
                            lVar4 = *(longlong *)(self->field_0x28 + (longlong)pCVar9 * 8);
                            if ((*(int *)(lVar4 + 0x10) != 0) && (*(int *)(lVar4 + 4) != 0)) {
                              do {
                                pCVar9 = (CShaderProgram *)
                                         (ulonglong)*(uint *)(*(longlong *)(lVar4 + 8) + uVar8 * 4);
                                local_2e0 = *(ulonglong *)(self->field_0x20 + (longlong)pCVar9 * 8);
                                uVar12 = *(uint *)(local_2e0 + 8);
                                pCVar10 = (CD3DXNEW *)(ulonglong)uVar12;
                                if ((uVar12 != 0xffffffff) &&
                                   (pCVar9 = *(CShaderProgram **)
                                              (self->field_0x20 + (longlong)pCVar10 * 8),
                                   *(int *)&pCVar9->field_0x48 != -1)) {
                                  pCVar9 = (CShaderProgram *)(ulonglong)*(uint *)&pCVar9->field_0x48
                                  ;
                                  puVar3 = *(uint **)(self->field_0x28 + (longlong)pCVar9 * 8);
                                  if ((*puVar3 & 0xfff00000) == 0x10000000) {
                                    for (pCVar9 = (CShaderProgram *)0x0;
                                        (uint)pCVar9 < (*puVar3 & 0xfffff);
                                        pCVar9 = (CShaderProgram *)(ulonglong)((uint)pCVar9 + 1)) {
                                      if (*(uint *)(*(longlong *)(puVar3 + 6) + (longlong)pCVar9 * 4
                                                   ) == uVar12) {
                                        pCVar10 = (CD3DXNEW *)
                                                  (ulonglong)
                                                  *(uint *)(*(longlong *)(puVar3 + 2) +
                                                           (longlong)pCVar9 * 4);
                                        goto LAB_18016bc13;
                                      }
                                    }
                                  }
                                  else {
LAB_18016bc13:
                                    if ((uint)pCVar10 == uVar1) {
                                      if (uVar7 == 0xffffffff) {
                                        uVar7 = CBaseProgram__AddPool
                                                          ((CBaseProgram *)self,"al",0x15,0xffffffff
                                                           ,(uint)puVar13);
                                        puVar13 = (ulonglong *)0x0;
                                        pCVar10 = (CD3DXNEW *)(ulonglong)uVar7;
                                        pCVar9 = self;
                                        uVar7 = CBaseProgram__AddArgument
                                                          ((CBaseProgram *)self,uVar7,0,0,0.0);
                                      }
                                      *(uint *)(local_2e0 + 8) = uVar7;
                                      if (*(int *)(local_2e0 + 0x38) != -1) {
                                        pCVar9 = (CShaderProgram *)self->field_0x20;
                                        pCVar10 = *(CD3DXNEW **)
                                                   (pCVar9->pad_0x30 +
                                                   (ulonglong)*(uint *)(local_2e0 + 0x38) * 8 +
                                                   -0x30);
                                        *(uint *)(pCVar10 + 8) = uVar7;
                                      }
                                    }
                                  }
                                }
                                uVar12 = (int)uVar8 + 1;
                                uVar8 = (ulonglong)uVar12;
                              } while (uVar12 < *(uint *)(lVar4 + 4));
                            }
                            this_01 = local_2d0;
                            uVar5 = uVar5 + 1;
                          } while (uVar5 <= *(uint *)(lVar2 + 0x58));
                          local_2d0 = this_01;
                          if (uVar7 != 0xffffffff) {
                            this_02 = CInstruction__operator_new((__uint64)pCVar9,pCVar10);
                            if (this_02 == (CInstruction *)0x0) goto LAB_18016bdcd;
                            *(undefined8 *)this_02->pad_0x0 = 0;
                            this_02->field_0x40 = 0;
                            this_02->field_0x8 = 0;
                            *(undefined4 *)&this_02->field_0x10 = 0;
                            this_02->field_0x18 = 0;
                            *(undefined4 *)this_02->pad_0x20 = 0;
                            *(undefined8 *)(this_02->pad_0x20 + 8) = 0;
                            *(undefined4 *)(this_02->pad_0x20 + 0x10) = 0;
                            *(undefined8 *)(this_02->pad_0x20 + 0x18) = 0;
                            *(undefined4 *)&this_02->field_0x48 = 0;
                            *(undefined4 *)((longlong)&this_02->field_0x48 + 4) = 0xffffffff;
                            *(undefined4 *)this_02->pad_0x50 = 0xffffffff;
                            *(undefined4 *)(this_02->pad_0x50 + 4) = 0;
                            this_02->field_0x58 = 0;
                            uVar5 = CInstruction__Initialize(this_02,0x74100001,3,1,0);
                            this_00 = local_2c8;
                            this_03 = this_02;
                            if (((int)uVar5 < 0) ||
                               (uVar5 = CInstruction__Instance(this_02,local_2c8), (int)uVar5 < 0))
                            goto LAB_18016b8a4;
                            *(undefined4 *)this_02->field_0x18 = *(undefined4 *)this_00->field_0x18;
                            *(undefined4 *)this_02->field_0x8 = *(undefined4 *)this_00->field_0x8;
                            lVar2 = *(longlong *)
                                     (self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x8 * 8)
                            ;
                            uVar5 = CBaseProgram__AddArgument
                                              ((CBaseProgram *)self,*(uint *)(lVar2 + 4),
                                               *(uint *)(lVar2 + 0xc),2,0.0);
                            *(uint *)(this_02->field_0x8 + 4) = uVar5;
                            uVar5 = CBaseProgram__AddArgument
                                              ((CBaseProgram *)self,*(uint *)(lVar2 + 4),
                                               *(uint *)(lVar2 + 0xc),2,1.0);
                            *(uint *)(this_02->field_0x8 + 8) = uVar5;
                            uVar5 = CInstruction__Initialize(this_00,this_02);
                            CInstruction___scalar_deleting_destructor_(this_02,uVar5);
                            local_2d0 = this_01;
                            if ((int)uVar5 < 0) goto LAB_18016bdd2;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            lVar6 = MatchComplexTree(self,this_01,(D3DX_MATCHENTRY *)&DAT_1801be320,local_158,
                                     (uint *)&local_2e0,local_298,local_2c0,1,1);
            if (lVar6 == 0) goto LAB_18016b9ca;
          }
        }
        uVar5 = 0;
      }
    }
  }
  else {
    uVar5 = 1;
  }
LAB_18016bdd2:
  return uVar5;
}

// ==========================================================================
// D3DXShader__CShaderProgram__GenerateCode
// Address: 18016be20   Size: 4043 bytes
// Mangled: ?GenerateCode@CShaderProgram@D3DXShader@@UEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXShader__CShaderProgram__GenerateCode(struct ID3DXBuffer *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__GenerateCode(CShaderProgram *self,ID3DXBuffer **param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  undefined1 auVar7[16];
  undefined1 auVar8[16];
  undefined1 auVar9[16];
  undefined1 auVar10[16];
  undefined1 auVar11[16];
  bool bVar12;
  CBuffer *pCVar13;
  ID3DXBuffer **ppIVar14;
  longlong *plVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  HMODULE hModule;
  FARPROC pFVar20;
  __uint64 _Var21;
  void *pvVar22;
  undefined8 uVar23;
  longlong *_Dst;
  longlong *plVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  CD3DXNEW *pCVar28;
  uint *puVar29;
  uint *puVar30;
  ulonglong uVar31;
  uint uVar32;
  void *pvVar33;
  uint uVar34;
  undefined8 *puVar35;
  char *pcVar36;
  ulonglong uVar37;
  CBuffer *local_res8;
  ID3DXBuffer **local_res10;
  longlong *local_res18;
  void *local_res20;
  undefined8 in_stack_ffffffffffffff68;
  void *local_88;
  int *local_80;
  longlong *local_78;
  void *local_70;
  int *local_68;
  void *local_60;
  longlong *local_58;
  undefined8 uStack_50;
  
  uVar37 = 0;
  local_60 = (void *)0x0;
  uVar32 = 0;
  local_res8 = (CBuffer *)((ulonglong)local_res8 & 0xffffffff00000000);
  local_80 = (int *)0x0;
  self->field_0x150 = 0;
  uVar27 = 0;
  pvVar33 = (void *)0x0;
  local_68 = (int *)0x0;
  _Dst = (longlong *)0x0;
  local_res18 = (longlong *)0x0;
  local_78 = (longlong *)0x0;
  local_res20 = (void *)0x0;
  local_88 = (void *)0x0;
  local_70 = (void *)0x0;
  local_res10 = param_1;
  lVar16 = CProgram__GenerateCode((CProgram *)self,param_1);
  if (-1 < lVar16) {
    uVar17 = CBaseProgram__AddPool
                       ((CBaseProgram *)self,"i",0x40311,0xffffffff,(uint)in_stack_ffffffffffffff68)
    ;
    *(uint *)&self->field_0x1e8 = uVar17;
    if (uVar17 != 0xffffffff) {
      iVar18 = (*self->vftable->ValidateArguments)(self);
      if (iVar18 < 0) {
        pvVar33 = (void *)0x0;
LAB_18016c4b9:
        lVar16 = -0x7fffbffb;
LAB_18016cdad:
        plVar24 = local_res18;
        goto LAB_18016bec8;
      }
      plVar24 = (longlong *)self->field_0x218;
      self->field_0x160 = 0;
      self->field_0x168 = 0;
      *(undefined8 *)((longlong)&self->field_0x170 + 4) = 0;
      if (plVar24 != (longlong *)0x0) {
        (**(code **)(*plVar24 + 0x10))(plVar24);
        self->field_0x218 = 0;
      }
      if (((*(byte *)((longlong)&self->field_0xf0 + 4) & 2) == 0) &&
         (((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
           (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)) &&
          (pFVar20 = GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"),
          pFVar20 != (FARPROC)0x0)))) {
        plVar24 = (longlong *)(*pFVar20)();
        self->field_0x218 = plVar24;
        if ((plVar24 != (longlong *)0x0) &&
           (lVar16 = (**(code **)(*plVar24 + 0x18))(plVar24,ValidationError,self,1), lVar16 < 0))
        goto LAB_18016bec2;
      }
      if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) {
        GhidraArrFill(auVar11, ZEXT816(0x20) * ZEXT416((uint)(*(int *)&self->field_0x10 * 2)), sizeof(auVar11));
        pCVar28 = GhidraSub((void *)&(auVar11), 8, 8);
        _Var21 = GhidraSub((void *)&(auVar11), 0, 8);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        pvVar22 = operator_new(_Var21,pCVar28);
        self->field_0x180 = pvVar22;
        if (pvVar22 != (void *)0x0) {
          *(undefined4 *)&self->field_0x188 = 0;
          *(int *)((longlong)&self->field_0x188 + 4) = *(int *)&self->field_0x10 * 2;
          goto LAB_18016c0ff;
        }
        goto LAB_18016cdba;
      }
LAB_18016c0ff:
      uVar17 = (uint)in_stack_ffffffffffffff68;
      *(undefined4 *)((longlong)&self->field_0x198 + 4) = 0xffffffff;
      puVar29 = (uint *)0x0;
      *(undefined4 *)&self->field_0x1b0 = 0;
      puVar30 = puVar29;
      if (*(int *)((longlong)&self->field_0x8 + 4) == 0) {
        uVar26 = 0;
      }
      else {
        do {
          uVar26 = (int)puVar30 + 1;
          puVar29 = (uint *)(ulonglong)uVar26;
          *(undefined4 *)(*(longlong *)(self->field_0x20 + (longlong)puVar30 * 8) + 0x30) = 0;
          uVar19 = *(uint *)((longlong)&self->field_0x8 + 4);
          puVar30 = puVar29;
        } while (uVar26 < uVar19);
        uVar26 = 0;
        if (uVar19 != 0) {
          do {
            puVar29 = *(uint **)(self->field_0x20 + uVar37 * 8);
            lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)puVar29[1] * 8);
            if ((*puVar29 & 0x10000000) == 0) {
              if (((*(uint *)(lVar1 + 8) & 0x210) == 0x10) || ((*(byte *)(lVar1 + 8) & 0x20) != 0))
              {
                (*self->vftable->IndexSemantic)(self,puVar29,0);
                uVar19 = *(uint *)((longlong)&self->field_0x8 + 4);
              }
              if ((*(byte *)(lVar1 + 8) & 0x80) != 0) {
                uVar26 = uVar26 + 1;
              }
            }
            uVar17 = (uint)in_stack_ffffffffffffff68;
            uVar34 = (int)uVar37 + 1;
            uVar37 = (ulonglong)uVar34;
          } while (uVar34 < uVar19);
        }
      }
      uVar34 = 0;
      uVar19 = *(uint *)(self->pad_0x60 + 4);
      if (uVar19 < uVar26) {
        local_58 = (longlong *)0x0;
        uStack_50 = 0;
        uVar23 = D3DXGetTargetDescByVersion(*(uint *)&self->field_0xf0,puVar29,(undefined8 *)&local_58);
        if (-1 < (int)uVar23) {
          if (uVar19 == 0) {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x11c1,
                            "%s target does not support texture lookups",local_58);
          }
          else {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x119e,
                            "maximum number of samplers exceeded. %s target can have a maximum of %i samplers"
                            ,local_58,uVar19);
          }
        }
        goto LAB_18016c4b9;
      }
      if ((*(uint *)&self->field_0xf0 & 0xffff0000) == 0xfffe0000) {
        uVar17 = 0x204;
        lVar16 = CombineConstants(self,*(uint *)&self->field_0x98,*(uint *)&self->field_0x40,0x10,
                                  0x204,'v');
        if (-1 < lVar16) goto LAB_18016c253;
LAB_18016cde4:
        plVar24 = (longlong *)0x0;
        goto LAB_18016bec8;
      }
LAB_18016c253:
      if ((*(uint *)&self->field_0xf0 & 0xffff0000) == 0xffff0000) {
        uVar17 = 0;
        lVar16 = CombineConstants(self,0xffffffff,*(uint *)(self->pad_0x60 + 4),0x80,0,'s');
        if (lVar16 < 0) goto LAB_18016cde4;
      }
      if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
        puVar35 = (undefined8 *)self->field_0x20;
        uVar37 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
        do {
          puVar29 = (uint *)*puVar35;
          if ((*puVar29 & 0x10000000) == 0) {
            uVar26 = puVar29[1];
            puVar30 = puVar29 + 3;
            if ((*(uint *)&self->field_0xa0 == uVar26) && (uVar27 < *puVar30 + 1)) {
              uVar27 = *puVar30 + 1;
            }
            else if ((*(uint *)&self->field_0x98 == uVar26) && (uVar32 < *puVar30 + 1)) {
              uVar32 = *puVar30 + 1;
            }
            else if ((*(uint *)((longlong)&self->field_0x98 + 4) == uVar26) &&
                    (uVar34 < *puVar30 + 1)) {
              uVar34 = *puVar30 + 1;
            }
            else if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar26 * 8) + 8) & 0x80
                      ) != 0) && ((uint)pvVar33 < puVar29[3] + 1)) {
              pvVar33 = (void *)(ulonglong)(puVar29[3] + 1);
            }
          }
          puVar35 = puVar35 + 1;
          uVar37 = uVar37 - 1;
        } while (uVar37 != 0);
        local_res8 = (CBuffer *)CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),uVar34);
      }
      uVar37 = CONCAT44(0,uVar32);
      GhidraSub((void *)&(auVar11), 8, 8) = 0;
      GhidraSub((void *)&(auVar11), 0, 8) = uVar37;
      pCVar28 = SUB168(ZEXT816(8) * auVar11,8);
      _Var21 = SUB168(ZEXT816(8) * auVar11,0);
      if (pCVar28 != (CD3DXNEW *)0x0) {
        _Var21 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var21,pCVar28);
      local_58 = _Dst;
      if (_Dst == (longlong *)0x0) {
LAB_18016cdba:
        lVar16 = -0x7ff8fff2;
      }
      else {
        uVar31 = CONCAT44(0,uVar34);
        GhidraSub((void *)&(auVar3), 8, 8) = 0;
        GhidraSub((void *)&(auVar3), 0, 8) = uVar31;
        pCVar28 = SUB168(ZEXT816(8) * auVar3,8);
        _Var21 = SUB168(ZEXT816(8) * auVar3,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        plVar24 = operator_new(_Var21,pCVar28);
        local_res18 = plVar24;
        if (plVar24 == (longlong *)0x0) goto LAB_18016cdba;
        GhidraSub((void *)&(auVar4), 8, 8) = 0;
        GhidraSub((void *)&(auVar4), 0, 8) = pvVar33;
        pCVar28 = SUB168(ZEXT816(8) * auVar4,8);
        _Var21 = SUB168(ZEXT816(8) * auVar4,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        local_78 = operator_new(_Var21,pCVar28);
        if (local_78 == (longlong *)0x0) goto LAB_18016cdba;
        GhidraSub((void *)&(auVar5), 8, 8) = 0;
        GhidraSub((void *)&(auVar5), 0, 8) = uVar37;
        pCVar28 = SUB168(ZEXT816(4) * auVar5,8);
        _Var21 = SUB168(ZEXT816(4) * auVar5,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        local_60 = operator_new(_Var21,pCVar28);
        if (local_60 == (void *)0x0) goto LAB_18016cdba;
        GhidraSub((void *)&(auVar6), 8, 8) = 0;
        GhidraSub((void *)&(auVar6), 0, 8) = uVar31;
        pCVar28 = SUB168(ZEXT816(4) * auVar6,8);
        _Var21 = SUB168(ZEXT816(4) * auVar6,0);
        if (pCVar28 != (CD3DXNEW *)0x0) {
          _Var21 = 0xffffffffffffffff;
        }
        local_res20 = operator_new(_Var21,pCVar28);
        if (local_res20 == (void *)0x0) goto LAB_18016cdba;
        memset(_Dst,0,uVar37 * 8);
        memset(plVar24,0,uVar31 * 8);
        memset(local_78,0,(longlong)pvVar33 * 8);
        for (uVar37 = 0; (uint)uVar37 < *(uint *)((longlong)&self->field_0x8 + 4);
            uVar37 = (ulonglong)((uint)uVar37 + 1)) {
          puVar29 = *(uint **)(self->field_0x20 + uVar37 * 8);
          if ((*puVar29 & 0x10000000) == 0) {
            uVar27 = puVar29[1];
            if (*(uint *)((longlong)&self->field_0x98 + 4) == uVar27) {
              if (puVar29[0x1e] == 0xffffffff) {
                pcVar36 = "internal error: output register missing semantic";
LAB_18016c4a4:
                CProgram__Error((CProgram *)self,(CNode *)0x0,0,pcVar36);
                goto LAB_18016c4b1;
              }
              plVar24[puVar29[3]] = (longlong)puVar29;
            }
            else if (*(uint *)&self->field_0x98 == uVar27) {
              if (puVar29[0x1e] == 0xffffffff) {
                pcVar36 = "internal error: input register missing semantic";
                goto LAB_18016c4a4;
              }
              _Dst[puVar29[3]] = (longlong)puVar29;
            }
            else if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar27 * 8) + 8) & 0x80)
                     != 0) {
              local_78[puVar29[3]] = (longlong)puVar29;
            }
          }
        }
        uVar37 = 0;
        uVar27 = 0;
        if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
          do {
            lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar27 * 8);
            if ((*(int *)&self->field_0x98 == *(int *)(lVar1 + 4)) && (uVar26 = 0, uVar32 != 0)) {
              plVar24 = _Dst;
              do {
                if ((*plVar24 != 0) && (*(int *)(lVar1 + 0x78) == *(int *)(*plVar24 + 0x78))) {
                  *(uint *)(lVar1 + 0xc) = uVar26;
                }
                uVar26 = uVar26 + 1;
                plVar24 = plVar24 + 1;
              } while (uVar26 < uVar32);
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 < *(uint *)((longlong)&self->field_0x8 + 4));
        }
        memset(_Dst,0,(ulonglong)uVar32 << 3);
        uVar27 = 0;
        if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
          do {
            lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar27 * 8);
            if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8
                          ) & 0x214) == 0x10) {
              _Dst[*(uint *)(lVar1 + 0xc)] = lVar1;
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 < *(uint *)((longlong)&self->field_0x8 + 4));
        }
        uVar27 = 0;
        if (uVar32 != 0) {
          uVar31 = (ulonglong)uVar32;
          plVar24 = _Dst;
          do {
            if (((uint *)*plVar24 != (uint *)0x0) && ((*(uint *)*plVar24 & 0x10000000) == 0)) {
              uVar27 = uVar27 + 1;
            }
            plVar24 = plVar24 + 1;
            uVar31 = uVar31 - 1;
          } while (uVar31 != 0);
        }
        lVar16 = PortConstraints(self);
        if (((-1 < lVar16) && (lVar16 = (*self->vftable->GetRenderState_0x58)(self), -1 < lVar16))
           && ((((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0 &&
                ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x200000) == 0)) ||
               ((lVar16 = D3DXShader__CShaderProgram__Reset(self), -1 < lVar16 &&
                (lVar16 = (*self->vftable->GetRenderState_0x50)(self), -1 < lVar16)))))) {
          if (*(int *)&self->field_0x1f0 != 0) {
            uVar17 = CBaseProgram__AddPool((CBaseProgram *)self,"l",0x351,0xffffffff,uVar17);
            if (uVar17 == 0xffffffff) goto LAB_18016cdba;
            while (uVar26 = (uint)uVar37, uVar26 < 8) {
              uVar19 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,uVar17,uVar26 >> 2,uVar26 & 3,
                                  (double)(&DAT_1801be080)[uVar37]);
              *(uint *)(self->pad_0x1f8 + uVar37 * 4 + -4) = uVar19;
              if (uVar19 == 0xffffffff) goto LAB_18016cdba;
              uVar37 = (ulonglong)(uVar26 + 1);
            }
          }
          lVar16 = CombineConstants(self,*(uint *)((longlong)&self->field_0x90 + 4),
                                    *(uint *)&self->field_0x50,0x200,0x42080,'c');
          if (((-1 < lVar16) &&
              (lVar16 = CombineConstants(self,*(uint *)(self->pad_0xb0 + 4),
                                         *(uint *)&self->field_0x78,0x2200,0x80,'b'), -1 < lVar16))
             && (lVar16 = CombineConstants(self,*(uint *)&self->field_0xc8,
                                           *(uint *)&self->field_0x58,0x40200,0x80,'i'), -1 < lVar16
                )) {
            self->field_0x150 = 0;
            if (*(int *)&self->field_0x10 == 0) {
              uVar23 = 0;
            }
            else {
              uVar23 = *(undefined8 *)self->field_0x28;
            }
            self->field_0x148 = uVar23;
            *(undefined4 *)&self->field_0x140 = 0;
            lVar16 = (*self->vftable->SetVertexShader_0x70)(self);
            if (-1 < lVar16) {
              uVar17 = 0;
              uVar37 = 0;
              if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
                plVar24 = (longlong *)self->field_0x20;
                uVar31 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
                do {
                  lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(*plVar24 + 4) * 8);
                  if ((((*(uint *)(lVar1 + 8) & 0x100) != 0) && (*(int *)(*plVar24 + 8) == -1)) &&
                     (((*(uint *)(lVar1 + 8) & 0x800) == 0 ||
                      (*(int *)((longlong)&self->field_0x1b8 + 4) != 0)))) {
                    uVar37 = (ulonglong)((int)uVar37 + 1);
                  }
                  plVar24 = plVar24 + 1;
                  uVar31 = uVar31 - 1;
                } while (uVar31 != 0);
              }
              uVar31 = CONCAT44(0,(int)uVar37 * 4);
              GhidraSub((void *)&(auVar7), 8, 8) = 0;
              GhidraSub((void *)&(auVar7), 0, 8) = uVar31;
              pCVar28 = SUB168(ZEXT816(4) * auVar7,8);
              _Var21 = SUB168(ZEXT816(4) * auVar7,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              local_88 = operator_new(_Var21,pCVar28);
              if (local_88 == (void *)0x0) goto LAB_18016cdba;
              GhidraSub((void *)&(auVar8), 8, 8) = 0;
              GhidraSub((void *)&(auVar8), 0, 8) = uVar37;
              pCVar28 = SUB168(ZEXT816(4) * auVar8,8);
              _Var21 = SUB168(ZEXT816(4) * auVar8,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              local_80 = operator_new(_Var21,pCVar28);
              if (local_80 == (int *)0x0) goto LAB_18016c4b1;
              memset(local_88,0,uVar31 * 4);
              memset(local_80,0,uVar37 * 4);
              uVar37 = 0;
              if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
                do {
                  lVar1 = *(longlong *)(self->field_0x20 + uVar37 * 8);
                  lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8);
                  if ((((*(uint *)(lVar2 + 8) & 0x100) != 0) && (*(int *)(lVar1 + 8) == -1)) &&
                     (((*(int *)(lVar1 + 0x38) == -1 && ((*(uint *)(lVar2 + 8) & 0x40000) == 0)) &&
                      (((*(uint *)(lVar2 + 8) & 0x800) == 0 ||
                       (*(int *)((longlong)&self->field_0x1b8 + 4) != 0)))))) {
                    uVar31 = 0;
                    if (uVar17 != 0) {
                      piVar25 = local_80;
                      do {
                        if (*piVar25 == *(int *)(lVar1 + 0xc)) break;
                        uVar26 = (int)uVar31 + 1;
                        uVar31 = (ulonglong)uVar26;
                        piVar25 = piVar25 + 1;
                      } while (uVar26 < uVar17);
                    }
                    if ((uint)uVar31 == uVar17) {
                      uVar17 = uVar17 + 1;
                      local_80[uVar31] = *(int *)(lVar1 + 0xc);
                    }
                    *(float *)((longlong)local_88 +
                              (ulonglong)(*(int *)(lVar1 + 0x10) + (uint)uVar31 * 4) * 4) =
                         (float)*(double *)(lVar1 + 0x20);
                  }
                  uVar26 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar26;
                } while (uVar26 < *(uint *)((longlong)&self->field_0x8 + 4));
              }
              uVar37 = 0;
              while (uVar26 = (uint)uVar37, uVar26 < uVar17) {
                lVar16 = (*self->vftable->EmitDEF)
                                   (self,local_80[uVar37],
                                    (void *)((longlong)local_88 + (ulonglong)(uVar26 * 4) * 4));
                if (lVar16 < 0) goto LAB_18016cdbf;
                uVar37 = (ulonglong)(uVar26 + 1);
              }
              uVar37 = 0;
              uVar17 = 0;
              if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
                plVar24 = (longlong *)self->field_0x20;
                uVar31 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
                do {
                  if (((*(uint *)(*(longlong *)
                                   (self->field_0x18 + (ulonglong)*(uint *)(*plVar24 + 4) * 8) + 8)
                       & 0x100) != 0) && (*(int *)(*plVar24 + 8) == -1)) {
                    uVar37 = (ulonglong)((int)uVar37 + 1);
                  }
                  plVar24 = plVar24 + 1;
                  uVar31 = uVar31 - 1;
                } while (uVar31 != 0);
              }
              uVar31 = CONCAT44(0,(int)uVar37 * 4);
              GhidraSub((void *)&(auVar9), 8, 8) = 0;
              GhidraSub((void *)&(auVar9), 0, 8) = uVar31;
              pCVar28 = SUB168(ZEXT816(4) * auVar9,8);
              _Var21 = SUB168(ZEXT816(4) * auVar9,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              local_70 = operator_new(_Var21,pCVar28);
              if (local_70 == (void *)0x0) goto LAB_18016cdba;
              GhidraSub((void *)&(auVar10), 8, 8) = 0;
              GhidraSub((void *)&(auVar10), 0, 8) = uVar37;
              pCVar28 = SUB168(ZEXT816(4) * auVar10,8);
              _Var21 = SUB168(ZEXT816(4) * auVar10,0);
              if (pCVar28 != (CD3DXNEW *)0x0) {
                _Var21 = 0xffffffffffffffff;
              }
              local_68 = operator_new(_Var21,pCVar28);
              if (local_68 == (int *)0x0) {
LAB_18016c4b1:
                pvVar33 = local_res20;
                goto LAB_18016c4b9;
              }
              memset(local_70,0,uVar31 * 4);
              memset(local_68,0,uVar37 * 4);
              uVar37 = 0;
              if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
                do {
                  lVar1 = *(longlong *)(self->field_0x20 + uVar37 * 8);
                  lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8);
                  if (((((*(uint *)(lVar2 + 8) & 0x100) != 0) && (*(int *)(lVar1 + 8) == -1)) &&
                      (*(int *)(lVar1 + 0x38) == -1)) && ((*(uint *)(lVar2 + 8) & 0x40000) != 0)) {
                    uVar31 = 0;
                    if (uVar17 != 0) {
                      piVar25 = local_68;
                      do {
                        if (*piVar25 == *(int *)(lVar1 + 0xc)) break;
                        uVar26 = (int)uVar31 + 1;
                        uVar31 = (ulonglong)uVar26;
                        piVar25 = piVar25 + 1;
                      } while (uVar26 < uVar17);
                    }
                    if ((uint)uVar31 == uVar17) {
                      uVar17 = uVar17 + 1;
                      local_68[uVar31] = *(int *)(lVar1 + 0xc);
                    }
                    *(int *)((longlong)local_70 +
                            (ulonglong)(*(int *)(lVar1 + 0x10) + (uint)uVar31 * 4) * 4) =
                         (int)(longlong)*(double *)(lVar1 + 0x20);
                  }
                  uVar26 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar26;
                } while (uVar26 < *(uint *)((longlong)&self->field_0x8 + 4));
                _Dst = local_58;
              }
              uVar37 = 0;
              while (uVar26 = (uint)uVar37, uVar26 < uVar17) {
                lVar16 = (*self->vftable->EmitDEFi)
                                   (self,local_68[uVar37],
                                    (void *)((longlong)local_70 + (ulonglong)(uVar26 * 4) * 4));
                if (lVar16 < 0) goto LAB_18016cdbf;
                uVar37 = (ulonglong)(uVar26 + 1);
              }
              if (*(uint *)((longlong)&self->field_0x58 + 4) < uVar27) {
                CProgram__Error((CProgram *)self,(CNode *)0x0,0x119a,
                                "maximum number of inputs exceeded");
                goto LAB_18016c4b1;
              }
              bVar12 = false;
              uVar37 = 0;
              if (uVar32 != 0) {
                plVar24 = _Dst;
                do {
                  puVar29 = (uint *)*plVar24;
                  if (((puVar29 != (uint *)0x0) && ((*puVar29 & 0x10000000) == 0)) &&
                     (iVar18 = (*self->vftable->SetVertexShader_0x88)
                                         (self,puVar29,(void *)(uVar37 * 4 + (longlong)local_60)),
                     iVar18 < 0)) {
                    bVar12 = true;
                  }
                  uVar27 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar27;
                  plVar24 = plVar24 + 1;
                } while (uVar27 < uVar32);
              }
              lVar16 = (*self->vftable->FindObjectDims)(self);
              if (lVar16 < 0) goto LAB_18016cdbf;
              if ((int)pvVar33 != 0) {
                plVar24 = local_78;
                do {
                  if ((*plVar24 != 0) &&
                     (iVar18 = (*self->vftable->SetVertexShader_0x90)(self), iVar18 < 0)) {
                    bVar12 = true;
                  }
                  plVar24 = plVar24 + 1;
                  pvVar33 = (void *)((longlong)pvVar33 + -1);
                } while (pvVar33 != (void *)0x0);
              }
              pvVar33 = local_res20;
              plVar15 = local_res18;
              uVar27 = (uint)local_res8;
              uVar37 = 0;
              if ((*(byte *)&self->field_0x88 & 0x80) == 0) {
                if ((uint)local_res8 != 0) {
                  plVar24 = local_res18;
                  do {
                    if ((*plVar24 != 0) &&
                       (iVar18 = (*self->vftable->DestRegister)
                                           (self,*plVar24,(void *)((longlong)pvVar33 + uVar37 * 4),0
                                            ,0), iVar18 < 0)) {
                      bVar12 = true;
                    }
                    uVar32 = (int)uVar37 + 1;
                    uVar37 = (ulonglong)uVar32;
                    plVar24 = plVar24 + 1;
                  } while (uVar32 < uVar27);
                }
              }
              else if ((uint)local_res8 != 0) {
                plVar24 = local_res18;
                do {
                  if ((*plVar24 != 0) &&
                     (iVar18 = (*self->vftable->SetVertexShader_0x88)
                                         (self,*plVar24,(void *)((longlong)pvVar33 + uVar37 * 4)),
                     iVar18 < 0)) {
                    bVar12 = true;
                  }
                  uVar32 = (int)uVar37 + 1;
                  uVar37 = (ulonglong)uVar32;
                  plVar24 = plVar24 + 1;
                } while (uVar32 < uVar27);
              }
              plVar24 = local_res18;
              if (bVar12) {
                lVar16 = -0x7fffbffb;
                plVar24 = plVar15;
                goto LAB_18016bec8;
              }
              for (uVar32 = 0; uVar32 < uVar27; uVar32 = uVar32 + 1) {
                if (local_res18[uVar32] != 0) {
                  for (uVar17 = 0; uVar17 < uVar32; uVar17 = uVar17 + 1) {
                    if ((local_res18[uVar17] != 0) &&
                       (*(int *)((longlong)pvVar33 + (ulonglong)uVar32 * 4) ==
                        *(int *)((longlong)pvVar33 + (ulonglong)uVar17 * 4))) {
                      CProgram__Error((CProgram *)self,*(CNode **)(local_res18[uVar32] + 0x70),
                                      0x1198,"overlapping output semantics");
                      goto LAB_18016c4b9;
                    }
                  }
                }
              }
              if (((((((*(uint *)((longlong)&self->field_0x80 + 4) & 0x400000) == 0) &&
                     (lVar16 = D3DXShader__CShaderProgram__Reset(self), lVar16 < 0)) ||
                    (lVar16 = (*self->vftable->GetRenderState)(self), lVar16 < 0)) ||
                   (((self->field_0x110 != 0 && (lVar16 = EmitPreShader(self), lVar16 < 0)) ||
                    ((lVar16 = EmitSymbolTable(self), lVar16 < 0 ||
                     (((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0 &&
                      (lVar16 = D3DXShader__CShaderProgram__EmitDebugInfo(self), lVar16 < 0)))))))) ||
                  (lVar16 = D3DXShader__CShaderProgram__Emit(self,0xffff), lVar16 < 0)) ||
                 ((lVar16 = ValidateInst(self), lVar16 < 0 ||
                  ((((longlong *)self->field_0x218 != (longlong *)0x0 &&
                    (*(int *)&self->field_0x100 == 0)) &&
                   (lVar16 = (**(code **)(*(longlong *)self->field_0x218 + 0x28))((void *)(self->field_0x218)), lVar16 < 0)))))
                 ) goto LAB_18016bec8;
              ppIVar14 = local_res10;
              if (local_res10 == (ID3DXBuffer **)0x0) {
LAB_18016cdab:
                lVar16 = 0;
              }
              else {
                local_res8 = (CBuffer *)0x0;
                lVar16 = D3DXCore__CBuffer__Create(*(int *)&self->field_0x168 << 2,&local_res8);
                pCVar13 = local_res8;
                if (-1 < lVar16) {
                  uVar27 = *(uint *)&self->field_0x168;
                  pvVar22 = (void *)(*local_res8->vftable->GetInputNode)(local_res8);
                  memcpy(pvVar22,(void *)self->field_0x160,(ulonglong)uVar27 << 2);
                  *ppIVar14 = (ID3DXBuffer *)pCVar13;
                  goto LAB_18016cdab;
                }
              }
              goto LAB_18016cdad;
            }
          }
        }
      }
LAB_18016cdbf:
      pvVar33 = local_res20;
      plVar24 = local_res18;
      goto LAB_18016bec8;
    }
    lVar16 = -0x7ff8fff2;
  }
LAB_18016bec2:
  pvVar33 = (void *)0x0;
  plVar24 = (longlong *)0x0;
LAB_18016bec8:
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(plVar24);
  BasePrivate__Delete(local_60);
  BasePrivate__Delete(pvVar33);
  BasePrivate__Delete((void *)0x0);
  BasePrivate__Delete(local_88);
  BasePrivate__Delete(local_80);
  BasePrivate__Delete(local_78);
  BasePrivate__Delete(local_70);
  BasePrivate__Delete(local_68);
  BasePrivate__Delete((void *)self->field_0x160);
  self->field_0x160 = 0;
  BasePrivate__Delete((void *)self->field_0x180);
  self->field_0x180 = 0;
  if ((longlong *)self->field_0x218 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x218 + 0x10))(self->field_0x218);
    self->field_0x218 = 0;
  }
  return lVar16;
}

// ==========================================================================
// D3DXShader__CShaderProgram__GroupIfs
// Address: 18016cdf4   Size: 2853 bytes
// Mangled: ?GroupIfs@CShaderProgram@D3DXShader@@IEAAJIIPEAI000IHHII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__GroupIfs(unsigned int,unsigned int,unsigned
   int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned
   int,int,int,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__GroupIfs
          (CShaderProgram *self,uint param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5,
          uint *param_6,uint param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  CD3DXNEW *pCVar1;
  CD3DXNEW *pCVar2;
  CInstruction *pCVar3;
  longlong lVar4;
  uint *puVar5;
  longlong lVar6;
  bool bVar7;
  long lVar8;
  uint uVar9;
  CInstruction *pCVar10;
  uint uVar11;
  CShaderProgram *pCVar12;
  CInstruction *this_00;
  CArgument *this_01;
  ulong uVar13;
  longlong lVar14;
  CD3DXNEW *pCVar15;
  void *_Src;
  CArgument *pCVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  CShaderProgram *pCVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 auStackY_918[32];
  uint local_8b8;
  uint local_8b4;
  uint local_8b0;
  uint local_8ac;
  uint *local_8a8;
  uint local_8a0;
  uint local_89c;
  uint local_898 [2];
  uint *local_890;
  uint local_888 [2];
  uint *local_880;
  CShaderProgram *local_878;
  uint *local_870;
  CD3DXNEW local_868 [512];
  uint local_668 [128];
  CD3DXNEW local_468 [512];
  uint local_268 [128];
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_918;
  uVar27 = *param_3;
  local_880 = param_5;
  local_8a8 = param_6;
  local_890 = param_4;
  local_8b8 = 0;
  local_89c = 0;
  local_8b0 = param_2;
  local_8ac = param_1;
  local_878 = self;
  local_870 = param_3;
LAB_18016ce72:
  do {
    puVar18 = local_890;
    puVar20 = local_8a8;
    uVar9 = local_8b0;
    uVar19 = local_8ac;
LAB_18016ce79:
    while( true ) {
      if (param_7 <= uVar27) {
        return 0;
      }
      pCVar3 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar27 * 8);
      uVar11 = *(uint *)pCVar3->pad_0x0;
      uVar25 = uVar11 & 0xfff00000;
      uVar26 = uVar11 & 0xfffff;
      uVar22 = (ulonglong)uVar26;
      local_8b4 = uVar27;
      if (*(int *)&pCVar3->field_0x10 == 0) {
        pcVar24 = "internal error: instruction missing outputs";
        uVar27 = 0x12df;
        goto LAB_18016d907;
      }
      lVar14 = self->field_0x20;
      lVar4 = *(longlong *)(lVar14 + (ulonglong)*(uint *)pCVar3->field_0x18 * 8);
      if (*(uint *)(lVar4 + 0x14) != uVar19) break;
      if ((param_9 == 0) || (uVar25 == 0x11200000)) {
        iVar17 = param_8;
        if ((param_8 != 0) && (*(uint *)(lVar4 + 0x18) != uVar9)) {
          iVar17 = 0;
        }
        if ((((uVar25 == 0x73500000) || (uVar25 == 0x73600000)) || (uVar25 == 0x73700000)) ||
           ((uVar25 == 0x73800000 || (uVar25 == 0x10f00000)))) {
          if (uVar26 != 1) {
            pcVar24 = "internal error: IF with size greater then 1 found";
            goto LAB_18016d88d;
          }
          if (iVar17 != 0) {
            pCVar10 = NewAndIf(self,pCVar3,1);
            if (pCVar10 == (CInstruction *)0x0) {
              return -0x7ff8fff2;
            }
            uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar10);
            if ((int)uVar9 < 0) {
              return uVar9;
            }
          }
          local_89c = 0;
          local_8b8 = 0;
          local_898[0] = uVar27 + 1;
          lVar8 = GroupIfs(self,*(uint *)pCVar3->field_0x18,1,local_898,local_668,(uint *)local_868,
                           &local_8b8,param_7,iVar17,0,0,0);
          if (lVar8 < 0) {
            return lVar8;
          }
          if (iVar17 != 0) {
            pCVar10 = NewAndIf(self,pCVar3,0);
            if (pCVar10 == (CInstruction *)0x0) {
              return -0x7ff8fff2;
            }
            uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar10);
            if ((int)uVar9 < 0) {
              return uVar9;
            }
          }
          pCVar15 = (CD3DXNEW *)(ulonglong)*(uint *)pCVar3->field_0x18;
          pCVar12 = self;
          local_898[0] = uVar27 + 1;
          lVar8 = GroupIfs(self,*(uint *)pCVar3->field_0x18,0,local_898,local_268,(uint *)local_468,
                           &local_89c,param_7,iVar17,0,0,0);
          if (lVar8 < 0) {
            return lVar8;
          }
          if (iVar17 != 0) {
            if (local_8b8 != local_89c) {
LAB_18016d874:
              pcVar24 = "internal error: endif mismatch";
              goto LAB_18016d87b;
            }
            if (local_89c != 0) {
              pCVar15 = (CD3DXNEW *)0x0;
              uVar22 = (ulonglong)local_89c;
              pCVar21 = (CShaderProgram *)&DAT_00000001;
              do {
                pCVar1 = local_868 + (longlong)pCVar15;
                pCVar2 = local_468 + (longlong)pCVar15;
                pCVar15 = pCVar15 + 4;
                pCVar12 = (CShaderProgram *)0x0;
                if (*(int *)pCVar2 == *(int *)pCVar1) {
                  pCVar12 = pCVar21;
                }
                uVar22 = uVar22 - 1;
                pCVar21 = pCVar12;
              } while (uVar22 != 0);
              if ((int)pCVar12 == 0) goto LAB_18016d874;
            }
            pCVar10 = CInstruction__operator_new((__uint64)pCVar12,pCVar15);
            if (pCVar10 == (CInstruction *)0x0) {
              return -0x7ff8fff2;
            }
            *(undefined8 *)pCVar10->pad_0x0 = 0;
            *(undefined4 *)((longlong)&pCVar10->field_0x48 + 4) = 0xffffffff;
            *(undefined4 *)pCVar10->pad_0x50 = 0xffffffff;
            pCVar10->field_0x8 = 0;
            *(undefined4 *)&pCVar10->field_0x10 = 0;
            pCVar10->field_0x18 = 0;
            *(undefined4 *)pCVar10->pad_0x20 = 0;
            *(undefined8 *)(pCVar10->pad_0x20 + 8) = 0;
            *(undefined4 *)(pCVar10->pad_0x20 + 0x10) = 0;
            *(undefined8 *)(pCVar10->pad_0x20 + 0x18) = 0;
            pCVar10->field_0x40 = 0;
            *(undefined4 *)&pCVar10->field_0x48 = 0;
            *(undefined4 *)(pCVar10->pad_0x50 + 4) = 0;
            pCVar10->field_0x58 = 0;
            uVar9 = CInstruction__Initialize
                              (pCVar10,local_89c & 0xfffff | 0x73400000,local_89c * 2,local_89c,0);
            this_00 = pCVar10;
            if ((int)uVar9 < 0) goto LAB_18016d86b;
            uVar9 = CInstruction__Instance(pCVar10,pCVar3);
            if ((int)uVar9 < 0) goto LAB_18016d86b;
            memcpy((void *)pCVar10->field_0x18,local_468,(ulonglong)local_8b8 << 2);
            memcpy((void *)pCVar10->field_0x8,local_668,(ulonglong)local_8b8 << 2);
            memcpy((void *)(pCVar10->field_0x8 + (ulonglong)local_8b8 * 4),local_268,
                   (ulonglong)local_8b8 * 4);
            uVar27 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar10);
            if ((int)uVar27 < 0) {
              return uVar27;
            }
          }
          *(undefined4 *)(lVar4 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
          puVar18 = local_890;
          puVar20 = local_8a8;
          uVar27 = local_898[0];
          uVar9 = local_8b0;
LAB_18016d5c8:
          uVar19 = local_8ac;
          goto LAB_18016cedf;
        }
        if (uVar25 + 0x8bd00000 < 0x400001) {
          local_8b8 = 0;
          local_888[0] = uVar27 + 1;
          if (iVar17 != 0) {
            uVar27 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar3);
            if ((int)uVar27 < 0) {
              return uVar27;
            }
            *(undefined4 *)(lVar4 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
          }
          lVar8 = GroupIfs(self,*(uint *)pCVar3->field_0x18,1,local_888,local_668,(uint *)local_868,
                           &local_8b8,param_7,iVar17,0,0,0);
          if (lVar8 < 0) {
            return lVar8;
          }
          uVar27 = local_888[0];
          goto LAB_18016ce72;
        }
        if ((uVar25 == 0x11100000) || (uVar25 == 0x74100000)) goto LAB_18016d0b7;
        if (uVar25 == 0x11200000) {
          if (iVar17 != 0) {
            if (param_9 != 0) {
              if (uVar26 != 0) {
                lVar14 = 0;
                do {
                  puVar18 = (uint *)(pCVar3->field_0x18 + lVar14);
                  lVar14 = lVar14 + 4;
                  lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar18 * 8);
                  *(uint *)(lVar4 + 0x34) = param_11;
                  *(uint *)(lVar4 + 0x30) = param_10;
                  uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
              }
              uVar9 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar3);
              goto LAB_18016d06a;
            }
          }
        }
        else if ((param_8 != 0) && (*(uint *)(lVar4 + 0x18) == uVar9)) {
          uVar9 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar3);
LAB_18016d06a:
          if ((int)uVar9 < 0) {
            return uVar9;
          }
          uVar9 = local_8b0;
          uVar19 = local_8ac;
        }
        uVar27 = uVar27 + 1;
        puVar18 = local_890;
        puVar20 = local_8a8;
      }
      else {
        uVar27 = uVar27 + 1;
LAB_18016cedf:
      }
    }
    if (uVar25 != 0x20700000) {
LAB_18016d8c5:
      *local_870 = uVar27;
      return 0;
    }
    if (param_9 != 0) {
      uVar27 = uVar27 + 1;
      goto LAB_18016ce79;
    }
    puVar5 = (uint *)pCVar3->field_0x8;
    lVar4 = *(longlong *)(lVar14 + (ulonglong)*puVar5 * 8);
    uVar19 = *(uint *)(lVar4 + 0x14);
    pCVar15 = (CD3DXNEW *)(ulonglong)uVar19;
    if (uVar19 != *(uint *)(*(longlong *)(lVar14 + (ulonglong)puVar5[uVar22] * 8) + 0x14)) {
      pcVar24 = "internal error: if block with non matching predicates found";
LAB_18016d88d:
      uVar27 = 0x12e0;
      goto LAB_18016d907;
    }
    if (((puVar18 == (uint *)0x0) || (local_880 == (uint *)0x0)) || (puVar20 == (uint *)0x0)) {
      pcVar24 = "internal error: unexpected endif found";
LAB_18016d87b:
      uVar27 = 0x12e1;
      goto LAB_18016d907;
    }
    if (uVar19 != local_8ac) goto LAB_18016d8c5;
    if (param_8 == 0) {
      uVar27 = uVar27 + 1;
      goto LAB_18016d5c8;
    }
    bVar7 = true;
    uVar19 = 0;
    uVar9 = 0;
    if (*(uint *)(lVar4 + 0x18) != local_8b0) {
      uVar9 = uVar26;
    }
    if (uVar26 != 0) {
      puVar18 = (uint *)pCVar3->field_0x18;
      do {
        pCVar15 = *(CD3DXNEW **)(lVar14 + (ulonglong)*puVar18 * 8);
        lVar6 = *(longlong *)(lVar14 + (ulonglong)puVar5[uVar19 + uVar9] * 8);
        if (((*(int *)(pCVar15 + 0xc) != *(int *)(lVar6 + 0xc)) ||
            (*(int *)(pCVar15 + 0x10) != *(int *)(lVar6 + 0x10))) ||
           ((*(int *)(pCVar15 + 8) != *(int *)(lVar6 + 8) ||
            ((*(int *)(pCVar15 + 4) != *(int *)(lVar6 + 4) ||
             (*(int *)(pCVar15 + 0x3c) != *(int *)(lVar6 + 0x3c))))))) {
          bVar7 = false;
        }
        uVar19 = uVar19 + 1;
        puVar18 = puVar18 + 1;
      } while (uVar19 < uVar26);
    }
    if (0x7f < *local_8a8 + uVar26) {
      pcVar24 = "Conditional block too complex";
      uVar27 = 0x1194;
LAB_18016d907:
      CProgram__Error((CProgram *)self,(CNode *)pCVar3->field_0x58,uVar27,pcVar24);
      return -0x7fffbffb;
    }
    uVar23 = 0;
    if (!bVar7) {
      pCVar10 = CInstruction__operator_new((ulonglong)(*local_8a8 + uVar26),pCVar15);
      if (pCVar10 == (CInstruction *)0x0) {
        return -0x7ff8fff2;
      }
      *(undefined8 *)pCVar10->pad_0x0 = 0;
      pCVar10->field_0x8 = 0;
      *(undefined4 *)&pCVar10->field_0x10 = 0;
      pCVar10->field_0x18 = 0;
      *(undefined4 *)pCVar10->pad_0x20 = 0;
      *(undefined8 *)(pCVar10->pad_0x20 + 8) = 0;
      *(undefined4 *)(pCVar10->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(pCVar10->pad_0x20 + 0x18) = 0;
      pCVar10->field_0x40 = 0;
      *(undefined4 *)&pCVar10->field_0x48 = 0;
      *(undefined4 *)((longlong)&pCVar10->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)pCVar10->pad_0x50 = 0xffffffff;
      *(undefined4 *)(pCVar10->pad_0x50 + 4) = 0;
      pCVar10->field_0x58 = 0;
      uVar9 = CInstruction__Initialize(pCVar10,uVar26 | 0x10000000,uVar26,uVar26,0);
      this_00 = pCVar10;
      if (((int)uVar9 < 0) || (uVar9 = CInstruction__Instance(pCVar10,pCVar3), (int)uVar9 < 0))
      goto LAB_18016d86b;
      uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar10);
      if ((int)uVar9 < 0) goto LAB_18016d868;
      _Src = (void *)pCVar3->field_0x8;
      if (*(uint *)(lVar4 + 0x18) != local_8b0) {
        _Src = (void *)((longlong)_Src + uVar22 * 4);
      }
      memcpy((void *)pCVar10->field_0x8,_Src,uVar22 << 2);
      puVar18 = local_8a8;
      while( true ) {
        uVar9 = (uint)uVar23;
        if (uVar26 <= uVar9) goto LAB_18016d6ab;
        uVar19 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,0,0.0);
        pCVar16 = (CArgument *)(ulonglong)(*puVar18 + uVar9);
        local_890[(longlong)pCVar16] = uVar19;
        if (local_890[*puVar18 + uVar9] == 0xffffffff) break;
        pCVar16 = *(CArgument **)
                   (self->field_0x20 + (ulonglong)*(uint *)(pCVar3->field_0x18 + uVar23 * 4) * 8);
        this_01 = *(CArgument **)(self->field_0x20 + (ulonglong)local_890[*puVar18 + uVar9] * 8);
        puVar20 = local_890;
        lVar8 = CArgument__Initialize(this_01,pCVar16);
        if ((lVar8 < 0) || (lVar8 = CArgument__Instance(this_01,pCVar16), lVar8 < 0)) break;
        *(uint *)(pCVar10->field_0x18 + uVar23 * 4) = puVar20[*puVar18 + uVar9];
        local_880[*puVar18 + uVar9] = *(uint *)(pCVar3->field_0x18 + uVar23 * 4);
        uVar19 = *(uint *)(pCVar3->field_0x8 + uVar23 * 4);
        if (*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar19 * 8) + 0x18) == local_8b0)
        {
          *(uint *)(pCVar10->field_0x8 + uVar23 * 4) = uVar19;
        }
        else {
          *(undefined4 *)(pCVar10->field_0x8 + uVar23 * 4) =
               *(undefined4 *)(pCVar3->field_0x8 + (ulonglong)(uVar9 + uVar26) * 4);
        }
        uVar23 = (ulonglong)(uVar9 + 1);
      }
      CInstruction___scalar_deleting_destructor_(pCVar10,(uint)pCVar16);
      return -0x7ff8fff2;
    }
    uVar19 = 0;
    puVar18 = local_8a8;
    if (uVar26 != 0) {
      lVar14 = 0;
      do {
        local_890[*local_8a8 + uVar19] =
             *(uint *)(pCVar3->field_0x8 + (ulonglong)(uVar19 + uVar9) * 4);
        uVar11 = *local_8a8 + uVar19;
        uVar19 = uVar19 + 1;
        puVar20 = (uint *)(lVar14 + pCVar3->field_0x18);
        lVar14 = lVar14 + 4;
        local_880[uVar11] = *puVar20;
      } while (uVar19 < uVar26);
      self = local_878;
    }
LAB_18016d6ab:
    *puVar18 = *puVar18 + uVar26;
    uVar27 = uVar27 + 1;
  } while( true );
LAB_18016d0b7:
  local_8b8 = 0;
  local_8a0 = uVar27 + 1;
  lVar8 = GroupIfs(self,*(uint *)pCVar3->field_0x18,1,&local_8a0,local_668,(uint *)local_868,
                   &local_8b8,param_7,iVar17,1,local_8ac,uVar9);
  if (lVar8 < 0) {
    return lVar8;
  }
  if (iVar17 != 0) {
    if (uVar25 == 0x11100000) {
      *(uint *)pCVar3->pad_0x0 = uVar26 | 0x74200000;
      uVar9 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar3);
      if ((int)uVar9 < 0) {
        return uVar9;
      }
      *(uint *)pCVar3->pad_0x0 = uVar11;
    }
    else {
      uVar9 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar3);
      if ((int)uVar9 < 0) {
        return uVar9;
      }
    }
    *(undefined4 *)(lVar4 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
  }
  local_8a0 = uVar27 + 1;
  lVar8 = GroupIfs(self,*(uint *)pCVar3->field_0x18,1,&local_8a0,local_668,(uint *)local_868,
                   &local_8b8,param_7,iVar17,0,0,0);
  if (lVar8 < 0) {
    return lVar8;
  }
  if (iVar17 != 0) {
    pCVar15 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0xc0;
    pCVar12 = self;
    uVar27 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0xc0,0,0,0.0);
    if ((uVar27 == 0xffffffff) ||
       (pCVar10 = CInstruction__operator_new((__uint64)pCVar12,pCVar15),
       pCVar10 == (CInstruction *)0x0)) {
      return -0x7ff8fff2;
    }
    *(undefined8 *)pCVar10->pad_0x0 = 0;
    pCVar10->field_0x8 = 0;
    *(undefined4 *)&pCVar10->field_0x10 = 0;
    pCVar10->field_0x18 = 0;
    *(undefined4 *)pCVar10->pad_0x20 = 0;
    *(undefined8 *)(pCVar10->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar10->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar10->pad_0x20 + 0x18) = 0;
    pCVar10->field_0x40 = 0;
    *(undefined4 *)&pCVar10->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar10->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar10->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar10->pad_0x50 + 4) = 0;
    pCVar10->field_0x58 = 0;
    uVar13 = 0x74b00001;
    if (uVar25 != 0x11100000) {
      uVar13 = 0x74a00001;
    }
    uVar9 = CInstruction__Initialize(pCVar10,uVar13,0,1,0);
    if (((int)uVar9 < 0) || (uVar9 = CInstruction__Instance(pCVar10,pCVar3), (int)uVar9 < 0)) {
LAB_18016d868:
      this_00 = pCVar10;
LAB_18016d86b:
      CInstruction___scalar_deleting_destructor_(this_00,uVar9);
      return uVar9;
    }
    *(uint *)pCVar10->field_0x18 = uVar27;
    uVar27 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar10);
    if ((int)uVar27 < 0) {
      return uVar27;
    }
  }
  uVar27 = local_8a0;
  goto LAB_18016ce72;
}

// ==========================================================================
// D3DXShader__CShaderProgram__IndexSemantic
// Address: 18016d920   Size: 733 bytes
// Mangled: ?IndexSemantic@CShaderProgram@D3DXShader@@UEAAJPEAVCArgument@2@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXShader__CShaderProgram__IndexSemantic(class
   D3DXShader__CArgument * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__IndexSemantic(CShaderProgram *self,CArgument *param_1,int param_2)

{
  CNode *pCVar1;
  short *psVar2;
  longlong lVar3;
  bool bVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  CRegisterEntryNode *pCVar10;
  D3DX_SEMANTIC *pDVar11;
  ushort uVar12;
  char *pcVar13;
  undefined1 auStackY_278[32];
  uint local_248 [4];
  char local_238 [512];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_278;
  pCVar1 = (CNode *)param_1->field_0x70;
  local_248[0] = 0;
  if (pCVar1 == (CNode *)0x0) {
    *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
    uVar5 = (*self->vftable->MakeSemantic)(self,0,0);
    *(undefined4 *)&param_1->field_0x78 = uVar5;
    return 0;
  }
  psVar2 = (short *)pCVar1[2].field_0x8;
  lVar3 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8);
  if (*(int *)((longlong)&self->field_0x1b8 + 4) != 0) {
    uVar9 = 0xffffffffffffffff;
    do {
      uVar9 = uVar9 + 1;
    } while (*(char *)((longlong)psVar2 + uVar9) != '\0');
    if ((uVar9 < 3) || (*psVar2 != 0x5f72)) goto LAB_18016da4f;
    bVar4 = 4 < *(uint *)((longlong)&param_1->field_0x78 + 4);
    if (bVar4) {
      CProgram__Error((CProgram *)self,pCVar1,0x11bf,
                      "multi-register semantics are not allowed in fragments \'%s\'");
    }
    pCVar10 = CFragmentRegisterAllocator__GetElement
                        ((CFragmentRegisterAllocator *)&self->field_0x220,(char *)psVar2);
    if (pCVar10 == (CRegisterEntryNode *)0x0) {
      lVar6 = CFragmentRegisterAllocator__AddElement
                        ((CFragmentRegisterAllocator *)&self->field_0x220,(char *)psVar2,
                         *(uint *)&self->field_0x258,1);
      if (lVar6 < 0) {
        return lVar6;
      }
      iVar8 = *(int *)&self->field_0x258;
      *(int *)&self->field_0x258 = iVar8 + 1;
    }
    else {
      iVar8 = *(int *)(pCVar10->pad_0x0 + 8);
    }
    uVar5 = (*self->vftable->MakeSemantic)(self,0xffff,iVar8);
    *(undefined4 *)&param_1->field_0x78 = uVar5;
    local_248[0] = (uint)bVar4;
    goto LAB_18016db48;
  }
LAB_18016da4f:
  if ((*(int *)&param_1->field_0x78 != -1) &&
     (((*(uint *)param_1->pad_0x0 & 0x40000000) != 0 && (param_2 == 0)))) {
    CBaseProgram__CreateArgumentErrorString((CBaseProgram *)self,param_1,local_238,0x200);
    pcVar13 = "invalid %s";
LAB_18016da84:
    CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,pcVar13);
    goto LAB_18016db4c;
  }
  uVar7 = *(uint *)(lVar3 + 8) & 0x210;
  if ((*(byte *)&self->field_0x88 & 0x40) == 0) {
    if (uVar7 != 0x10) {
      if ((*(byte *)(lVar3 + 8) & 0x20) == 0) {
        return 0;
      }
      pDVar11 = (D3DX_SEMANTIC *)self->field_0x138;
      uVar12 = 1;
      goto LAB_18016db2b;
    }
    lVar6 = IndexSemanticFromTable
                      (self,param_1,(D3DX_SEMANTIC *)self->field_0x130,1,(int *)local_248);
    if (lVar6 < 0) {
      return lVar6;
    }
    if ((*(int *)&self->field_0x40 == 2) &&
       (iVar8 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78),
       iVar8 == 0xb)) {
      *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x114;
      param_1->field_0x28 = 0x3ff0000000000000;
      param_1->field_0x20 = 0;
    }
  }
  else if (uVar7 == 0x10) {
    lVar6 = IndexSemanticFromTable
                      (self,param_1,(D3DX_SEMANTIC *)self->field_0x128,2,(int *)local_248);
    if (lVar6 < 0) {
      return lVar6;
    }
    if ((*(int *)&param_1->field_0x78 == 10) && (*(int *)&param_1->field_0x10 == 0)) {
      pcVar13 = "Invalid %s semantics - POSITIONT0";
      goto LAB_18016da84;
    }
  }
  else {
    if ((*(byte *)(lVar3 + 8) & 0x20) == 0) {
      return 0;
    }
    pDVar11 = (D3DX_SEMANTIC *)self->field_0x130;
    uVar12 = 2;
LAB_18016db2b:
    lVar6 = IndexSemanticFromTable(self,param_1,pDVar11,uVar12,(int *)local_248);
    if (lVar6 < 0) {
      return lVar6;
    }
  }
LAB_18016db48:
  if (local_248[0] == 0) {
    return 0;
  }
LAB_18016db4c:
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CShaderProgram__IndexSemanticFromTable
// Address: 18016dc04   Size: 700 bytes
// Mangled: ?IndexSemanticFromTable@CShaderProgram@D3DXShader@@IEAAJPEAVCArgument@2@PEAUD3DX_SEMANTIC@2@GPEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__IndexSemanticFromTable(class
   D3DXShader__CArgument * __ptr64,struct D3DXShader__D3DX_SEMANTIC * __ptr64,unsigned short,int *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__IndexSemanticFromTable
          (CShaderProgram *self,CArgument *param_1,D3DX_SEMANTIC *param_2,ushort param_3,
          int *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  D3DX_SEMANTIC *pDVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_d8[32];
  char *local_b8;
  char *local_b0;
  longlong local_a8;
  uint local_a0;
  ushort local_98;
  int local_94;
  int *local_90;
  char local_88 [64];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_d8;
  local_90 = param_4;
  local_94 = 0;
  *param_4 = 0;
  *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 & 0xbfffffff;
  pcVar1 = *(char **)(param_1->field_0x70 + 0x28);
  local_98 = param_3;
  StringCchCopyA(local_88,0x3f,pcVar1);
  pcVar6 = local_88;
  cVar2 = local_88[0];
  if (local_88[0] != '\0') {
    do {
      if (cVar2 == '_') break;
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar6;
    } while (cVar2 != '\0');
  }
  if (cVar2 == '_') {
    *pcVar6 = '\0';
    iVar3 = _stricmp(pcVar6 + 1,"centroid");
    piVar7 = local_90;
    if (iVar3 != 0) {
      *local_90 = 1;
      *(undefined4 *)&param_1->field_0x78 = 0;
      local_b8 = pcVar1;
      CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,
                      "invalid input semantic \'%s\', only _centroid allowed");
      goto LAB_18016de8d;
    }
    local_94 = 1;
  }
  pcVar6 = local_88;
  while ((local_88[0] != '\0' && (iVar3 = _o_isalpha(local_88[0]), iVar3 != 0))) {
    pcVar6 = pcVar6 + 1;
    local_88[0] = *pcVar6;
  }
  if (*pcVar6 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = atoi(pcVar6);
  }
  if (*pcVar6 != '\0') {
    *pcVar6 = '\0';
    do {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == '\0') break;
      iVar4 = _o_isdigit(*pcVar6);
    } while (iVar4 != 0);
  }
  if (*pcVar6 == '\0') {
    uVar8 = iVar3 + (*(uint *)((longlong)&param_1->field_0x78 + 4) >> 2);
  }
  else {
    uVar8 = 0xffffffff;
  }
  pcVar6 = "output";
  pDVar5 = (D3DX_SEMANTIC *)0x0;
  if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8) +
                8) & 0x20) == 0) {
    pcVar6 = "input";
  }
  for (; *(int *)(param_2 + 0x18) != -1; param_2 = param_2 + 0x30) {
    iVar3 = _stricmp(*(undefined8 *)param_2,local_88);
    if ((iVar3 == 0) && (pDVar5 = param_2, (*(ushort *)(param_2 + 8) & param_3) != 0)) break;
  }
  if ((pDVar5 == (D3DX_SEMANTIC *)0x0) || (*(int *)(param_2 + 0x18) == -1)) {
    *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
    *(undefined4 *)&param_1->field_0x78 = 0;
    piVar7 = local_90;
  }
  else {
    if ((local_94 != 0) && (((byte)pDVar5[0xc] & 1) == 0)) {
      *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
    }
    if (*(longlong *)(pDVar5 + 0x10) != 0) {
      local_b0 = local_88;
      local_b8 = pcVar6;
      local_a8 = *(longlong *)(pDVar5 + 0x10);
      local_a0 = uVar8;
      CProgram__Warning((CProgram *)self,(CNode *)param_1->field_0x70,0x1261,
                        "%s semantics \'%s\' has been deprecated; use \'%s%d\' instead");
    }
    piVar7 = local_90;
    if ((uVar8 < *(uint *)(param_2 + 0x1c)) || (*(uint *)(param_2 + 0x20) <= uVar8)) {
      *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
    }
    if (*(uint *)&param_1->field_0x10 < *(uint *)(param_2 + 0x28)) {
      if ((*(ushort *)(pDVar5 + 8) & local_98) == 0) {
        *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
      }
      *(uint *)&param_1->field_0x78 =
           (*(int *)(pDVar5 + 0x24) + uVar8) * 0x10000 | (uint)*(ushort *)(pDVar5 + 0x18);
      if (local_94 != 0) {
        *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x1000000;
      }
    }
    else {
      *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x40000000;
      local_b8 = local_88;
      *local_90 = 1;
      local_b0 = pcVar6;
      CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x11cb,
                      "invalid type used for \'%s\' %s semantics");
    }
  }
LAB_18016de8d:
  return (uint)(*piVar7 != 0);
}

// ==========================================================================
// D3DXShader__CShaderProgram__MakeSemantic
// Address: 18016ded0   Size: 21 bytes
// Mangled: ?MakeSemantic@CShaderProgram@D3DXShader@@MEAAKKK@Z
// ==========================================================================
/* protected: virtual unsigned long __cdecl D3DXShader__CShaderProgram__MakeSemantic(unsigned
   long,unsigned long) __ptr64 */

ulong __thiscall
D3DXShader__CShaderProgram__MakeSemantic(CShaderProgram *self,ulong param_1,ulong param_2)

{
  return *(uint *)&self->field_0x118 & param_1 |
         param_2 << ((byte)*(undefined4 *)&self->field_0x120 & 0x1f);
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchABS2
// Address: 18016deec   Size: 251 bytes
// Mangled: ?MatchABS2@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchABS2(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchABS2(CShaderProgram *self)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  void *_Dst;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  
  puVar4 = (uint *)self->field_0x148;
  uVar10 = *puVar4 & 0xfffff;
  uVar9 = 0;
  while( true ) {
    uVar8 = (uint)uVar9;
    if (uVar10 <= uVar8) {
      *puVar4 = uVar10 | 0x70000000;
      *(uint *)(self->field_0x148 + 4) = uVar10;
      _Dst = *(void **)(self->field_0x148 + 8);
      memcpy(_Dst,(void *)((longlong)_Dst + (ulonglong)(uVar10 * 2) * 4),(ulonglong)uVar10 << 2);
      return 0;
    }
    lVar5 = *(longlong *)(puVar4 + 2);
    lVar6 = self->field_0x20;
    uVar1 = *(uint *)(lVar5 + (ulonglong)(uVar8 + uVar10) * 4);
    uVar2 = *(uint *)(lVar5 + uVar9 * 4);
    uVar3 = *(uint *)(lVar5 + (ulonglong)(uVar8 + uVar10 * 2) * 4);
    lVar5 = *(longlong *)(lVar6 + (ulonglong)uVar1 * 8);
    lVar7 = *(longlong *)(lVar6 + (ulonglong)uVar2 * 8);
    lVar6 = *(longlong *)(lVar6 + (ulonglong)uVar3 * 8);
    if (((uVar2 != uVar1) ||
        (((uVar1 = *(uint *)(lVar5 + 0x38), uVar1 != uVar3 &&
          ((uVar1 == 0xffffffff || (uVar1 != *(uint *)(lVar6 + 0x38))))) ||
         ((*(uint *)(lVar5 + 0x3c) ^ 0x80000) != *(uint *)(lVar6 + 0x3c))))) ||
       (((uVar1 = *(uint *)(lVar7 + 0x38), uVar1 != uVar3 &&
         ((uVar1 == 0xffffffff || (uVar1 != *(uint *)(lVar6 + 0x38))))) ||
        ((*(uint *)(lVar7 + 0x3c) ^ 0x80000) != *(uint *)(lVar6 + 0x3c))))) break;
    uVar9 = (ulonglong)(uVar8 + 1);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchABS
// Address: 18016dff0   Size: 158 bytes
// Mangled: ?MatchABS@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchABS(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchABS(CShaderProgram *self)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  puVar3 = (uint *)self->field_0x148;
  uVar7 = *puVar3 & 0xfffff;
  uVar9 = 0;
  while( true ) {
    uVar8 = (uint)uVar9;
    if (uVar7 <= uVar8) {
      *puVar3 = uVar7 | 0x70000000;
      *(uint *)(self->field_0x148 + 4) = uVar7;
      return 0;
    }
    lVar4 = *(longlong *)(puVar3 + 2);
    uVar1 = *(uint *)(lVar4 + uVar9 * 4);
    lVar5 = *(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8);
    lVar6 = *(longlong *)
             (self->field_0x20 +
             (ulonglong)*(uint *)(lVar4 + (ulonglong)(uVar8 + uVar7 * 2) * 4) * 8);
    if ((uVar1 != *(uint *)(lVar4 + (ulonglong)(uVar8 + uVar7) * 4)) ||
       (((uVar2 = *(uint *)(lVar6 + 0x38), uVar2 != uVar1 &&
         ((uVar2 == 0xffffffff || (uVar2 != *(uint *)(lVar5 + 0x38))))) ||
        ((*(uint *)(lVar6 + 0x3c) ^ 0x80000) != *(uint *)(lVar5 + 0x3c))))) break;
    uVar9 = (ulonglong)(uVar8 + 1);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchABSModifier
// Address: 18016e098   Size: 134 bytes
// Mangled: ?MatchABSModifier@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchABSModifier(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchABSModifier(CShaderProgram *self)

{
  longlong lVar1;
  long lVar2;
  ulonglong uVar3;
  
  lVar1 = self->field_0x148;
  uVar3 = 0;
  while( true ) {
    if (*(uint *)(lVar1 + 4) <= (uint)uVar3) {
      *(undefined4 *)&self->field_0x1c0 = 0;
      lVar2 = MatchSourceModifier(self,0x100000,0,*(uint **)(lVar1 + 8),0x100000,(CInstruction *)0x0
                                  ,0);
      if (-1 < lVar2) {
        lVar2 = CompressOrigin(self);
      }
      return lVar2;
    }
    if ((*(uint *)(*(longlong *)
                    (self->field_0x18 +
                    (ulonglong)
                    *(uint *)(*(longlong *)
                               (self->field_0x20 +
                               (ulonglong)*(uint *)(*(longlong *)(lVar1 + 8) + uVar3 * 4) * 8) + 4)
                    * 8) + 8) & 0x200) != 0) break;
    uVar3 = (ulonglong)((uint)uVar3 + 1);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchBREAK2
// Address: 18016e128   Size: 460 bytes
// Mangled: ?MatchBREAK2@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchBREAK2(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchBREAK2(CShaderProgram *self)

{
  uint *puVar1;
  undefined4 uVar2;
  CD3DXNEW *pCVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  CInstruction *this_00;
  CInstruction *this_01;
  CInstruction *pCVar7;
  CArgument *this_02;
  
  pCVar3 = (CD3DXNEW *)self->field_0x148;
  lVar5 = 1;
  if (((*(uint *)pCVar3 & 0xfff00000) == 0x11400000) && ((*(uint *)pCVar3 & 0xfffff) == 1)) {
    if ((*(byte *)&self->field_0x88 & 4) == 0) {
      CProgram__Error((CProgram *)self,*(CNode **)(pCVar3 + 0x58),0x11c8,
                      "cannot map general loop to self instruction set");
      return -0x7fffbffb;
    }
    this_00 = CInstruction__operator_new(1,pCVar3);
    if (this_00 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
    *(undefined8 *)this_00->pad_0x0 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
    this_00->field_0x40 = 0;
    *(undefined4 *)&this_00->field_0x48 = 0;
    *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
    this_00->field_0x58 = 0;
    uVar4 = CInstruction__Initialize(this_00,0x74500001,2,1,0);
    if ((int)uVar4 < 0) {
LAB_18016e1ff:
      CInstruction___scalar_deleting_destructor_(this_00,uVar4);
      return uVar4;
    }
    pCVar7 = (CInstruction *)self->field_0x148;
    this_01 = this_00;
    lVar5 = CInstruction__Instance(this_00,pCVar7);
    uVar4 = (uint)pCVar7;
    if (-1 < lVar5) {
      uVar4 = 0;
      uVar6 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
      if (uVar6 != 0xffffffff) {
        this_02 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar6 * 8);
        CArgument__Initialize
                  (this_02,*(CArgument **)
                            (self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 8) * 8));
        *(undefined4 *)this_00->field_0x18 = **(undefined4 **)(self->field_0x148 + 0x18);
        *(undefined4 *)this_00->field_0x8 = **(undefined4 **)(self->field_0x148 + 8);
        *(uint *)(this_00->field_0x8 + 4) = uVar6;
        if (*(int *)&this_02->field_0x38 == -1) {
          uVar2 = **(undefined4 **)(self->field_0x148 + 8);
          puVar1 = (uint *)((longlong)&this_02->field_0x38 + 4);
          *puVar1 = *puVar1 | 0x80000;
          *(undefined4 *)&this_02->field_0x38 = uVar2;
        }
        else {
          puVar1 = (uint *)((longlong)&this_02->field_0x38 + 4);
          *puVar1 = *puVar1 ^ 0x80000;
        }
        uVar4 = CInstruction__Initialize((CInstruction *)self->field_0x148,this_00);
        goto LAB_18016e1ff;
      }
      this_01 = this_00;
    }
    CInstruction___scalar_deleting_destructor_(this_01,uVar4);
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchBREAK
// Address: 18016e2fc   Size: 1377 bytes
// Mangled: ?MatchBREAK@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchBREAK(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchBREAK(CShaderProgram *self)

{
  double dVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  CInstruction *pCVar7;
  uint *puVar8;
  CShaderProgram *pCVar9;
  __uint64 _Var10;
  CInstruction *this_00;
  ulong uVar11;
  longlong lVar12;
  CD3DXNEW *pCVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  undefined1 auStackY_1d8[32];
  uint local_188 [2];
  uint local_180 [4];
  uint local_170 [6];
  uint local_158 [4];
  uint local_148 [4];
  uint local_138 [4];
  uint local_128 [28];
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1d8;
  memset(local_b8,0,0x80);
  puVar8 = local_180;
  local_188[0] = 0;
  uVar5 = 0;
  do {
    *puVar8 = uVar5;
    uVar5 = uVar5 + 1;
    puVar8 = puVar8 + 1;
  } while ((int)uVar5 < 4);
  pCVar7 = (CInstruction *)self->field_0x148;
  uVar5 = *(uint *)pCVar7->pad_0x0 & 0xfffff;
  uVar14 = (ulonglong)uVar5;
  pCVar9 = self;
  lVar6 = MatchComplexTree(self,pCVar7,(D3DX_MATCHENTRY *)&DAT_1801bebe0,local_b8,local_188,
                           local_158,local_180,uVar5,1);
  if (lVar6 == 0) {
    pCVar7 = CInstruction__operator_new((__uint64)pCVar9,(CD3DXNEW *)pCVar7);
    if (pCVar7 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    uVar11 = uVar5 | 0x74600000;
LAB_18016e3d0:
    *(undefined8 *)pCVar7->pad_0x0 = 0;
    pCVar7->field_0x8 = 0;
    *(undefined4 *)&pCVar7->field_0x10 = 0;
    pCVar7->field_0x18 = 0;
    *(undefined4 *)pCVar7->pad_0x20 = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar7->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 0x18) = 0;
    pCVar7->field_0x40 = 0;
    *(undefined4 *)&pCVar7->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar7->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar7->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar7->pad_0x50 + 4) = 0;
    pCVar7->field_0x58 = 0;
    uVar5 = CInstruction__Initialize(pCVar7,uVar11,uVar5 * 2,uVar5,0);
    this_00 = pCVar7;
    if ((int)uVar5 < 0) goto LAB_18016e428;
    uVar5 = CInstruction__Instance(pCVar7,(CInstruction *)self->field_0x148);
    if ((int)uVar5 < 0) goto LAB_18016e428;
    memcpy((void *)pCVar7->field_0x18,*(void **)(self->field_0x148 + 0x18),uVar14 * 4);
    memcpy((void *)pCVar7->field_0x8,local_158,uVar14 * 4);
    puVar8 = local_148;
  }
  else {
    pCVar7 = (CInstruction *)self->field_0x148;
    pCVar9 = self;
    lVar6 = MatchComplexTree(self,pCVar7,(D3DX_MATCHENTRY *)&DAT_1801beb80,local_b8,local_188,
                             local_158,local_180,uVar5,1);
    if (lVar6 == 0) {
      pCVar7 = CInstruction__operator_new((__uint64)pCVar9,(CD3DXNEW *)pCVar7);
      if (pCVar7 == (CInstruction *)0x0) {
        return -0x7ff8fff2;
      }
      uVar11 = uVar5 | 0x74700000;
      goto LAB_18016e3d0;
    }
    lVar6 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801bea80,local_b8,local_188,local_158,
                             local_180,uVar5,1);
    if (lVar6 != 0) {
      return lVar6;
    }
    lVar3 = self->field_0x20;
    _Var10 = *(__uint64 *)(lVar3 + (ulonglong)local_138[0] * 8);
    if (*(int *)(_Var10 + 0x3c) == 0x80000) {
      if (uVar5 != 0) {
        puVar8 = local_138;
        uVar15 = (ulonglong)uVar5;
        memcpy(local_170,local_128,(ulonglong)uVar5 << 2);
        lVar12 = 0;
        do {
          uVar2 = *puVar8;
          puVar8 = puVar8 + 1;
          *(undefined4 *)((longlong)local_180 + lVar12) =
               *(undefined4 *)(*(longlong *)(lVar3 + (ulonglong)uVar2 * 8) + 0x38);
          uVar15 = uVar15 - 1;
          lVar12 = lVar12 + 4;
        } while (uVar15 != 0);
        goto LAB_18016e6a6;
      }
LAB_18016e5fe:
      pCVar13 = (CD3DXNEW *)&DAT_00000001;
      bVar4 = true;
      if (uVar5 != 0) goto LAB_18016e6a6;
    }
    else {
      lVar12 = *(longlong *)(lVar3 + (ulonglong)local_128[0] * 8);
      if (*(int *)(lVar12 + 0x3c) == 0x80000) {
        if (uVar5 == 0) goto LAB_18016e5fe;
        puVar8 = local_128;
        uVar15 = (ulonglong)uVar5;
        memcpy(local_170,local_138,(ulonglong)uVar5 << 2);
        lVar12 = 0;
        do {
          uVar2 = *puVar8;
          puVar8 = puVar8 + 1;
          *(undefined4 *)((longlong)local_180 + lVar12) =
               *(undefined4 *)(*(longlong *)(lVar3 + (ulonglong)uVar2 * 8) + 0x38);
          uVar15 = uVar15 - 1;
          lVar12 = lVar12 + 4;
        } while (uVar15 != 0);
        goto LAB_18016e6a6;
      }
      if (uVar5 != 1) {
        return 1;
      }
      if (*(int *)(_Var10 + 0x48) == -1) {
LAB_18016e654:
        if (*(int *)(lVar12 + 0x48) == -1) {
          return 1;
        }
        puVar8 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar12 + 0x48) * 8);
        uVar2 = *puVar8;
        if ((uVar2 & 0xfff00000) != 0x10100000) {
          return 1;
        }
        if ((uVar2 & 0xfffff) != 1) {
          return 1;
        }
        if (*(int *)(lVar12 + 0x3c) != 0) {
          return 1;
        }
        puVar8 = *(uint **)(puVar8 + 2);
        local_170[0] = local_138[0];
      }
      else {
        puVar8 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(_Var10 + 0x48) * 8);
        uVar2 = *puVar8;
        if ((((uVar2 & 0xfff00000) != 0x10100000) || ((uVar2 & 0xfffff) != 1)) ||
           (*(int *)(_Var10 + 0x3c) != 0)) goto LAB_18016e654;
        puVar8 = *(uint **)(puVar8 + 2);
        local_170[0] = local_128[0];
      }
      local_180[0] = *puVar8;
LAB_18016e6a6:
      pCVar13 = (CD3DXNEW *)&DAT_00000001;
      bVar4 = true;
      puVar8 = local_158;
      puVar16 = local_148;
      uVar15 = (ulonglong)uVar5;
      do {
        lVar12 = *(longlong *)(lVar3 + (ulonglong)*puVar8 * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar12 + 4) * 8) + 8) &
            0x100) == 0) {
          bVar4 = false;
          pCVar13 = (CD3DXNEW *)0x0;
        }
        dVar1 = *(double *)(lVar12 + 0x20);
        if (dVar1 != 1.0) {
          bVar4 = false;
        }
        if (dVar1 != 0.0) {
          pCVar13 = (CD3DXNEW *)0x0;
        }
        lVar12 = *(longlong *)(lVar3 + (ulonglong)*puVar16 * 8);
        _Var10 = *(__uint64 *)(self->field_0x18 + (ulonglong)*(uint *)(lVar12 + 4) * 8);
        if ((*(uint *)(_Var10 + 8) & 0x100) == 0) {
          bVar4 = false;
          pCVar13 = (CD3DXNEW *)0x0;
        }
        dVar1 = *(double *)(lVar12 + 0x20);
        if (dVar1 != 0.0) {
          bVar4 = false;
        }
        if (dVar1 != 1.0) {
          pCVar13 = (CD3DXNEW *)0x0;
        }
        puVar16 = puVar16 + 1;
        puVar8 = puVar8 + 1;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      if ((!bVar4) && ((int)pCVar13 == 0)) {
        return 1;
      }
    }
    pCVar7 = CInstruction__operator_new(_Var10,pCVar13);
    if (pCVar7 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined8 *)pCVar7->pad_0x0 = 0;
    pCVar7->field_0x8 = 0;
    *(undefined4 *)&pCVar7->field_0x10 = 0;
    pCVar7->field_0x18 = 0;
    *(undefined4 *)pCVar7->pad_0x20 = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar7->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 0x18) = 0;
    pCVar7->field_0x40 = 0;
    *(undefined4 *)&pCVar7->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar7->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar7->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar7->pad_0x50 + 4) = 0;
    pCVar7->field_0x58 = 0;
    uVar5 = CInstruction__Initialize
                      (pCVar7,(-(uint)bVar4 & 0xfff00000) + 0x74700000 | uVar5,uVar5 * 2,uVar5,0);
    this_00 = pCVar7;
    if (((int)uVar5 < 0) ||
       (uVar5 = CInstruction__Instance(pCVar7,(CInstruction *)self->field_0x148), (int)uVar5 < 0))
    goto LAB_18016e428;
    memcpy((void *)pCVar7->field_0x18,*(void **)(self->field_0x148 + 0x18),uVar14 * 4);
    memcpy((void *)pCVar7->field_0x8,local_170,uVar14 * 4);
    puVar8 = local_180;
  }
  memcpy((void *)(pCVar7->field_0x8 + uVar14 * 4),puVar8,uVar14 * 4);
  uVar5 = CInstruction__Initialize((CInstruction *)self->field_0x148,pCVar7);
  this_00 = pCVar7;
LAB_18016e428:
  CInstruction___scalar_deleting_destructor_(this_00,uVar5);
  return uVar5;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchBREAK_COND
// Address: 18016e864   Size: 788 bytes
// Mangled: ?MatchBREAK_COND@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffec8 : 0x00018016eae4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchBREAK_COND(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchBREAK_COND(CShaderProgram *self)

{
  longlong lVar1;
  CArgument *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  CArgument *this_00;
  undefined1 auStackY_1c8[32];
  uint local_178 [2];
  uint local_170 [6];
  uint local_158 [4];
  undefined4 uStack_148;
  uint local_138;
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(local_b8,0,0x80);
  local_178[0] = 0;
  puVar6 = local_170;
  uVar4 = 0;
  do {
    *puVar6 = uVar4;
    uVar4 = uVar4 + 1;
    puVar6 = puVar6 + 1;
  } while ((int)uVar4 < 4);
  if ((*(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff) == 1) {
    iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801beec0,local_b8,local_178,local_158,
                             local_170,1,1);
    if (((iVar5 == 1) &&
        (iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                                  (D3DX_MATCHENTRY *)&DAT_1801bef20,local_b8,local_178,local_158,
                                  local_170,1,1), iVar5 == 1)) &&
       (iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                                 (D3DX_MATCHENTRY *)&DAT_1801bee00,local_b8,local_178,local_158,
                                 local_170,1,1), iVar5 == 1)) {
      iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                               (D3DX_MATCHENTRY *)&DAT_1801bee60,local_b8,local_178,local_158,
                               local_170,1,1);
    }
    if (iVar5 != 0) {
      return iVar5;
    }
    bVar3 = false;
    do {
      if (bVar3) {
        bVar3 = false;
        lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)local_138 * 8);
        if ((*(int *)(lVar1 + 8) == -1) &&
           ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8) &
            0x100) != 0)) {
          bVar3 = true;
        }
        iVar5 = 8;
        while( true ) {
          if (iVar5 != 8) {
            return 0;
          }
          **(undefined4 **)(self->field_0x148 + 8) = uStack_148;
          pCVar2 = *(CArgument **)(self->field_0x20 + (ulonglong)local_138 * 8);
          uVar4 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self,*(uint *)(pCVar2->pad_0x0 + 4),
                             *(uint *)((longlong)&pCVar2->field_0x8 + 4),
                             *(uint *)&pCVar2->field_0x10,(double)pCVar2->field_0x20);
          if (uVar4 == 0xffffffff) break;
          this_00 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar4 * 8);
          CArgument__Initialize(this_00,pCVar2);
          if (bVar3) {
            this_00->field_0x20 = (double)this_00->field_0x20 * -1.0;
          }
          else {
            if (*(int *)&this_00->field_0x38 == -1) {
              *(uint *)&this_00->field_0x38 = local_138;
            }
            puVar6 = (uint *)((longlong)&this_00->field_0x38 + 4);
            *puVar6 = *puVar6 ^ 0x80000;
          }
          iVar5 = 9;
          *(uint *)(*(longlong *)(self->field_0x148 + 8) + 4) = uVar4;
        }
        return -0x7ff8fff2;
      }
      bVar3 = true;
      lVar1 = *(longlong *)
               (self->field_0x20 +
               (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 8) + 4) * 8);
    } while ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8)
               & 0x100) != 0) && (*(double *)(lVar1 + 0x20) == 0.0)) && (*(int *)(lVar1 + 8) == -1))
    ;
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchBREAK_NEEQ2
// Address: 18016eb80   Size: 493 bytes
// Mangled: ?MatchBREAK_NEEQ2@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchBREAK_NEEQ2(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchBREAK_NEEQ2(CShaderProgram *self)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auStackY_1b8[32];
  uint local_168 [2];
  uint local_160 [6];
  uint local_148 [40];
  CInstruction *local_a8 [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_1b8;
  memset(local_a8,0,0x80);
  uVar6 = 0;
  puVar4 = local_160;
  local_168[0] = 0;
  uVar2 = 0;
  do {
    *puVar4 = uVar2;
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar2 < 4);
  uVar2 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
  iVar3 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801bec40,
                           local_a8,local_168,local_148,local_160,uVar2,1);
  bVar8 = iVar3 != 1;
  if (!bVar8) {
    iVar3 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801becc0,local_a8,local_168,local_148,
                             local_160,uVar2,1);
  }
  if (iVar3 == 0) {
    uVar5 = 8;
    while( true ) {
      if (uVar2 <= uVar5 - 8) break;
      if (((local_148[uVar5 - 8] != local_148[uVar5 - 4]) ||
          (local_148[uVar5 - 4] != local_148[uVar5])) ||
         (local_148[uVar5 - 8] != local_148[uVar5 + 4])) {
        return 1;
      }
      uVar5 = uVar5 + 1;
    }
    if (bVar8) {
      uVar5 = uVar2 | 0x74500000;
    }
    else {
      uVar5 = uVar2 | 0x74400000;
    }
    *(uint *)self->field_0x148 = uVar5;
    uVar5 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
    if (uVar5 == 0xffffffff) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      if (uVar2 != 0) {
        lVar7 = 0;
        do {
          uVar1 = uVar6 + uVar2;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(lVar7 + *(longlong *)(self->field_0x148 + 8)) =
               *(undefined4 *)((longlong)local_148 + lVar7);
          lVar7 = lVar7 + 4;
          *(uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar1 * 4) = uVar5;
        } while (uVar6 < uVar2);
      }
      iVar3 = 0;
    }
  }
  return iVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchBREAK_NEEQ
// Address: 18016ed74   Size: 478 bytes
// Mangled: ?MatchBREAK_NEEQ@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchBREAK_NEEQ(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchBREAK_NEEQ(CShaderProgram *self)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  bool bVar10;
  undefined1 auStackY_1b8[32];
  uint local_168 [2];
  uint local_160 [6];
  uint local_148 [4];
  undefined4 local_138 [36];
  CInstruction *local_a8 [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_1b8;
  memset(local_a8,0,0x80);
  lVar7 = 0;
  puVar5 = local_160;
  local_168[0] = 0;
  uVar3 = 0;
  do {
    *puVar5 = uVar3;
    uVar3 = uVar3 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)uVar3 < 4);
  uVar3 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
  iVar4 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801bed40,
                           local_a8,local_168,local_148,local_160,uVar3,1);
  bVar10 = iVar4 == 1;
  if (bVar10) {
    iVar4 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801beda0,local_a8,local_168,local_148,
                             local_160,uVar3,1);
  }
  if (iVar4 == 0) {
    for (uVar8 = 4; uVar8 - 4 < uVar3; uVar8 = uVar8 + 1) {
      if ((((local_148[uVar8] != local_148[uVar8 + 4]) ||
           (lVar2 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)
                     *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                              (ulonglong)((uVar3 - 4) + uVar8) * 4) * 8),
           (*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
           0x100) == 0)) || (*(double *)(lVar2 + 0x20) != 0.0)) || (*(int *)(lVar2 + 8) != -1)) {
        return 1;
      }
    }
    if (bVar10) {
      uVar8 = uVar3 | 0x74400000;
    }
    else {
      uVar8 = uVar3 | 0x74500000;
    }
    *(uint *)self->field_0x148 = uVar8;
    if (uVar3 != 0) {
      puVar6 = local_138;
      uVar9 = (ulonglong)uVar3;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *(undefined4 *)(lVar7 + *(longlong *)(self->field_0x148 + 8)) = uVar1;
        lVar7 = lVar7 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    iVar4 = 0;
  }
  return iVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchBiasModifier
// Address: 18016ef5c   Size: 898 bytes
// Mangled: ?MatchBiasModifier@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchBiasModifier(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchBiasModifier(CShaderProgram *self)

{
  int iVar1;
  CInstruction *pCVar2;
  longlong lVar3;
  byte *pbVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint *puVar11;
  longlong lVar12;
  uint *puVar13;
  ulonglong uVar14;
  CInstruction **ppCVar15;
  uint uVar16;
  undefined1 auStackY_88[32];
  uint in_stack_ffffffffffffff98;
  CInstruction *local_48;
  CInstruction *pCStack_40;
  undefined8 local_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_88;
  pCVar2 = (CInstruction *)self->field_0x148;
  if ((*(uint *)pCVar2->pad_0x0 & 0xfff00000) == 0x20400000) {
    lVar12 = self->field_0x20;
    uVar8 = *(uint *)pCVar2->pad_0x0 & 0xfffff;
    lVar3 = self->field_0x18;
    puVar13 = (uint *)pCVar2->field_0x8;
    puVar11 = puVar13 + uVar8;
    if ((*(uint *)(*(longlong *)
                    (lVar3 + (ulonglong)
                             *(uint *)(*(longlong *)(lVar12 + (ulonglong)*puVar11 * 8) + 4) * 8) + 8
                  ) & 0x100) == 0) {
      if ((*(uint *)(*(longlong *)
                      (lVar3 + (ulonglong)
                               *(uint *)(*(longlong *)(lVar12 + (ulonglong)*puVar13 * 8) + 4) * 8) +
                    8) & 0x100) == 0) {
        return 1;
      }
      ppCVar15 = &pCStack_40;
      puVar10 = puVar11;
    }
    else {
      ppCVar15 = &local_48;
      puVar10 = puVar13;
      puVar13 = puVar11;
    }
    *(undefined4 *)&self->field_0x1c0 = 0;
    for (uVar7 = 0; uVar7 < uVar8; uVar7 = uVar7 + 1) {
      if (*(double *)(*(longlong *)(lVar12 + (ulonglong)puVar13[uVar7] * 8) + 0x20) != -0.5) {
        return 1;
      }
      pbVar4 = *(byte **)(lVar12 + (ulonglong)puVar10[uVar7] * 8);
      if ((((*(uint *)(pbVar4 + 0x3c) & 0x200) == 0) && ((*pbVar4 & 4) == 0)) &&
         ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x40000) != 0)) {
        *(undefined4 *)&self->field_0x1c0 = 1;
      }
    }
    iVar1 = *(int *)(*(longlong *)(lVar12 + (ulonglong)*(uint *)pCVar2->field_0x18 * 8) + 4);
    if (iVar1 == *(int *)&self->field_0xa0) {
      lVar5 = MatchSourceModifier(self,0x20000,0,puVar10,0x20000,(CInstruction *)0x0,0);
      if (*(int *)&self->field_0x1c0 == 2) {
        CProgram__Warning((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x125d,
                          "_bias opportunity missed because source was not clamped 0 to 1");
      }
      return lVar5;
    }
    if (iVar1 == *(int *)((longlong)&self->field_0x98 + 4)) {
      local_38 = 0;
      local_48 = (CInstruction *)0x0;
      pCStack_40 = (CInstruction *)0x0;
      lVar5 = FindMatchUp(self,uVar8 | 0x20400000,pCVar2,&local_48,in_stack_ffffffffffffff98);
      if (lVar5 != 0) {
        return lVar5;
      }
      pCVar2 = *ppCVar15;
      if (pCVar2 != (CInstruction *)0x0) {
        uVar7 = 0;
        if (uVar8 != 0) {
          puVar11 = (uint *)pCVar2->field_0x8;
          do {
            pbVar4 = *(byte **)(lVar12 + (ulonglong)*puVar11 * 8);
            if ((((*(uint *)(pbVar4 + 0x3c) & 0x1f0000) != 0) ||
                ((*(uint *)(*(longlong *)(lVar3 + (ulonglong)*(uint *)(pbVar4 + 4) * 8) + 8) & 0x200
                 ) != 0)) || (((*(uint *)(pbVar4 + 0x3c) & 0x200) == 0 && ((*pbVar4 & 4) == 0))))
            break;
            uVar7 = uVar7 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar7 < uVar8);
        }
        uVar16 = 0;
        if (uVar7 != uVar8) {
          uVar7 = 0;
          if (uVar8 != 0) {
            lVar12 = pCVar2->field_0x8;
            while ((uVar9 = (ulonglong)(uVar7 + uVar8),
                   (*(uint *)(*(longlong *)
                               (self->field_0x20 +
                               (ulonglong)*(uint *)(lVar12 + (ulonglong)(uVar7 + uVar8) * 4) * 8) +
                             0x3c) & 0x1f0000) == 0 &&
                   ((*(uint *)(*(longlong *)
                                (self->field_0x18 +
                                (ulonglong)
                                *(uint *)(*(longlong *)
                                           (self->field_0x20 +
                                           (ulonglong)*(uint *)(pCVar2->field_0x8 + uVar9 * 4) * 8)
                                         + 4) * 8) + 8) & 0x200) == 0))) {
              lVar12 = pCVar2->field_0x8;
              if ((((*(uint *)(*(longlong *)
                                (self->field_0x20 + (ulonglong)*(uint *)(lVar12 + uVar9 * 4) * 8) +
                              0x3c) & 0x200) == 0) &&
                  (lVar12 = pCVar2->field_0x8,
                  (**(byte **)(self->field_0x20 + (ulonglong)*(uint *)(lVar12 + uVar9 * 4) * 8) & 4)
                  == 0)) || (uVar7 = uVar7 + 1, uVar8 <= uVar7)) break;
            }
          }
          if (uVar7 == uVar8) {
            return 1;
          }
          uVar16 = uVar8;
        }
        uVar7 = 0;
        while( true ) {
          if (uVar8 <= uVar7) {
            *(undefined4 *)self->field_0x148 = 0;
            return 0;
          }
          pCVar2 = *ppCVar15;
          uVar14 = (ulonglong)(uVar16 + uVar7);
          lVar12 = *(longlong *)
                    (self->field_0x20 + (ulonglong)*(uint *)(pCVar2->field_0x8 + uVar14 * 4) * 8);
          uVar6 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self,*(uint *)(lVar12 + 4),*(uint *)(lVar12 + 0xc),
                             *(uint *)(lVar12 + 0x10),*(double *)(lVar12 + 0x20));
          uVar9 = (ulonglong)uVar7;
          if (uVar6 == 0xffffffff) break;
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8);
          *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(pCVar2->field_0x8 + uVar14 * 4);
          *(undefined4 *)(lVar3 + 0x48) = *(undefined4 *)(lVar12 + 0x48);
          *(undefined4 *)(lVar3 + 0x50) = *(undefined4 *)(lVar12 + 0x50);
          *(undefined4 *)(lVar3 + 0x54) = *(undefined4 *)(lVar12 + 0x54);
          *(undefined4 *)(lVar3 + 0x58) = *(undefined4 *)(lVar12 + 0x54);
          *(uint *)(lVar3 + 0x3c) = *(uint *)(lVar12 + 0x3c) | 0x20000;
          uVar7 = uVar7 + 1;
          *(uint *)(pCVar2->field_0x8 + uVar14 * 4) = uVar6;
          *(undefined4 *)(pCVar2->field_0x18 + uVar9 * 4) =
               *(undefined4 *)(*(longlong *)(self->field_0x148 + 0x18) + uVar9 * 4);
        }
        return -0x7ff8fff2;
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchCompModifier
// Address: 18016f2e8   Size: 451 bytes
// Mangled: ?MatchCompModifier@CShaderProgram@D3DXShader@@IEAAJPEAVCInstruction@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchCompModifier(class
   D3DXShader__CInstruction * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__MatchCompModifier(CShaderProgram *self,CInstruction *param_1)

{
  longlong lVar1;
  CInstruction *pCVar2;
  uint *puVar3;
  long lVar4;
  CInstruction *pCVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  
  pCVar5 = param_1;
  if (param_1 == (CInstruction *)0x0) {
    pCVar5 = (CInstruction *)self->field_0x148;
  }
  if ((*(uint *)pCVar5->pad_0x0 & 0xfff00000) == 0x20400000) {
    lVar1 = self->field_0x20;
    uVar7 = *(uint *)pCVar5->pad_0x0 & 0xfffff;
    puVar11 = (uint *)pCVar5->field_0x8;
    puVar9 = puVar11 + uVar7;
    if ((*(uint *)(*(longlong *)
                    (self->field_0x18 +
                    (ulonglong)*(uint *)(*(longlong *)(lVar1 + (ulonglong)*puVar9 * 8) + 4) * 8) + 8
                  ) & 0x100) == 0) {
      if ((*(uint *)(*(longlong *)
                      (self->field_0x18 +
                      (ulonglong)*(uint *)(*(longlong *)(lVar1 + (ulonglong)*puVar11 * 8) + 4) * 8)
                    + 8) & 0x100) == 0) goto LAB_18016f487;
      puVar6 = puVar11;
    }
    else {
      puVar6 = puVar9;
      puVar9 = puVar11;
    }
    pCVar2 = (CInstruction *)self->field_0x148;
    puVar11 = puVar9;
    if (pCVar2 != pCVar5) {
      puVar11 = (uint *)pCVar2->field_0x8;
    }
    *(undefined4 *)&self->field_0x1c0 = 0;
    uVar10 = 0x80000;
    for (uVar8 = 0; (uint)uVar8 < uVar7; uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      if ((*(double *)(*(longlong *)(lVar1 + (ulonglong)puVar6[uVar8] * 8) + 0x20) != 1.0) ||
         ((param_1 == (CInstruction *)0x0 &&
          ((*(uint *)(*(longlong *)(lVar1 + (ulonglong)puVar11[uVar8] * 8) + 0x3c) & 0x1f0000) !=
           0x80000)))) goto LAB_18016f487;
      puVar3 = *(uint **)(lVar1 + (ulonglong)puVar11[uVar8] * 8);
      if (((puVar3[0xf] & 0x200) == 0) &&
         ((*puVar3 & (-(uint)(param_1 != (CInstruction *)0x0) & 0xfffffffc) + 0x18) == 0)) {
        *(undefined4 *)&self->field_0x1c0 = 1;
      }
    }
    if (param_1 == (CInstruction *)0x0) {
      uVar7 = 0x90000;
      pCVar5 = (CInstruction *)0x0;
    }
    else {
      uVar10 = 0;
      puVar9 = *(uint **)(self->field_0x148 + 8);
      uVar7 = 0x10000;
    }
    lVar4 = MatchSourceModifier(self,0x10000,uVar10,puVar9,uVar7,pCVar5,0);
    if (*(int *)&self->field_0x1c0 == 2) {
      CProgram__Warning((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x125e,
                        "complement opportunity missed because input result WAS clamped from 0 to 1"
                       );
    }
  }
  else {
LAB_18016f487:
    lVar4 = 1;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchComplexBX2
// Address: 18016f4b4   Size: 487 bytes
// Mangled: ?MatchComplexBX2@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchComplexBX2(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchComplexBX2(CShaderProgram *self)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  CInstruction *pCVar8;
  CInstruction *pCVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  float fVar16;
  uint in_stack_ffffffffffffffc8;
  
  pCVar9 = (CInstruction *)0x0;
  *(undefined4 *)&self->field_0x1c0 = 0;
  uVar10 = *(uint *)self->field_0x148;
  if ((uVar10 & 0xfff00000) == 0x20400000) {
    uVar12 = 0;
    bVar5 = true;
    uVar10 = uVar10 & 0xfffff;
    if (uVar10 != 0) {
      piVar2 = *(int **)((uint *)self->field_0x148 + 2);
      piVar14 = piVar2;
      bVar6 = bVar5;
      do {
        iVar1 = *piVar14;
        piVar14 = piVar14 + 1;
        bVar5 = false;
        if (iVar1 == piVar2[uVar12 + uVar10]) {
          bVar5 = bVar6;
        }
        uVar12 = uVar12 + 1;
        bVar6 = bVar5;
      } while (uVar12 < uVar10);
    }
    pCVar8 = (CInstruction *)self->field_0x148;
    if (bVar5) {
      pCVar8 = FindMatch(self,uVar10 | 0x20400000,pCVar8,(uint *)0x0,in_stack_ffffffffffffffc8,1);
      fVar16 = -1.0;
      if (pCVar8 == (CInstruction *)0x0) goto LAB_18016f64f;
      pCVar9 = pCVar8;
    }
    else {
      fVar16 = -0.5;
    }
    puVar3 = (uint *)pCVar8->field_0x8;
    uVar10 = *(uint *)pCVar8->pad_0x0 & 0xfffff;
    lVar4 = self->field_0x20;
    puVar15 = puVar3 + uVar10;
    if ((*(uint *)(*(longlong *)
                    (self->field_0x18 +
                    (ulonglong)*(uint *)(*(longlong *)(lVar4 + (ulonglong)*puVar15 * 8) + 4) * 8) +
                  8) & 0x100) == 0) {
      if ((*(uint *)(*(longlong *)
                      (self->field_0x18 +
                      (ulonglong)*(uint *)(*(longlong *)(lVar4 + (ulonglong)*puVar3 * 8) + 4) * 8) +
                    8) & 0x100) == 0) goto LAB_18016f64f;
      puVar13 = puVar3;
    }
    else {
      puVar13 = puVar15;
      puVar15 = puVar3;
    }
    for (uVar11 = 0; (uint)uVar11 < uVar10; uVar11 = (ulonglong)((uint)uVar11 + 1)) {
      if (*(double *)(*(longlong *)(lVar4 + (ulonglong)puVar13[uVar11] * 8) + 0x20) !=
          (double)fVar16) goto LAB_18016f64f;
    }
    pCVar8 = (CInstruction *)self->field_0x148;
    if (bVar5) {
      puVar15 = (uint *)pCVar8->field_0x8;
    }
    else {
      pCVar9 = FindMatch(self,*(uint *)pCVar8->pad_0x0 & 0xfffff | 0x20400000,pCVar8,(uint *)0x0,
                         in_stack_ffffffffffffffc8,2);
      if (pCVar9 == (CInstruction *)0x0) goto LAB_18016f64f;
      uVar12 = 0;
      if (uVar10 != 0) {
        piVar14 = (int *)pCVar9->field_0x8;
        bVar5 = true;
        do {
          iVar1 = *piVar14;
          piVar14 = piVar14 + 1;
          bVar6 = false;
          if (iVar1 == ((int *)pCVar9->field_0x8)[uVar12 + uVar10]) {
            bVar6 = bVar5;
          }
          uVar12 = uVar12 + 1;
          bVar5 = bVar6;
        } while (uVar12 < uVar10);
        if (!bVar6) goto LAB_18016f64f;
      }
    }
    lVar7 = MatchSourceModifier(self,0x60000,0,puVar15,0x60000,pCVar9,0);
    if (lVar7 == 0) {
      *(undefined4 *)pCVar9->pad_0x0 = 0;
    }
  }
  else {
LAB_18016f64f:
    lVar7 = 1;
  }
  return lVar7;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchComplexComp
// Address: 18016f6a4   Size: 185 bytes
// Mangled: ?MatchComplexComp@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchComplexComp(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchComplexComp(CShaderProgram *self)

{
  uint uVar1;
  longlong lVar2;
  long lVar3;
  CInstruction *pCVar4;
  uint in_stack_ffffffffffffffe8;
  
  pCVar4 = (CInstruction *)self->field_0x148;
  lVar3 = 1;
  uVar1 = *(uint *)pCVar4->pad_0x0;
  if (((((uVar1 & 0xfff00000) != 0x20500000) ||
       ((lVar2 = *(longlong *)
                  (self->field_0x20 +
                  (ulonglong)*(uint *)(pCVar4->field_0x8 + ((ulonglong)uVar1 & 0xfffff) * 4) * 8),
        (*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
        0x100) != 0 && (*(double *)(lVar2 + 0x20) == -1.0)))) &&
      (pCVar4 = FindMatch(self,uVar1 & 0xfffff | 0x20400000,pCVar4,(uint *)0x0,
                          in_stack_ffffffffffffffe8,1), pCVar4 != (CInstruction *)0x0)) &&
     (lVar3 = MatchCompModifier(self,pCVar4), lVar3 == 0)) {
    *(undefined4 *)pCVar4->pad_0x0 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchComplexMad
// Address: 18016f764   Size: 1682 bytes
// Mangled: ?MatchComplexMad@CShaderProgram@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchComplexMad(int) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchComplexMad(CShaderProgram *self,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 *puVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  CInstruction *pCVar9;
  uint *puVar10;
  CShaderProgram *pCVar11;
  CInstruction *pCVar12;
  int *piVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  undefined1 auStackY_1c8[32];
  uint local_178 [2];
  uint local_170 [6];
  CInstruction local_158;
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(local_b8,0,0x80);
  local_178[0] = 0;
  pCVar9 = (CInstruction *)0x0;
  memset(&local_158,0,0xa0);
  uVar5 = 0;
  puVar10 = local_170;
  do {
    *puVar10 = uVar5;
    uVar5 = uVar5 + 1;
    puVar10 = puVar10 + 1;
  } while ((int)uVar5 < 4);
  pCVar12 = (CInstruction *)self->field_0x148;
  bVar3 = false;
  uVar5 = *(uint *)pCVar12->pad_0x0 & 0xfffff;
  puVar10 = local_178;
  lVar6 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfce0,local_b8,puVar10,
                           (uint *)&local_158,local_170,uVar5,0);
  uVar8 = (uint)puVar10;
  if (lVar6 == 0) {
LAB_18016fb1a:
    pCVar11 = (CShaderProgram *)0x0;
    iVar17 = 0;
LAB_18016fb20:
    if ((int)pCVar11 == 0) goto LAB_18016fb28;
  }
  else {
    pCVar12 = (CInstruction *)self->field_0x148;
    puVar10 = local_178;
    uVar7 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfd40,local_b8,puVar10,
                             (uint *)&local_158,local_170,uVar5,0);
    uVar8 = (uint)puVar10;
    pCVar11 = (CShaderProgram *)(ulonglong)uVar7;
    iVar17 = 1;
    if (uVar7 == 0) goto LAB_18016fb20;
    pCVar12 = (CInstruction *)self->field_0x148;
    puVar10 = local_178;
    lVar6 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfce0,local_b8,puVar10,
                             (uint *)&local_158,local_170,uVar5,1);
    uVar8 = (uint)puVar10;
    if (lVar6 == 0) goto LAB_18016fb1a;
    pCVar12 = (CInstruction *)self->field_0x148;
    puVar10 = local_178;
    uVar7 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfd40,local_b8,puVar10,
                             (uint *)&local_158,local_170,uVar5,1);
    uVar8 = (uint)puVar10;
    pCVar11 = (CShaderProgram *)(ulonglong)uVar7;
    iVar17 = 1;
    if (uVar7 == 0) goto LAB_18016fb20;
    pCVar12 = (CInstruction *)self->field_0x148;
    iVar17 = 0;
    puVar10 = local_178;
    uVar7 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfc20,local_b8,puVar10,
                             (uint *)&local_158,local_170,uVar5,1);
    uVar8 = (uint)puVar10;
    pCVar11 = (CShaderProgram *)(ulonglong)uVar7;
    bVar3 = true;
    if (uVar5 != 0) {
      pCVar12 = &local_158;
      uVar15 = (ulonglong)uVar5;
      piVar13 = (int *)&local_158.field_0x10;
      do {
        iVar1 = *piVar13;
        piVar13 = piVar13 + 1;
        puVar4 = pCVar12->pad_0x0;
        pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 4);
        if (*(int *)puVar4 != iVar1) {
          pCVar11 = (CShaderProgram *)&DAT_00000001;
        }
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    if ((int)pCVar11 != 0) {
      pCVar12 = (CInstruction *)self->field_0x148;
      local_178[0] = 0;
      puVar10 = local_178;
      uVar7 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfc80,local_b8,puVar10,
                               (uint *)&local_158,local_170,uVar5,1);
      uVar8 = (uint)puVar10;
      pCVar11 = (CShaderProgram *)(ulonglong)uVar7;
      iVar17 = 1;
      if (uVar5 != 0) {
        pCVar12 = &local_158;
        uVar15 = (ulonglong)uVar5;
        piVar13 = (int *)&local_158.field_0x10;
        do {
          iVar1 = *piVar13;
          piVar13 = piVar13 + 1;
          puVar4 = pCVar12->pad_0x0;
          pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 4);
          if (*(int *)puVar4 != iVar1) {
            pCVar11 = (CShaderProgram *)&DAT_00000001;
          }
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      if ((int)pCVar11 != 0) {
        pCVar12 = (CInstruction *)self->field_0x148;
        local_178[0] = 0;
        iVar17 = 0;
        puVar10 = local_178;
        uVar7 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfb60,local_b8,puVar10,
                                 (uint *)&local_158,local_170,uVar5,1);
        uVar8 = (uint)puVar10;
        pCVar11 = (CShaderProgram *)(ulonglong)uVar7;
        if (uVar5 != 0) {
          pCVar12 = &local_158;
          uVar15 = (ulonglong)uVar5;
          piVar13 = (int *)&local_158.field_0x10;
          do {
            iVar1 = *piVar13;
            piVar13 = piVar13 + 1;
            puVar4 = pCVar12->pad_0x0;
            pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 4);
            if (*(int *)puVar4 != iVar1) {
              pCVar11 = (CShaderProgram *)&DAT_00000001;
            }
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        if ((int)pCVar11 != 0) {
          pCVar12 = (CInstruction *)self->field_0x148;
          local_178[0] = 0;
          puVar10 = local_178;
          uVar7 = MatchComplexTree(self,pCVar12,(D3DX_MATCHENTRY *)&DAT_1801bfbc0,local_b8,puVar10,
                                   (uint *)&local_158,local_170,uVar5,1);
          uVar8 = (uint)puVar10;
          pCVar11 = (CShaderProgram *)(ulonglong)uVar7;
          iVar17 = 1;
          bVar3 = true;
          if (uVar5 != 0) {
            pCVar12 = &local_158;
            uVar15 = (ulonglong)uVar5;
            piVar13 = (int *)&local_158.field_0x10;
            do {
              iVar1 = *piVar13;
              piVar13 = piVar13 + 1;
              puVar4 = pCVar12->pad_0x0;
              pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 4);
              if (*(int *)puVar4 != iVar1) {
                pCVar11 = (CShaderProgram *)&DAT_00000001;
              }
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
          goto LAB_18016fb20;
        }
      }
    }
LAB_18016fb28:
    if (bVar3) {
      for (uVar7 = 0; uVar7 < uVar5; uVar7 = uVar7 + 1) {
        if (*(int *)(local_158.pad_0x0 + (ulonglong)uVar7 * 4) !=
            *(int *)(local_158.pad_0x0 + (ulonglong)(uVar7 + 4) * 4)) {
          return 1;
        }
      }
      uVar7 = *(uint *)((longlong)&self->field_0x1c0 + 4);
      if (uVar7 == 0xffffffff) {
        uVar8 = CBaseProgram__AddPool((CBaseProgram *)self,"c",0x311,1,uVar8);
        *(uint *)((longlong)&self->field_0x1d0 + 4) = uVar8;
        if (uVar8 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        uVar7 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar8,0,0,2.0);
        *(uint *)((longlong)&self->field_0x1c0 + 4) = uVar7;
        if (uVar7 == 0xffffffff) {
          return -0x7ff8fff2;
        }
      }
      pCVar12 = (CInstruction *)&DAT_00000001;
      if (uVar5 != 0) {
        pCVar9 = &local_158;
        uVar15 = (ulonglong)uVar5;
        piVar13 = (int *)local_158.pad_0x20;
        do {
          *(uint *)pCVar9->pad_0x0 = uVar7;
          pCVar9 = (CInstruction *)(pCVar9->pad_0x0 + 4);
          iVar1 = *piVar13;
          piVar13 = piVar13 + 1;
          if (iVar1 != GhidraSub((void *)&(local_158.pad_0x20), 0, 4)) {
            pCVar12 = (CInstruction *)0x0;
          }
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      lVar16 = *(longlong *)(self->field_0x20 + (GhidraSub((void *)&(local_158.pad_0x20), 0, 8) & 0xffffffff) * 8);
      pCVar11 = *(CShaderProgram **)(self->field_0x18 + (ulonglong)*(uint *)(lVar16 + 4) * 8);
      if (((*(uint *)&pCVar11->field_0x8 & 0x100) != 0) && ((int)pCVar12 != 0)) {
        uVar8 = 0;
        pCVar12 = (CInstruction *)&self->field_0x1c8;
        do {
          if (*(int *)pCVar12->pad_0x0 == -1) goto LAB_18016fc4f;
          pCVar11 = *(CShaderProgram **)
                     (self->field_0x20 + (ulonglong)*(uint *)pCVar12->pad_0x0 * 8);
          if ((double)pCVar11->field_0x20 == *(double *)(lVar16 + 0x20)) break;
          uVar8 = uVar8 + 1;
          pCVar12 = (CInstruction *)(pCVar12->pad_0x0 + 4);
        } while (uVar8 < 3);
        if (uVar8 != 3) {
LAB_18016fc4f:
          uVar15 = (ulonglong)uVar8;
          if (*(int *)(self->pad_0x1d8 + uVar15 * 4 + -0x10) == -1) {
            uVar7 = *(uint *)((longlong)&self->field_0x1d0 + 4);
            pCVar12 = (CInstruction *)(ulonglong)uVar7;
            pCVar11 = self;
            uVar8 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,uVar7,0,uVar8 + 1,*(double *)(lVar16 + 0x20));
            *(uint *)(self->pad_0x1d8 + uVar15 * 4 + -0x10) = uVar8;
            if (uVar8 == 0xffffffff) {
              return -0x7ff8fff2;
            }
          }
          if (uVar5 != 0) {
            uVar2 = *(undefined4 *)(self->pad_0x1d8 + uVar15 * 4 + -0x10);
            puVar14 = (undefined4 *)local_158.pad_0x20;
            for (uVar15 = (ulonglong)uVar5; uVar15 != 0; uVar15 = uVar15 - 1) {
              *puVar14 = uVar2;
              puVar14 = puVar14 + 1;
            }
            pCVar11 = (CShaderProgram *)0x0;
          }
        }
      }
    }
    pCVar9 = CInstruction__operator_new((__uint64)pCVar11,(CD3DXNEW *)pCVar12);
    if (pCVar9 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined8 *)pCVar9->pad_0x0 = 0;
    pCVar9->field_0x8 = 0;
    *(undefined4 *)&pCVar9->field_0x10 = 0;
    pCVar9->field_0x18 = 0;
    *(undefined4 *)pCVar9->pad_0x20 = 0;
    *(undefined8 *)(pCVar9->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar9->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar9->pad_0x20 + 0x18) = 0;
    pCVar9->field_0x40 = 0;
    *(undefined4 *)&pCVar9->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar9->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar9->pad_0x50 + 4) = 0;
    pCVar9->field_0x58 = 0;
    uVar8 = CInstruction__Initialize(pCVar9,(iVar17 + 0x703) * 0x100000 | uVar5,uVar5 * 3,uVar5,0);
    if (((int)uVar8 < 0) ||
       (uVar8 = CInstruction__Instance(pCVar9,(CInstruction *)self->field_0x148), (int)uVar8 < 0))
    goto LAB_18016fdb5;
    if (uVar5 != 0) {
      uVar8 = uVar5 * 2;
      uVar15 = (ulonglong)uVar5;
      lVar16 = 0;
      puVar14 = (undefined4 *)local_158.pad_0x20;
      do {
        *(undefined4 *)(lVar16 + pCVar9->field_0x18) =
             *(undefined4 *)(lVar16 + *(longlong *)(self->field_0x148 + 0x18));
        *(undefined4 *)(lVar16 + pCVar9->field_0x8) = *(undefined4 *)(local_158.pad_0x0 + lVar16);
        lVar16 = lVar16 + 4;
        *(undefined4 *)(pCVar9->field_0x8 + (ulonglong)(uVar8 - uVar5) * 4) = puVar14[-4];
        uVar2 = *puVar14;
        puVar14 = puVar14 + 1;
        *(undefined4 *)(pCVar9->field_0x8 + (ulonglong)uVar8 * 4) = uVar2;
        uVar8 = uVar8 + 1;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    uVar8 = CInstruction__Initialize((CInstruction *)self->field_0x148,pCVar9);
    if ((int)uVar8 < 0) goto LAB_18016fdb5;
  }
  uVar8 = 0;
  if (pCVar9 == (CInstruction *)0x0) {
    return 0;
  }
LAB_18016fdb5:
  CInstruction___scalar_deleting_destructor_(pCVar9,uVar8);
  return uVar8;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchComplexTree
// Address: 18016fe00   Size: 1624 bytes
// Mangled: ?MatchComplexTree@CShaderProgram@D3DXShader@@IEAAJPEAVCInstruction@2@PEBUD3DX_MATCHENTRY@2@PEAPEAV32@PEAI33IH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchComplexTree(class
   D3DXShader__CInstruction * __ptr64,struct D3DXShader__D3DX_MATCHENTRY const * __ptr64,class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int * __ptr64,unsigned int,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__MatchComplexTree
          (CShaderProgram *self,CInstruction *param_1,D3DX_MATCHENTRY *param_2,
          CInstruction **param_3,uint *param_4,uint *param_5,uint *param_6,uint param_7,int param_8)

{
  uint uVar1;
  CInstruction *pCVar2;
  CInstruction *pCVar3;
  CInstruction *pCVar4;
  bool bVar5;
  CShaderProgram *this_00;
  long lVar6;
  CInstruction **ppCVar7;
  uint *puVar8;
  uint uVar9;
  longlong *plVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  bool bVar22;
  undefined1 auStackY_2e8[32];
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  CShaderProgram *local_288;
  uint local_280;
  CInstruction *local_278;
  ulonglong local_270;
  CInstruction **local_268;
  ulonglong local_260;
  D3DX_MATCHENTRY *local_258;
  CInstruction **local_250;
  uint *local_248;
  uint *local_240;
  ulonglong local_238;
  uint *local_230;
  uint local_228 [4];
  CInstruction *local_218 [16];
  uint local_198 [40];
  uint local_f8 [40];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_2e8;
  lVar6 = 0;
  local_240 = param_6;
  local_248 = param_4;
  local_230 = param_5;
  local_228[0] = 0;
  local_228[1] = 0;
  local_228[2] = 0;
  local_228[3] = 0;
  local_288 = self;
  local_278 = param_1;
  local_258 = param_2;
  local_250 = param_3;
  memset(local_218,0,0x80);
  memset(local_198,0,0xa0);
  uVar20 = 0;
  local_298 = 0;
  uVar21 = *(uint *)param_1->pad_0x0 & 0xfffff;
  if (((param_7 < uVar21) && (param_8 == 0)) ||
     ((*(uint *)param_1->pad_0x0 & 0xfff00000) != *(uint *)(param_2 + 4))) {
LAB_180170432:
    lVar6 = 1;
  }
  else {
    local_280 = 1;
    if ((*(int *)param_2 == 0) && (local_280 = 1, param_8 != 0)) {
      local_280 = 2;
    }
    local_290 = uVar21;
    for (local_28c = 0; local_28c < local_280; local_28c = local_28c + 1) {
      for (local_294 = 0; local_294 < *(uint *)(param_2 + 0x1c) + 1; local_294 = local_294 + 1) {
        uVar11 = *param_4;
        memcpy(local_218,local_250,(ulonglong)uVar11 << 3);
        memset(local_198,0xff,0xa0);
        memset(local_f8,0xff,0xa0);
        lVar6 = 0;
        uVar20 = 0;
        uVar9 = local_294;
        local_298 = uVar11;
        while( true ) {
          this_00 = local_288;
          uVar11 = (uint)uVar20;
          if (*(uint *)(param_2 + 8) <= uVar11) break;
          if (3 < *local_240) goto LAB_180170432;
          uVar19 = uVar11 * uVar21;
          lVar12 = *(longlong *)
                    (local_288->field_0x20 +
                    (ulonglong)
                    *(uint *)(local_278->field_0x8 + (ulonglong)(*local_240 + uVar19) * 4) * 8);
          uVar18 = (ulonglong)(1 - uVar11);
          if (uVar9 == 0) {
            uVar18 = uVar20;
          }
          uVar1 = *(uint *)(param_2 + uVar18 * 4 + 0xc);
          if (uVar1 < 0x10) {
            if ((*(int *)(lVar12 + 0x48) != -1) &&
               (lVar6 = ComputeSwizzle(local_288,
                                       *(CInstruction **)
                                        (local_288->field_0x28 +
                                        (ulonglong)*(uint *)(lVar12 + 0x48) * 8),
                                       (uint *)(local_278->field_0x8 + (ulonglong)uVar19 * 4),uVar21
                                       ,local_240,local_228,
                                       *(uint *)(param_2 +
                                                (ulonglong)(uVar1 - *(uint *)param_2) * 0x20 + 0x18)
                                       ,param_8), lVar6 == 0)) {
              if (*(uint *)param_2 <= uVar1) {
                lVar6 = MatchComplexTree(this_00,*(CInstruction **)
                                                  (this_00->field_0x28 +
                                                  (ulonglong)*(uint *)(lVar12 + 0x48) * 8),
                                         param_2 + (ulonglong)(uVar1 - *(uint *)param_2) * 0x20,
                                         local_218,&local_298,local_f8,local_228,param_7,param_8);
                goto LAB_1801700d3;
              }
              CProgram__Error((CProgram *)this_00,(CNode *)0x0,0,
                              "internal error: next match table entry index is negative");
            }
            lVar6 = 1;
            break;
          }
          if (9 < uVar1 - 0x10) {
            return -0x7fffbffb;
          }
          uVar9 = 0;
          puVar14 = local_240;
          do {
            if (*puVar14 < uVar21) {
              uVar15 = *(uint *)(local_278->field_0x8 + (ulonglong)(*puVar14 + uVar19) * 4);
            }
            else {
              uVar15 = 0xffffffff;
            }
            local_198[uVar9 + (uVar1 - 0x10) * 4] = uVar15;
            puVar14 = puVar14 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar9 < 4);
          uVar9 = local_294;
LAB_1801700d3:
          if (lVar6 == 1) break;
          uVar20 = (ulonglong)(uVar11 + 1);
        }
        uVar20 = 0;
        if (*(uint *)(param_2 + 8) != 0) {
          do {
            iVar16 = (int)uVar20;
            uVar18 = (ulonglong)(1 - iVar16);
            if (local_294 == 0) {
              uVar18 = uVar20;
            }
            if (0xf < *(uint *)(param_2 + uVar18 * 4 + 0xc)) {
              if (local_298 != 0) {
                ppCVar7 = local_218;
                uVar20 = (ulonglong)local_298;
                do {
                  for (uVar18 = 0; (uint)uVar18 < local_290; uVar18 = (ulonglong)((uint)uVar18 + 1))
                  {
                    for (uVar17 = 0; (uint)uVar17 < *(uint *)&(*ppCVar7)->field_0x10;
                        uVar17 = (ulonglong)((uint)uVar17 + 1)) {
                      if (*(int *)(local_278->field_0x8 + (uVar18 + uVar21 * iVar16) * 4) ==
                          *(int *)((*ppCVar7)->field_0x18 + uVar17 * 4)) {
                        lVar6 = 1;
                        goto LAB_180170181;
                      }
                    }
                  }
LAB_180170181:
                  ppCVar7 = ppCVar7 + 1;
                  uVar20 = uVar20 - 1;
                } while (uVar20 != 0);
                param_2 = local_258;
                uVar21 = local_290;
              }
            }
            uVar20 = (ulonglong)(iVar16 + 1U);
          } while (iVar16 + 1U < *(uint *)(param_2 + 8));
        }
        uVar20 = (ulonglong)local_298;
        if (lVar6 == 0) {
          if ((local_28c != 0) || (*(uint *)param_2 != 0)) goto LAB_1801703cf;
          if (local_298 != 0) {
            local_238 = (ulonglong)local_298;
            local_268 = local_218;
            local_260 = local_238;
            do {
              pCVar2 = *local_268;
              if (*(int *)&pCVar2->field_0x10 != 0) {
                local_270 = (ulonglong)*(uint *)&pCVar2->field_0x10;
                lVar12 = 0;
                do {
                  if (*(int *)&local_288->field_0x10 != 0) {
                    plVar10 = (longlong *)local_288->field_0x28;
                    uVar20 = (ulonglong)*(uint *)&local_288->field_0x10;
                    do {
                      pCVar3 = (CInstruction *)*plVar10;
                      if ((pCVar3 != (CInstruction *)0x0) && (*(int *)pCVar3->pad_0x0 != 0)) {
                        bVar22 = false;
                        if (*(int *)(pCVar3->pad_0x0 + 4) != 0) {
                          puVar14 = (uint *)pCVar3->field_0x8;
                          uVar18 = (ulonglong)*(uint *)(pCVar3->pad_0x0 + 4);
                          uVar21 = *(uint *)(lVar12 + pCVar2->field_0x18);
                          do {
                            if ((*puVar14 == uVar21) ||
                               (*(uint *)(*(longlong *)
                                           (local_288->field_0x20 + (ulonglong)*puVar14 * 8) + 0x38)
                                == uVar21)) {
                              bVar22 = true;
                            }
                            puVar14 = puVar14 + 1;
                            uVar18 = uVar18 - 1;
                          } while (uVar18 != 0);
                        }
                        bVar5 = false;
                        if (pCVar3 != local_278) {
                          bVar5 = bVar22;
                        }
                        bVar22 = !bVar5;
                        if (!bVar22) {
                          ppCVar7 = local_218;
                          uVar18 = local_238;
                          do {
                            pCVar4 = *ppCVar7;
                            ppCVar7 = ppCVar7 + 1;
                            bVar22 = false;
                            if (pCVar3 != pCVar4) {
                              bVar22 = bVar5;
                            }
                            bVar5 = bVar22;
                            uVar18 = uVar18 - 1;
                          } while (uVar18 != 0);
                          bVar22 = !bVar5;
                        }
                        if (!bVar22) {
                          lVar6 = 1;
                        }
                      }
                      plVar10 = plVar10 + 1;
                      uVar20 = uVar20 - 1;
                    } while (uVar20 != 0);
                  }
                  lVar12 = lVar12 + 4;
                  local_270 = local_270 - 1;
                } while (local_270 != 0);
                local_270 = 0;
              }
              local_268 = local_268 + 1;
              local_260 = local_260 - 1;
            } while (local_260 != 0);
            local_260 = 0;
          }
          puVar14 = local_198;
          lVar12 = 0x28;
          do {
            if ((*puVar14 != 0xffffffff) && (local_298 != 0)) {
              ppCVar7 = local_218;
              uVar20 = (ulonglong)local_298;
              do {
                pCVar2 = *ppCVar7;
                if (*(int *)&pCVar2->field_0x10 != 0) {
                  puVar8 = (uint *)pCVar2->field_0x18;
                  uVar18 = (ulonglong)*(uint *)&pCVar2->field_0x10;
                  do {
                    if ((*puVar14 == *puVar8) ||
                       (*(uint *)(*(longlong *)(local_288->field_0x20 + (ulonglong)*puVar14 * 8) +
                                 0x38) == *puVar8)) {
                      lVar6 = 1;
                    }
                    puVar8 = puVar8 + 1;
                    uVar18 = uVar18 - 1;
                  } while (uVar18 != 0);
                }
                ppCVar7 = ppCVar7 + 1;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
            }
            puVar14 = puVar14 + 1;
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
          uVar20 = (ulonglong)local_298;
          param_2 = local_258;
          if (lVar6 == 0) goto LAB_1801703cf;
        }
        uVar20 = (ulonglong)local_298;
        param_4 = local_248;
        uVar21 = local_290;
      }
      if (lVar6 == 0) goto LAB_1801703cf;
    }
    if (lVar6 == 0) {
LAB_1801703cf:
      ppCVar7 = local_250;
      lVar13 = 0x28;
      memcpy(local_250,local_218,uVar20 * 8);
      ppCVar7[uVar20] = local_278;
      *local_248 = local_298 + 1;
      lVar12 = 0;
      do {
        iVar16 = *(int *)((longlong)local_198 + lVar12);
        if ((iVar16 != -1) || (iVar16 = *(int *)((longlong)local_f8 + lVar12), iVar16 != -1)) {
          *(int *)(lVar12 + (longlong)local_230) = iVar16;
        }
        lVar12 = lVar12 + 4;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      lVar6 = 0;
    }
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchDP2Add
// Address: 180170460   Size: 919 bytes
// Mangled: ?MatchDP2Add@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchDP2Add(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchDP2Add(CShaderProgram *self)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  CInstruction *this_00;
  uint *puVar8;
  CShaderProgram *pCVar9;
  longlong lVar10;
  CD3DXNEW *pCVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  undefined1 auStackY_1d8[32];
  uint local_188 [2];
  uint local_180 [6];
  undefined8 local_168 [2];
  uint local_158;
  uint uStack_154;
  undefined4 local_148;
  CInstruction *local_c8 [16];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1d8;
  memset(local_c8,0,0x80);
  puVar8 = local_180;
  local_188[0] = 0;
  uVar3 = 0;
  do {
    *puVar8 = uVar3;
    uVar3 = uVar3 + 1;
    puVar8 = puVar8 + 1;
  } while ((int)uVar3 < 4);
  bVar2 = false;
  uVar3 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
  pCVar9 = self;
  lVar4 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801be0c0,
                           local_c8,local_188,(uint *)local_168,local_180,uVar3,1);
  if (lVar4 != 0) {
    pCVar9 = self;
    lVar4 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801be120,local_c8,local_188,(uint *)local_168,
                             local_180,uVar3,1);
    if (lVar4 != 0) {
      return lVar4;
    }
    bVar2 = true;
  }
  if (*(int *)local_c8[0]->pad_0x0 != 0x50000002) {
    return 1;
  }
  pCVar11 = (CD3DXNEW *)&DAT_00000001;
  while (uVar5 = (uint)pCVar11, uVar5 < uVar3) {
    piVar1 = *(int **)(self->field_0x148 + 8);
    if (piVar1[(longlong)pCVar11] != *piVar1) {
      return 1;
    }
    pCVar9 = (CShaderProgram *)(ulonglong)(uVar5 + uVar3);
    if (piVar1[(longlong)pCVar9] != piVar1[uVar3]) {
      return 1;
    }
    pCVar11 = (CD3DXNEW *)(ulonglong)(uVar5 + 1);
  }
  this_00 = CInstruction__operator_new((__uint64)pCVar9,pCVar11);
  if (this_00 == (CInstruction *)0x0) {
    return -0x7ff8fff2;
  }
  *(undefined8 *)this_00->pad_0x0 = 0;
  this_00->field_0x8 = 0;
  *(undefined4 *)&this_00->field_0x10 = 0;
  this_00->field_0x18 = 0;
  *(undefined4 *)this_00->pad_0x20 = 0;
  *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
  *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
  *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
  this_00->field_0x40 = 0;
  *(undefined4 *)&this_00->field_0x48 = 0;
  *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
  *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
  *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
  this_00->field_0x58 = 0;
  uVar5 = CInstruction__Initialize(this_00,0x70800002,6,uVar3,0);
  if ((-1 < (int)uVar5) &&
     (uVar5 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148), -1 < (int)uVar5)) {
    memcpy((void *)this_00->field_0x18,*(void **)(self->field_0x148 + 0x18),(ulonglong)uVar3 * 4);
    *(undefined8 *)this_00->field_0x8 = local_168[0];
    if (bVar2) {
      lVar10 = self->field_0x20;
      lVar12 = *(longlong *)(lVar10 + (ulonglong)local_158 * 8);
      lVar14 = *(longlong *)(lVar10 + (ulonglong)uStack_154 * 8);
      uVar3 = *(uint *)(lVar12 + 0x38);
      uVar5 = local_158;
      if (uVar3 != 0xffffffff) {
        lVar12 = *(longlong *)(lVar10 + (ulonglong)uVar3 * 8);
        uVar5 = uVar3;
      }
      uVar3 = *(uint *)(lVar14 + 0x38);
      uVar13 = uStack_154;
      if (uVar3 != 0xffffffff) {
        lVar14 = *(longlong *)(lVar10 + (ulonglong)uVar3 * 8);
        uVar13 = uVar3;
      }
      uVar3 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)(lVar12 + 4),*(uint *)(lVar12 + 0xc),
                         *(uint *)(lVar12 + 0x10),0.0);
      uVar6 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)(lVar14 + 4),*(uint *)(lVar14 + 0xc),
                         *(uint *)(lVar14 + 0x10),0.0);
      if ((uVar3 == 0xffffffff) || (uVar6 == 0xffffffff)) {
        uVar5 = 0x8007000e;
        goto LAB_1801707ac;
      }
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 0x3c) = uVar5 ^ 0x80000;
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8) + 0x3c) = uVar13 ^ 0x80000;
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 0x38) = uVar5;
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8) + 0x38) = uVar13;
      *(uint *)(this_00->field_0x8 + 8) = uVar3;
      *(uint *)(this_00->field_0x8 + 0xc) = uVar6;
    }
    else {
      *(ulonglong *)(this_00->field_0x8 + 8) = CONCAT44(uStack_154,local_158);
    }
    lVar10 = 0x10;
    do {
      *(undefined4 *)(lVar10 + this_00->field_0x8) = local_148;
      lVar10 = lVar10 + 4;
    } while (lVar10 < 0x18);
    iVar7 = (*self->vftable->SetVertexShader_0x60)(self,this_00);
    if (iVar7 == 0) {
      uVar5 = CInstruction__Initialize((CInstruction *)self->field_0x148,this_00);
    }
    else {
      uVar5 = 1;
    }
  }
LAB_1801707ac:
  CInstruction___scalar_deleting_destructor_(this_00,uVar5);
  return uVar5;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchENDWHILE
// Address: 180170800   Size: 569 bytes
// Mangled: ?MatchENDWHILE@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchENDWHILE(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchENDWHILE(CShaderProgram *self)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar7 = *(uint *)self->field_0x148 & 0xfffff;
  if ((*(uint *)self->field_0x148 & 0xfff00000) == 0x20800000) {
    bVar3 = false;
    for (uVar11 = 0; uVar11 < 2; uVar11 = uVar11 + 1) {
      uVar5 = 0;
      if (uVar7 != 0) {
        puVar8 = *(uint **)(self->field_0x148 + 0x18);
        do {
          lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8);
          lVar2 = *(longlong *)
                   (self->field_0x20 +
                   (ulonglong)
                   *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                            (ulonglong)(uVar5 + uVar11 * uVar7) * 4) * 8);
          if ((((*(int *)(lVar2 + 4) != *(int *)(lVar1 + 4)) ||
               (*(int *)(lVar2 + 8) != *(int *)(lVar1 + 8))) ||
              (*(int *)(lVar2 + 0xc) != *(int *)(lVar1 + 0xc))) ||
             (*(int *)(lVar2 + 0x10) != *(int *)(lVar1 + 0x10))) break;
          uVar5 = uVar5 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar5 < uVar7);
      }
      if (uVar5 != uVar7) {
        uVar5 = CBaseProgram__AddInstruction((CBaseProgram *)self,uVar7 | 0x10000000,uVar7,uVar7);
        if (uVar5 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        lVar1 = *(longlong *)(self->field_0x28 + (ulonglong)uVar5 * 8);
        for (uVar10 = 0; uVar6 = (ulonglong)uVar5, uVar10 < uVar7; uVar10 = uVar10 + 1) {
          uVar6 = (ulonglong)(uVar10 + uVar11 * uVar7);
          *(undefined4 *)(*(longlong *)(lVar1 + 8) + (ulonglong)uVar10 * 4) =
               *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + uVar6 * 4);
          uVar4 = CBaseProgram__CopyArgument
                            ((CBaseProgram *)self,
                             *(CArgument **)
                              (self->field_0x20 +
                              (ulonglong)
                              *(uint *)(*(longlong *)(self->field_0x148 + 0x18) +
                                       (ulonglong)uVar10 * 4) * 8));
          uVar9 = (ulonglong)uVar10;
          *(uint *)(*(longlong *)(self->field_0x148 + 8) + uVar6 * 4) = uVar4;
          *(uint *)(*(longlong *)(lVar1 + 0x18) + uVar9 * 4) = uVar4;
          uVar4 = *(uint *)(*(longlong *)(lVar1 + 0x18) + uVar9 * 4);
          if (uVar4 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8) + 0x14) =
               *(undefined4 *)
                (*(longlong *)
                  (self->field_0x20 + (ulonglong)*(uint *)(*(longlong *)(lVar1 + 8) + uVar9 * 4) * 8
                  ) + 0x14);
          *(undefined4 *)
           (*(longlong *)
             (self->field_0x20 + (ulonglong)*(uint *)(*(longlong *)(lVar1 + 0x18) + uVar9 * 4) * 8)
           + 0x18) = *(undefined4 *)
                      (*(longlong *)
                        (self->field_0x20 +
                        (ulonglong)*(uint *)(*(longlong *)(lVar1 + 8) + uVar9 * 4) * 8) + 0x18);
        }
        while ((uVar5 = (uint)uVar6, *(uint *)&self->field_0x140 < uVar5 ||
               ((uVar5 != 0 &&
                ((**(uint **)(self->field_0x28 + (ulonglong)(uVar5 - 1) * 8) & 0xfff00000) ==
                 0x20800000))))) {
          *(undefined8 *)(self->field_0x28 + uVar6 * 8) =
               *(undefined8 *)(self->field_0x28 + (ulonglong)(uVar5 - 1) * 8);
          uVar6 = (ulonglong)(uVar5 - 1);
        }
        bVar3 = true;
        *(longlong *)(self->field_0x28 + uVar6 * 8) = lVar1;
        *(int *)&self->field_0x140 = *(int *)&self->field_0x140 + 1;
      }
    }
    uVar7 = (uint)!bVar3;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchIF2
// Address: 180170a40   Size: 1208 bytes
// Mangled: ?MatchIF2@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchIF2(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchIF2(CShaderProgram *self)

{
  double dVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  CInstruction *pCVar7;
  uint *puVar8;
  CShaderProgram *pCVar9;
  __uint64 _Var10;
  CInstruction *this_00;
  ulong uVar11;
  longlong lVar12;
  CD3DXNEW *pCVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  undefined1 auStackY_1d8[32];
  uint local_188 [2];
  uint local_180 [4];
  uint local_170 [6];
  uint local_158 [4];
  uint local_148 [4];
  uint local_138 [4];
  uint local_128 [28];
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1d8;
  memset(local_b8,0,0x80);
  puVar8 = local_180;
  local_188[0] = 0;
  uVar5 = 0;
  do {
    *puVar8 = uVar5;
    uVar5 = uVar5 + 1;
    puVar8 = puVar8 + 1;
  } while ((int)uVar5 < 4);
  pCVar7 = (CInstruction *)self->field_0x148;
  uVar5 = *(uint *)pCVar7->pad_0x0 & 0xfffff;
  uVar14 = (ulonglong)uVar5;
  pCVar9 = self;
  lVar6 = MatchComplexTree(self,pCVar7,(D3DX_MATCHENTRY *)&DAT_1801bf0e0,local_b8,local_188,
                           local_158,local_180,uVar5,1);
  if (lVar6 == 0) {
    pCVar7 = CInstruction__operator_new((__uint64)pCVar9,(CD3DXNEW *)pCVar7);
    if (pCVar7 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    uVar11 = uVar5 | 0x73600000;
LAB_180170b17:
    *(undefined8 *)pCVar7->pad_0x0 = 0;
    pCVar7->field_0x8 = 0;
    *(undefined4 *)&pCVar7->field_0x10 = 0;
    pCVar7->field_0x18 = 0;
    *(undefined4 *)pCVar7->pad_0x20 = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar7->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 0x18) = 0;
    pCVar7->field_0x40 = 0;
    *(undefined4 *)&pCVar7->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar7->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar7->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar7->pad_0x50 + 4) = 0;
    pCVar7->field_0x58 = 0;
    uVar5 = CInstruction__Initialize(pCVar7,uVar11,uVar5 * 2,uVar5,0);
    this_00 = pCVar7;
    if (((int)uVar5 < 0) ||
       (uVar5 = CInstruction__Instance(pCVar7,(CInstruction *)self->field_0x148), (int)uVar5 < 0))
    goto LAB_180170b6c;
    memcpy((void *)pCVar7->field_0x18,*(void **)(self->field_0x148 + 0x18),uVar14 * 4);
    memcpy((void *)pCVar7->field_0x8,local_158,uVar14 * 4);
    puVar8 = local_148;
  }
  else {
    pCVar7 = (CInstruction *)self->field_0x148;
    pCVar9 = self;
    lVar6 = MatchComplexTree(self,pCVar7,(D3DX_MATCHENTRY *)&DAT_1801bef80,local_b8,local_188,
                             local_158,local_180,uVar5,1);
    if (lVar6 == 0) {
      pCVar7 = CInstruction__operator_new((__uint64)pCVar9,(CD3DXNEW *)pCVar7);
      if (pCVar7 == (CInstruction *)0x0) {
        return -0x7ff8fff2;
      }
      uVar11 = uVar5 | 0x73500000;
      goto LAB_180170b17;
    }
    lVar6 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801befe0,local_b8,local_188,local_158,
                             local_180,uVar5,1);
    if (lVar6 != 0) {
      return lVar6;
    }
    lVar3 = self->field_0x20;
    _Var10 = *(__uint64 *)(lVar3 + (ulonglong)local_138[0] * 8);
    if (*(int *)(_Var10 + 0x3c) == 0x80000) {
      if (uVar5 != 0) {
        puVar8 = local_138;
        uVar15 = (ulonglong)uVar5;
        memcpy(local_180,local_128,(ulonglong)uVar5 << 2);
        lVar12 = 0;
        do {
          uVar2 = *puVar8;
          puVar8 = puVar8 + 1;
          *(undefined4 *)((longlong)local_170 + lVar12) =
               *(undefined4 *)(*(longlong *)(lVar3 + (ulonglong)uVar2 * 8) + 0x38);
          uVar15 = uVar15 - 1;
          lVar12 = lVar12 + 4;
        } while (uVar15 != 0);
        goto LAB_180170d45;
      }
LAB_180170d37:
      pCVar13 = (CD3DXNEW *)&DAT_00000001;
      bVar4 = true;
      if (uVar5 != 0) goto LAB_180170d45;
    }
    else {
      _Var10 = *(__uint64 *)(lVar3 + (ulonglong)local_128[0] * 8);
      if (*(int *)(_Var10 + 0x3c) != 0x80000) {
        return 1;
      }
      if (uVar5 == 0) goto LAB_180170d37;
      puVar8 = local_128;
      uVar15 = (ulonglong)uVar5;
      memcpy(local_180,local_138,(ulonglong)uVar5 << 2);
      lVar12 = 0;
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        *(undefined4 *)((longlong)local_170 + lVar12) =
             *(undefined4 *)(*(longlong *)(lVar3 + (ulonglong)uVar2 * 8) + 0x38);
        uVar15 = uVar15 - 1;
        lVar12 = lVar12 + 4;
      } while (uVar15 != 0);
LAB_180170d45:
      bVar4 = true;
      pCVar13 = (CD3DXNEW *)&DAT_00000001;
      puVar8 = local_158;
      puVar16 = local_148;
      uVar15 = (ulonglong)uVar5;
      do {
        lVar12 = *(longlong *)(lVar3 + (ulonglong)*puVar8 * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar12 + 4) * 8) + 8) &
            0x100) == 0) {
          bVar4 = false;
          pCVar13 = (CD3DXNEW *)0x0;
        }
        dVar1 = *(double *)(lVar12 + 0x20);
        if (dVar1 != 0.0) {
          bVar4 = false;
        }
        if (dVar1 != 1.0) {
          pCVar13 = (CD3DXNEW *)0x0;
        }
        lVar12 = *(longlong *)(lVar3 + (ulonglong)*puVar16 * 8);
        _Var10 = *(__uint64 *)(self->field_0x18 + (ulonglong)*(uint *)(lVar12 + 4) * 8);
        if ((*(uint *)(_Var10 + 8) & 0x100) == 0) {
          bVar4 = false;
          pCVar13 = (CD3DXNEW *)0x0;
        }
        dVar1 = *(double *)(lVar12 + 0x20);
        if (dVar1 != 1.0) {
          bVar4 = false;
        }
        if (dVar1 != 0.0) {
          pCVar13 = (CD3DXNEW *)0x0;
        }
        puVar16 = puVar16 + 1;
        puVar8 = puVar8 + 1;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      if ((!bVar4) && ((int)pCVar13 == 0)) {
        return 1;
      }
    }
    pCVar7 = CInstruction__operator_new(_Var10,pCVar13);
    if (pCVar7 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined8 *)pCVar7->pad_0x0 = 0;
    pCVar7->field_0x8 = 0;
    *(undefined4 *)&pCVar7->field_0x10 = 0;
    pCVar7->field_0x18 = 0;
    *(undefined4 *)pCVar7->pad_0x20 = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar7->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 0x18) = 0;
    pCVar7->field_0x40 = 0;
    *(undefined4 *)&pCVar7->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar7->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar7->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar7->pad_0x50 + 4) = 0;
    pCVar7->field_0x58 = 0;
    uVar5 = CInstruction__Initialize
                      (pCVar7,(-(uint)bVar4 & 0x100000) + 0x73500000 | uVar5,uVar5 * 2,uVar5,0);
    this_00 = pCVar7;
    if (((int)uVar5 < 0) ||
       (uVar5 = CInstruction__Instance(pCVar7,(CInstruction *)self->field_0x148), (int)uVar5 < 0))
    goto LAB_180170b6c;
    memcpy((void *)pCVar7->field_0x18,*(void **)(self->field_0x148 + 0x18),uVar14 * 4);
    memcpy((void *)pCVar7->field_0x8,local_180,uVar14 * 4);
    puVar8 = local_170;
  }
  memcpy((void *)(pCVar7->field_0x8 + uVar14 * 4),puVar8,uVar14 * 4);
  uVar5 = CInstruction__Initialize((CInstruction *)self->field_0x148,pCVar7);
  this_00 = pCVar7;
LAB_180170b6c:
  CInstruction___scalar_deleting_destructor_(this_00,uVar5);
  return uVar5;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchIF
// Address: 180170f00   Size: 810 bytes
// Mangled: ?MatchIF@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchIF(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchIF(CShaderProgram *self)

{
  undefined8 *puVar1;
  size_t _Size;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  CInstruction *this_00;
  CShaderProgram *pCVar6;
  longlong lVar7;
  uint *puVar8;
  CD3DXNEW *pCVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStackY_1d8[32];
  uint local_188 [2];
  uint local_180 [6];
  uint local_168 [4];
  uint local_158;
  uint local_148;
  CInstruction *local_c8 [16];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1d8;
  memset(local_c8,0,0x80);
  uVar12 = 0;
  puVar8 = local_180;
  local_188[0] = 0;
  uVar4 = 0;
  do {
    *puVar8 = uVar4;
    uVar4 = uVar4 + 1;
    puVar8 = puVar8 + 1;
  } while ((int)uVar4 < 4);
  uVar4 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0;
  uVar11 = uVar4 & 0xfffff;
  pCVar6 = self;
  lVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801bf3a0,
                           local_c8,local_188,local_168,local_180,uVar11,1);
  if (lVar5 != 0) {
    return lVar5;
  }
  bVar3 = false;
  pCVar9 = (CD3DXNEW *)0x0;
  for (uVar13 = 0; uVar13 < uVar11; uVar13 = uVar13 + 1) {
    lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)local_158 * 8);
    lVar7 = *(longlong *)(self->field_0x20 + (ulonglong)local_148 * 8);
    if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
        0x100) == 0) {
      return 1;
    }
    pCVar6 = *(CShaderProgram **)(self->field_0x18 + (ulonglong)*(uint *)(lVar7 + 4) * 8);
    if ((*(uint *)&pCVar6->field_0x8 & 0x100) == 0) {
      return 1;
    }
    if (*(int *)(lVar2 + 8) != -1) {
      return 1;
    }
    if (*(int *)(lVar7 + 8) != -1) {
      return 1;
    }
    if ((*(double *)(lVar2 + 0x20) == 1.0) && (*(double *)(lVar7 + 0x20) == 0.0)) {
      bVar3 = true;
    }
    else {
      if (*(double *)(lVar7 + 0x20) != 1.0) {
        return 1;
      }
      if (*(double *)(lVar2 + 0x20) != 0.0) {
        return 1;
      }
      pCVar9 = (CD3DXNEW *)&DAT_00000001;
    }
  }
  if (bVar3) {
    if ((int)pCVar9 != 0) {
      return 1;
    }
    uVar10 = uVar11 | 0x73500000;
  }
  else {
    uVar10 = 0;
    if ((int)pCVar9 != 0) {
      uVar10 = uVar11 | 0x73600000;
    }
  }
  this_00 = CInstruction__operator_new((__uint64)pCVar6,pCVar9);
  if (this_00 == (CInstruction *)0x0) {
    return -0x7ff8fff2;
  }
  *(undefined8 *)this_00->pad_0x0 = 0;
  this_00->field_0x8 = 0;
  *(undefined4 *)&this_00->field_0x10 = 0;
  this_00->field_0x18 = 0;
  *(undefined4 *)this_00->pad_0x20 = 0;
  *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
  *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
  *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
  this_00->field_0x40 = 0;
  *(undefined4 *)&this_00->field_0x48 = 0;
  *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
  *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
  *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
  this_00->field_0x58 = 0;
  uVar13 = CInstruction__Initialize(this_00,uVar10,uVar11 * 2,uVar11,0);
  if (((int)uVar13 < 0) ||
     (uVar13 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148), (int)uVar13 < 0))
  goto LAB_1801710f4;
  _Size = (ulonglong)uVar11 * 4;
  memcpy((void *)this_00->field_0x18,*(void **)(self->field_0x148 + 0x18),_Size);
  puVar1 = &this_00->field_0x8;
  memcpy((void *)*puVar1,local_168,_Size);
  uVar13 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
  if (uVar13 == 0xffffffff) {
    uVar13 = 0x8007000e;
    goto LAB_1801710f4;
  }
  if (uVar11 != 0) {
    if (3 < uVar11) {
      lVar2 = *puVar1;
      if ((puVar1 < (undefined1 *)(_Size + lVar2)) ||
         ((undefined1 *)(lVar2 + (ulonglong)(uVar11 * 2 - 1) * 4) < puVar1)) {
        do {
          uVar12 = uVar12 + 4;
        } while (uVar12 < (uVar4 & 0xffffc));
        puVar8 = (uint *)(lVar2 + (ulonglong)uVar11 * 4);
        for (lVar7 = (ulonglong)(uVar11 >> 2) << 2; lVar7 != 0; lVar7 = lVar7 + -1) {
          *puVar8 = uVar13;
          puVar8 = puVar8 + 1;
        }
        if (uVar11 <= uVar12) goto LAB_1801711d6;
      }
    }
    do {
      uVar4 = uVar12 + uVar11;
      uVar12 = uVar12 + 1;
      *(uint *)(this_00->field_0x8 + (ulonglong)uVar4 * 4) = uVar13;
    } while (uVar12 < uVar11);
  }
LAB_1801711d6:
  uVar13 = CInstruction__Initialize((CInstruction *)self->field_0x148,this_00);
LAB_1801710f4:
  CInstruction___scalar_deleting_destructor_(this_00,uVar13);
  return uVar13;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchIFCOND
// Address: 180171234   Size: 788 bytes
// Mangled: ?MatchIFCOND@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffec8 : 0x0001801714b4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchIFCOND(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchIFCOND(CShaderProgram *self)

{
  longlong lVar1;
  CArgument *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  CArgument *this_00;
  undefined1 auStackY_1c8[32];
  uint local_178 [2];
  uint local_170 [6];
  uint local_158 [4];
  undefined4 uStack_148;
  uint local_138;
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(local_b8,0,0x80);
  local_178[0] = 0;
  puVar6 = local_170;
  uVar4 = 0;
  do {
    *puVar6 = uVar4;
    uVar4 = uVar4 + 1;
    puVar6 = puVar6 + 1;
  } while ((int)uVar4 < 4);
  if ((*(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff) == 1) {
    iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801bf400,local_b8,local_178,local_158,
                             local_170,1,1);
    if (((iVar5 == 1) &&
        (iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                                  (D3DX_MATCHENTRY *)&DAT_1801bf2e0,local_b8,local_178,local_158,
                                  local_170,1,1), iVar5 == 1)) &&
       (iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                                 (D3DX_MATCHENTRY *)&DAT_1801bf340,local_b8,local_178,local_158,
                                 local_170,1,1), iVar5 == 1)) {
      iVar5 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                               (D3DX_MATCHENTRY *)&DAT_1801bf220,local_b8,local_178,local_158,
                               local_170,1,1);
    }
    if (iVar5 != 0) {
      return iVar5;
    }
    bVar3 = false;
    do {
      if (bVar3) {
        bVar3 = false;
        lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)local_138 * 8);
        if ((*(int *)(lVar1 + 8) == -1) &&
           ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8) &
            0x100) != 0)) {
          bVar3 = true;
        }
        iVar5 = 8;
        while( true ) {
          if (iVar5 != 8) {
            return 0;
          }
          **(undefined4 **)(self->field_0x148 + 8) = uStack_148;
          pCVar2 = *(CArgument **)(self->field_0x20 + (ulonglong)local_138 * 8);
          uVar4 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self,*(uint *)(pCVar2->pad_0x0 + 4),
                             *(uint *)((longlong)&pCVar2->field_0x8 + 4),
                             *(uint *)&pCVar2->field_0x10,(double)pCVar2->field_0x20);
          if (uVar4 == 0xffffffff) break;
          this_00 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar4 * 8);
          CArgument__Initialize(this_00,pCVar2);
          if (bVar3) {
            this_00->field_0x20 = (double)this_00->field_0x20 * -1.0;
          }
          else {
            if (*(int *)&this_00->field_0x38 == -1) {
              *(uint *)&this_00->field_0x38 = local_138;
            }
            puVar6 = (uint *)((longlong)&this_00->field_0x38 + 4);
            *puVar6 = *puVar6 ^ 0x80000;
          }
          iVar5 = 9;
          *(uint *)(*(longlong *)(self->field_0x148 + 8) + 4) = uVar4;
        }
        return -0x7ff8fff2;
      }
      bVar3 = true;
      lVar1 = *(longlong *)
               (self->field_0x20 +
               (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 8) + 4) * 8);
    } while ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8)
               & 0x100) != 0) && (*(double *)(lVar1 + 0x20) == 0.0)) && (*(int *)(lVar1 + 8) == -1))
    ;
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchLRP2
// Address: 180171550   Size: 1185 bytes
// Mangled: ?MatchLRP2@CShaderProgram@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchLRP2(int) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchLRP2(CShaderProgram *self,int param_1)

{
  size_t _Size;
  longlong lVar1;
  longlong lVar2;
  CInstruction *pCVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  CShaderProgram *this_00;
  undefined4 **ppuVar7;
  CShaderProgram *pCVar8;
  CInstruction **ppCVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined1 auStackY_1c8[32];
  uint local_178;
  int local_174;
  CShaderProgram *local_170;
  undefined4 *local_168 [2];
  uint local_158 [8];
  undefined1 local_138[16];
  uint local_128 [28];
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  local_174 = param_1;
  local_170 = self;
  memset(local_b8,0,0x80);
  ppuVar7 = local_168;
  local_178 = 0;
  iVar4 = 0;
  do {
    *(int *)ppuVar7 = iVar4;
    iVar4 = iVar4 + 1;
    ppuVar7 = (undefined4 **)((longlong)ppuVar7 + 4);
  } while (iVar4 < 4);
  pCVar8 = (CShaderProgram *)self->field_0x148;
  uVar14 = *(uint *)&pCVar8->vftable & 0xfffff;
  this_00 = self;
  lVar5 = MatchComplexTree(self,(CInstruction *)pCVar8,(D3DX_MATCHENTRY *)&DAT_1801bfaa0,local_b8,
                           &local_178,local_158,(uint *)local_168,uVar14,param_1);
  if (lVar5 != 0) {
    pCVar8 = (CShaderProgram *)self->field_0x148;
    this_00 = self;
    lVar5 = MatchComplexTree(self,(CInstruction *)pCVar8,(D3DX_MATCHENTRY *)&DAT_1801bfb00,local_b8,
                             &local_178,local_158,(uint *)local_168,uVar14,param_1);
    if (lVar5 != 0) {
      return 1;
    }
  }
  uVar15 = 0;
  do {
    if (1 < uVar15) {
      return 1;
    }
    uVar12 = 0;
    if (uVar14 != 0) {
      uVar13 = 0xc;
      do {
        lVar1 = *(longlong *)
                 (self->field_0x20 + (ulonglong)local_158[(uVar13 - 0xc) + uVar15 * 4] * 8);
        this_00 = (CShaderProgram *)(ulonglong)local_158[uVar13];
        pCVar8 = *(CShaderProgram **)(self->field_0x20 + (longlong)this_00 * 8);
        if ((*(uint *)((longlong)&self->field_0x80 + 4) >> 0x19 & 1) == 0) {
          if ((((*(int *)(lVar1 + 4) != *(int *)((longlong)&pCVar8->vftable + 4)) ||
               (*(int *)(lVar1 + 8) != *(int *)&pCVar8->field_0x8)) ||
              (*(int *)(lVar1 + 0xc) != *(int *)((longlong)&pCVar8->field_0x8 + 4))) ||
             (*(int *)(lVar1 + 0x10) != *(int *)&pCVar8->field_0x10)) break;
          bVar16 = (*(uint *)(pCVar8->pad_0x30 + 0xc) ^ *(uint *)(lVar1 + 0x3c)) == 0x80000;
        }
        else {
          if ((*(uint *)(pCVar8->pad_0x30 + 0xc) ^ *(uint *)(lVar1 + 0x3c)) != 0x80000) break;
          bVar16 = *(uint *)(pCVar8->pad_0x30 + 8) == local_158[(uVar13 - 0xc) + uVar15 * 4];
        }
        if (!bVar16) break;
        uVar12 = uVar12 + 1;
        uVar13 = uVar13 + 1;
      } while (uVar12 < uVar14);
      self = local_170;
    }
    if (uVar12 == uVar14) {
      this_00 = CInstruction__operator_new((__uint64)this_00,(CD3DXNEW *)pCVar8);
      if (this_00 == (CShaderProgram *)0x0) {
        return -0x7ff8fff2;
      }
      *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)&this_00->field_0x50 = 0xffffffff;
      this_00->vftable = (CShaderProgram_vtbl *)0x0;
      this_00->field_0x8 = 0;
      *(undefined4 *)&this_00->field_0x10 = 0;
      this_00->field_0x18 = 0;
      *(undefined4 *)&this_00->field_0x20 = 0;
      this_00->field_0x28 = 0;
      *(undefined4 *)this_00->pad_0x30 = 0;
      *(undefined8 *)(this_00->pad_0x30 + 8) = 0;
      this_00->field_0x40 = 0;
      *(undefined4 *)&this_00->field_0x48 = 0;
      *(undefined4 *)((longlong)&this_00->field_0x50 + 4) = 0;
      this_00->field_0x58 = 0;
      uVar12 = CInstruction__Initialize
                         ((CInstruction *)this_00,uVar14 | 0x70100000,uVar14 * 3,uVar14,0);
      pCVar8 = this_00;
      if (((int)uVar12 < 0) ||
         (uVar12 = CInstruction__Instance((CInstruction *)this_00,(CInstruction *)self->field_0x148)
         , (int)uVar12 < 0)) {
        CInstruction___scalar_deleting_destructor_((CInstruction *)pCVar8,uVar12);
        return uVar12;
      }
      _Size = (ulonglong)uVar14 * 4;
      memcpy((void *)this_00->field_0x18,*(void **)(self->field_0x148 + 0x18),_Size);
      memcpy((void *)this_00->field_0x8,local_138,_Size);
      memcpy((void *)(this_00->field_0x8 + _Size),local_158 + (1 - uVar15) * 4,_Size);
      memcpy((void *)(this_00->field_0x8 + (ulonglong)(uVar14 * 2) * 4),local_128,_Size);
      lVar1 = self->field_0x20;
      lVar2 = *(longlong *)(lVar1 + (ulonglong)*(uint *)this_00->field_0x18 * 8);
      local_168[0] = *(undefined4 **)(lVar1 + (ulonglong)*(uint *)this_00->field_0x8 * 8);
      bVar16 = false;
      lVar1 = *(longlong *)(lVar1 + (ulonglong)((uint *)this_00->field_0x8)[uVar14 * 2] * 8);
      iVar4 = *(int *)(lVar2 + 4);
      if (((((iVar4 == local_168[0][1]) && (*(int *)(lVar2 + 0xc) == local_168[0][3])) ||
           ((iVar4 == *(int *)(lVar1 + 4) && (*(int *)(lVar2 + 0xc) == *(int *)(lVar1 + 0xc))))) ||
          (iVar4 != *(int *)&self->field_0xa0)) &&
         (bVar16 = false, (*(uint *)((longlong)&self->field_0x80 + 4) & 0x2000000) == 0)) {
        bVar16 = true;
      }
      pCVar8 = this_00;
      iVar4 = (*self->vftable->SetVertexShader)(self,this_00,0);
      if ((iVar4 == 0) &&
         ((((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
            0x20) == 0 && (!bVar16)) ||
          ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x2000000) != 0)))) {
        uVar11 = 0;
        if (local_174 == 0) {
          uVar11 = *(undefined4 *)local_b8[0]->pad_0x0;
          *(undefined4 *)local_b8[0]->pad_0x0 = 0;
        }
        if ((((*(uint *)((longlong)&self->field_0x80 + 4) & 0x2000000) != 0) &&
            ((local_168[0][0xf] & 0x200) == 0)) && (((byte)*local_168[0] & 0x14) != 0x14)) {
          CInstruction___scalar_deleting_destructor_((CInstruction *)this_00,(uint)pCVar8);
          CProgram__Warning((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x125f,
                            "cannot match lerp because lerp factor is not _sat\'d");
          *(undefined4 *)local_b8[0]->pad_0x0 = uVar11;
          return 1;
        }
        if (local_174 == 0) {
          if (local_178 != 0) {
            uVar10 = (ulonglong)local_178;
            ppCVar9 = local_b8;
            do {
              pCVar3 = *ppCVar9;
              ppCVar9 = ppCVar9 + 1;
              *(undefined4 *)pCVar3->pad_0x0 = 0;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            pCVar8 = (CShaderProgram *)0x0;
            self = local_170;
          }
          pCVar3 = *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8)
          ;
          if (pCVar3 != (CInstruction *)0x0) {
            CInstruction___scalar_deleting_destructor_(pCVar3,(uint)pCVar8);
          }
          *(CShaderProgram **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8) =
               this_00;
          return 0;
        }
        uVar14 = CInstruction__Initialize((CInstruction *)self->field_0x148,(CInstruction *)this_00)
        ;
        CInstruction___scalar_deleting_destructor_((CInstruction *)this_00,uVar14);
        if ((int)uVar14 < 0) {
          return uVar14;
        }
        lVar6 = CInstruction__Instance
                          ((CInstruction *)self->field_0x148,(CInstruction *)self->field_0x148);
        lVar5 = 0;
        if (lVar6 < 0) {
          lVar5 = lVar6;
        }
        return lVar5;
      }
      CInstruction___scalar_deleting_destructor_((CInstruction *)this_00,(uint)pCVar8);
    }
    uVar15 = uVar15 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchLRP
// Address: 1801719f8   Size: 594 bytes
// Mangled: ?MatchLRP@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchLRP(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchLRP(CShaderProgram *self)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  CInstruction *pCVar4;
  uint *puVar5;
  uint *puVar6;
  CInstruction *pCVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStackY_88[32];
  uint in_stack_ffffffffffffff98;
  CInstruction *local_48;
  undefined8 uStack_40;
  CInstruction *local_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_88;
  pCVar4 = (CInstruction *)self->field_0x148;
  uVar9 = *(uint *)pCVar4->pad_0x0 & 0xfffff;
  if ((*(uint *)pCVar4->pad_0x0 & 0xfff00000) == 0x70300000) {
    uVar3 = *(uint *)&self->field_0x140;
    local_48 = (CInstruction *)0x0;
    uStack_40 = 0;
    local_38 = (CInstruction *)0x0;
    lVar8 = FindMatchUp(self,uVar9 | 0x20500000,pCVar4,&local_48,in_stack_ffffffffffffff98);
    pCVar7 = local_38;
    if ((lVar8 != 1) && (local_38 != (CInstruction *)0x0)) {
      uVar11 = 0;
      while( true ) {
        uVar10 = (uint)uVar11;
        if (uVar9 <= uVar10) {
          puVar5 = (uint *)pCVar4->field_0x8;
          puVar6 = (uint *)local_38->field_0x8;
          puVar1 = puVar5 + uVar9;
          puVar2 = puVar6 + uVar9;
          lVar8 = BuildLRP(self,puVar5,puVar1,puVar6,puVar2,local_38,pCVar4,uVar3);
          if ((((lVar8 == 0) ||
               (lVar8 = BuildLRP(self,puVar1,puVar5,puVar6,puVar2,pCVar7,pCVar4,uVar3), lVar8 == 0))
              || (lVar8 = BuildLRP(self,puVar5,puVar1,puVar2,puVar6,pCVar7,pCVar4,uVar3), lVar8 == 0
                 )) || (((lVar8 = BuildLRP(self,puVar1,puVar5,puVar2,puVar6,pCVar7,pCVar4,uVar3),
                         lVar8 == 0 ||
                         (lVar8 = BuildLRP(self,puVar6,puVar2,puVar5,puVar1,pCVar7,pCVar4,uVar3),
                         lVar8 == 0)) ||
                        ((lVar8 = BuildLRP(self,puVar2,puVar6,puVar5,puVar1,pCVar7,pCVar4,uVar3),
                         lVar8 == 0 ||
                         (lVar8 = BuildLRP(self,puVar6,puVar2,puVar1,puVar5,pCVar7,pCVar4,uVar3),
                         lVar8 == 0)))))) {
            return 0;
          }
          lVar8 = BuildLRP(self,puVar2,puVar6,puVar1,puVar5,pCVar7,pCVar4,uVar3);
          return lVar8;
        }
        if (*(int *)(pCVar4->field_0x8 + (ulonglong)(uVar10 + uVar9 * 2) * 4) !=
            *(int *)(local_38->field_0x18 + uVar11 * 4)) break;
        uVar11 = (ulonglong)(uVar10 + 1);
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchMAX
// Address: 180171c54   Size: 208 bytes
// Mangled: ?MatchMAX@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchMAX(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchMAX(CShaderProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  puVar1 = (uint *)self->field_0x148;
  uVar4 = *puVar1 & 0xfffff;
  uVar6 = 0;
  while( true ) {
    uVar5 = (uint)uVar6;
    if (uVar4 <= uVar5) {
      *puVar1 = uVar4 | 0x70000000;
      *(uint *)(self->field_0x148 + 4) = uVar4;
      if ((uVar4 != 0) &&
         (puVar1 = *(uint **)(self->field_0x148 + 8),
         (*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar1 * 8) + 0x3c) & 0x80000) != 0
         )) {
        memcpy(puVar1,puVar1 + uVar4,(ulonglong)uVar4 * 4);
      }
      return 0;
    }
    lVar2 = *(longlong *)
             (self->field_0x20 + (ulonglong)*(uint *)(*(longlong *)(puVar1 + 2) + uVar6 * 4) * 8);
    lVar3 = *(longlong *)
             (self->field_0x20 +
             (ulonglong)*(uint *)(*(longlong *)(puVar1 + 2) + (ulonglong)(uVar5 + uVar4) * 4) * 8);
    if ((((*(int *)(lVar2 + 4) != *(int *)(lVar3 + 4)) ||
         (*(int *)(lVar2 + 8) != *(int *)(lVar3 + 8))) ||
        (*(int *)(lVar2 + 0xc) != *(int *)(lVar3 + 0xc))) ||
       ((*(int *)(lVar2 + 0x10) != *(int *)(lVar3 + 0x10) ||
        ((*(uint *)(lVar3 + 0x3c) ^ *(uint *)(lVar2 + 0x3c)) != 0x80000)))) break;
    uVar6 = (ulonglong)(uVar5 + 1);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchMinMax2
// Address: 180171d2c   Size: 1055 bytes
// Mangled: ?MatchMinMax2@CShaderProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@0PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchMinMax2(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,class D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__MatchMinMax2
          (CShaderProgram *self,CInstruction **param_1,CInstruction **param_2,uint *param_3)

{
  int *piVar1;
  size_t sVar2;
  size_t _Size;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  CInstruction *pCVar10;
  uint *puVar11;
  CShaderProgram *pCVar12;
  ulong uVar13;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined1 auStackY_1f8[32];
  uint local_1a8;
  int local_1a4;
  CInstruction **local_1a0;
  CInstruction **local_198;
  uint *local_190;
  uint local_188 [4];
  uint local_178 [40];
  CInstruction *local_d8 [16];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_1f8;
  local_1a0 = param_1;
  local_198 = param_2;
  local_190 = param_3;
  memset(local_d8,0,0x80);
  puVar11 = local_188;
  local_1a8 = 0;
  uVar7 = 0;
  do {
    *puVar11 = uVar7;
    uVar7 = uVar7 + 1;
    puVar11 = puVar11 + 1;
  } while ((int)uVar7 < 4);
  pCVar10 = (CInstruction *)self->field_0x148;
  local_1a4 = 0;
  uVar7 = *(uint *)pCVar10->pad_0x0 & 0xfffff;
  pCVar12 = self;
  lVar8 = MatchComplexTree(self,pCVar10,(D3DX_MATCHENTRY *)&DAT_1801bf680,local_d8,&local_1a8,
                           local_178,local_188,uVar7,(uint)(param_1 == (CInstruction **)0x0));
  if (lVar8 != 0) {
    pCVar10 = (CInstruction *)self->field_0x148;
    local_1a4 = 1;
    pCVar12 = self;
    lVar8 = MatchComplexTree(self,pCVar10,(D3DX_MATCHENTRY *)&DAT_1801bf700,local_d8,&local_1a8,
                             local_178,local_188,uVar7,(uint)(param_1 == (CInstruction **)0x0));
    if (lVar8 != 0) {
      return lVar8;
    }
  }
  uVar9 = 0;
  do {
    uVar16 = 0;
    if (1 < uVar9) {
      return 1;
    }
    for (; uVar14 = 0, uVar16 < 2; uVar16 = uVar16 + 1) {
      if (uVar7 != 0) {
        lVar3 = self->field_0x20;
        iVar17 = uVar16 + 3;
        pCVar10 = (CInstruction *)(ulonglong)(uint)(iVar17 * 4);
        while( true ) {
          iVar15 = (int)uVar14;
          lVar4 = *(longlong *)(lVar3 + (ulonglong)local_178[uVar14] * 8);
          pCVar12 = (CShaderProgram *)
                    (ulonglong)local_178[iVar15 + ((uVar9 - uVar16) + -2 + iVar17) * 4];
          lVar5 = *(longlong *)(lVar3 + (longlong)pCVar12 * 8);
          lVar6 = *(longlong *)(lVar3 + (ulonglong)local_178[(uint)((int)pCVar10 + iVar15)] * 8);
          if (((*(int *)(lVar5 + 8) != -1) || (*(int *)(lVar4 + 8) != -1)) ||
             (*(int *)(lVar6 + 8) != -1)) break;
          pCVar10 = (CInstruction *)self->field_0x18;
          pCVar12 = *(CShaderProgram **)(pCVar10->pad_0x0 + (ulonglong)*(uint *)(lVar5 + 4) * 8);
          if ((((*(uint *)&pCVar12->field_0x8 & 0x100) == 0) ||
              (pCVar12 = *(CShaderProgram **)
                          (pCVar10->pad_0x0 + (ulonglong)*(uint *)(lVar6 + 4) * 8),
              (*(uint *)&pCVar12->field_0x8 & 0x100) == 0)) ||
             ((pCVar12 = *(CShaderProgram **)
                          (pCVar10->pad_0x0 + (ulonglong)*(uint *)(lVar4 + 4) * 8),
              (*(uint *)&pCVar12->field_0x8 & 0x100) == 0 ||
              (9.999999747378752e-06 <
               ABS((*(double *)(lVar6 + 0x20) - *(double *)(lVar5 + 0x20)) -
                   *(double *)(lVar4 + 0x20)))))) break;
          pCVar10 = (CInstruction *)(ulonglong)(iVar15 + (4 - uVar16) * 4);
          pCVar12 = (CShaderProgram *)(ulonglong)(iVar15 + (2 - uVar9) * 4);
          if (local_178[(longlong)pCVar12] != local_178[(longlong)pCVar10]) break;
          uVar14 = (ulonglong)(iVar15 + 1U);
          pCVar10 = (CInstruction *)(ulonglong)(uint)(iVar17 * 4);
          if (uVar7 <= iVar15 + 1U) break;
        }
        param_1 = local_1a0;
      }
      if ((uint)uVar14 == uVar7) {
        pCVar10 = CInstruction__operator_new((__uint64)pCVar12,(CD3DXNEW *)pCVar10);
        iVar17 = local_1a4;
        if (pCVar10 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        *(undefined8 *)pCVar10->pad_0x0 = 0;
        pCVar10->field_0x40 = 0;
        pCVar10->field_0x8 = 0;
        *(undefined4 *)&pCVar10->field_0x10 = 0;
        pCVar10->field_0x18 = 0;
        *(undefined4 *)pCVar10->pad_0x20 = 0;
        *(undefined8 *)(pCVar10->pad_0x20 + 8) = 0;
        *(undefined4 *)(pCVar10->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(pCVar10->pad_0x20 + 0x18) = 0;
        *(undefined4 *)&pCVar10->field_0x48 = 0;
        *(undefined4 *)((longlong)&pCVar10->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)pCVar10->pad_0x50 = 0xffffffff;
        *(undefined4 *)(pCVar10->pad_0x50 + 4) = 0;
        pCVar10->field_0x58 = 0;
        if (local_1a4 == 0) {
          uVar13 = uVar7 | 0x70b00000;
LAB_180171fe1:
          uVar9 = CInstruction__Initialize(pCVar10,uVar13,uVar7 * 2,uVar7,0);
          if (((int)uVar9 < 0) ||
             (uVar9 = CInstruction__Instance(pCVar10,(CInstruction *)self->field_0x148),
             (int)uVar9 < 0)) goto LAB_180172110;
          _Size = (ulonglong)uVar7 * 4;
          memcpy((void *)pCVar10->field_0x18,*(void **)(self->field_0x148 + 0x18),_Size);
          memcpy((void *)pCVar10->field_0x8,local_178,_Size);
          sVar2 = _Size;
          if (iVar17 == 0) {
            sVar2 = (ulonglong)(uVar7 * 2) * 4;
          }
          memcpy((void *)(pCVar10->field_0x8 + _Size),
                 (void *)(*(longlong *)(self->field_0x148 + 8) + sVar2),_Size);
          uVar9 = local_1a8;
          lVar3 = self->field_0x20;
          lVar4 = *(longlong *)(lVar3 + (ulonglong)*(uint *)pCVar10->field_0x8 * 8);
          lVar5 = *(longlong *)(lVar3 + (ulonglong)((uint *)pCVar10->field_0x8)[uVar7] * 8);
          lVar3 = *(longlong *)(lVar3 + (ulonglong)*(uint *)pCVar10->field_0x18 * 8);
          iVar17 = *(int *)(lVar3 + 4);
          piVar1 = (int *)(lVar3 + 0xc);
          if (((iVar17 != *(int *)(lVar4 + 4)) || (*piVar1 != *(int *)(lVar4 + 0xc))) &&
             ((iVar17 != *(int *)(lVar5 + 4) || (*piVar1 != *(int *)(lVar5 + 0xc))))) {
            if (param_1 == (CInstruction **)0x0) {
              CInstruction__Initialize
                        (*(CInstruction **)
                          (self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8),pCVar10);
            }
            else {
              *param_1 = pCVar10;
              pCVar10 = (CInstruction *)0x0;
              if (local_1a8 != 0) {
                memcpy(local_198,local_d8,(ulonglong)local_1a8 << 3);
              }
              *local_190 = uVar9;
            }
            uVar9 = 0;
            if (pCVar10 == (CInstruction *)0x0) {
              return 0;
            }
            goto LAB_180172110;
          }
        }
        else if (param_1 == (CInstruction **)0x0) {
          uVar13 = uVar7 | 0x70c00000;
          goto LAB_180171fe1;
        }
        uVar9 = 1;
LAB_180172110:
        CInstruction___scalar_deleting_destructor_(pCVar10,uVar9);
        return uVar9;
      }
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchMinMax
// Address: 180172154   Size: 1864 bytes
// Mangled: ?MatchMinMax@CShaderProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@0PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchMinMax(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,class D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__MatchMinMax
          (CShaderProgram *self,CInstruction **param_1,CInstruction **param_2,uint *param_3)

{
  int *piVar1;
  size_t sVar2;
  size_t _Size;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  bool bVar13;
  CShaderProgram *pCVar14;
  int iVar15;
  long lVar16;
  CInstruction *pCVar17;
  int iVar18;
  longlong **pplVar19;
  __uint64 _Var20;
  uint uVar21;
  CD3DXNEW *pCVar22;
  CInstruction *pCVar23;
  uint uVar24;
  uint *puVar25;
  uint uVar26;
  ulonglong uVar27;
  uint uVar28;
  ulonglong uVar29;
  CShaderProgram *this_00;
  bool bVar30;
  undefined1 auStackY_248[32];
  uint local_1f8;
  uint local_1dc;
  longlong *local_1d8;
  longlong local_1d0;
  int local_1c8;
  uint local_1c4;
  CInstruction **local_1c0;
  longlong *local_1b8;
  CShaderProgram *local_1b0;
  uint *local_1a8;
  longlong local_1a0;
  CInstruction **local_198;
  longlong *local_190 [3];
  uint local_178 [40];
  CInstruction *local_d8 [16];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_248;
  local_1c0 = param_1;
  local_1b0 = self;
  local_1a8 = param_3;
  local_198 = param_2;
  memset(local_d8,0,0x80);
  pCVar14 = local_1b0;
  pplVar19 = local_190;
  local_1dc = 0;
  iVar15 = 0;
  do {
    *(int *)pplVar19 = iVar15;
    iVar15 = iVar15 + 1;
    pplVar19 = (longlong **)((longlong)pplVar19 + 4);
  } while (iVar15 < 4);
  pCVar17 = (CInstruction *)self->field_0x148;
  uVar28 = *(uint *)pCVar17->pad_0x0 & 0xfffff;
  uVar29 = (ulonglong)uVar28;
  if ((*(uint *)pCVar17->pad_0x0 & 0xfff00000) != 0x30000000) {
    return 1;
  }
  local_1f8 = 0;
  bVar30 = false;
  bVar13 = false;
  pCVar22 = (CD3DXNEW *)0x0;
  this_00 = self;
  if (uVar28 == 0) {
LAB_18017247d:
    local_1b8 = &self->field_0x18;
    local_1d8 = &self->field_0x20;
    lVar16 = MatchComplexTree(this_00,pCVar17,(D3DX_MATCHENTRY *)&DAT_1801bf7e0,local_d8,&local_1dc,
                              local_178,(uint *)local_190,uVar28,
                              (uint)(local_1c0 == (CInstruction **)0x0));
    pCVar14 = local_1b0;
    if (lVar16 == 0) {
      local_1f8 = 0;
      for (uVar26 = 0; pCVar22 = (CD3DXNEW *)0x0, uVar26 < 2; uVar26 = uVar26 + 1) {
        while( true ) {
          uVar24 = 0;
          uVar21 = (uint)pCVar22;
          if (1 < uVar21) break;
          if (uVar28 != 0) {
            lVar9 = self->field_0x20;
            local_1c4 = uVar26 * 4;
            local_1c8 = (3 - uVar21) * 4;
            do {
              uVar3 = local_178[uVar24 + uVar26 * 4];
              uVar4 = local_178[uVar24 + uVar26 * -4 + 4];
              uVar5 = local_178[uVar24 + uVar21 * 4 + 8];
              lVar10 = *(longlong *)(lVar9 + (ulonglong)uVar4 * 8);
              uVar6 = local_178[local_1c8 + uVar24];
              local_1d0 = *(longlong *)(lVar9 + (ulonglong)uVar3 * 8);
              lVar11 = *(longlong *)(lVar9 + (ulonglong)uVar5 * 8);
              lVar12 = *(longlong *)(lVar9 + (ulonglong)uVar6 * 8);
              local_1a0 = *(longlong *)(*local_1b8 + (ulonglong)*(uint *)(lVar10 + 4) * 8);
              uVar7 = *(uint *)(local_1d0 + 0x38);
              if ((((uVar7 == uVar5) || (*(uint *)(lVar11 + 0x38) == uVar3)) ||
                  ((uVar7 != 0xffffffff && (uVar7 == *(uint *)(lVar11 + 0x38))))) &&
                 (((*(uint *)(local_1d0 + 0x3c) ^ 0x80000) == *(uint *)(lVar11 + 0x3c) &&
                  (uVar4 == uVar6)))) {
                iVar15 = 1;
LAB_18017263e:
                iVar18 = 0;
              }
              else {
                if (uVar3 != uVar5) {
                  iVar15 = 0;
                  goto LAB_18017263e;
                }
                if (((((*(uint *)(lVar10 + 0x38) == uVar6) || (*(uint *)(lVar12 + 0x38) == uVar4))
                     || ((*(int *)(lVar10 + 0x38) != -1 &&
                         (*(uint *)(lVar10 + 0x38) == *(uint *)(lVar12 + 0x38))))) &&
                    ((*(uint *)(lVar10 + 0x3c) ^ 0x80000) == *(uint *)(lVar12 + 0x3c))) ||
                   ((((*(uint *)(local_1a0 + 8) & 0x100) != 0 &&
                     ((*(uint *)(*(longlong *)(*local_1b8 + (ulonglong)*(uint *)(lVar12 + 4) * 8) +
                                8) & 0x100) != 0)) &&
                    (*(double *)(lVar12 + 0x20) == -*(double *)(lVar10 + 0x20))))) {
                  iVar15 = 1;
                }
                else {
                  iVar15 = 0;
                }
                iVar18 = iVar15;
              }
              if (uVar24 == 0) {
                local_1f8 = iVar18;
              }
              else if (local_1f8 != iVar18) break;
              local_190[0] = local_1d8;
              if (iVar15 == 0) break;
              uVar24 = uVar24 + 1;
              if (uVar28 <= uVar24) {
                pCVar17 = CInstruction__operator_new((__uint64)local_1d8,pCVar22);
                if (pCVar17 == (CInstruction *)0x0) {
                  return -0x7ff8fff2;
                }
                *(undefined8 *)pCVar17->pad_0x0 = 0;
                pCVar17->field_0x40 = 0;
                pCVar17->field_0x8 = 0;
                *(undefined4 *)&pCVar17->field_0x10 = 0;
                pCVar17->field_0x18 = 0;
                *(undefined4 *)pCVar17->pad_0x20 = 0;
                *(undefined8 *)(pCVar17->pad_0x20 + 8) = 0;
                *(undefined4 *)(pCVar17->pad_0x20 + 0x10) = 0;
                *(undefined8 *)(pCVar17->pad_0x20 + 0x18) = 0;
                *(undefined4 *)&pCVar17->field_0x48 = 0;
                *(undefined4 *)((longlong)&pCVar17->field_0x48 + 4) = 0xffffffff;
                *(undefined4 *)pCVar17->pad_0x50 = 0xffffffff;
                *(undefined4 *)(pCVar17->pad_0x50 + 4) = 0;
                pCVar17->field_0x58 = 0;
                if (local_1f8 == 0) {
                  if (uVar26 == 0) goto LAB_1801726ed;
LAB_180172722:
                  bVar30 = uVar26 == 1;
                }
                else {
                  if (uVar26 == 1) {
LAB_1801726ed:
                    uVar21 = uVar28 | 0x70b00000;
                    lVar16 = CInstruction__Initialize(pCVar17,uVar21,uVar28 * 2,uVar28,0);
                    if (lVar16 < 0) goto LAB_18017285a;
                    if (local_1f8 == 0) goto LAB_180172722;
                  }
                  bVar30 = uVar26 == 0;
                }
                if (bVar30) {
                  uVar21 = uVar28 | 0x70c00000;
                  lVar16 = CInstruction__Initialize(pCVar17,uVar21,uVar28 * 2,uVar28,0);
                  if (lVar16 < 0) goto LAB_18017285a;
                }
                pCVar23 = (CInstruction *)pCVar14->field_0x148;
                lVar16 = CInstruction__Instance(pCVar17,pCVar23);
                uVar21 = (uint)pCVar23;
                if (-1 < lVar16) {
                  sVar2 = uVar29 * 4;
                  memcpy((void *)pCVar17->field_0x18,*(void **)(pCVar14->field_0x148 + 0x18),sVar2);
                  uVar28 = local_1c4;
                  memcpy((void *)pCVar17->field_0x8,local_178 + local_1c4,sVar2);
                  memcpy((void *)(pCVar17->field_0x8 + sVar2),local_178 + (4 - uVar28),sVar2);
                  uVar28 = local_1dc;
                  lVar9 = *local_190[0];
                  lVar10 = *(longlong *)(lVar9 + (ulonglong)*(uint *)pCVar17->field_0x8 * 8);
                  lVar11 = *(longlong *)
                            (lVar9 + (ulonglong)((uint *)pCVar17->field_0x8)[uVar29] * 8);
                  lVar9 = *(longlong *)(lVar9 + (ulonglong)*(uint *)pCVar17->field_0x18 * 8);
                  uVar21 = *(uint *)(lVar9 + 4);
                  piVar1 = (int *)(lVar9 + 0xc);
                  if (((uVar21 == *(uint *)(lVar10 + 4)) && (*piVar1 == *(int *)(lVar10 + 0xc))) ||
                     ((uVar21 == *(uint *)(lVar11 + 4) && (*piVar1 == *(int *)(lVar11 + 0xc))))) {
                    lVar16 = 1;
                  }
                  else {
                    if (local_1c0 != (CInstruction **)0x0) {
                      *local_1c0 = pCVar17;
                      if (local_1dc != 0) {
                        memcpy(local_198,local_d8,(ulonglong)local_1dc << 3);
                      }
                      *local_1a8 = uVar28;
                      return lVar16;
                    }
                    pCVar23 = pCVar17;
                    lVar16 = CInstruction__Initialize
                                       (*(CInstruction **)
                                         (pCVar14->field_0x28 +
                                         (ulonglong)*(uint *)&pCVar14->field_0x140 * 8),pCVar17);
                    uVar21 = (uint)pCVar23;
                  }
                }
                goto LAB_18017285a;
              }
            } while( true );
          }
          pCVar22 = (CD3DXNEW *)(ulonglong)(uVar21 + 1);
        }
      }
      lVar16 = 1;
    }
  }
  else {
    puVar8 = (uint *)pCVar17->field_0x8;
    uVar26 = uVar28 * 2;
    local_1d8 = &self->field_0x20;
    local_1b8 = &self->field_0x18;
    local_1d0 = *local_1b8;
    uVar27 = (ulonglong)uVar28;
    puVar25 = puVar8;
    do {
      lVar9 = *(longlong *)(*local_1d8 + (ulonglong)puVar8[uVar26] * 8);
      lVar10 = *(longlong *)(*local_1d8 + (ulonglong)puVar8[uVar26 - uVar28] * 8);
      if (((((*(uint *)(*(longlong *)(local_1d0 + (ulonglong)*(uint *)(lVar10 + 4) * 8) + 8) & 0x100
             ) == 0) || (*(double *)(lVar10 + 0x20) != 0.0)) || (*(int *)(lVar10 + 8) != -1)) ||
         (puVar8[uVar26] != *puVar25)) {
        _Var20 = 1;
        local_1f8 = 1;
      }
      else {
        _Var20 = (__uint64)local_1f8;
        bVar30 = true;
      }
      if ((((*(uint *)(*(longlong *)(local_1d0 + (ulonglong)*(uint *)(lVar9 + 4) * 8) + 8) & 0x100)
            == 0) || (*(double *)(lVar9 + 0x20) != 0.0)) ||
         ((*(int *)(lVar9 + 8) != -1 || (puVar8[uVar26 - uVar28] != *puVar25)))) {
        pCVar22 = (CD3DXNEW *)&DAT_00000001;
      }
      else {
        bVar13 = true;
      }
      uVar26 = uVar26 + 1;
      puVar25 = puVar25 + 1;
      uVar27 = uVar27 - 1;
    } while (uVar27 != 0);
    pCVar17 = (CInstruction *)local_1b0->field_0x148;
    if ((!bVar30) || ((int)_Var20 != 0)) {
      this_00 = local_1b0;
      if ((!bVar13) || ((int)pCVar22 != 0)) goto LAB_18017247d;
      if (local_1c0 != (CInstruction **)0x0) {
        return 1;
      }
      pCVar17 = CInstruction__operator_new(_Var20,pCVar22);
      if (pCVar17 == (CInstruction *)0x0) {
        return -0x7ff8fff2;
      }
      uVar21 = uVar28 | 0x70c00000;
    }
    else {
      pCVar17 = CInstruction__operator_new(_Var20,pCVar22);
      if (pCVar17 == (CInstruction *)0x0) {
        return -0x7ff8fff2;
      }
      uVar21 = uVar28 | 0x70b00000;
    }
    *(undefined8 *)pCVar17->pad_0x0 = 0;
    pCVar17->field_0x8 = 0;
    *(undefined4 *)&pCVar17->field_0x10 = 0;
    pCVar17->field_0x18 = 0;
    *(undefined4 *)pCVar17->pad_0x20 = 0;
    *(undefined8 *)(pCVar17->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar17->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar17->pad_0x20 + 0x18) = 0;
    pCVar17->field_0x40 = 0;
    *(undefined4 *)&pCVar17->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar17->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar17->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar17->pad_0x50 + 4) = 0;
    pCVar17->field_0x58 = 0;
    lVar16 = CInstruction__Initialize(pCVar17,uVar21,uVar28 * 2,uVar28,0);
    if (-1 < lVar16) {
      pCVar23 = (CInstruction *)pCVar14->field_0x148;
      lVar16 = CInstruction__Instance(pCVar17,pCVar23);
      uVar21 = (uint)pCVar23;
      if (-1 < lVar16) {
        _Size = uVar29 * 4;
        memcpy((void *)pCVar17->field_0x18,*(void **)(pCVar14->field_0x148 + 0x18),_Size);
        memcpy((void *)pCVar17->field_0x8,*(void **)(pCVar14->field_0x148 + 8),_Size);
        sVar2 = _Size;
        if (!bVar30) {
          sVar2 = (ulonglong)(uVar28 * 2) * 4;
        }
        memcpy((void *)(pCVar17->field_0x8 + _Size),
               (void *)(*(longlong *)(pCVar14->field_0x148 + 8) + sVar2),_Size);
        pCVar23 = pCVar17;
        lVar16 = CInstruction__Initialize
                           (*(CInstruction **)
                             (pCVar14->field_0x28 + (ulonglong)*(uint *)&pCVar14->field_0x140 * 8),
                            pCVar17);
        uVar21 = (uint)pCVar23;
        if (pCVar17 == (CInstruction *)0x0) {
          return lVar16;
        }
      }
    }
LAB_18017285a:
    CInstruction___scalar_deleting_destructor_(pCVar17,uVar21);
  }
  return lVar16;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchNEEQ2
// Address: 1801728a4   Size: 493 bytes
// Mangled: ?MatchNEEQ2@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchNEEQ2(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchNEEQ2(CShaderProgram *self)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auStackY_1b8[32];
  uint local_168 [2];
  uint local_160 [6];
  uint local_148 [40];
  CInstruction *local_a8 [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_1b8;
  memset(local_a8,0,0x80);
  uVar6 = 0;
  puVar4 = local_160;
  local_168[0] = 0;
  uVar2 = 0;
  do {
    *puVar4 = uVar2;
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar2 < 4);
  uVar2 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
  iVar3 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801bf1a0,
                           local_a8,local_168,local_148,local_160,uVar2,1);
  bVar8 = iVar3 != 1;
  if (!bVar8) {
    iVar3 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801bf060,local_a8,local_168,local_148,
                             local_160,uVar2,1);
  }
  if (iVar3 == 0) {
    uVar5 = 8;
    while( true ) {
      if (uVar2 <= uVar5 - 8) break;
      if (((local_148[uVar5 - 8] != local_148[uVar5 - 4]) ||
          (local_148[uVar5 - 4] != local_148[uVar5])) ||
         (local_148[uVar5 - 8] != local_148[uVar5 + 4])) {
        return 1;
      }
      uVar5 = uVar5 + 1;
    }
    if (bVar8) {
      uVar5 = uVar2 | 0x73800000;
    }
    else {
      uVar5 = uVar2 | 0x73700000;
    }
    *(uint *)self->field_0x148 = uVar5;
    uVar5 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
    if (uVar5 == 0xffffffff) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      if (uVar2 != 0) {
        lVar7 = 0;
        do {
          uVar1 = uVar6 + uVar2;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(lVar7 + *(longlong *)(self->field_0x148 + 8)) =
               *(undefined4 *)((longlong)local_148 + lVar7);
          lVar7 = lVar7 + 4;
          *(uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar1 * 4) = uVar5;
        } while (uVar6 < uVar2);
      }
      iVar3 = 0;
    }
  }
  return iVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchNEEQ
// Address: 180172a98   Size: 478 bytes
// Mangled: ?MatchNEEQ@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchNEEQ(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchNEEQ(CShaderProgram *self)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  bool bVar10;
  undefined1 auStackY_1b8[32];
  uint local_168 [2];
  uint local_160 [6];
  uint local_148 [4];
  undefined4 local_138 [36];
  CInstruction *local_a8 [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_1b8;
  memset(local_a8,0,0x80);
  lVar7 = 0;
  puVar5 = local_160;
  local_168[0] = 0;
  uVar3 = 0;
  do {
    *puVar5 = uVar3;
    uVar3 = uVar3 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)uVar3 < 4);
  uVar3 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
  iVar4 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801bf280,
                           local_a8,local_168,local_148,local_160,uVar3,1);
  bVar10 = iVar4 == 1;
  if (bVar10) {
    iVar4 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801bf140,local_a8,local_168,local_148,
                             local_160,uVar3,1);
  }
  if (iVar4 == 0) {
    for (uVar8 = 4; uVar8 - 4 < uVar3; uVar8 = uVar8 + 1) {
      if ((((local_148[uVar8] != local_148[uVar8 + 4]) ||
           (lVar2 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)
                     *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                              (ulonglong)((uVar3 - 4) + uVar8) * 4) * 8),
           (*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
           0x100) == 0)) || (*(double *)(lVar2 + 0x20) != 0.0)) || (*(int *)(lVar2 + 8) != -1)) {
        return 1;
      }
    }
    if (bVar10) {
      uVar8 = uVar3 | 0x73700000;
    }
    else {
      uVar8 = uVar3 | 0x73800000;
    }
    *(uint *)self->field_0x148 = uVar8;
    if (uVar3 != 0) {
      puVar6 = local_138;
      uVar9 = (ulonglong)uVar3;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *(undefined4 *)(lVar7 + *(longlong *)(self->field_0x148 + 8)) = uVar1;
        lVar7 = lVar7 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    iVar4 = 0;
  }
  return iVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchNEG
// Address: 180172c80   Size: 75 bytes
// Mangled: ?MatchNEG@CShaderProgram@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchNEG(int) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchNEG(CShaderProgram *self,int param_1)

{
  long lVar1;
  
  *(undefined4 *)&self->field_0x1c0 = 0;
  lVar1 = MatchSourceModifier(self,0x80000,0xe0000,*(uint **)(self->field_0x148 + 8),0x80000,
                              (CInstruction *)0x0,param_1);
  if (-1 < lVar1) {
    lVar1 = CompressOrigin(self);
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchNEZero
// Address: 180172cd4   Size: 254 bytes
// Mangled: ?MatchNEZero@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchNEZero(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchNEZero(CShaderProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  long lVar4;
  CArgument *this_00;
  CArgument *pCVar5;
  CArgument *pCVar6;
  
  if (((((*(uint *)self->field_0x148 & 0xfffff) == 1) &&
       (lVar2 = *(longlong *)
                 (self->field_0x20 +
                 (ulonglong)*(uint *)(*(longlong *)((uint *)self->field_0x148 + 2) + 4) * 8),
       (*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 0x100
       ) != 0)) && (*(int *)(lVar2 + 8) == -1)) && (*(double *)(lVar2 + 0x20) == 0.0)) {
    uVar3 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
    if (uVar3 == 0xffffffff) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      this_00 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar3 * 8);
      pCVar5 = *(CArgument **)(self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 8) * 8)
      ;
      pCVar6 = this_00;
      lVar4 = CArgument__Initialize(this_00,pCVar5);
      if ((-1 < lVar4) && (lVar4 = CArgument__Instance(this_00,pCVar5), -1 < lVar4)) {
        puVar1 = (uint *)((longlong)&pCVar6->field_0x38 + 4);
        *puVar1 = *puVar1 ^ 0x80000;
        if (*(int *)&pCVar6->field_0x38 == -1) {
          *(undefined4 *)&pCVar6->field_0x38 = **(undefined4 **)(self->field_0x148 + 8);
        }
        lVar4 = 0;
        *(uint *)(*(longlong *)(self->field_0x148 + 8) + 4) = uVar3;
      }
    }
  }
  else {
    lVar4 = 1;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchNRM
// Address: 180172ddc   Size: 760 bytes
// Mangled: ?MatchNRM@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchNRM(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchNRM(CShaderProgram *self)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  long lVar4;
  CInstruction *this_00;
  uint *puVar5;
  CShaderProgram *pCVar6;
  CInstruction *pCVar7;
  CD3DXNEW *pCVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStackY_1c8[32];
  uint local_178 [2];
  uint local_170 [6];
  uint local_158 [4];
  uint auStack_148 [4];
  uint auStack_138 [32];
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(local_b8,0,0x80);
  lVar9 = 0;
  puVar5 = local_170;
  local_178[0] = 0;
  uVar3 = 0;
  do {
    *puVar5 = uVar3;
    uVar3 = uVar3 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)uVar3 < 4);
  memset(local_158,0xff,0xa0);
  uVar3 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
  pCVar6 = self;
  lVar4 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801bf460,
                           local_b8,local_178,local_158,local_170,uVar3,0);
  if (uVar3 < 3) {
    return 1;
  }
  for (uVar10 = 0; uVar10 < uVar3; uVar10 = uVar10 + 1) {
    lVar2 = *(longlong *)
             (self->field_0x20 +
             (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 0x18) + (ulonglong)uVar10 * 4) *
             8);
    pCVar6 = *(CShaderProgram **)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8);
    if ((*(byte *)&pCVar6->field_0x8 & 0x20) != 0) {
      return 1;
    }
    if (*(uint *)(lVar2 + 0x10) != uVar10) {
      return 1;
    }
  }
  if (lVar4 == 0) {
    pCVar8 = (CD3DXNEW *)0x0;
    while (uVar10 = (uint)pCVar8, uVar10 < 3) {
      uVar1 = local_158[(longlong)pCVar8];
      if (uVar1 != local_158[uVar10 + 4]) {
        return 1;
      }
      if (uVar1 != local_158[uVar10 + 8]) {
        return 1;
      }
      pCVar6 = *(CShaderProgram **)(self->field_0x20 + (ulonglong)uVar1 * 8);
      if ((*(uint *)&pCVar6->field_0x10 != uVar10) &&
         ((*(byte *)((longlong)&self->field_0x80 + 4) & 2) != 0)) {
        return 1;
      }
      pCVar8 = (CD3DXNEW *)(ulonglong)(uVar10 + 1);
    }
    if (auStack_148[3] != -1) {
      return 1;
    }
    if (auStack_138[3] != -1) {
      return 1;
    }
    this_00 = CInstruction__operator_new((__uint64)pCVar6,pCVar8);
    if (this_00 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined8 *)this_00->pad_0x0 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
    this_00->field_0x40 = 0;
    *(undefined4 *)&this_00->field_0x48 = 0;
    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
    *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
    this_00->field_0x58 = 0;
    uVar10 = CInstruction__Initialize(this_00,uVar3 | 0x70200000,uVar3,uVar3,0);
    pCVar7 = this_00;
    if (((int)uVar10 < 0) ||
       (uVar10 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148), (int)uVar10 < 0)
       ) {
      CInstruction___scalar_deleting_destructor_(pCVar7,uVar10);
      return uVar10;
    }
    uVar11 = (ulonglong)uVar3;
    memcpy((void *)this_00->field_0x18,*(void **)(self->field_0x148 + 0x18),(ulonglong)uVar3 * 4);
    memcpy((void *)this_00->field_0x8,local_158,(ulonglong)uVar3 * 4);
    do {
      if ((*(byte *)((longlong)&self->field_0x80 + 4) & 2) != 0) {
        puVar5 = *(uint **)(self->field_0x20 +
                           (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 8) + lVar9) * 8);
        *puVar5 = *puVar5 | 0x80000000;
        lVar2 = *(longlong *)
                 (self->field_0x20 +
                 (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 8) + lVar9) * 8);
        if (*(int *)(lVar2 + 0x38) != -1) {
          puVar5 = *(uint **)(self->field_0x20 + (ulonglong)*(uint *)(lVar2 + 0x38) * 8);
          *puVar5 = *puVar5 | 0x80000000;
        }
      }
      puVar5 = (uint *)(*(longlong *)(self->field_0x148 + 0x18) + lVar9);
      lVar9 = lVar9 + 4;
      puVar5 = *(uint **)(self->field_0x20 + (ulonglong)*puVar5 * 8);
      *puVar5 = *puVar5 | 0x80000000;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
    pCVar7 = this_00;
    lVar4 = CInstruction__Initialize((CInstruction *)self->field_0x148,this_00);
    CInstruction___scalar_deleting_destructor_(this_00,(uint)pCVar7);
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchPOW
// Address: 1801730dc   Size: 479 bytes
// Mangled: ?MatchPOW@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchPOW(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchPOW(CShaderProgram *self)

{
  uint uVar1;
  CInstruction *pCVar2;
  uint *puVar3;
  CShaderProgram *pCVar4;
  CInstruction *this_00;
  undefined1 auStackY_1a8[32];
  uint local_158 [2];
  uint local_150 [6];
  uint local_138 [4];
  undefined4 local_128;
  CInstruction *local_98 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_1a8;
  memset(local_98,0,0x80);
  puVar3 = local_150;
  local_158[0] = 0;
  uVar1 = 0;
  do {
    *puVar3 = uVar1;
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)uVar1 < 4);
  pCVar2 = (CInstruction *)self->field_0x148;
  if (((*(uint *)pCVar2->pad_0x0 & 0xfffff) == 1) &&
     ((*(byte *)(*(longlong *)
                  (self->field_0x18 +
                  (ulonglong)
                  *(uint *)(*(longlong *)
                             (self->field_0x20 + (ulonglong)*(uint *)pCVar2->field_0x18 * 8) + 4) *
                  8) + 8) & 0x20) == 0)) {
    pCVar4 = self;
    uVar1 = MatchComplexTree(self,pCVar2,(D3DX_MATCHENTRY *)&DAT_1801beb00,local_98,local_158,
                             local_138,local_150,1,0);
    if (uVar1 == 0) {
      pCVar2 = CInstruction__operator_new((__uint64)pCVar4,(CD3DXNEW *)pCVar2);
      if (pCVar2 == (CInstruction *)0x0) {
        uVar1 = 0x8007000e;
      }
      else {
        *(undefined8 *)pCVar2->pad_0x0 = 0;
        pCVar2->field_0x8 = 0;
        *(undefined4 *)&pCVar2->field_0x10 = 0;
        pCVar2->field_0x18 = 0;
        *(undefined4 *)pCVar2->pad_0x20 = 0;
        *(undefined8 *)(pCVar2->pad_0x20 + 8) = 0;
        *(undefined4 *)(pCVar2->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(pCVar2->pad_0x20 + 0x18) = 0;
        pCVar2->field_0x40 = 0;
        *(undefined4 *)&pCVar2->field_0x48 = 0;
        *(undefined4 *)((longlong)&pCVar2->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)pCVar2->pad_0x50 = 0xffffffff;
        *(undefined4 *)(pCVar2->pad_0x50 + 4) = 0;
        pCVar2->field_0x58 = 0;
        uVar1 = CInstruction__Initialize(pCVar2,0x70d00001,2,1,0);
        this_00 = pCVar2;
        if (-1 < (int)uVar1) {
          uVar1 = CInstruction__Instance(pCVar2,(CInstruction *)self->field_0x148);
          if (-1 < (int)uVar1) {
            memcpy((void *)pCVar2->field_0x18,*(void **)(self->field_0x148 + 0x18),
                   (ulonglong)*(uint *)(self->field_0x148 + 0x10) << 2);
            *(undefined4 *)pCVar2->field_0x8 = local_128;
            *(uint *)(pCVar2->field_0x8 + 4) = local_138[0];
            uVar1 = CInstruction__Initialize((CInstruction *)self->field_0x148,pCVar2);
            this_00 = pCVar2;
          }
        }
        CInstruction___scalar_deleting_destructor_(this_00,uVar1);
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchRepMov
// Address: 1801732c4   Size: 821 bytes
// Mangled: ?MatchRepMov@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchRepMov(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchRepMov(CShaderProgram *self)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  CInstruction *this_00;
  longlong lVar6;
  CInstruction *this_01;
  uint uVar7;
  CInstruction *this_02;
  uint uVar8;
  CD3DXNEW *pCVar9;
  CNode *pCVar10;
  void *_Src;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  
  puVar3 = (uint *)self->field_0x148;
  uVar7 = *puVar3 & 0xfff00000;
  if (((((uVar7 == 0x50000000) || (uVar7 == 0x10500000)) || (uVar7 == 0x10600000)) ||
      ((uVar7 == 0x10300000 || (uVar7 == 0x10700000)))) && (puVar3[4] == 1)) {
    lVar4 = self->field_0x20;
    iVar14 = 0;
    lVar5 = *(longlong *)(lVar4 + (ulonglong)**(uint **)(puVar3 + 6) * 8);
    uVar7 = *(uint *)(lVar5 + 0x54);
    if (uVar7 != 0xffffffff) {
      uVar12 = 0;
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar7 * 8);
      uVar8 = *(uint *)&this_00->field_0x10;
      if (uVar8 != 0) {
        puVar11 = (uint *)this_00->field_0x18;
        uVar15 = (ulonglong)uVar8;
        do {
          uVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          uVar13 = *(uint *)(*(longlong *)(lVar4 + (ulonglong)uVar13 * 8) + 0x4c);
          if (uVar13 <= uVar12) {
            uVar13 = uVar12;
          }
          uVar12 = uVar13;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      lVar6 = *(longlong *)(lVar4 + (ulonglong)*(uint *)this_00->field_0x18 * 8);
      uVar13 = *(uint *)(lVar6 + 4);
      if (((uVar13 == *(uint *)(lVar5 + 4)) && (*(int *)(lVar6 + 0xc) == *(int *)(lVar5 + 0xc))) &&
         ((*(int *)(lVar6 + 8) == *(int *)(lVar5 + 8) &&
          (iVar14 = 0, uVar7 != *(uint *)(lVar5 + 0x58))))) {
        iVar14 = 1;
      }
      if ((((uVar12 <= *(uint *)&self->field_0x140) &&
           ((iVar14 != 0 || (uVar7 == *(uint *)(lVar5 + 0x58))))) &&
          (((*(byte *)((longlong)&self->field_0x80 + 4) & 1) == 0 ||
           ((uVar8 != 0 && (uVar13 != *(uint *)((longlong)&self->field_0x98 + 4))))))) &&
         (((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x10000000 &&
          ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar13 * 8) + 8) & 4) == 0)))) {
        pCVar9 = (CD3DXNEW *)0x0;
        while( true ) {
          if (*(uint *)(this_00->pad_0x0 + 4) <= (uint)pCVar9) break;
          if (((uint *)this_00->field_0x8)[(longlong)pCVar9] != **(uint **)(puVar3 + 6)) {
            return 1;
          }
          pCVar9 = (CD3DXNEW *)(ulonglong)((uint)pCVar9 + 1);
        }
        uVar15 = (ulonglong)*(uint *)this_00->field_0x8;
        if (*(int *)(*(longlong *)(lVar4 + uVar15 * 8) + 0x3c) == 0) {
          this_02 = CInstruction__operator_new(uVar15,pCVar9);
          if (this_02 == (CInstruction *)0x0) {
            return -0x7ff8fff2;
          }
          *(undefined8 *)this_02->pad_0x0 = 0;
          this_02->field_0x40 = 0;
          this_02->field_0x8 = 0;
          *(undefined4 *)&this_02->field_0x10 = 0;
          this_02->field_0x18 = 0;
          *(undefined4 *)this_02->pad_0x20 = 0;
          *(undefined8 *)(this_02->pad_0x20 + 8) = 0;
          *(undefined4 *)(this_02->pad_0x20 + 0x10) = 0;
          *(undefined8 *)(this_02->pad_0x20 + 0x18) = 0;
          *(undefined4 *)&this_02->field_0x48 = 0;
          *(undefined4 *)((longlong)&this_02->field_0x48 + 4) = 0xffffffff;
          *(undefined4 *)this_02->pad_0x50 = 0xffffffff;
          *(undefined4 *)(this_02->pad_0x50 + 4) = 0;
          this_02->field_0x58 = 0;
          uVar7 = CInstruction__Initialize
                            (this_02,*(ulong *)self->field_0x148,((ulong *)self->field_0x148)[1],
                             *(int *)&this_00->field_0x10 + iVar14,1);
          if ((int)uVar7 < 0) {
            CInstruction___scalar_deleting_destructor_(this_02,uVar7);
            return uVar7;
          }
          memcpy((void *)this_02->field_0x18,(void *)this_00->field_0x18,
                 (ulonglong)*(uint *)&this_00->field_0x10 << 2);
          if (iVar14 != 0) {
            *(undefined4 *)(this_02->field_0x18 + (ulonglong)*(uint *)&this_00->field_0x10 * 4) =
                 **(undefined4 **)(self->field_0x148 + 0x18);
          }
          uVar7 = *(uint *)&this_02->field_0x10;
          uVar15 = 0;
          do {
            uVar8 = (uint)uVar15;
            if (uVar7 <= uVar8) {
              _Src = *(void **)(self->field_0x148 + 8);
              memcpy((void *)this_02->field_0x8,_Src,
                     (ulonglong)*(uint *)(self->field_0x148 + 4) << 2);
              this_01 = *(CInstruction **)
                         (self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8);
              if (this_01 != (CInstruction *)0x0) {
                CInstruction___scalar_deleting_destructor_(this_01,(uint)_Src);
              }
              *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8) =
                   this_02;
              *(undefined4 *)this_00->pad_0x0 = 0;
              return 0;
            }
            uVar12 = uVar8;
            uVar13 = uVar7;
            while( true ) {
              uVar12 = uVar12 + 1;
              if (uVar13 <= uVar12) break;
              lVar4 = this_02->field_0x18;
              uVar1 = *(uint *)(lVar4 + (ulonglong)uVar12 * 4);
              uVar2 = *(uint *)(lVar4 + uVar15 * 4);
              lVar5 = *(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8);
              lVar6 = *(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8);
              if (*(uint *)(lVar5 + 0x10) < *(uint *)(lVar6 + 0x10)) {
                *(uint *)(lVar4 + (ulonglong)uVar12 * 4) = uVar2;
                *(uint *)(this_02->field_0x18 + uVar15 * 4) = uVar1;
                uVar7 = *(uint *)&this_02->field_0x10;
                uVar13 = uVar7;
              }
              if (*(int *)(lVar6 + 0x10) == *(int *)(lVar5 + 0x10)) {
                pCVar10 = *(CNode **)(self->field_0x148 + 0x58);
                CProgram__Error((CProgram *)self,pCVar10,0x12d6,
                                "internal error: multiple write to same output");
                CInstruction___scalar_deleting_destructor_(this_00,(uint)pCVar10);
                return -0x7fffbffb;
              }
            }
            uVar15 = (ulonglong)(uVar8 + 1);
          } while( true );
        }
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchRepeatedNRM
// Address: 180173600   Size: 514 bytes
// Mangled: ?MatchRepeatedNRM@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchRepeatedNRM(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchRepeatedNRM(CShaderProgram *self)

{
  CInstruction *pCVar1;
  uint uVar2;
  long lVar3;
  CInstruction *pCVar4;
  uint *puVar5;
  CInstruction *pCVar6;
  uint uVar7;
  CInstruction *pCVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStackY_1c8[32];
  uint local_178 [2];
  uint local_170 [6];
  uint local_158 [4];
  uint auStack_148 [4];
  uint auStack_138 [32];
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(local_b8,0,0x80);
  uVar7 = 0;
  puVar5 = local_170;
  local_178[0] = 0;
  uVar2 = 0;
  do {
    *puVar5 = uVar2;
    uVar2 = uVar2 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)uVar2 < 4);
  memset(local_158,0xff,0xa0);
  uVar2 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
  lVar3 = MatchComplexTree(self,(CInstruction *)self->field_0x148,(D3DX_MATCHENTRY *)&DAT_1801bf4e0,
                           local_b8,local_178,local_158,local_170,uVar2,1);
  if (lVar3 == 0) {
    pCVar6 = (CInstruction *)0x0;
    pCVar8 = (CInstruction *)0x0;
    pCVar4 = (CInstruction *)0x0;
    for (uVar9 = 0; uVar9 < local_178[0] - 3; uVar9 = uVar9 + 1) {
      pCVar1 = local_b8[uVar9];
      uVar10 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
      if (uVar10 == 0x50000000) {
        if ((pCVar4 != (CInstruction *)0x0) && (pCVar4 != pCVar1)) {
          return 1;
        }
        pCVar4 = pCVar1;
      }
      else if (uVar10 == 0x20500000) {
        if ((pCVar6 != (CInstruction *)0x0) && (pCVar6 != pCVar1)) {
          return 1;
        }
        pCVar6 = pCVar1;
      }
      else if ((*(uint *)pCVar1->pad_0x0 & 0xfff00000) == 0x10700000) {
        if ((pCVar8 != (CInstruction *)0x0) && (pCVar8 != pCVar1)) {
          return 1;
        }
        pCVar8 = pCVar1;
      }
    }
    if ((((pCVar4 == (CInstruction *)0x0) || (pCVar6 == (CInstruction *)0x0)) ||
        (pCVar8 == (CInstruction *)0x0)) ||
       (((*(uint *)pCVar4->pad_0x0 & 0xfffff) != uVar2 ||
        ((*(uint *)pCVar6->pad_0x0 & 0xfffff) != uVar2)))) {
      return 1;
    }
    for (; uVar7 < uVar2; uVar7 = uVar7 + 1) {
      if (local_158[uVar7] != local_158[uVar7 + 4]) {
        return 1;
      }
      if (local_158[uVar7] != local_158[uVar7 + 8]) {
        return 1;
      }
    }
    memcpy(*(void **)(self->field_0x148 + 8),(void *)pCVar6->field_0x8,(ulonglong)uVar2 << 3);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchSINCOS
// Address: 18017380c   Size: 538 bytes
// Mangled: ?MatchSINCOS@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchSINCOS(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchSINCOS(CShaderProgram *self)

{
  uint *puVar1;
  CInstruction *this_00;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  
  plVar6 = (longlong *)self->field_0x20;
  puVar1 = *(uint **)(self->field_0x148 + 0x18);
  if ((((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(plVar6[*puVar1] + 4) * 8) +
                  8) & 1) == 0) || (*(int *)(plVar6[*puVar1] + 0x3c) != 0)) ||
     (*(int *)(plVar6[puVar1[1]] + 0x3c) != 0)) {
    uVar7 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      uVar5 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
      do {
        if ((*(int *)&self->field_0xa0 == *(int *)(*plVar6 + 4)) &&
           (uVar2 = *(uint *)(*plVar6 + 0xc), uVar7 <= uVar2)) {
          uVar7 = uVar2 + 1;
        }
        plVar6 = plVar6 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    uVar2 = CBaseProgram__AddInstruction((CBaseProgram *)self,0x10000004,4,4);
    if (uVar2 == 0xffffffff) {
      return -0x7ff8fff2;
    }
    this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar2 * 8);
    lVar3 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148);
    if (lVar3 < 0) {
      return lVar3;
    }
    uVar5 = 0;
    while (uVar2 = (uint)uVar5, uVar2 < 4) {
      uVar4 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar7,uVar2,0.0);
      uVar8 = (ulonglong)uVar4;
      if (uVar4 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      lVar3 = CArgument__Instance(*(CArgument **)(self->field_0x20 + uVar8 * 8),
                                  *(CArgument **)
                                   (self->field_0x20 +
                                   (ulonglong)
                                   *(uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4) *
                                   8));
      if (lVar3 < 0) {
        return lVar3;
      }
      *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar8 * 8) + 0x18) =
           *(undefined4 *)
            (*(longlong *)
              (self->field_0x20 +
              (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4) * 8) + 0x18)
      ;
      *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar8 * 8) + 0x14) =
           *(undefined4 *)
            (*(longlong *)
              (self->field_0x20 +
              (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4) * 8) + 0x14)
      ;
      *(undefined4 *)(this_00->field_0x18 + uVar5 * 4) =
           *(undefined4 *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4);
      *(int *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4) = (int)uVar8;
      *(int *)(this_00->field_0x8 + uVar5 * 4) = (int)uVar8;
      uVar5 = (ulonglong)(uVar2 + 1);
    }
    uVar7 = *(uint *)&self->field_0x10;
    uVar2 = *(uint *)&self->field_0x140;
    uVar4 = uVar7 - 2;
    if (uVar2 < uVar4) {
      do {
        uVar7 = uVar7 - 1;
        uVar5 = (ulonglong)uVar4;
        uVar4 = uVar4 - 1;
        *(undefined8 *)(self->field_0x28 + (ulonglong)uVar7 * 8) =
             *(undefined8 *)(self->field_0x28 + uVar5 * 8);
        uVar2 = *(uint *)&self->field_0x140;
      } while (uVar2 < uVar4);
    }
    *(CInstruction **)(self->field_0x28 + (ulonglong)(uVar2 + 1) * 8) = this_00;
  }
  *(undefined4 *)&self->field_0x1f0 = 1;
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchSatModifier
// Address: 180173a30   Size: 3337 bytes
// Mangled: ?MatchSatModifier@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchSatModifier(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchSatModifier(CShaderProgram *self)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 auVar10;
  undefined8 auVar11;
  uint *puVar12;
  CInstruction *pCVar13;
  int *piVar14;
  undefined8 auVar15;
  undefined8 auVar16;
  CInstruction *pCVar17;
  undefined8 auVar18;
  undefined8 auVar19;
  undefined8 auVar20;
  undefined8 auVar21;
  uint uVar22;
  longlong lVar23;
  undefined1 (*pauVar24) [8];
  longlong lVar25;
  uint uVar26;
  uint *puVar27;
  longlong lVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint *puVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint *puVar37;
  bool bVar38;
  bool bVar39;
  undefined1 auStackY_218[32];
  uint local_1c8 [2];
  CInstruction local_1c0;
  uint local_c8 [4];
  undefined1 local_b8 [16] [8];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_218;
  pCVar13 = (CInstruction *)self->field_0x148;
  GhidraArrFill(local_1c0.pad_0x0, (undefined8)((ulonglong)local_1c0.pad_0x0 & 0xffffffff00000000), sizeof(local_1c0.pad_0x0));
  GhidraSub((void *)&(local_1c0.field_0x10), 0, 4) = 0;
  uVar35 = *(uint *)pCVar13->pad_0x0 & 0xfffff;
  uVar33 = (ulonglong)uVar35;
  auVar16 = (undefined8)0x0;
  uVar22 = 0;
  local_1c0.field_0x18 = self;
  memset(local_b8,0,0x80);
  iVar7 = 0;
  local_1c8[0] = 0;
  piVar14 = (int *)(local_1c0.pad_0x20 + 0x10);
  do {
    *piVar14 = iVar7;
    iVar7 = iVar7 + 1;
    piVar14 = piVar14 + 1;
  } while (iVar7 < 4);
  GhidraSub((void *)&(local_1c0.field_0x8), 0, 4) = 0;
  puVar37 = (uint *)0x0;
  auVar11 = (undefined8)self;
  iVar7 = MatchComplexTree(self,pCVar13,(D3DX_MATCHENTRY *)&DAT_1801bf780,(CInstruction **)local_b8,
                           local_1c8,(uint *)&local_1c0.field_0x58,
                           (uint *)(local_1c0.pad_0x20 + 0x10),uVar35,0);
  if (iVar7 == 1) {
    auVar11 = (undefined8)self;
    iVar7 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801bf8e0,(CInstruction **)local_b8,local_1c8,
                             (uint *)&local_1c0.field_0x58,(uint *)(local_1c0.pad_0x20 + 0x10),
                             uVar35,0);
    GhidraSub((void *)&(local_1c0.pad_0x0), 0, 4) = 1;
  }
  iVar34 = 0;
  if (iVar7 == 0) {
    uVar22 = 0;
    while( true ) {
      puVar12 = (uint *)0x0;
      if (1 < uVar22) break;
      bVar38 = false;
      uVar26 = 0;
      if (uVar35 == 0) {
LAB_180173bea:
        puVar12 = (uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar22 * -4 + 8) * 4 + 8);
        break;
      }
      do {
        lVar25 = *(longlong *)
                  (self->field_0x20 +
                  (ulonglong)
                  *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + uVar22 * 4 + 4) * 4 + 8) * 8);
        auVar11 = *(undefined1 (*) [8])(self->field_0x18 + (ulonglong)*(uint *)(lVar25 + 4) * 8);
        if ((((*(uint *)((longlong)auVar11 + 8) & 0x100) == 0) || (*(int *)(lVar25 + 8) != -1)) ||
           (*(double *)(lVar25 + 0x20) != (double)(int)GhidraSub((void *)&(local_1c0.pad_0x0), 0, 4))) {
          bVar38 = true;
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 < uVar35);
      GhidraSub((void *)&(auVar16), 4, 4) = 0;
      GhidraSub((void *)&(auVar16), 0, 4) = (uint)local_1c0.field_0x10;
      if (!bVar38) goto LAB_180173bea;
      uVar22 = uVar22 + 1;
    }
    uVar22 = GhidraSub((void *)&(auVar16), 0, 4);
    bVar38 = false;
    if (uVar35 != 0) {
      puVar37 = (uint *)&local_1c0.field_0x58;
      uVar29 = (ulonglong)uVar35;
      do {
        lVar25 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar37 * 8);
        auVar11 = *(undefined1 (*) [8])(self->field_0x18 + (ulonglong)*(uint *)(lVar25 + 4) * 8);
        if ((((*(uint *)((longlong)auVar11 + 8) & 0x100) != 0) && (*(int *)(lVar25 + 8) == -1)) &&
           (*(double *)(lVar25 + 0x20) == (double)(int)GhidraSub((void *)&(local_1c0.pad_0x0), 0, 4))) {
          bVar38 = true;
        }
        puVar37 = puVar37 + 1;
        uVar29 = uVar29 - 1;
      } while (uVar29 != 0);
    }
    puVar37 = (uint *)0x0;
    if (!bVar38) {
      puVar37 = puVar12;
    }
    if (puVar37 != (uint *)0x0) {
      if (uVar35 != 0) {
        lVar25 = self->field_0x20;
        uVar29 = (ulonglong)uVar35;
        puVar12 = puVar37;
        do {
          auVar11 = (undefined8)0x0;
          lVar28 = *(longlong *)(lVar25 + (ulonglong)*puVar12 * 8);
          uVar22 = GhidraSub((void *)&(auVar16), 0, 4);
          if (uVar22 != 0) {
            do {
              if (*(int *)(lVar28 + 0x48) ==
                  *(int *)(local_1c0.pad_0x20 + (longlong)auVar11 * 4 + 0x20)) break;
              GhidraSub((void *)&(auVar11), 0, 4) = GhidraSub((void *)&(auVar11), 0, 4) + 1;
              GhidraSub((void *)&(auVar11), 4, 4) = 0;
            } while (GhidraSub((void *)&(auVar11), 0, 4) < uVar22);
          }
          auVar19 = auVar16;
          if (GhidraSub((void *)&(auVar11), 0, 4) == uVar22) {
            GhidraSub((void *)&(auVar19), 0, 4) = uVar22 + 1;
            GhidraSub((void *)&(auVar19), 4, 4) = 0;
            *(undefined4 *)(local_1c0.pad_0x20 + (longlong)auVar16 * 4 + 0x20) =
                 *(undefined4 *)(lVar28 + 0x48);
            auVar11 = auVar16;
          }
          uVar22 = GhidraSub((void *)&(auVar19), 0, 4);
          puVar12 = puVar12 + 1;
          uVar29 = uVar29 - 1;
          auVar16 = auVar19;
        } while (uVar29 != 0);
        self = local_1c0.field_0x18;
      }
      goto LAB_1801743bd;
    }
LAB_180174700:
    lVar8 = 1;
  }
  else {
    uVar35 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
    uVar33 = (ulonglong)uVar35;
    auVar11 = (undefined8)self;
    iVar7 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                             (D3DX_MATCHENTRY *)&DAT_1801bf940,(CInstruction **)local_b8,local_1c8,
                             (uint *)&local_1c0.field_0x58,(uint *)(local_1c0.pad_0x20 + 0x10),
                             uVar35,0);
    bVar38 = iVar7 != 1;
    if (!bVar38) {
      auVar11 = (undefined8)self;
      iVar7 = MatchComplexTree(self,(CInstruction *)self->field_0x148,
                               (D3DX_MATCHENTRY *)&DAT_1801bf840,(CInstruction **)local_b8,local_1c8
                               ,(uint *)&local_1c0.field_0x58,(uint *)(local_1c0.pad_0x20 + 0x10),
                               uVar35,0);
    }
    if (iVar7 == 0) {
      uVar26 = 8;
      while( true ) {
        uVar22 = GhidraSub((void *)&(auVar16), 0, 4);
        if (uVar35 <= uVar26 - 8) break;
        lVar25 = self->field_0x20;
        uVar36 = *(uint *)(local_1c0.pad_0x50 + (ulonglong)uVar26 * 4 + 8);
        if (((uVar36 != *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0xc) * 4 + 8)) ||
            (*(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 4) * 4 + 8) !=
             *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0x10) * 4 + 8))) ||
           ((*(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 8) * 4 + 8) !=
             *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0x14) * 4 + 8) ||
            (uVar36 != *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 4) * 4 + 8)))))
        goto LAB_180174700;
        lVar28 = self->field_0x18;
        lVar23 = *(longlong *)
                  (lVar25 + (ulonglong)
                            *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 - 8) * 4 + 8) * 8);
        if ((((((*(uint *)(*(longlong *)(lVar28 + (ulonglong)*(uint *)(lVar23 + 4) * 8) + 8) & 0x100
                ) == 0) ||
              (lVar3 = *(longlong *)
                        (lVar25 + (ulonglong)
                                  *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 - 4) * 4 + 8) *
                                  8),
              (*(uint *)(*(longlong *)(lVar28 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) & 0x100)
              == 0)) ||
             (lVar4 = *(longlong *)
                       (lVar25 + (ulonglong)
                                 *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 8) * 4 + 8) * 8
                       ),
             (*(uint *)(*(longlong *)(lVar28 + (ulonglong)*(uint *)(lVar4 + 4) * 8) + 8) & 0x100) ==
             0)) || ((*(double *)(lVar23 + 0x20) != 1.0 ||
                     (*(double *)(lVar3 + 0x20) != (double)(int)((-(uint)bVar38 & 0xfffffffe) + 1)))
                    )) || (*(double *)(lVar4 + 0x20) != 0.0)) goto LAB_180174700;
        lVar25 = *(longlong *)(lVar25 + (ulonglong)uVar36 * 8);
        if (*(int *)(lVar25 + 4) != *(int *)&self->field_0xa0) {
          iVar34 = 1;
        }
        auVar11 = (undefined8)0x0;
        if (uVar22 != 0) {
          do {
            if (*(int *)(lVar25 + 0x48) ==
                *(int *)(local_1c0.pad_0x20 + (longlong)auVar11 * 4 + 0x20)) break;
            GhidraSub((void *)&(auVar11), 0, 4) = GhidraSub((void *)&(auVar11), 0, 4) + 1;
            GhidraSub((void *)&(auVar11), 4, 4) = 0;
          } while (GhidraSub((void *)&(auVar11), 0, 4) < uVar22);
        }
        auVar15 = auVar16;
        if ((GhidraSub((void *)&(auVar11), 0, 4) == uVar22) && (iVar34 == 0)) {
          GhidraSub((void *)&(auVar15), 0, 4) = uVar22 + 1;
          GhidraSub((void *)&(auVar15), 4, 4) = 0;
          *(undefined4 *)(local_1c0.pad_0x20 + (longlong)auVar16 * 4 + 0x20) =
               *(undefined4 *)(lVar25 + 0x48);
          auVar11 = auVar16;
        }
        uVar26 = uVar26 + 1;
        auVar16 = auVar15;
        GhidraSub((void *)&(local_1c0.field_0x8), 0, 4) = iVar34;
      }
      puVar37 = (uint *)(local_1c0.pad_0x68 + 0x10);
    }
    else {
      if (iVar7 != 1) {
        return iVar7;
      }
      pCVar13 = (CInstruction *)self->field_0x148;
      auVar11 = (undefined8)self;
      lVar8 = MatchComplexTree(self,pCVar13,(D3DX_MATCHENTRY *)&DAT_1801bf9e0,
                               (CInstruction **)local_b8,local_1c8,(uint *)&local_1c0.field_0x58,
                               (uint *)(local_1c0.pad_0x20 + 0x10),uVar35,0);
      if (lVar8 == 0) {
        uVar26 = 4;
        while( true ) {
          uVar22 = GhidraSub((void *)&(auVar16), 0, 4);
          if (uVar35 <= uVar26 - 4) break;
          bVar38 = false;
          uVar36 = *(uint *)(local_1c0.pad_0x50 + (ulonglong)uVar26 * 4 + 8);
          if ((uVar36 != *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 8) * 4 + 8)) ||
             (GhidraSub((void *)&(local_1c0.field_0x10), 0, 4) =
                   *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 4) * 4 + 8),
             (uint)local_1c0.field_0x10 !=
             *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0xc) * 4 + 8))) goto LAB_180174700;
          uVar1 = *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0x10) * 4 + 8);
          if (uVar1 != *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0x18) * 4 + 8))
          goto LAB_180174700;
          uVar2 = *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0x14) * 4 + 8);
          if (uVar2 != *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 + 0x1c) * 4 + 8))
          goto LAB_180174700;
          lVar25 = self->field_0x20;
          GhidraArrFill(local_1c0.pad_0x0, (undefined8)((ulonglong)local_1c0.pad_0x0 & 0xffffffff00000000), sizeof(local_1c0.pad_0x0));
          lVar28 = *(longlong *)(lVar25 + (ulonglong)uVar1 * 8);
          lVar23 = *(longlong *)(lVar25 + (ulonglong)uVar2 * 8);
          GhidraSub((void *)&(local_1c0.pad_0x20), 16, 8) =
               *(undefined1 (*) [8])(self->field_0x18 + (ulonglong)*(uint *)(lVar28 + 4) * 8);
          lVar3 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar23 + 4) * 8);
          if ((((uVar1 == (uint)local_1c0.field_0x10) && ((*(uint *)(lVar3 + 8) & 0x100) != 0)) &&
              (*(double *)(lVar23 + 0x20) == -1.0)) ||
             (((uVar2 == (uint)local_1c0.field_0x10 &&
               ((*(uint *)(GhidraSub((void *)&(local_1c0.pad_0x20), 16, 8) + 8) & 0x100) != 0)) &&
              (*(double *)(lVar28 + 0x20) == -1.0)))) {
            puVar37 = (uint *)(local_1c0.pad_0x68 + 0x10);
          }
          else {
            uVar1 = *(uint *)(lVar28 + 0x38);
            lVar4 = *(longlong *)(lVar25 + (ulonglong)uVar36 * 8);
            if ((((uVar1 == uVar36) || ((uVar1 != 0xffffffff && (*(uint *)(lVar4 + 0x38) == uVar1)))
                 ) && (*(uint *)(lVar28 + 0x3c) == (*(uint *)(lVar4 + 0x3c) ^ 0x80000))) &&
               (((*(uint *)(lVar3 + 8) & 0x100) != 0 && (*(double *)(lVar23 + 0x20) == 1.0)))) {
              bVar39 = true;
            }
            else {
              bVar39 = false;
            }
            bVar38 = true;
            uVar1 = *(uint *)(lVar23 + 0x38);
            if ((((uVar1 != uVar36) && ((uVar1 == 0xffffffff || (*(uint *)(lVar4 + 0x38) != uVar1)))
                 ) || ((*(uint *)(lVar23 + 0x3c) != (*(uint *)(lVar4 + 0x3c) ^ 0x80000) ||
                       (((*(uint *)(GhidraSub((void *)&(local_1c0.pad_0x20), 16, 8) + 8) & 0x100) == 0 ||
                        (*(double *)(lVar28 + 0x20) != 1.0)))))) && (!bVar39)) goto LAB_180174700;
            puVar37 = (uint *)local_1c0.pad_0x68;
          }
          lVar28 = *(longlong *)
                    (lVar25 + (ulonglong)
                              *(uint *)(local_1c0.pad_0x50 + (ulonglong)(uVar26 - 4) * 4 + 8) * 8);
          if (bVar38) {
            lVar23 = *(longlong *)(lVar25 + (ulonglong)(uint)local_1c0.field_0x10 * 8);
          }
          else {
            lVar23 = *(longlong *)(lVar25 + (ulonglong)uVar36 * 8);
          }
          if (((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar28 + 4) * 8) +
                           8) & 0x100) == 0) || (*(double *)(lVar28 + 0x20) != 0.0)) ||
              ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar23 + 4) * 8) + 8
                         ) & 0x100) == 0)) || (*(double *)(lVar23 + 0x20) != 1.0))
          goto LAB_180174700;
          lVar25 = *(longlong *)(lVar25 + (ulonglong)puVar37[uVar26 - 4] * 8);
          if (*(int *)(lVar25 + 4) != *(int *)&self->field_0xa0) {
            GhidraSub((void *)&(local_1c0.field_0x8), 0, 4) = 1;
          }
          auVar11 = (undefined8)0x0;
          if (uVar22 != 0) {
            do {
              if (*(int *)(lVar25 + 0x48) ==
                  *(int *)(local_1c0.pad_0x20 + (longlong)auVar11 * 4 + 0x20)) break;
              GhidraSub((void *)&(auVar11), 0, 4) = GhidraSub((void *)&(auVar11), 0, 4) + 1;
              GhidraSub((void *)&(auVar11), 4, 4) = 0;
            } while (GhidraSub((void *)&(auVar11), 0, 4) < uVar22);
          }
          auVar20 = auVar16;
          if ((GhidraSub((void *)&(auVar11), 0, 4) == uVar22) && ((int)local_1c0.field_0x8 == 0)) {
            GhidraSub((void *)&(auVar20), 0, 4) = uVar22 + 1;
            GhidraSub((void *)&(auVar20), 4, 4) = 0;
            *(undefined4 *)(local_1c0.pad_0x20 + (longlong)auVar16 * 4 + 0x20) =
                 *(undefined4 *)(lVar25 + 0x48);
            auVar11 = auVar16;
          }
          uVar26 = uVar26 + 1;
          auVar16 = auVar20;
        }
      }
      else {
        GhidraArrFill(local_1c0.pad_0x0, (undefined8)0x0, sizeof(local_1c0.pad_0x0));
        auVar15 = (undefined8)0x0;
        GhidraSub((void *)&(local_1c0.pad_0x20), 8, 8) = (undefined8)0x0;
        if ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x400000) == 0) {
LAB_1801741e6:
          GhidraArrFill(local_1c0.pad_0x0, (undefined8)self->field_0x148, sizeof(local_1c0.pad_0x0));
          local_1c8[0] = 1;
          memcpy(&(local_b8[0]), &(local_1c0.pad_0x0), sizeof(local_b8[0]));
        }
        else {
          pCVar13 = &local_1c0;
          auVar11 = (undefined8)self;
          lVar9 = MatchMinMax(self,(CInstruction **)pCVar13,(CInstruction **)local_b8,local_1c8);
          if (lVar9 != 0) {
            pCVar13 = &local_1c0;
            auVar11 = (undefined8)self;
            lVar9 = MatchMinMax2(self,(CInstruction **)pCVar13,(CInstruction **)local_b8,local_1c8);
            if (lVar9 != 0) goto LAB_1801741e6;
          }
          GhidraSub((void *)&(local_1c0.pad_0x20), 8, 8) = local_1c0.pad_0x0;
          auVar15 = local_1c0.pad_0x0;
        }
        uVar35 = (uint)pCVar13;
        if ((local_1c0.pad_0x0 != (undefined8)0x0) &&
           ((*(uint *)local_1c0.pad_0x0 & 0xfff00000) == 0x70b00000)) {
          uVar36 = *(uint *)local_1c0.pad_0x0 & 0xfffff;
          uVar33 = (ulonglong)uVar36;
          for (uVar26 = 0; uVar35 = (uint)pCVar13, uVar26 < 2; uVar26 = uVar26 + 1) {
            uVar29 = 0;
            uVar35 = 0;
            if (uVar36 != 0) {
              lVar25 = *(longlong *)((longlong)local_1c0.pad_0x0 + 8);
              lVar28 = self->field_0x20;
              iVar7 = (1 - uVar26) * uVar36;
              while( true ) {
                uVar22 = iVar7 + (int)uVar29;
                GhidraSub((void *)&(auVar11), 4, 4) = 0;
                GhidraSub((void *)&(auVar11), 0, 4) = *(uint *)(lVar25 + (ulonglong)uVar22 * 4);
                uVar22 = *(uint *)(lVar25 + (ulonglong)((uVar26 * uVar36 - iVar7) + uVar22) * 4);
                GhidraSub((void *)&(auVar10), 4, 4) = 0;
                GhidraSub((void *)&(auVar10), 0, 4) = uVar22;
                pCVar13 = *(CInstruction **)(lVar28 + (longlong)auVar11 * 8);
                pbVar5 = *(byte **)(lVar28 + (longlong)auVar10 * 8);
                if ((*(uint *)(pbVar5 + 0x3c) & 0x80000) == 0) {
                  bVar6 = *pbVar5 & 4;
                }
                else {
                  bVar6 = *pbVar5 & 8;
                }
                if (bVar6 == 0) break;
                auVar11 = *(undefined1 (*) [8])
                           (self->field_0x18 +
                           (ulonglong)*(uint *)((longlong)pCVar13->pad_0x0 + 4) * 8);
                if ((((*(uint *)((longlong)auVar11 + 8) & 0x100) == 0) ||
                    (*(double *)pCVar13->pad_0x20 != 1.0)) || (*(int *)&pCVar13->field_0x8 != -1))
                break;
                if (*(int *)(pbVar5 + 4) != *(int *)&self->field_0xa0) {
                  GhidraSub((void *)&(local_1c0.field_0x8), 0, 4) = 1;
                }
                local_c8[uVar29] = uVar22;
                uVar22 = (int)uVar29 + 1;
                uVar29 = (ulonglong)uVar22;
                auVar11 = auVar10;
                if (uVar36 <= uVar22) break;
              }
              uVar35 = (uint)uVar29;
              GhidraSub((void *)&(auVar16), 4, 4) = 0;
              GhidraSub((void *)&(auVar16), 0, 4) = (uint)local_1c0.field_0x10;
              GhidraSub((void *)&(local_1c0.field_0x8), 4, 4) = 0;
              auVar15 = (undefined8)GhidraSub((void *)&(local_1c0.pad_0x20), 8, 8);
            }
            uVar22 = GhidraSub((void *)&(auVar16), 0, 4);
            if (uVar35 == uVar36) {
              uVar35 = 0;
              if (uVar36 != 0) {
                lVar25 = self->field_0x20;
                lVar28 = *(longlong *)((longlong)local_1c0.pad_0x0 + 8);
                uVar35 = 0;
                do {
                  lVar23 = *(longlong *)
                            (lVar25 + (ulonglong)
                                      *(uint *)(lVar28 + (ulonglong)(uVar26 * uVar36 + uVar35) * 4)
                                      * 8);
                  if (*(int *)(lVar23 + 0x38) == -1) {
                    auVar11 = (undefined8)0x0;
                    uVar22 = GhidraSub((void *)&(auVar16), 0, 4);
                    if (uVar22 != 0) {
                      do {
                        if (*(int *)(lVar23 + 0x48) ==
                            *(int *)(local_1c0.pad_0x20 + (longlong)auVar11 * 4 + 0x20)) break;
                        GhidraSub((void *)&(auVar11), 0, 4) = GhidraSub((void *)&(auVar11), 0, 4) + 1;
                        GhidraSub((void *)&(auVar11), 4, 4) = 0;
                      } while (GhidraSub((void *)&(auVar11), 0, 4) < uVar22);
                    }
                    if (GhidraSub((void *)&(auVar11), 0, 4) == uVar22) {
                      if ((int)local_1c0.field_0x8 == 0) {
                        GhidraSub((void *)&(auVar21), 0, 4) = uVar22 + 1;
                        GhidraSub((void *)&(auVar21), 4, 4) = 0;
                        *(undefined4 *)(local_1c0.pad_0x20 + (longlong)auVar16 * 4 + 0x20) =
                             *(undefined4 *)(lVar23 + 0x48);
                        auVar11 = auVar16;
                        auVar16 = auVar21;
                      }
                    }
                  }
                  else {
                    GhidraSub((void *)&(local_1c0.field_0x8), 0, 4) = 1;
                  }
                  uVar22 = GhidraSub((void *)&(auVar16), 0, 4);
                  uVar35 = uVar35 + 1;
                } while (uVar35 < uVar36);
                self = local_1c0.field_0x18;
              }
              goto LAB_18017439c;
            }
          }
          uVar22 = 0;
          if (uVar26 == 2) goto LAB_180174700;
LAB_18017439c:
          puVar37 = local_c8;
          lVar8 = 0;
        }
        GhidraSub((void *)&(local_1c0.pad_0x20), 0, 8) = local_1c0.pad_0x0;
        GhidraSub((void *)&(local_1c0.pad_0x20), 16, 8) = local_1c0.pad_0x0;
        if (auVar15 != (undefined8)0x0) {
          CInstruction___scalar_deleting_destructor_((CInstruction *)auVar15,uVar35);
          auVar11 = auVar15;
        }
        if (lVar8 != 0) {
          return lVar8;
        }
      }
    }
LAB_1801743bd:
    auVar18 = (undefined8)0x0;
    while( true ) {
      uVar29 = 1;
      uVar35 = (uint)uVar33;
      if (uVar22 <= GhidraSub((void *)&(auVar18), 0, 4)) break;
      if (*(int *)(local_1c0.pad_0x20 + (longlong)auVar18 * 4 + 0x20) == -1) goto LAB_1801745c9;
      GhidraSub((void *)&(auVar11), 4, 4) = 0;
      GhidraSub((void *)&(auVar11), 0, 4) = *(uint *)(local_1c0.pad_0x20 + (longlong)auVar18 * 4 + 0x20);
      puVar12 = *(uint **)(self->field_0x28 + (longlong)auVar11 * 8);
      if ((*puVar12 & 0xf0000000) == 0x60000000) goto LAB_1801745c9;
      uVar26 = puVar12[4];
      auVar11 = (undefined8)0x0;
      if (uVar35 != 0) {
        uVar29 = uVar33;
        puVar27 = puVar37;
        do {
          if (uVar26 != 0) {
            puVar31 = *(uint **)(puVar12 + 6);
            auVar16 = auVar11;
            uVar32 = (ulonglong)uVar26;
            do {
              uVar36 = *puVar31;
              GhidraSub((void *)&(auVar11), 0, 4) = GhidraSub((void *)&(auVar16), 0, 4) + 1;
              puVar31 = puVar31 + 1;
              GhidraSub((void *)&(auVar11), 4, 4) = 0;
              if (uVar36 != *puVar27) {
                auVar11 = auVar16;
              }
              uVar32 = uVar32 - 1;
              auVar16 = auVar11;
            } while (uVar32 != 0);
          }
          puVar27 = puVar27 + 1;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
        self = local_1c0.field_0x18;
      }
      if (GhidraSub((void *)&(auVar11), 0, 4) != uVar26) goto LAB_1801745c9;
      GhidraSub((void *)&(auVar18), 0, 4) = GhidraSub((void *)&(auVar18), 0, 4) + 1;
      GhidraSub((void *)&(auVar18), 4, 4) = 0;
    }
    if ((int)local_1c0.field_0x8 == 0) {
      if (uVar35 != 0) {
        uVar32 = uVar33;
        do {
          uVar32 = uVar32 - 1;
        } while (uVar32 != 0);
      }
      if (*(int *)&self->field_0x10 != 0) {
        pauVar24 = (undefined1 (*) [8])self->field_0x28;
        uVar32 = (ulonglong)*(uint *)&self->field_0x10;
        bVar38 = false;
        do {
          auVar18 = *pauVar24;
          if (*(int *)auVar18 != 0) {
            auVar11 = (undefined8)0x0;
            bVar39 = local_1c8[0] == 0;
            if (local_1c8[0] != 0) {
              do {
                if (auVar18 == local_b8[(longlong)auVar11]) break;
                GhidraSub((void *)&(auVar11), 0, 4) = GhidraSub((void *)&(auVar11), 0, 4) + (int)uVar29;
                GhidraSub((void *)&(auVar11), 4, 4) = 0;
              } while (GhidraSub((void *)&(auVar11), 0, 4) < local_1c8[0]);
              bVar39 = GhidraSub((void *)&(auVar11), 0, 4) == local_1c8[0];
            }
            if ((bVar39) && (*(int *)((longlong)auVar18 + 4) != 0)) {
              auVar11 = *(undefined1 (*) [8])((longlong)auVar18 + 8);
              uVar30 = (ulonglong)*(uint *)((longlong)auVar18 + 4);
              do {
                uVar29 = uVar30;
                if (uVar35 != 0) {
                  puVar12 = puVar37;
                  uVar30 = uVar33;
                  do {
                    uVar26 = *puVar12;
                    GhidraSub((void *)&(auVar18), 4, 4) = 0;
                    GhidraSub((void *)&(auVar18), 0, 4) = uVar26;
                    if ((uVar26 == *(uint *)auVar11) ||
                       (*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)auVar11 * 8)
                                 + 0x38) == uVar26)) {
                      bVar38 = true;
                    }
                    puVar12 = puVar12 + 1;
                    uVar30 = uVar30 - 1;
                  } while (uVar30 != 0);
                }
                auVar11 = (undefined8)((longlong)auVar11 + 4);
                uVar30 = uVar29 - 1;
              } while (uVar30 != 0);
              uVar29 = uVar29 & 0xffffffff;
              self = local_1c0.field_0x18;
            }
          }
          pauVar24 = pauVar24 + 1;
          uVar32 = uVar32 - uVar29;
        } while (uVar32 != 0);
        if (bVar38) goto LAB_1801745c9;
      }
      if (uVar22 != 0) {
        puVar12 = (uint *)&local_1c0.field_0x40;
        uVar33 = (ulonglong)uVar22;
        do {
          lVar25 = *(longlong *)(self->field_0x28 + (ulonglong)*puVar12 * 8);
          if (*(int *)(self->field_0x148 + 0x10) != 0) {
            uVar32 = (ulonglong)*(uint *)(self->field_0x148 + 0x10);
            lVar28 = 0;
            do {
              uVar30 = 0;
              if (*(int *)(lVar25 + 0x10) != 0) {
                iVar7 = *(int *)(lVar28 + (longlong)puVar37);
                do {
                  if (*(int *)(*(longlong *)(lVar25 + 0x18) + uVar30 * 4) == iVar7) {
                    *(undefined4 *)(*(longlong *)(lVar25 + 0x18) + uVar30 * 4) =
                         *(undefined4 *)(lVar28 + *(longlong *)(self->field_0x148 + 0x18));
                    puVar27 = (uint *)(*(longlong *)
                                        (self->field_0x20 +
                                        (ulonglong)
                                        *(uint *)(*(longlong *)(lVar25 + 0x18) + uVar30 * 4) * 8) +
                                      0x3c);
                    *puVar27 = *puVar27 | 0x200;
                  }
                  uVar22 = (int)uVar30 + 1;
                  uVar30 = (ulonglong)uVar22;
                } while (uVar22 < *(uint *)(lVar25 + 0x10));
                uVar29 = 1;
              }
              lVar28 = lVar28 + 4;
              uVar32 = uVar32 - uVar29;
            } while (uVar32 != 0);
          }
          puVar12 = puVar12 + 1;
          uVar33 = uVar33 - uVar29;
        } while (uVar33 != 0);
      }
      uVar33 = 0;
      if (local_1c8[0] != 0) {
        do {
          pauVar24 = local_b8 + uVar33;
          uVar22 = (int)uVar33 + (int)uVar29;
          uVar33 = (ulonglong)uVar22;
          *(undefined4 *)*pauVar24 = 0;
        } while (uVar22 < local_1c8[0]);
      }
    }
    else {
LAB_1801745c9:
      pCVar13 = CInstruction__operator_new((__uint64)auVar11,(CD3DXNEW *)auVar18);
      if (pCVar13 == (CInstruction *)0x0) goto LAB_180174700;
      *(undefined4 *)pCVar13->pad_0x0 = 0;
      *(undefined4 *)(pCVar13->pad_0x0 + 4) = 0;
      pCVar13->field_0x8 = 0;
      *(undefined4 *)&pCVar13->field_0x10 = 0;
      pCVar13->field_0x18 = 0;
      *(undefined4 *)pCVar13->pad_0x20 = 0;
      *(undefined8 *)(pCVar13->pad_0x20 + 8) = 0;
      *(undefined4 *)(pCVar13->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(pCVar13->pad_0x20 + 0x18) = 0;
      *(undefined4 *)&pCVar13->field_0x40 = 0;
      *(undefined4 *)((longlong)&pCVar13->field_0x40 + 4) = 0;
      *(undefined4 *)&pCVar13->field_0x48 = 0;
      *(undefined4 *)(pCVar13->pad_0x50 + 4) = 0;
      pCVar13->field_0x58 = 0;
      *(undefined4 *)((longlong)&pCVar13->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)pCVar13->pad_0x50 = 0xffffffff;
      uVar22 = CInstruction__Initialize(pCVar13,uVar35 | 0x10000000,uVar35,uVar35,0);
      pCVar17 = pCVar13;
      if (((int)uVar22 < 0) ||
         (uVar22 = CInstruction__Instance(pCVar13,(CInstruction *)self->field_0x148),
         (int)uVar22 < 0)) {
        CInstruction___scalar_deleting_destructor_(pCVar17,uVar22);
        return uVar22;
      }
      memcpy((void *)pCVar13->field_0x8,puVar37,uVar33 * 4);
      memcpy((void *)pCVar13->field_0x18,*(void **)(self->field_0x148 + 0x18),uVar33 * 4);
      if (uVar35 != 0) {
        lVar25 = 0;
        do {
          puVar37 = (uint *)(lVar25 + pCVar13->field_0x18);
          lVar25 = lVar25 + 4;
          puVar37 = (uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar37 * 8) + 0x3c);
          *puVar37 = *puVar37 | 0x200;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      uVar33 = 0;
      uVar22 = 0;
      if (local_1c8[0] != 0) {
        do {
          pauVar24 = local_b8 + uVar33;
          uVar22 = (int)uVar33 + 1;
          uVar33 = (ulonglong)uVar22;
          *(undefined4 *)*pauVar24 = 0;
        } while (uVar22 < local_1c8[0]);
      }
      pCVar17 = *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8);
      if (pCVar17 != (CInstruction *)0x0) {
        CInstruction___scalar_deleting_destructor_(pCVar17,uVar22);
      }
      *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8) = pCVar13;
    }
    lVar8 = 0;
  }
  return lVar8;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchSourceModifier
// Address: 180174740   Size: 1646 bytes
// Mangled: ?MatchSourceModifier@CShaderProgram@D3DXShader@@IEAAJIIPEAIIPEAVCInstruction@2@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchSourceModifier(unsigned int,unsigned
   int,unsigned int * __ptr64,unsigned int,class D3DXShader__CInstruction * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__MatchSourceModifier
          (CShaderProgram *self,uint param_1,uint param_2,uint *param_3,uint param_4,
          CInstruction *param_5,int param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  CArgument *this_00;
  CArgument *pCVar4;
  CInstruction *pCVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  CInstruction *pCVar18;
  CInstruction *pCVar19;
  undefined1 auStack_118[32];
  uint local_f8;
  uint local_f4;
  uint local_f0;
  CInstruction *local_e8;
  longlong local_e0;
  uint *local_d8;
  CShaderProgram *local_d0;
  int local_c8 [4];
  int local_b8 [4];
  int local_a8 [4];
  undefined4 auStack_98 [4];
  undefined4 auStack_88 [4];
  uint auStack_78 [4];
  undefined4 auStack_68 [4];
  ulonglong local_58 [6];
  
  local_58[4] = __security_cookie ^ (ulonglong)auStack_118;
  uVar15 = 0;
  local_e8 = param_5;
  if (param_5 == (CInstruction *)0x0) {
    local_e8 = (CInstruction *)self->field_0x148;
  }
  pCVar5 = local_e8;
  lVar2 = self->field_0x20;
  if (*(int *)&self->field_0xa0 ==
      *(int *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)local_e8->field_0x18 * 8) + 4)) {
    puVar9 = (uint *)self->field_0x148;
    uVar10 = 0;
    local_f8 = 0;
    uVar6 = puVar9[4];
    uVar11 = *puVar9;
    if ((uVar11 & 0xfffff) == uVar6) {
      for (uVar7 = 0; uVar7 < uVar6; uVar7 = uVar7 + 1) {
        uVar8 = *(uint *)((longlong)&self->field_0x80 + 4);
        lVar3 = *(longlong *)(lVar2 + (ulonglong)param_3[uVar7] * 8);
        local_e0 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
        if (((uVar8 >> 0x11 & 1) != 0) && ((*(uint *)(lVar3 + 0x3c) & 0x200) != 0)) {
          if (param_1 == 0x80000) {
            uVar10 = 1;
          }
          local_f8 = uVar10;
        }
        if ((*(uint *)(lVar3 + 0x3c) & 0x1f0000) != 0 &&
            (~param_2 & *(uint *)(lVar3 + 0x3c) & 0x1f0000) != 0) {
          if (param_1 != 0x80000) {
            return 1;
          }
          uVar10 = 1;
          local_f8 = 1;
        }
        if ((*(uint *)(*(longlong *)(lVar2 + (ulonglong)((uint *)local_e8->field_0x18)[uVar7] * 8) +
                      0x3c) & 0xfe00) != 0) {
          return 1;
        }
        if (((uVar8 & 0x10) != 0) && ((*(uint *)(local_e0 + 8) & 0x200) != 0)) {
          if ((uVar11 & 0xfff00000) != 0x10100000) {
            return 1;
          }
          uVar10 = 1;
          local_f8 = 1;
        }
      }
      uVar11 = 0;
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      local_58[3] = 0;
      uVar6 = 0;
      if (*(int *)&local_e8->field_0x10 != 0) {
        do {
          uVar12 = (ulonglong)uVar11;
          lVar2 = *(longlong *)
                   (self->field_0x20 + (ulonglong)*(uint *)(local_e8->field_0x18 + uVar12 * 4) * 8);
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)param_3[uVar12] * 8);
          uVar6 = *(uint *)(lVar2 + 0x3c);
          local_c8[uVar12] = *(int *)(lVar2 + 8);
          local_b8[uVar12] = *(int *)(lVar2 + 0xc);
          local_a8[uVar12] = *(int *)(lVar2 + 0x10);
          auStack_98[uVar12] = *(undefined4 *)(lVar2 + 0x14);
          auStack_88[uVar12] = *(undefined4 *)(lVar2 + 0x18);
          auStack_68[uVar12] = *(undefined4 *)(lVar2 + 0x48);
          local_58[uVar12] = *(ulonglong *)(lVar2 + 0x70);
          auStack_78[uVar12] = uVar6;
          if (uVar10 == 0) {
            *(undefined4 *)(lVar2 + 4) = *(undefined4 *)(lVar3 + 4);
            *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(lVar3 + 8);
            *(undefined4 *)(lVar2 + 0xc) = *(undefined4 *)(lVar3 + 0xc);
            *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(lVar3 + 0x10);
            *(undefined4 *)(lVar2 + 0x14) = *(undefined4 *)(lVar3 + 0x14);
            *(undefined4 *)(lVar2 + 0x18) = *(undefined4 *)(lVar3 + 0x18);
            *(undefined4 *)(lVar2 + 0x48) = *(undefined4 *)(lVar3 + 0x48);
            *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(lVar3 + 0x70);
            uVar6 = param_4 ^ *(uint *)(lVar3 + 0x3c) | uVar6;
          }
          else {
            uVar6 = uVar6 ^ param_4;
          }
          uVar11 = uVar11 + 1;
          *(uint *)(lVar2 + 0x3c) = uVar6;
          uVar6 = *(uint *)&local_e8->field_0x10;
        } while (uVar11 < uVar6);
      }
      for (uVar11 = 0; uVar11 < uVar6; uVar11 = uVar11 + 1) {
        uVar7 = *(uint *)(local_e8->field_0x18 + (ulonglong)uVar11 * 4);
        lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)uVar7 * 8);
        uVar8 = *(uint *)(lVar2 + 0x54);
        if ((uVar8 != 0xffffffff) &&
           ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x20000000) == 0)) {
          for (; uVar8 <= *(uint *)(lVar2 + 0x58); uVar8 = uVar8 + 1) {
            puVar9 = *(uint **)(self->field_0x28 + (ulonglong)uVar8 * 8);
            if ((*puVar9 & 0xf0000000) == 0x60000000) {
              for (uVar13 = 0; uVar13 < puVar9[1]; uVar13 = uVar13 + 1) {
                if (*(uint *)(*(longlong *)(puVar9 + 2) + (ulonglong)uVar13 * 4) == uVar7)
                goto LAB_180174c71;
              }
            }
          }
        }
      }
      uVar12 = 0xffffffff;
      uVar6 = 0xffffffff;
      local_f4 = 0;
      if (*(int *)&local_e8->field_0x10 != 0) {
        local_e0 = self->field_0x20;
        uVar17 = (ulonglong)*(uint *)&local_e8->field_0x10;
        puVar9 = param_3;
        do {
          lVar2 = *(longlong *)
                   (local_e0 +
                   (ulonglong)
                   *(uint *)((local_e8->field_0x18 - (longlong)param_3) + (longlong)puVar9) * 8);
          lVar3 = *(longlong *)(local_e0 + (ulonglong)*puVar9 * 8);
          if (*(uint *)(lVar2 + 0x54) < (uint)uVar12) {
            uVar12 = (ulonglong)*(uint *)(lVar2 + 0x54);
          }
          if (uVar15 < *(uint *)(lVar2 + 0x58)) {
            uVar15 = *(uint *)(lVar2 + 0x58);
          }
          if ((((*(int *)&self->field_0xa0 == *(int *)(lVar3 + 4)) &&
               (*(int *)(((longlong)local_c8 - (longlong)param_3) + (longlong)puVar9) ==
                *(int *)(lVar3 + 8))) &&
              (*(int *)(((longlong)local_b8 - (longlong)param_3) + (longlong)puVar9) ==
               *(int *)(lVar3 + 0xc))) &&
             (*(int *)(((longlong)local_a8 - (longlong)param_3) + (longlong)puVar9) ==
              *(int *)(lVar3 + 0x10))) {
            if (*(uint *)(lVar2 + 0x50) < uVar6) {
              uVar6 = *(uint *)(lVar2 + 0x50);
            }
          }
          else if (*(uint *)(lVar3 + 0x50) < uVar6) {
            uVar6 = *(uint *)(lVar3 + 0x50);
          }
          puVar9 = puVar9 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
        uVar10 = local_f8;
        local_f4 = uVar15;
      }
      uVar15 = 0;
      if (((param_6 == 0) && (uVar6 < local_f4)) &&
         ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x10000000) == 0)) {
LAB_180174c71:
        uVar15 = 0;
        if (*(int *)&pCVar5->field_0x10 != 0) {
          do {
            uVar17 = (ulonglong)uVar15;
            lVar2 = *(longlong *)
                     (self->field_0x20 + (ulonglong)*(uint *)(pCVar5->field_0x18 + uVar17 * 4) * 8);
            uVar1 = *(undefined4 *)&self->field_0xa0;
            *(undefined4 *)(lVar2 + 0x18) = auStack_88[uVar17];
            uVar6 = auStack_78[uVar17];
            *(undefined4 *)(lVar2 + 4) = uVar1;
            iVar14 = local_c8[uVar17];
            *(uint *)(lVar2 + 0x3c) = uVar6;
            uVar1 = auStack_68[uVar17];
            *(int *)(lVar2 + 8) = iVar14;
            iVar14 = local_b8[uVar17];
            *(undefined4 *)(lVar2 + 0x48) = uVar1;
            uVar12 = local_58[uVar17];
            *(int *)(lVar2 + 0xc) = iVar14;
            iVar14 = local_a8[uVar17];
            *(ulonglong *)(lVar2 + 0x70) = uVar12;
            *(int *)(lVar2 + 0x10) = iVar14;
            uVar15 = uVar15 + 1;
            *(undefined4 *)(lVar2 + 0x14) = auStack_98[uVar17];
          } while (uVar15 < *(uint *)&pCVar5->field_0x10);
        }
        return 1;
      }
      if (uVar10 == 0) {
        for (; (uint)uVar12 <= local_f4; uVar12 = (ulonglong)((uint)uVar12 + 1)) {
          puVar9 = *(uint **)(self->field_0x28 + uVar12 * 8);
          if (*puVar9 != 0) {
            pCVar19 = *(CInstruction **)(puVar9 + 2);
            uVar11 = *puVar9 & 0xfffff;
            local_e8 = (CInstruction *)(pCVar19->pad_0x0 + (ulonglong)puVar9[1] * 4);
            local_f8 = 0;
            uVar6 = uVar15;
            for (; uVar17 = (ulonglong)uVar11, pCVar19 < local_e8;
                pCVar19 = (CInstruction *)(pCVar19->pad_0x0 + (ulonglong)uVar11 * 4)) {
              if (uVar11 != 0) {
                pCVar18 = pCVar19;
                uVar10 = uVar15;
                do {
                  for (uVar6 = uVar15; uVar6 < *(uint *)&pCVar5->field_0x10; uVar6 = uVar6 + 1) {
                    if (*(int *)(pCVar5->field_0x18 + (ulonglong)uVar6 * 4) ==
                        *(int *)pCVar18->pad_0x0) {
                      uVar10 = uVar10 + 1;
                      break;
                    }
                  }
                  pCVar18 = (CInstruction *)(pCVar18->pad_0x0 + 4);
                  uVar17 = uVar17 - 1;
                } while (uVar17 != 0);
                uVar6 = local_f8;
                if (uVar10 != 0) {
                  if (((uVar10 != uVar11) || (uVar6 = *puVar9 & 0xfff00000, uVar6 == 0x70500000)) ||
                     ((uVar6 == 0x70600000 || (uVar6 == 0x70700000)))) goto LAB_180174c71;
                  local_f8 = 1;
                  uVar6 = local_f8;
                }
              }
            }
            if ((uVar6 != 0) &&
               ((((*puVar9 & 0xf0000000) == 0x60000000 ||
                 ((uVar6 = *puVar9 & 0xfff00000, (uVar6 + 0xef300000 & 0xffcfffff) == 0 &&
                  (uVar6 != 0x10f00000)))) &&
                ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x800000) == 0))))
            goto LAB_180174c71;
          }
        }
        if (*(int *)&self->field_0x1c0 != 0) {
          *(undefined4 *)&self->field_0x1c0 = 2;
          goto LAB_180174c71;
        }
        uVar12 = 0;
        if (*(int *)&pCVar5->field_0x10 != 0) {
          uVar16 = 1;
          local_f0 = param_2;
          local_d8 = param_3;
          local_d0 = self;
          do {
            iVar14 = (int)uVar12;
            this_00 = *(CArgument **)
                       (self->field_0x20 + (ulonglong)*(uint *)(pCVar5->field_0x18 + uVar12 * 4) * 8
                       );
            pCVar4 = *(CArgument **)(self->field_0x20 + (ulonglong)param_3[uVar12] * 8);
            uVar15 = param_3[uVar12];
            if (*(int *)&pCVar4->field_0x38 != -1) {
              uVar15 = *(uint *)&pCVar4->field_0x38;
            }
            *(uint *)&this_00->field_0x38 = uVar15;
            uVar15 = *(uint *)pCVar4->pad_0x0;
            *(uint *)this_00->pad_0x0 = uVar15;
            if (param_4 == 0x80000) {
              if ((uVar15 & 4) != 0) {
                uVar15 = uVar15 & 0xfffffffb | 8;
                goto LAB_180174d49;
              }
            }
            else if (param_4 == 0x100000) {
              uVar15 = uVar15 | 4;
LAB_180174d49:
              *(uint *)this_00->pad_0x0 = uVar15;
            }
            CArgument__Instance(this_00,pCVar4);
            uVar15 = iVar14 + (int)uVar16;
            uVar12 = (ulonglong)uVar15;
          } while (uVar15 < *(uint *)&pCVar5->field_0x10);
        }
        *(undefined4 *)self->field_0x148 = 0;
      }
      else {
        *(uint *)self->field_0x148 = *(uint *)self->field_0x148 & 0xfffff | 0x10000000;
      }
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__MatchX2Modifier
// Address: 180174db8   Size: 358 bytes
// Mangled: ?MatchX2Modifier@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__MatchX2Modifier(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__MatchX2Modifier(CShaderProgram *self)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  long lVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint *puVar7;
  
  *(undefined4 *)&self->field_0x1c0 = 0;
  puVar7 = (uint *)self->field_0x148;
  uVar1 = *puVar7;
  if ((uVar1 & 0xfff00000) == 0x20500000) {
    puVar2 = *(uint **)(puVar7 + 2);
    lVar3 = self->field_0x20;
    puVar7 = puVar2 + (uVar1 & 0xfffff);
    if ((*(uint *)(*(longlong *)
                    (self->field_0x18 +
                    (ulonglong)*(uint *)(*(longlong *)(lVar3 + (ulonglong)*puVar2 * 8) + 4) * 8) + 8
                  ) & 0x100) == 0) {
      if ((*(uint *)(*(longlong *)
                      (self->field_0x18 +
                      (ulonglong)*(uint *)(*(longlong *)(lVar3 + (ulonglong)*puVar7 * 8) + 4) * 8) +
                    8) & 0x100) == 0) {
        return 1;
      }
      puVar5 = puVar2;
    }
    else {
      puVar5 = puVar7;
      puVar7 = puVar2;
    }
    for (uVar6 = 0; (uint)uVar6 < (uVar1 & 0xfffff); uVar6 = (ulonglong)((uint)uVar6 + 1)) {
      if (*(double *)(*(longlong *)(lVar3 + (ulonglong)puVar5[uVar6] * 8) + 0x20) != 2.0) {
        return 1;
      }
      if (((*(uint *)(*(longlong *)(lVar3 + (ulonglong)puVar7[uVar6] * 8) + 0x3c) & 0x1f0000) !=
           0x20000) && ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x80000) != 0)) {
        return 1;
      }
    }
  }
  else {
    if ((uVar1 & 0xfff00000) != 0x20400000) {
      return 1;
    }
    puVar7 = *(uint **)(puVar7 + 2);
    for (uVar6 = 0; (uint)uVar6 < (uVar1 & 0xfffff); uVar6 = (ulonglong)((uint)uVar6 + 1)) {
      if (puVar7[uVar6] != puVar7[(uVar1 & 0xfffff) + uVar6]) {
        return 1;
      }
      if (((*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)puVar7[uVar6] * 8) + 0x3c) &
           0x1f0000) != 0x20000) && ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x80000) != 0)) {
        return 1;
      }
    }
  }
  lVar4 = MatchSourceModifier(self,0x40000,0x20000,puVar7,0x40000,(CInstruction *)0x0,0);
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__NewAndIf
// Address: 180174f28   Size: 1121 bytes
// Mangled: ?NewAndIf@CShaderProgram@D3DXShader@@IEAAPEAVCInstruction@2@PEAV32@H@Z
// ==========================================================================
/* protected: class D3DXShader__CInstruction * __ptr64 __cdecl
   D3DXShader__CShaderProgram__NewAndIf(class D3DXShader__CInstruction * __ptr64,int) __ptr64 */

CInstruction * __thiscall
D3DXShader__CShaderProgram__NewAndIf(CShaderProgram *self,CInstruction *param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  long lVar5;
  char *pcVar6;
  CInstruction *pCVar7;
  CShaderProgram *pCVar8;
  CInstruction *this_00;
  CInstruction *pCVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar11 = 0;
  uVar10 = *(uint *)param_1->pad_0x0 & 0xfff00000;
  bVar4 = false;
  uVar13 = *(uint *)param_1->pad_0x0 & 0xfffff;
  pCVar8 = self;
  pCVar7 = param_1;
  if (param_2 == 0) {
    if (uVar10 == 0x10f00000) {
      uVar12 = uVar13 | 0x73100000;
      pCVar8 = *(CShaderProgram **)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x8 * 8);
      pCVar7 = (CInstruction *)(ulonglong)*(uint *)((longlong)&pCVar8->vftable + 4);
      plVar1 = *(longlong **)(self->field_0x18 + (longlong)pCVar7 * 8);
      if ((*(uint *)(plVar1 + 1) & 0x208) != 0) {
        if (*plVar1 != 0) {
          pCVar7 = (CInstruction *)0x69;
          pcVar6 = strchr((char *)*plVar1,0x69);
          if (pcVar6 == (char *)0x0) {
            pCVar7 = (CInstruction *)0x49;
            pcVar6 = strchr((char *)*plVar1,0x49);
            if (pcVar6 == (char *)0x0) {
              pCVar7 = (CInstruction *)0x62;
              pcVar6 = strchr((char *)*plVar1,0x62);
              if (pcVar6 == (char *)0x0) {
                pCVar8 = (CShaderProgram *)*plVar1;
                pCVar7 = (CInstruction *)0x42;
                pcVar6 = strchr((char *)pCVar8,0x42);
                if ((pcVar6 == (char *)0x0) && ((*(uint *)(plVar1 + 1) & 0x800) != 0))
                goto LAB_1801751a9;
              }
            }
          }
        }
        pCVar8 = *(CShaderProgram **)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x8 * 8)
        ;
        if (*(int *)&pCVar8->field_0x8 == -1) goto LAB_1801751ba;
      }
LAB_1801751a9:
      uVar12 = uVar13 | 0x73f00000;
      goto LAB_1801751b2;
    }
    if (uVar10 == 0x73500000) {
      uVar12 = uVar13 | 0x73d00000;
    }
    else if (uVar10 == 0x73600000) {
      uVar12 = uVar13 | 0x73e00000;
    }
    else if (uVar10 == 0x73700000) {
      uVar12 = uVar13 | 0x73f00000;
    }
    else {
      if (uVar10 != 0x73800000) {
        return (CInstruction *)0x0;
      }
      uVar12 = uVar13 | 0x74000000;
    }
  }
  else if (uVar10 == 0x10f00000) {
    uVar12 = uVar13 | 0x73000000;
    pCVar8 = *(CShaderProgram **)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x8 * 8);
    pCVar7 = (CInstruction *)(ulonglong)*(uint *)((longlong)&pCVar8->vftable + 4);
    plVar1 = *(longlong **)(self->field_0x18 + (longlong)pCVar7 * 8);
    if ((*(uint *)(plVar1 + 1) & 0x208) != 0) {
      if (*plVar1 != 0) {
        pCVar7 = (CInstruction *)0x69;
        pcVar6 = strchr((char *)*plVar1,0x69);
        if (pcVar6 == (char *)0x0) {
          pCVar7 = (CInstruction *)0x49;
          pcVar6 = strchr((char *)*plVar1,0x49);
          if (pcVar6 == (char *)0x0) {
            pCVar7 = (CInstruction *)0x62;
            pcVar6 = strchr((char *)*plVar1,0x62);
            if (pcVar6 == (char *)0x0) {
              pCVar8 = (CShaderProgram *)*plVar1;
              pCVar7 = (CInstruction *)0x42;
              pcVar6 = strchr((char *)pCVar8,0x42);
              if ((pcVar6 == (char *)0x0) && ((*(uint *)(plVar1 + 1) & 0x800) != 0))
              goto LAB_180175087;
            }
          }
        }
      }
      pCVar8 = *(CShaderProgram **)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x8 * 8);
      if (*(int *)&pCVar8->field_0x8 == -1) goto LAB_1801751ba;
    }
LAB_180175087:
    uVar12 = uVar13 | 0x73b00000;
LAB_1801751b2:
    bVar4 = true;
  }
  else if (uVar10 == 0x73500000) {
    uVar12 = uVar13 | 0x73900000;
  }
  else if (uVar10 == 0x73600000) {
    uVar12 = uVar13 | 0x73a00000;
  }
  else if (uVar10 == 0x73700000) {
    uVar12 = uVar13 | 0x73b00000;
  }
  else {
    if (uVar10 != 0x73800000) {
      return (CInstruction *)0x0;
    }
    uVar12 = uVar13 | 0x73c00000;
  }
LAB_1801751ba:
  pCVar7 = CInstruction__operator_new((__uint64)pCVar8,(CD3DXNEW *)pCVar7);
  if (pCVar7 == (CInstruction *)0x0) {
    return (CInstruction *)0x0;
  }
  *(undefined8 *)pCVar7->pad_0x0 = 0;
  pCVar7->field_0x8 = 0;
  *(undefined4 *)&pCVar7->field_0x10 = 0;
  pCVar7->field_0x18 = 0;
  *(undefined4 *)pCVar7->pad_0x20 = 0;
  *(undefined8 *)(pCVar7->pad_0x20 + 8) = 0;
  *(undefined4 *)(pCVar7->pad_0x20 + 0x10) = 0;
  *(undefined8 *)(pCVar7->pad_0x20 + 0x18) = 0;
  pCVar7->field_0x40 = 0;
  *(undefined4 *)&pCVar7->field_0x48 = 0;
  *(undefined4 *)((longlong)&pCVar7->field_0x48 + 4) = 0xffffffff;
  *(undefined4 *)pCVar7->pad_0x50 = 0xffffffff;
  *(undefined4 *)(pCVar7->pad_0x50 + 4) = 0;
  pCVar7->field_0x58 = 0;
  if ((uVar10 != 0x10f00000) || (uVar10 = uVar13, bVar4)) {
    uVar10 = uVar13 * 2;
  }
  lVar5 = CInstruction__Initialize(pCVar7,uVar12,uVar10,uVar13,0);
  this_00 = pCVar7;
  if (-1 < lVar5) {
    pCVar9 = param_1;
    lVar5 = CInstruction__Instance(pCVar7,param_1);
    uVar12 = (uint)pCVar9;
    if (-1 < lVar5) {
      if (param_2 == 0) {
        uVar10 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0xc0,0,0,0.0);
        *(uint *)pCVar7->field_0x18 = uVar10;
        if (*(uint *)pCVar7->field_0x18 == 0xffffffff) {
          return (CInstruction *)0x0;
        }
        lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar7->field_0x18 * 8);
        lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x18 * 8);
        *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(lVar2 + 0x18);
        *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(lVar2 + 0x14);
      }
      else {
        memcpy((void *)pCVar7->field_0x18,(void *)param_1->field_0x18,
               (ulonglong)*(uint *)&param_1->field_0x10 << 2);
      }
      memcpy((void *)pCVar7->field_0x8,(void *)param_1->field_0x8,
             (ulonglong)*(uint *)(param_1->pad_0x0 + 4) << 2);
      if (!bVar4) {
        return pCVar7;
      }
      for (uVar10 = 0; uVar10 < *(uint *)((longlong)&self->field_0x8 + 4); uVar10 = uVar10 + 1) {
        lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) &
            0x100) != 0) {
          if (*(double *)(lVar3 + 0x20) == 0.0) {
            *(uint *)((longlong)&self->field_0x1e8 + 4) = uVar10;
            break;
          }
          if (uVar11 <= *(uint *)(lVar3 + 0xc)) {
            uVar11 = *(uint *)(lVar3 + 0xc) + 1;
          }
        }
      }
      uVar10 = *(uint *)((longlong)&self->field_0x1e8 + 4);
      if (uVar10 == 0xffffffff) {
        uVar12 = *(uint *)&self->field_0x90;
        uVar10 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar12,uVar11,0,0.0);
        *(uint *)((longlong)&self->field_0x1e8 + 4) = uVar10;
        if (uVar10 == 0xffffffff) {
          this_00 = pCVar7;
          goto LAB_180175229;
        }
      }
      *(uint *)(pCVar7->field_0x8 + 4) = uVar10;
      return pCVar7;
    }
  }
LAB_180175229:
  CInstruction___scalar_deleting_destructor_(this_00,uVar12);
  return (CInstruction *)0x0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__PortConstraints
// Address: 180175390   Size: 783 bytes
// Mangled: ?PortConstraints@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__PortConstraints(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__PortConstraints(CShaderProgram *self)

{
  uint uVar1;
  CInstruction *this_00;
  longlong lVar2;
  longlong lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  CInstruction *pCVar9;
  uint uVar10;
  ulonglong uVar11;
  uint *puVar12;
  void *_Buf1;
  uint uVar13;
  undefined1 auStack_b8[32];
  uint *local_98;
  uint local_90;
  uint local_78;
  int local_74;
  CInstruction *local_70;
  void *local_68;
  uint local_60 [12];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_b8;
  lVar4 = D3DXShader__CShaderProgram__Reset(self);
  if (-1 < lVar4) {
    uVar1 = *(uint *)&self->field_0x10;
    for (uVar13 = 0; uVar13 < uVar1; uVar13 = uVar13 + 1) {
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar13 * 8);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
        uVar10 = *(uint *)this_00->pad_0x0 & 0xfffff;
        local_74 = 0;
        local_78 = 0;
        while ((iVar6 = (*self->vftable->SetVertexShader)(self,this_00,&local_74), iVar6 != 0 &&
               ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0x74100000))) {
          if (*(uint *)&self->field_0x1b0 <= uVar13) {
            local_60[0] = 0xffffffff;
            local_60[1] = 0xffffffff;
            local_60[2] = 0xffffffff;
            local_60[3] = 0xffffffff;
            local_60[4] = 0xffffffff;
            local_60[5] = 0xffffffff;
            local_60[6] = 0xffffffff;
            local_60[7] = 0xffffffff;
          }
          uVar5 = 3;
          if (uVar10 != 1) {
            uVar5 = 0;
          }
          _Buf1 = (void *)(this_00->field_0x8 + (ulonglong)(local_74 * uVar10) * 4);
          local_68 = _Buf1;
          iVar6 = memcmp(_Buf1,local_60 + (ulonglong)uVar5 + 4,(ulonglong)uVar10 << 2);
          if ((iVar6 != 0) ||
             ((*(int *)&this_00->field_0x10 != 0 &&
              (*(int *)(*(longlong *)
                         (self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x18 * 8) + 0x14) !=
               -1)))) {
            uVar7 = CBaseProgram__AddInstruction
                              ((CBaseProgram *)self,uVar10 | 0x10000000,0xffffffff,0xffffffff);
            if (uVar7 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            local_70 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar7 * 8);
            lVar4 = CInstruction__Instance(local_70,this_00);
            if (lVar4 < 0) {
              return lVar4;
            }
            puVar12 = local_60 + uVar5;
            local_90 = local_78;
            local_98 = local_60 + 8;
            iVar6 = (*self->vftable->TempRegister)(self,uVar13,puVar12,uVar10);
            if (iVar6 < 0) {
              return iVar6;
            }
            lVar8 = self->field_0x20;
            lVar2 = *(longlong *)(lVar8 + (ulonglong)*puVar12 * 8);
            if (uVar5 < uVar5 + uVar10) {
              uVar11 = (ulonglong)((uVar5 + uVar10) - uVar5);
              do {
                lVar3 = *(longlong *)(lVar8 + (ulonglong)*puVar12 * 8);
                if (*(int *)&this_00->field_0x10 != 0) {
                  *(undefined4 *)(lVar3 + 0x14) =
                       *(undefined4 *)
                        (*(longlong *)(lVar8 + (ulonglong)*(uint *)this_00->field_0x18 * 8) + 0x14);
                  *(undefined4 *)(lVar3 + 0x18) =
                       *(undefined4 *)
                        (*(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x18 * 8) + 0x18);
                  lVar8 = self->field_0x20;
                }
                puVar12 = puVar12 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            local_60[(ulonglong)local_78 + 8] = *(uint *)(lVar2 + 0xc);
            local_78 = local_78 + 1;
            memcpy((void *)local_70->field_0x18,local_60 + uVar5,(ulonglong)uVar10 << 2);
            _Buf1 = local_68;
            memcpy((void *)local_70->field_0x8,local_68,(ulonglong)uVar10 << 2);
            memcpy(local_60 + (ulonglong)uVar5 + 4,_Buf1,(ulonglong)uVar10 << 2);
          }
          memcpy(_Buf1,local_60 + uVar5,(ulonglong)uVar10 << 2);
        }
        pCVar9 = this_00;
        uVar10 = CBaseProgram__CopyInstruction((CBaseProgram *)self,this_00);
        if (uVar10 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        CInstruction___scalar_deleting_destructor_(this_00,(uint)pCVar9);
        *(undefined8 *)(self->field_0x28 + (ulonglong)uVar13 * 8) = 0;
      }
    }
    uVar13 = *(uint *)&self->field_0x10;
    uVar10 = uVar1;
    if (uVar1 < uVar13) {
      do {
        uVar11 = (ulonglong)uVar10;
        uVar13 = uVar10 - uVar1;
        uVar10 = uVar10 + 1;
        *(undefined8 *)(self->field_0x28 + (ulonglong)uVar13 * 8) =
             *(undefined8 *)(self->field_0x28 + uVar11 * 8);
        uVar13 = *(uint *)&self->field_0x10;
      } while (uVar10 < uVar13);
    }
    *(uint *)&self->field_0x10 = uVar13 - uVar1;
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__PredRegister
// Address: 1801756b0   Size: 142 bytes
// Mangled: ?PredRegister@CShaderProgram@D3DXShader@@MEAAJPEAVCArgument@2@PEAK@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__PredRegister(class
   D3DXShader__CArgument * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__PredRegister(CShaderProgram *self,CArgument *param_1,ulong *param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = 0;
  if ((*(int *)((longlong)&param_1->field_0x10 + 4) != -1) &&
     (lVar2 = *(longlong *)
               (self->field_0x20 + (ulonglong)*(uint *)((longlong)&param_1->field_0x10 + 4) * 8),
     (*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 8) != 0
     )) {
    iVar1 = *(int *)(lVar2 + 0x10);
    uVar3 = *(uint *)(lVar2 + 0xc) & 0x7ff;
    uVar4 = uVar3 | 0xb0001000;
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        uVar4 = uVar3 | 0xb0551000;
      }
      else if (iVar1 == 2) {
        uVar4 = uVar3 | 0xb0aa1000;
      }
      else if (iVar1 == 3) {
        uVar4 = uVar3 | 0xb0ff1000;
      }
    }
    if (*(int *)&param_1->field_0x18 == 0) {
      uVar4 = uVar4 | 0xd000000;
    }
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = uVar4;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__PropCentroid
// Address: 180175750   Size: 280 bytes
// Mangled: ?PropCentroid@CShaderProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__PropCentroid(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__PropCentroid(CShaderProgram *self)

{
  longlong lVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint *puVar9;
  
  uVar7 = 0;
  do {
    bVar4 = false;
    uVar5 = 0;
    if (*(int *)&self->field_0x10 == 0) break;
    do {
      bVar3 = false;
      lVar1 = *(longlong *)(self->field_0x28 + (ulonglong)uVar5 * 8);
      if (*(int *)(lVar1 + 4) != 0) {
        puVar9 = *(uint **)(lVar1 + 8);
        uVar6 = (ulonglong)*(uint *)(lVar1 + 4);
        do {
          puVar2 = *(uint **)(self->field_0x20 + (ulonglong)*puVar9 * 8);
          uVar8 = *puVar2;
          if ((uVar8 & 0x1000000) != 0) {
            bVar3 = true;
          }
          if (puVar2[0xe] != 0xffffffff) {
            uVar8 = **(uint **)(self->field_0x20 + (ulonglong)puVar2[0xe] * 8);
          }
          if ((uVar8 & 0x1000000) != 0) {
            bVar3 = true;
          }
          puVar9 = puVar9 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
        if ((bVar3) && (uVar6 = 0, *(int *)(lVar1 + 0x10) != 0)) {
          do {
            puVar9 = *(uint **)(self->field_0x20 +
                               (ulonglong)*(uint *)(*(longlong *)(lVar1 + 0x18) + uVar6 * 4) * 8);
            uVar8 = *puVar9;
            if ((uVar8 & 0x1000000) == 0) {
              bVar4 = true;
              *puVar9 = uVar8 | 0x1000000;
            }
            uVar8 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(lVar1 + 0x10));
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&self->field_0x10);
  } while (bVar4);
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      puVar9 = *(uint **)(self->field_0x20 + uVar7 * 8);
      if ((puVar9[0xe] != 0xffffffff) &&
         ((**(uint **)(self->field_0x20 + (ulonglong)puVar9[0xe] * 8) & 0x1000000) != 0)) {
        *puVar9 = *puVar9 | 0x1000000;
      }
      uVar5 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__RFC_Convert
// Address: 180175870   Size: 778 bytes
// Mangled: ?RFC_Convert@CShaderProgram@D3DXShader@@AEAAJPEBDKPEAVCArgument@2@PEAI@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CShaderProgram__RFC_Convert(char const * __ptr64,unsigned
   long,class D3DXShader__CArgument * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__RFC_Convert
          (CShaderProgram *self,char *param_1,ulong param_2,CArgument *param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  CArgument *pCVar4;
  longlong lVar5;
  CInstruction *pCVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  CArgument *this_00;
  CInstruction *this_01;
  uint in_stack_ffffffffffffffc8;
  
  if (*(int *)&param_3->field_0x30 == -1) {
    puVar3 = *(undefined8 **)(self->field_0x18 + (ulonglong)*(uint *)(param_3->pad_0x0 + 4) * 8);
    if ((*(uint *)(puVar3 + 1) >> 0xb & 1) != 0) {
      param_1 = (char *)*puVar3;
    }
    uVar8 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,param_1,*(uint *)(puVar3 + 1) | param_2 | 0x40,
                       0xffffffff,in_stack_ffffffffffffffc8);
    if (uVar8 == 0xffffffff) {
      return -0x7ff8fff2;
    }
    if ((*(uint *)(puVar3 + 1) & 0x100) != 0) {
      uVar8 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,uVar8,*(uint *)&param_3->field_0x68,0,
                         (double)param_3->field_0x20);
      *(uint *)&param_3->field_0x30 = uVar8;
      if (uVar8 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      *param_4 = uVar8;
      CArgument__Instance(*(CArgument **)(self->field_0x20 + (ulonglong)uVar8 * 8),param_3);
      return 0;
    }
    uVar1 = *(uint *)((longlong)&self->field_0x8 + 4);
    bVar7 = false;
    for (uVar13 = 0; (uint)uVar13 < uVar1; uVar13 = (ulonglong)((uint)uVar13 + 1)) {
      pCVar4 = *(CArgument **)(self->field_0x20 + uVar13 * 8);
      if (((((*(int *)(pCVar4->pad_0x0 + 4) == *(int *)(param_3->pad_0x0 + 4)) &&
            (pCVar4->field_0x60 == param_3->field_0x60)) && (pCVar4->field_0x60 != 0)) &&
          (*(int *)&pCVar4->field_0x8 == -1)) || (param_3 == pCVar4)) {
        uVar9 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,uVar8,*(uint *)&pCVar4->field_0x68,0,
                           (double)pCVar4->field_0x20);
        *(uint *)&pCVar4->field_0x30 = uVar9;
        if (uVar9 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        this_00 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar9 * 8);
        CArgument__Instance(this_00,pCVar4);
        *(int *)((longlong)&this_00->field_0x78 + 4) = *(int *)&this_00->field_0x68 << 2;
        if (*(int *)((longlong)&pCVar4->field_0x40 + 4) != -1) {
          bVar7 = true;
        }
      }
    }
    lVar5 = self->field_0x110;
    if ((lVar5 != 0) && (bVar7)) {
      if ((param_2 >> 0xd & 1) == 0) {
        uVar8 = *(uint *)(lVar5 + 0xd0);
      }
      else {
        uVar8 = *(uint *)(lVar5 + 0xcc);
      }
      if (uVar8 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      for (uVar13 = 0; (uint)uVar13 < uVar1; uVar13 = (ulonglong)((uint)uVar13 + 1)) {
        pCVar4 = *(CArgument **)(self->field_0x20 + uVar13 * 8);
        if ((((*(int *)(pCVar4->pad_0x0 + 4) == *(int *)(param_3->pad_0x0 + 4)) &&
             (pCVar4->field_0x60 == param_3->field_0x60)) &&
            ((pCVar4->field_0x60 != 0 && (*(int *)&pCVar4->field_0x8 == -1)))) ||
           (param_3 == pCVar4)) {
          uVar9 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self->field_0x110,uVar8,*(uint *)&pCVar4->field_0x68,0,
                             (double)pCVar4->field_0x20);
          if (uVar9 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          uVar11 = *(uint *)((longlong)&pCVar4->field_0x40 + 4);
          if (uVar11 != 0xffffffff) {
            lVar5 = *(longlong *)(*(longlong *)(self->field_0x110 + 0x20) + (ulonglong)uVar11 * 8);
            if ((*(int *)(lVar5 + 0x48) != -1) &&
               (pCVar6 = *(CInstruction **)
                          (*(longlong *)(self->field_0x110 + 0x28) +
                          (ulonglong)*(uint *)(lVar5 + 0x48) * 8),
               (*(uint *)pCVar6->pad_0x0 & 0xfff00000) == 0x10000000)) {
              uVar10 = 0;
              if (*(int *)&pCVar6->field_0x10 != 0) {
                puVar12 = (uint *)pCVar6->field_0x18;
                do {
                  if (*puVar12 == uVar11) break;
                  uVar10 = uVar10 + 1;
                  puVar12 = puVar12 + 1;
                } while (uVar10 < *(uint *)&pCVar6->field_0x10);
              }
              uVar2 = *(undefined4 *)(pCVar6->field_0x8 + (ulonglong)uVar10 * 4);
              uVar11 = CBaseProgram__AddInstruction
                                 ((CBaseProgram *)self->field_0x110,0x10000001,1,1);
              if (uVar11 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              this_01 = *(CInstruction **)
                         (*(longlong *)(self->field_0x110 + 0x28) + (ulonglong)uVar11 * 8);
              CInstruction__Instance(this_01,pCVar6);
              *(uint *)this_01->field_0x18 = uVar9;
              *(undefined4 *)this_01->field_0x8 = uVar2;
              *(uint *)(*(longlong *)
                         (self->field_0x20 + (ulonglong)*(uint *)&pCVar4->field_0x30 * 8) + 0x44) =
                   uVar9;
            }
          }
        }
      }
    }
  }
  *param_4 = *(uint *)&param_3->field_0x30;
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__RemapSamplerMove
// Address: 180175b84   Size: 151 bytes
// Mangled: ?RemapSamplerMove@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__RemapSamplerMove(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__RemapSamplerMove(CShaderProgram *self)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar5 = *(uint *)self->field_0x148 & 0xfffff;
  if ((*(byte *)(*(longlong *)
                  (self->field_0x18 +
                  (ulonglong)
                  *(uint *)(*(longlong *)
                             (self->field_0x20 +
                             (ulonglong)
                             *(uint *)(*(longlong *)
                                        (self->field_0x20 +
                                        (ulonglong)**(uint **)((uint *)self->field_0x148 + 2) * 8) +
                                      0x30) * 8) + 4) * 8) + 8) & 0x80) == 0) {
    lVar3 = 1;
  }
  else {
    if (uVar5 != 0) {
      lVar6 = 0;
      uVar4 = (ulonglong)uVar5;
      do {
        puVar1 = (uint *)(*(longlong *)(self->field_0x148 + 8) + lVar6);
        puVar2 = (uint *)(*(longlong *)(self->field_0x148 + 0x18) + lVar6);
        lVar6 = lVar6 + 4;
        *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar2 * 8) + 0x30) =
             *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar1 * 8) + 0x30);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    *(undefined4 *)self->field_0x148 = 0;
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Reschedule
// Address: 180175c30   Size: 1042 bytes
// Mangled: ?Reschedule@CShaderProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__Reschedule(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__Reschedule(CShaderProgram *self)

{
  size_t _Size;
  longlong lVar1;
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  bool bVar4;
  long lVar5;
  int iVar6;
  CShaderProgram *pCVar7;
  CShaderProgram *_Dst;
  CInstruction **_Dst_00;
  CD3DXNEW *pCVar8;
  ulonglong uVar9;
  uint uVar10;
  CInstruction **ppCVar11;
  uint *puVar12;
  uint uVar13;
  longlong lVar14;
  bool bVar15;
  uint local_res10;
  int iVar16;
  int local_1b8 [8];
  longlong local_198;
  _D3DXCP_DATA local_f8 [192];
  
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0) {
    return 1;
  }
  lVar5 = CProgram__CompactInstructions((CProgram *)self);
  if (lVar5 < 0) {
    return lVar5;
  }
  lVar5 = CProgram__ParentChildInfo((CProgram *)self);
  if (lVar5 < 0) {
    return lVar5;
  }
  uVar13 = *(uint *)&self->field_0x10;
  uVar9 = CONCAT44(0,uVar13);
  _Dst = (CShaderProgram *)0x0;
  local_res10 = 0;
  _Dst_00 = (CInstruction **)0x0;
  memset(local_1b8,0,0xb8);
  memset(local_f8,0,0xb8);
  if ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x10000000) == 0) {
    if (*(uint *)&self->field_0x48 != 0) {
      pCVar7 = self;
      lVar5 = CProgram__CompactPool_Begin
                        ((CProgram *)self,local_f8,*(uint *)((longlong)&self->field_0xa0 + 4),
                         *(uint *)&self->field_0x48);
      if (lVar5 < 0) goto LAB_180175fea;
      lVar5 = CProgram__CompactPool_Process((CProgram *)self,local_f8,0);
      local_res10 = (uint)(-1 < lVar5);
    }
    pCVar7 = self;
    lVar5 = CProgram__CompactPool_Begin
                      ((CProgram *)self,(_D3DXCP_DATA *)local_1b8,*(uint *)&self->field_0xa0,
                       *(int *)((longlong)&self->field_0x40 + 4) - 1);
    if (-1 < lVar5) {
      pCVar7 = self;
      lVar5 = CProgram__CompactPool_Process((CProgram *)self,(_D3DXCP_DATA *)local_1b8,0);
      if (-1 < lVar5) goto LAB_180175d8f;
    }
    CProgram__CompactPool_End((CProgram *)pCVar7,(_D3DXCP_DATA *)local_1b8);
    pCVar7 = self;
    lVar5 = CProgram__CompactPool_Begin
                      ((CProgram *)self,(_D3DXCP_DATA *)local_1b8,*(uint *)&self->field_0xa0,
                       *(uint *)((longlong)&self->field_0x40 + 4));
    if (-1 < lVar5) {
      pCVar7 = self;
      lVar5 = CProgram__CompactPool_Process((CProgram *)self,(_D3DXCP_DATA *)local_1b8,0);
      if (-1 < lVar5) goto LAB_180175d8f;
    }
    if (lVar5 != -0x7ff8fff2) {
      lVar5 = 1;
    }
  }
  else {
LAB_180175d8f:
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = uVar9;
    pCVar8 = SUB168(ZEXT816(8) * auVar2,8);
    pCVar7 = SUB168(ZEXT816(8) * auVar2,0);
    if (pCVar8 != (CD3DXNEW *)0x0) {
      pCVar7 = (CShaderProgram *)0xffffffffffffffff;
    }
    _Dst = operator_new((__uint64)pCVar7,pCVar8);
    if (_Dst != (CShaderProgram *)0x0) {
      GhidraSub((void *)&(auVar3), 8, 8) = 0;
      GhidraSub((void *)&(auVar3), 0, 8) = uVar9;
      pCVar8 = SUB168(ZEXT816(8) * auVar3,8);
      pCVar7 = SUB168(ZEXT816(8) * auVar3,0);
      if (pCVar8 != (CD3DXNEW *)0x0) {
        pCVar7 = (CShaderProgram *)0xffffffffffffffff;
      }
      _Dst_00 = operator_new((__uint64)pCVar7,pCVar8);
      if (_Dst_00 != (CInstruction **)0x0) {
        _Size = uVar9 * 8;
        memcpy(_Dst_00,(void *)self->field_0x28,_Size);
        pCVar7 = _Dst;
        memcpy(_Dst,(void *)self->field_0x28,_Size);
        if (uVar13 != 0) {
          lVar14 = 0;
          do {
            pCVar7 = *(CShaderProgram **)(lVar14 + self->field_0x28);
            lVar14 = lVar14 + 8;
            self->field_0x148 = pCVar7;
            *(undefined4 *)&pCVar7->field_0x40 = 0xffffffff;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        uVar13 = uVar13 - 1;
        lVar14 = (longlong)(int)uVar13 * 8;
        for (; -1 < (int)uVar13; uVar13 = uVar13 - 1) {
          pCVar7 = *(CShaderProgram **)(lVar14 + self->field_0x28);
          self->field_0x148 = pCVar7;
          uVar10 = *(uint *)&pCVar7->vftable & 0xfff00000;
          if ((((uVar10 != 0) && ((*(uint *)&pCVar7->vftable & 0xf0000000) != 0x60000000)) &&
              (iVar6 = CInstruction__IsFlowControl((CInstruction *)pCVar7), iVar6 == 0)) &&
             (uVar10 != 0x11000000)) {
            ppCVar11 = (CInstruction **)(ulonglong)uVar13;
            ColorParents(self,_Dst_00,(CInstruction *)pCVar7,uVar13);
            if ((*(byte *)&self->field_0x88 & 8) == 0) {
              pCVar7 = self;
              lVar5 = Reschedule_FindPair(self,(_D3DXCP_DATA *)local_1b8,local_f8,ppCVar11,_Dst_00,
                                          uVar13,local_res10);
            }
            else {
              pCVar7 = (CShaderProgram *)self->field_0x148;
              bVar4 = false;
              bVar15 = ((ulonglong)pCVar7->vftable & 0xfff00000) == 0x50000000;
              if (*(int *)&pCVar7->field_0x10 != 0) {
                puVar12 = (uint *)pCVar7->field_0x18;
                uVar9 = (ulonglong)*(uint *)&pCVar7->field_0x10;
                bVar4 = false;
                do {
                  lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar12 * 8);
                  if (((*(uint *)((longlong)&self->field_0x80 + 4) >> 0x1c & 1) == 0) &&
                     (local_1b8[0] == *(int *)(lVar1 + 4))) {
                    uVar10 = *(uint *)(local_198 +
                                      (ulonglong)
                                      (uint)(*(int *)(lVar1 + 0x10) + *(int *)(lVar1 + 0xc) * 4) * 4
                                      );
                  }
                  else {
                    uVar10 = *(uint *)(lVar1 + 0x10);
                  }
                  pCVar7 = (CShaderProgram *)(ulonglong)uVar10;
                  if (uVar10 == 3) {
                    bVar4 = true;
                  }
                  else {
                    bVar15 = true;
                  }
                  puVar12 = puVar12 + 1;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
              if (bVar15) {
                if (bVar4) goto LAB_180175fdc;
                iVar16 = 0;
                iVar6 = 1;
              }
              else {
                iVar16 = 1;
                iVar6 = 0;
              }
              pCVar7 = self;
              lVar5 = Reschedule_FindCoissue
                                (self,(_D3DXCP_DATA *)local_1b8,(CInstruction **)_Dst,_Dst_00,uVar13
                                 ,iVar6,iVar16);
            }
            if (lVar5 < 0) goto LAB_180175fea;
            if (lVar5 == 0) {
              uVar13 = uVar13 - 1;
              lVar14 = lVar14 + -8;
              pCVar7 = _Dst;
              memcpy(_Dst,(void *)self->field_0x28,_Size);
            }
          }
LAB_180175fdc:
          lVar14 = lVar14 + -8;
        }
        lVar5 = 0;
        goto LAB_180175fea;
      }
    }
    lVar5 = -0x7ff8fff2;
  }
LAB_180175fea:
  if (((*(uint *)((longlong)&self->field_0x80 + 4) & 0x10000000) == 0) &&
     (CProgram__CompactPool_End((CProgram *)pCVar7,(_D3DXCP_DATA *)local_1b8),
     *(int *)&self->field_0x48 != 0)) {
    CProgram__CompactPool_End((CProgram *)pCVar7,local_f8);
  }
  BasePrivate__Delete(_Dst_00);
  BasePrivate__Delete(_Dst);
  return lVar5;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Reschedule_Exchange
// Address: 18017604c   Size: 103 bytes
// Mangled: ?Reschedule_Exchange@CShaderProgram@D3DXShader@@AEAAJII@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CShaderProgram__Reschedule_Exchange(unsigned int,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__Reschedule_Exchange(CShaderProgram *self,uint param_1,uint param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = (ulonglong)param_2;
  lVar4 = (ulonglong)param_2 * 8;
  uVar1 = *(undefined8 *)(lVar4 + self->field_0x28);
  if (param_2 < param_1) {
    do {
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      *(undefined8 *)(lVar4 + self->field_0x28) = *(undefined8 *)(self->field_0x28 + uVar3 * 8);
      lVar4 = lVar4 + 8;
    } while (uVar2 < param_1);
  }
  else {
    while (param_1 < param_2) {
      param_2 = (int)uVar3 - 1;
      uVar3 = (ulonglong)param_2;
      *(undefined8 *)(lVar4 + self->field_0x28) = *(undefined8 *)(self->field_0x28 + uVar3 * 8);
      lVar4 = lVar4 + -8;
    }
  }
  *(undefined8 *)(self->field_0x28 + (ulonglong)param_1 * 8) = uVar1;
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Reschedule_FindCoissue
// Address: 1801760bc   Size: 616 bytes
// Mangled: ?Reschedule_FindCoissue@CShaderProgram@D3DXShader@@AEAAJPEAU_D3DXCP_DATA@2@PEAPEAVCInstruction@2@1IHH@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CShaderProgram__Reschedule_FindCoissue(struct
   D3DXShader___D3DXCP_DATA * __ptr64,class D3DXShader__CInstruction * __ptr64 * __ptr64,class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,int,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__Reschedule_FindCoissue
          (CShaderProgram *self,_D3DXCP_DATA *param_1,CInstruction **param_2,CInstruction **param_3,
          uint param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  CInstruction *pCVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  CInstruction **ppCVar11;
  uint uVar12;
  ulonglong uVar13;
  
  lVar3 = 1;
  if (param_4 != 0) {
    uVar1 = param_4 - 1;
    pCVar7 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar1 * 8);
    ppCVar11 = param_3;
    iVar2 = CInstruction__IsFlowControl(pCVar7);
    if (((iVar2 == 0) && ((*(uint *)pCVar7->pad_0x0 & 0xf0000000) != 0x60000000)) &&
       ((*(uint *)pCVar7->pad_0x0 & 0xfff00000) != 0x11000000)) {
      uVar13 = (ulonglong)(int)uVar1;
      lVar10 = uVar13 * 8;
      while (uVar12 = (uint)uVar13, -1 < (int)uVar12) {
        pCVar7 = *(CInstruction **)(lVar10 + self->field_0x28);
        lVar9 = lVar10;
        if (*(uint *)&pCVar7->field_0x40 != param_4) {
          uVar5 = *(uint *)pCVar7->pad_0x0 & 0xfff00000;
          if (uVar5 != 0) {
            if ((*(uint *)pCVar7->pad_0x0 & 0xf0000000) == 0x60000000) {
              return lVar3;
            }
            if (uVar5 == 0x11000000) {
              return lVar3;
            }
            ColorParents(self,ppCVar11,pCVar7,param_4);
            iVar2 = 0;
            uVar5 = (uint)((*(uint *)pCVar7->pad_0x0 & 0xfff00000) == 0x50000000);
            if (*(int *)&pCVar7->field_0x10 != 0) {
              puVar8 = (uint *)pCVar7->field_0x18;
              uVar13 = (ulonglong)*(uint *)&pCVar7->field_0x10;
              do {
                lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8);
                if ((*(uint *)((longlong)&self->field_0x80 + 4) >> 0x1c & 1) == 0) {
                  iVar6 = *(int *)(*(longlong *)(param_1 + 0x20) +
                                  (ulonglong)
                                  (uint)(*(int *)(lVar9 + 0x10) + *(int *)(lVar9 + 0xc) * 4) * 4);
                }
                else {
                  iVar6 = *(int *)(lVar9 + 0x10);
                }
                if (iVar6 == 3) {
                  iVar2 = 1;
                }
                else {
                  uVar5 = 1;
                }
                puVar8 = puVar8 + 1;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
              lVar9 = lVar10;
            }
            if ((uVar5 != param_5) && (iVar2 != param_6)) {
              lVar3 = Reschedule_Exchange(self,uVar1,uVar12);
              if (lVar3 < 0) {
                return lVar3;
              }
              if ((*(uint *)((longlong)&self->field_0x80 + 4) & 0x10000000) != 0) {
                return 0;
              }
              lVar4 = CProgram__CompactPool_Process((CProgram *)self,param_1,0);
              if (-1 < lVar4) {
                if (*(int *)&pCVar7->field_0x10 == 0) {
                  return 0;
                }
                puVar8 = (uint *)pCVar7->field_0x18;
                uVar13 = (ulonglong)*(uint *)&pCVar7->field_0x10;
                do {
                  lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8);
                  if (*(int *)(*(longlong *)(param_1 + 0x20) +
                              (ulonglong)(uint)(*(int *)(lVar9 + 0x10) + *(int *)(lVar9 + 0xc) * 4)
                              * 4) == 3) {
                    iVar2 = 1;
                  }
                  else {
                    uVar5 = 1;
                  }
                  puVar8 = puVar8 + 1;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                if ((uVar5 != param_5) && (iVar2 != param_6)) {
                  return 0;
                }
              }
              memcpy((void *)self->field_0x28,param_2,(ulonglong)*(uint *)&self->field_0x10 << 3);
              lVar9 = lVar10;
            }
          }
        }
        lVar10 = lVar9 + -8;
        ppCVar11 = param_3;
        uVar13 = (ulonglong)(uVar12 - 1);
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Reschedule_FindPair
// Address: 18017632c   Size: 387 bytes
// Mangled: ?Reschedule_FindPair@CShaderProgram@D3DXShader@@AEAAJPEAU_D3DXCP_DATA@2@0PEAPEAVCInstruction@2@1IH@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CShaderProgram__Reschedule_FindPair(struct
   D3DXShader___D3DXCP_DATA * __ptr64,struct D3DXShader___D3DXCP_DATA * __ptr64,class
   D3DXShader__CInstruction * __ptr64 * __ptr64,class D3DXShader__CInstruction * __ptr64 *
   __ptr64,unsigned int,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__Reschedule_FindPair
          (CShaderProgram *self,_D3DXCP_DATA *param_1,_D3DXCP_DATA *param_2,CInstruction **param_3,
          CInstruction **param_4,uint param_5,int param_6)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  long lVar5;
  CInstruction *pCVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (param_5 != 0) {
    uVar1 = param_5 - 1;
    pCVar6 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar1 * 8);
    iVar4 = CInstruction__IsFlowControl(pCVar6);
    if ((iVar4 == 0) && ((*(uint *)pCVar6->pad_0x0 & 0xf0000000) != 0x60000000)) {
      uVar8 = (ulonglong)param_5;
      while( true ) {
        iVar4 = (int)uVar8;
        uVar7 = iVar4 - 1;
        uVar8 = (ulonglong)uVar7;
        if (iVar4 == 0) break;
        pCVar6 = *(CInstruction **)(self->field_0x28 + uVar8 * 8);
        if ((*(uint *)&pCVar6->field_0x40 != param_5) &&
           ((*(uint *)pCVar6->pad_0x0 & 0xfff00000) != 0)) {
          if ((*(uint *)pCVar6->pad_0x0 & 0xf0000000) == 0x60000000) {
            return 1;
          }
          iVar4 = CInstruction__IsFlowControl(pCVar6);
          if (iVar4 != 0) {
            return 1;
          }
          ColorParents(self,param_4,pCVar6,param_5);
          lVar2 = *(longlong *)(self->field_0x28 + (ulonglong)uVar1 * 8);
          if ((*(int *)(lVar2 + 0x10) != 0) &&
             (lVar3 = *(longlong *)(self->field_0x28 + uVar8 * 8), *(int *)(lVar3 + 0x10) != 0)) {
            lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(lVar2 + 0x18) * 8);
            lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(lVar3 + 0x18) * 8);
            if (*(int *)(lVar2 + 0x14) != *(int *)(lVar3 + 0x14)) {
              return 1;
            }
            if (*(int *)(lVar2 + 0x18) != *(int *)(lVar3 + 0x18)) {
              return 1;
            }
            Reschedule_Exchange(self,uVar1,uVar7);
            if ((((*(uint *)((longlong)&self->field_0x80 + 4) & 0x10000000) != 0) ||
                (lVar5 = CProgram__CompactPool_Process((CProgram *)self,param_1,0), -1 < lVar5)) &&
               ((param_6 == 0 ||
                (lVar5 = CProgram__CompactPool_Process((CProgram *)self,param_2,0), -1 < lVar5)))) {
              return 0;
            }
            Reschedule_Exchange(self,uVar7,uVar1);
            ColorParents(self,param_4,pCVar6,param_5);
          }
        }
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Reset
// Address: 1801764b8   Size: 55 bytes
// Mangled: ?Reset@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__Reset(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__Reset(CShaderProgram *self)

{
  long lVar1;
  long lVar2;
  
  *(undefined4 *)((longlong)&self->field_0x198 + 4) = 0xffffffff;
  self->field_0x1a0 = 0xffffffffffffffff;
  self->field_0x1a8 = 0xffffffffffffffff;
  self->field_0x1b0 = 0;
  lVar1 = CProgram__ReadWriteInfo((CProgram *)self);
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = lVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ResolveAddress
// Address: 1801764f8   Size: 1119 bytes
// Mangled: ?ResolveAddress@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__ResolveAddress(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__ResolveAddress(CShaderProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  CArgument *pCVar4;
  CArgument *this_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  CInstruction *this_01;
  ulonglong uVar11;
  CD3DXNEW *pCVar12;
  CD3DXNEW *pCVar13;
  CInstruction *this_02;
  ulonglong uVar14;
  uint uVar15;
  CArgument *this_03;
  ulonglong uVar16;
  ulonglong uVar17;
  CD3DXNEW *pCVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  undefined1 auStackY_c8[32];
  CD3DXNEW local_88 [16];
  uint auStack_78 [4];
  CD3DXNEW *local_68 [2];
  ulonglong local_58 [2];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_c8;
  puVar1 = (uint *)self->field_0x148;
  uVar21 = *puVar1 & 0xfffff;
  if (((uVar21 != 0) && (puVar1[1] != 0)) && (puVar1[4] != 0)) {
    uVar15 = 0;
    uVar5 = puVar1[1] / uVar21;
    iVar22 = 0;
    pCVar13 = (CD3DXNEW *)0x0;
    if (uVar5 != 0) {
      lVar2 = *(longlong *)(puVar1 + 2);
      pCVar18 = local_88;
      lVar3 = self->field_0x20;
      do {
        uVar7 = (uint)pCVar13;
        pCVar12 = (CD3DXNEW *)(ulonglong)*(uint *)(lVar2 + (ulonglong)(uVar7 * uVar21) * 4);
        uVar6 = *(uint *)(*(longlong *)(lVar3 + (longlong)pCVar12 * 8) + 8);
        if ((uVar6 != 0xffffffff) &&
           (pCVar12 = *(CD3DXNEW **)
                       (self->field_0x18 +
                       (ulonglong)*(uint *)(*(longlong *)(lVar3 + (ulonglong)uVar6 * 8) + 4) * 8),
           ((byte)pCVar12[8] & 4) == 0)) {
          *(uint *)(local_88 + (ulonglong)uVar15 * 4) = uVar6;
          uVar6 = 0;
          if (uVar7 != 0) {
            pCVar12 = local_88;
            do {
              if (*(int *)pCVar12 == *(int *)pCVar18) break;
              uVar6 = uVar6 + 1;
              pCVar12 = pCVar12 + 4;
            } while (uVar6 < uVar7);
          }
          if (uVar6 == uVar7) {
            iVar22 = iVar22 + 1;
          }
          uVar15 = uVar15 + 1;
        }
        pCVar13 = (CD3DXNEW *)(ulonglong)(uVar7 + 1);
        pCVar18 = pCVar18 + 4;
      } while (uVar7 + 1 < uVar5);
      if (uVar15 != 0) {
        for (uVar6 = 0; uVar6 < uVar15; uVar6 = uVar6 + 1) {
          uVar14 = (ulonglong)uVar6;
          for (pCVar12 = (CD3DXNEW *)0x0; (uint)pCVar12 < uVar6;
              pCVar12 = (CD3DXNEW *)(ulonglong)((uint)pCVar12 + 1)) {
            if (*(int *)(local_88 + (longlong)pCVar12 * 4) == *(int *)(local_88 + uVar14 * 4)) {
              auStack_78[uVar14] = auStack_78[(longlong)pCVar12];
              pCVar13 = pCVar12;
              goto LAB_1801766a0;
            }
          }
          uVar7 = uVar6;
          if (iVar22 == 1) {
            uVar7 = 3;
          }
          uVar7 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self,*(uint *)((longlong)&self->field_0xa0 + 4),0,uVar7
                             ,0.0);
          auStack_78[uVar14] = uVar7;
          if (uVar7 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          pCVar13 = (CD3DXNEW *)self->field_0x20;
          lVar2 = *(longlong *)(pCVar13 + (ulonglong)uVar7 * 8);
          *(undefined4 *)(lVar2 + 0x14) =
               *(undefined4 *)
                (*(longlong *)(pCVar13 + (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8) +
                0x14);
          pCVar12 = *(CD3DXNEW **)
                     (self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8);
          *(int *)(lVar2 + 0x18) = *(int *)(pCVar12 + 0x18);
LAB_1801766a0:
        }
        uVar15 = 0;
        uVar14 = 0;
        while( true ) {
          uVar19 = 0;
          uVar6 = (uint)uVar14;
          if (uVar5 <= uVar15) break;
          pCVar13 = (CD3DXNEW *)self->field_0x20;
          local_58[0] = (ulonglong)(uVar15 * uVar21);
          pCVar12 = *(CD3DXNEW **)
                     (pCVar13 +
                     (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 8) + local_58[0] * 4) *
                     8);
          if ((*(int *)(pCVar12 + 8) != -1) &&
             (pCVar12 = *(CD3DXNEW **)
                         (self->field_0x18 +
                         (ulonglong)
                         *(uint *)(*(longlong *)(pCVar13 + (ulonglong)*(uint *)(pCVar12 + 8) * 8) +
                                  4) * 8), ((byte)pCVar12[8] & 4) == 0)) {
            while (uVar7 = (uint)uVar19, uVar7 < uVar21) {
              local_68[0] = (CD3DXNEW *)(ulonglong)((int)local_58[0] + uVar7);
              pCVar4 = *(CArgument **)
                        (self->field_0x20 +
                        (ulonglong)
                        *(uint *)(*(longlong *)(self->field_0x148 + 8) + (longlong)local_68[0] * 4)
                        * 8);
              uVar8 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
              if (uVar8 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              this_00 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar8 * 8);
              lVar9 = CArgument__Initialize(this_00,pCVar4);
              if (lVar9 < 0) {
                return lVar9;
              }
              if (*(int *)&this_00->field_0x38 != -1) {
                uVar10 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
                uVar19 = (ulonglong)uVar10;
                if (uVar10 == 0xffffffff) {
                  return -0x7ff8fff2;
                }
                this_03 = *(CArgument **)(self->field_0x20 + uVar19 * 8);
                CArgument__Initialize
                          (this_03,*(CArgument **)
                                    (self->field_0x20 + (ulonglong)*(uint *)&pCVar4->field_0x38 * 8)
                          );
                uVar10 = auStack_78[uVar14];
                *(int *)&this_00->field_0x38 = (int)uVar19;
                *(uint *)&this_03->field_0x8 = uVar10;
              }
              *(uint *)&this_00->field_0x8 = auStack_78[uVar14];
              pCVar12 = *(CD3DXNEW **)(self->field_0x148 + 8);
              *(uint *)(pCVar12 + (longlong)local_68[0] * 4) = uVar8;
              pCVar13 = local_68[0];
              uVar19 = (ulonglong)(uVar7 + 1);
            }
            uVar14 = (ulonglong)(uVar6 + 1);
          }
          uVar15 = uVar15 + 1;
        }
        this_01 = CInstruction__operator_new((__uint64)pCVar12,pCVar13);
        if (this_01 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        *(undefined8 *)this_01->pad_0x0 = 0;
        this_01->field_0x40 = 0;
        this_01->field_0x8 = 0;
        *(undefined4 *)&this_01->field_0x10 = 0;
        this_01->field_0x18 = 0;
        *(undefined4 *)this_01->pad_0x20 = 0;
        *(undefined8 *)(this_01->pad_0x20 + 8) = 0;
        *(undefined4 *)(this_01->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(this_01->pad_0x20 + 0x18) = 0;
        *(undefined4 *)&this_01->field_0x48 = 0;
        *(undefined4 *)((longlong)&this_01->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)this_01->pad_0x50 = 0xffffffff;
        *(undefined4 *)(this_01->pad_0x50 + 4) = 0;
        this_01->field_0x58 = 0;
        uVar17 = uVar19;
        if (uVar6 != 0) {
          uVar11 = uVar19;
          uVar16 = uVar19;
          uVar20 = uVar19;
          do {
            uVar21 = (uint)uVar11;
            uVar11 = uVar19;
            if (uVar21 != 0) {
              pCVar13 = local_88;
              do {
                if (*(int *)pCVar13 == *(int *)(local_88 + uVar20)) break;
                uVar5 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar5;
                pCVar13 = pCVar13 + 4;
              } while (uVar5 < uVar21);
            }
            uVar17 = uVar16;
            if ((uint)uVar11 == uVar21) {
              uVar17 = (ulonglong)((int)uVar16 + 1);
              *(undefined4 *)((longlong)local_58 + uVar16 * 4) =
                   *(undefined4 *)((longlong)auStack_78 + uVar20);
              *(undefined4 *)((longlong)local_68 + uVar16 * 4) = *(undefined4 *)(local_88 + uVar20);
            }
            uVar11 = (ulonglong)(uVar21 + 1);
            uVar20 = uVar20 + 4;
            uVar16 = uVar17;
          } while (uVar21 + 1 < uVar6);
        }
        uVar21 = (uint)uVar17;
        uVar21 = CInstruction__Initialize(this_01,uVar21 & 0xfffff | 0x10000000,uVar21,uVar21,0);
        this_02 = this_01;
        if ((-1 < (int)uVar21) &&
           (uVar21 = CInstruction__Instance(this_01,(CInstruction *)self->field_0x148),
           -1 < (int)uVar21)) {
          memcpy((void *)this_01->field_0x18,local_58,uVar14 << 2);
          memcpy((void *)this_01->field_0x8,local_68,uVar14 << 2);
          uVar21 = CBaseProgram__AddInstruction((CBaseProgram *)self,this_01);
          if (-1 < (int)uVar21) {
            return 0;
          }
          this_02 = this_01;
        }
        CInstruction___scalar_deleting_destructor_(this_02,uVar21);
        return uVar21;
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ResolveFlowControl
// Address: 180176960   Size: 1003 bytes
// Mangled: ?ResolveFlowControl@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CShaderProgram__ResolveFlowControl(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__ResolveFlowControl(CShaderProgram *self)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  long lVar4;
  uint uVar5;
  CArgument *pCVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  CArgument *pCVar13;
  CArgument *pCVar14;
  undefined1 auStackY_1b8[32];
  uint local_158;
  uint local_154 [3];
  int local_148 [32];
  uint local_c8 [32];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1b8;
  puVar2 = &self->field_0x20;
  local_154[1] = 0;
  uVar9 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      uVar7 = (ulonglong)uVar9;
      uVar9 = uVar9 + 1;
      *(undefined4 *)(*(longlong *)(*puVar2 + uVar7 * 8) + 0x30) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(*puVar2 + uVar7 * 8) + 0x34) = 0xffffffff;
    } while (uVar9 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar9 = *(uint *)&self->field_0x10;
  uVar12 = (ulonglong)uVar9;
  lVar4 = GroupIfs(self,0xffffffff,1,local_154 + 1,(uint *)0x0,(uint *)0x0,(uint *)0x0,uVar9,1,0,0,0
                  );
  uVar7 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar10 = *(longlong *)(*puVar2 + uVar7 * 8);
      if ((*(int *)(lVar10 + 0x30) != -1) || (*(int *)(lVar10 + 0x34) != -1)) {
        *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x30);
        lVar10 = *(longlong *)(*puVar2 + uVar7 * 8);
        *(undefined4 *)(lVar10 + 0x18) = *(undefined4 *)(lVar10 + 0x34);
      }
      uVar11 = (int)uVar7 + 1;
      *(undefined4 *)(*(longlong *)(*puVar2 + uVar7 * 8) + 0x30) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(*puVar2 + uVar7 * 8) + 0x34) = 0xffffffff;
      uVar7 = (ulonglong)uVar11;
    } while (uVar11 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  if (uVar9 != 0) {
    lVar10 = 0;
    do {
      puVar2 = (undefined8 *)(lVar10 + self->field_0x28);
      lVar10 = lVar10 + 8;
      *(undefined4 *)*puVar2 = 0;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  if (-1 < lVar4) {
    *(undefined4 *)&self->field_0x140 = 0;
    Scan(self,local_c8,local_148,0,0);
    for (uVar9 = 0; uVar9 < *(uint *)&self->field_0x10; uVar9 = uVar9 + 1) {
      puVar3 = *(uint **)(self->field_0x28 + (ulonglong)uVar9 * 8);
      uVar11 = *puVar3 & 0xfff00000;
      if ((*puVar3 & 0xfffff) == 1) {
        local_154[0] = 0xffffffff;
        local_158 = 0xffffffff;
        if ((uVar11 + 0x8d000000 & 0xffcfffff) == 0) {
          pCVar6 = *(CArgument **)(self->field_0x20 + (ulonglong)**(uint **)(puVar3 + 2) * 8);
          if ((*(uint *)(*(longlong *)
                          (self->field_0x18 + (ulonglong)*(uint *)(pCVar6->pad_0x0 + 4) * 8) + 8) &
              0x2200) == 0x200) {
            lVar4 = RFC_Convert(self,"b",0x2000,pCVar6,local_154);
            if (lVar4 < 0) {
              return lVar4;
            }
            **(uint **)(puVar3 + 2) = local_154[0];
          }
        }
        else if (uVar11 == 0x73b00000) {
          lVar10 = *(longlong *)
                    (self->field_0x20 + (ulonglong)*(uint *)(*(longlong *)(puVar3 + 2) + 4) * 8);
          if ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar10 + 4) * 8) +
                          8) & 0x100) != 0) && (*(int *)(lVar10 + 8) == -1)) &&
             (*(double *)(lVar10 + 0x20) == 0.0)) {
            uVar11 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
            if (uVar11 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            pCVar6 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar11 * 8);
            pCVar14 = *(CArgument **)(self->field_0x20 + (ulonglong)**(uint **)(puVar3 + 2) * 8);
            pCVar13 = pCVar6;
            lVar4 = CArgument__Initialize(pCVar6,pCVar14);
            if (lVar4 < 0) {
              return lVar4;
            }
            lVar4 = CArgument__Instance(pCVar6,pCVar14);
            if (lVar4 < 0) {
              return lVar4;
            }
            puVar1 = (uint *)((longlong)&pCVar13->field_0x38 + 4);
            *puVar1 = *puVar1 ^ 0x80000;
            *(undefined4 *)&pCVar13->field_0x38 = **(undefined4 **)(puVar3 + 2);
            *(uint *)(*(longlong *)(puVar3 + 2) + 4) = uVar11;
          }
        }
        else if (((uVar11 + 0x8bf00000 & 0xffefffff) == 0) &&
                (pCVar6 = *(CArgument **)(self->field_0x20 + (ulonglong)**(uint **)(puVar3 + 2) * 8)
                , (*(uint *)(*(longlong *)
                              (self->field_0x18 + (ulonglong)*(uint *)(pCVar6->pad_0x0 + 4) * 8) + 8
                            ) & 0x40200) == 0x200)) {
          lVar4 = RFC_Convert(self,"i",0x40000,pCVar6,&local_158);
          if (lVar4 < 0) {
            return lVar4;
          }
          uVar11 = 1;
          **(uint **)(puVar3 + 2) = local_158;
          lVar10 = *(longlong *)(self->field_0x20 + (ulonglong)local_158 * 8);
          if (1 < puVar3[1]) {
            do {
              uVar7 = (ulonglong)uVar11;
              if (*(int *)(*(longlong *)(puVar3 + 2) + uVar7 * 4) == -1) {
                lVar8 = lVar10;
              }
              else {
                lVar8 = *(longlong *)
                         (self->field_0x20 +
                         (ulonglong)*(uint *)(*(longlong *)(puVar3 + 2) + uVar7 * 4) * 8);
              }
              uVar5 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)(lVar10 + 4),*(uint *)(lVar10 + 0xc),
                                 uVar11,*(double *)(lVar8 + 0x20));
              uVar11 = uVar11 + 1;
              *(uint *)(*(longlong *)(puVar3 + 2) + uVar7 * 4) = uVar5;
            } while (uVar11 < puVar3[1]);
          }
        }
      }
    }
    lVar4 = CProgram__CompactArguments((CProgram *)self);
    if (-1 < lVar4) {
      lVar4 = 0;
    }
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__Scan
// Address: 180176d54   Size: 508 bytes
// Mangled: ?Scan@CShaderProgram@D3DXShader@@IEAAJPEAIPEAHIH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__Scan(unsigned int * __ptr64,int *
   __ptr64,unsigned int,int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__Scan
          (CShaderProgram *self,uint *param_1,int *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_3 < 0x1f) {
    while( true ) {
      uVar3 = *(uint *)&self->field_0x140;
      if (*(uint *)&self->field_0x10 <= uVar3) break;
      puVar1 = *(uint **)(self->field_0x28 + (ulonglong)uVar3 * 8);
      uVar5 = *puVar1 & 0xfff00000;
      if ((uVar5 == 0x73400000) || ((param_4 != 0 && ((uVar5 + 0x8cf00000 & 0xffdfffff) == 0))))
      break;
      if ((uVar5 + 0x8d000000 & 0xffcfffff) == 0) {
        uVar6 = 1;
        bVar2 = false;
        uVar7 = -(uint)((uVar5 + 0x8cf00000 & 0xffefffff) != 0) & 1;
        if (param_3 != 0) {
          do {
            if ((**(uint **)(puVar1 + 6) == param_1[uVar6]) && (param_2[uVar6] == uVar7)) {
              bVar2 = true;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 <= param_3);
          if (bVar2) {
            uVar6 = param_3 + 1;
            *puVar1 = -(uint)((uVar5 + 0x8d000000 & 0xffdfffff) != 0) & 0x73400000;
            uVar3 = param_1[param_3];
            *(int *)&self->field_0x140 = *(int *)&self->field_0x140 + 1;
            param_1[uVar6] = uVar3;
            param_2[uVar6] = param_2[param_3];
            Scan(self,param_1,param_2,uVar6,1);
            puVar1 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8);
            uVar3 = *puVar1 & 0xfff00000;
            if (uVar3 == 0x73400000) {
              *puVar1 = 0;
            }
            else if (uVar3 == 0x73100000) {
              *puVar1 = 0x73200001;
            }
            else if (uVar3 == 0x73300000) {
              *puVar1 = 0x73000001;
            }
            goto LAB_180176eeb;
          }
        }
        if ((uVar5 + 0x8d000000 & 0xffdfffff) == 0) {
          *(uint *)&self->field_0x140 = uVar3 + 1;
          uVar3 = param_3 + 1;
          puVar1 = *(uint **)(puVar1 + 6);
          param_2[uVar3] = uVar7;
          param_1[uVar3] = *puVar1;
          Scan(self,param_1,param_2,uVar3,0);
        }
      }
LAB_180176eeb:
      uVar3 = *(uint *)&self->field_0x140;
      if (*(uint *)&self->field_0x10 <= uVar3) goto LAB_180176f2c;
      if (((**(uint **)(self->field_0x28 + (ulonglong)uVar3 * 8) & 0xfff00000) + 0x8cf00000 &
          0xffdfffff) == 0) {
        param_2[param_3] = (uint)(param_2[param_3] == 0);
      }
      *(uint *)&self->field_0x140 = uVar3 + 1;
    }
    lVar4 = 0;
  }
  else {
LAB_180176f2c:
    lVar4 = -0x7fffbffb;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CShaderProgram__SemanticIndex
// Address: 180176f60   Size: 17 bytes
// Mangled: ?SemanticIndex@CShaderProgram@D3DXShader@@MEAAKK@Z
// ==========================================================================
/* protected: virtual unsigned long __cdecl D3DXShader__CShaderProgram__SemanticIndex(unsigned long)
   __ptr64 */

ulong __thiscall D3DXShader__CShaderProgram__SemanticIndex(CShaderProgram *self,ulong param_1)

{
  return (*(uint *)((longlong)&self->field_0x118 + 4) & param_1) >>
         ((byte)*(undefined4 *)&self->field_0x120 & 0x1f);
}

// ==========================================================================
// D3DXShader__CShaderProgram__SemanticType
// Address: 180176f80   Size: 9 bytes
// Mangled: ?SemanticType@CShaderProgram@D3DXShader@@MEAAKK@Z
// ==========================================================================
/* protected: virtual unsigned long __cdecl D3DXShader__CShaderProgram__SemanticType(unsigned long)
   __ptr64 */

ulong __thiscall D3DXShader__CShaderProgram__SemanticType(CShaderProgram *self,ulong param_1)

{
  return *(uint *)&self->field_0x118 & param_1;
}

// ==========================================================================
// D3DXShader__CShaderProgram__SortInstruction
// Address: 180176f90   Size: 224 bytes
// Mangled: ?SortInstruction@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__SortInstruction(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__SortInstruction(CShaderProgram *self)

{
  longlong lVar1;
  int iVar2;
  CInstruction *this_00;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  
  this_00 = (CInstruction *)self->field_0x148;
  uVar3 = *(uint *)this_00->pad_0x0 & 0xfffff;
  if ((((uVar3 != *(uint *)&this_00->field_0x10) ||
       (iVar2 = CInstruction__IsSpecial(this_00), iVar2 != 0)) ||
      ((iVar2 = CInstruction__IsFlowControl(this_00), iVar2 != 0 &&
       (iVar2 = CInstruction__IsCopy(this_00), iVar2 == 0)))) || (3 < uVar3 - 1)) {
    return 1;
  }
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      uVar5 = 0;
      if (uVar3 - uVar6 != 1) {
        lVar4 = 0;
        lVar7 = 4;
        do {
          lVar1 = ((CInstruction *)self->field_0x148)->field_0x18;
          if (*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar7 + lVar1) * 8) +
                       0x10) <
              *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar1 + lVar4) * 8) +
                       0x10)) {
            ExchangeRow((CInstruction *)self->field_0x148,uVar5);
          }
          uVar5 = uVar5 + 1;
          lVar7 = lVar7 + 4;
          lVar4 = lVar4 + 4;
        } while (uVar5 < (uVar3 - uVar6) - 1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__SrcRegister
// Address: 180177080   Size: 840 bytes
// Mangled: ?SrcRegister@CShaderProgram@D3DXShader@@MEAAJPEAVCArgument@2@PEAK1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__SrcRegister(class
   D3DXShader__CArgument * __ptr64,unsigned long * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__SrcRegister
          (CShaderProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  char *pcVar5;
  uint local_res8 [2];
  uint local_res10 [2];
  
  local_res10[0] = 0;
  local_res8[0] = 0;
  uVar1 = *(uint *)(param_1->pad_0x0 + 4);
  if (*(uint *)&self->field_0xa0 == uVar1) {
    local_res10[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
    if (*(uint *)((longlong)&self->field_0x40 + 4) <= local_res10[0]) {
      pcVar5 = "maximum temp register index exceeded";
      goto LAB_1801770d5;
    }
    uVar1 = *(uint *)&self->field_0x68;
    if ((uVar1 != 0) && (uVar1 <= local_res10[0])) {
      local_res10[0] = local_res10[0] - uVar1;
      local_res8[0] = 3;
    }
LAB_180177127:
    uVar1 = *(uint *)((longlong)&param_1->field_0x38 + 4) & 0x1f0000;
    if (uVar1 == 0x100000) {
      uVar4 = 0xb000000;
    }
    else if (uVar1 == 0x180000) {
      uVar4 = 0xc000000;
    }
    else if (uVar1 == 0x80000) {
      uVar4 = 0x1000000;
    }
    else if (uVar1 == 0x20000) {
      uVar4 = 0x2000000;
    }
    else if (uVar1 == 0xa0000) {
      uVar4 = 0x3000000;
    }
    else if (uVar1 == 0x60000) {
      uVar4 = 0x4000000;
    }
    else if (uVar1 == 0xe0000) {
      uVar4 = 0x5000000;
    }
    else if (uVar1 == 0x10000) {
      uVar4 = 0x6000000;
    }
    else if (uVar1 == 0x40000) {
      uVar4 = 0x7000000;
    }
    else {
      uVar4 = 0;
      if (uVar1 == 0xc0000) {
        uVar4 = 0x8000000;
      }
    }
    if (param_2 != (ulong *)0x0) {
      *param_2 = ((local_res8[0] | 0xfffffff8) << 0x14 | local_res8[0] & 0x18) << 8 |
                 local_res10[0] & 0x7ff | uVar4;
    }
    if (param_3 != (ulong *)0x0) {
      *param_3 = *(ulong *)&param_1->field_0x8;
    }
    if (*(int *)&param_1->field_0x8 != -1) {
      if (*(int *)&self->field_0x1b8 == 0) {
        CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x119f,
                        "target does not support relative addressing");
        goto LAB_1801773b0;
      }
      if (param_2 != (ulong *)0x0) {
        *param_2 = *param_2 | 0x2000;
      }
    }
    lVar3 = 0;
  }
  else {
    uVar4 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar1 * 8) + 8);
    if (((byte)uVar4 & 0x14) == 0x14) {
      local_res8[0] = 0xf;
      goto LAB_180177127;
    }
    if ((uVar4 & 0x210) == 0x10) {
      iVar2 = (*self->vftable->FindInput)(self,param_1,local_res10,local_res8);
      if (iVar2 < 0) {
        return iVar2;
      }
      goto LAB_180177127;
    }
    if ((uVar4 & 0x42280) == 0x200) {
      uVar1 = *(uint *)((longlong)&param_1->field_0x8 + 4);
      if (*(uint *)&self->field_0x50 <= uVar1) {
        pcVar5 = 
        "maximum constant register index exceeded - Try reducing number of constants referenced";
        uVar1 = 0x119b;
        goto LAB_1801770db;
      }
      if (uVar1 < 0x800) {
        local_res8[0] = 2;
      }
      else if (uVar1 < 0x1000) {
        local_res8[0] = 0xb;
      }
      else {
        local_res8[0] = 0xd - (uVar1 < 0x1800);
      }
      local_res10[0] = uVar1 & 0x7ff;
      goto LAB_180177127;
    }
    if ((uVar4 & 0x2280) == 0x2200) {
      local_res10[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
      local_res8[0] = 0xe;
      if (*(uint *)&self->field_0x78 <= local_res10[0]) {
        pcVar5 = "maximum bool register index exceeded";
        uVar1 = 0x1194;
        goto LAB_1801770db;
      }
      goto LAB_180177127;
    }
    if ((char)(byte)uVar4 < '\0') {
      local_res10[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
      local_res8[0] = 10;
      if (*(uint *)(self->pad_0x60 + 4) <= local_res10[0]) {
        pcVar5 = "maximum sampler register index exceeded";
LAB_1801770d5:
        uVar1 = 0x1199;
LAB_1801770db:
        CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),uVar1,pcVar5);
        return -0x7789f4a7;
      }
      goto LAB_180177127;
    }
    if ((uVar4 >> 0x12 & 1) != 0) {
      local_res10[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
      local_res8[0] = 7;
      if (*(uint *)&self->field_0x58 <= local_res10[0]) {
        pcVar5 = "maximum loop register index exceeded";
        goto LAB_1801770d5;
      }
      goto LAB_180177127;
    }
    if (*(uint *)&self->field_0xa8 == uVar1) {
      local_res10[0] = *(uint *)((longlong)&param_1->field_0x8 + 4);
      local_res8[0] = 0x13;
      if (*(uint *)((longlong)&self->field_0x48 + 4) <= local_res10[0]) {
        pcVar5 = "maximum predicate register index exceeded";
        uVar1 = 0x11c5;
        goto LAB_1801770db;
      }
      goto LAB_180177127;
    }
    CProgram__Error((CProgram *)self,(CNode *)0x0,0,"internal error: unexpected input register type"
                   );
LAB_1801773b0:
    lVar3 = -0x7fffbffb;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CShaderProgram__SrcSwizzle
// Address: 1801773d0   Size: 373 bytes
// Mangled: ?SrcSwizzle@CShaderProgram@D3DXShader@@MEAAJPEAIIKPEAK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__SrcSwizzle(unsigned int *
   __ptr64,unsigned int,unsigned long,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__SrcSwizzle
          (CShaderProgram *self,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  uint local_38 [4];
  int local_28 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)local_38;
  lVar3 = self->field_0x20;
  lVar4 = *(longlong *)(lVar3 + (ulonglong)*param_1 * 8);
  if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar4 + 4) * 8) + 8) & 0x80)
      != 0) {
    *param_4 = 0xe40000;
    return 0;
  }
  bVar12 = (param_3 >> 0x10 & 1) != 0;
  uVar10 = 0;
  if (bVar12) {
    local_38[0] = 0;
  }
  uVar11 = (ulonglong)bVar12;
  if ((param_3 >> 0x11 & 1) != 0) {
    uVar11 = (ulonglong)(bVar12 + 1);
    local_38[bVar12] = 1;
  }
  uVar7 = uVar11;
  if ((param_3 >> 0x12 & 1) != 0) {
    uVar7 = (ulonglong)((int)uVar11 + 1);
    local_38[uVar11] = 2;
  }
  uVar6 = (uint)uVar7;
  if ((param_3 >> 0x13 & 1) != 0) {
    uVar6 = uVar6 + 1;
    local_38[uVar7] = 3;
  }
  if (uVar6 < param_2) {
    param_2 = uVar6;
  }
  uVar6 = 0;
  if (param_2 == 0) {
LAB_1801774c2:
    local_28[1] = *(undefined4 *)(lVar4 + 0x10);
    local_28[0] = local_28[1];
    local_28[3] = local_28[1];
    local_28[2] = local_28[1];
    if (param_2 == 0) goto LAB_1801774fe;
  }
  else {
    puVar8 = param_1;
    do {
      if (*(int *)(lVar4 + 0x10) != *(int *)(*(longlong *)(lVar3 + (ulonglong)*puVar8 * 8) + 0x10))
      break;
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar6 < param_2);
    if (param_2 <= uVar6) goto LAB_1801774c2;
    local_28[0] = 0;
    local_28[1] = 1;
    local_28[2] = 2;
    local_28[3] = 3;
  }
  uVar11 = (ulonglong)param_2;
  puVar8 = local_38;
  do {
    puVar1 = (uint *)(((longlong)param_1 - (longlong)local_38) + (longlong)puVar8);
    uVar6 = *puVar8;
    puVar8 = puVar8 + 1;
    local_28[uVar6] = *(int *)(*(longlong *)(lVar3 + (ulonglong)*puVar1 * 8) + 0x10);
    uVar11 = uVar11 - 1;
  } while (uVar11 != 0);
LAB_1801774fe:
  uVar6 = 0x10;
  piVar9 = local_28;
  do {
    iVar2 = *piVar9;
    piVar9 = piVar9 + 1;
    bVar5 = (byte)uVar6;
    uVar6 = uVar6 + 2;
    uVar10 = uVar10 | iVar2 << (bVar5 & 0x1f);
  } while (uVar6 < 0x18);
  *param_4 = uVar10;
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__SuppressAdditionalErrors
// Address: 18017754c   Size: 129 bytes
// Mangled: ?SuppressAdditionalErrors@CShaderProgram@D3DXShader@@IEAAJPEAK@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CShaderProgram__SuppressAdditionalErrors(unsigned long *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__SuppressAdditionalErrors(CShaderProgram *self,ulong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  uVar4 = *param_1 + 1;
  uVar5 = (ulonglong)uVar4;
  uVar1 = *(uint *)((longlong)&self->field_0x8 + 4);
  plVar6 = (longlong *)(self->field_0x20 + uVar5 * 8);
  lVar2 = *plVar6;
  if (uVar4 < uVar1) {
    while( true ) {
      uVar4 = (uint)uVar5;
      lVar3 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(*plVar6 + 4) * 8);
      if (((*(uint *)(lVar3 + 8) & 0x210) != 0x10) && ((*(byte *)(lVar3 + 8) & 0x20) == 0)) break;
      lVar3 = *(longlong *)(*plVar6 + 0x70);
      if ((*(int *)(*(longlong *)(lVar2 + 0x70) + 0x38) != *(int *)(lVar3 + 0x38)) ||
         (*(longlong *)(*(longlong *)(lVar2 + 0x70) + 0x30) != *(longlong *)(lVar3 + 0x30))) break;
      uVar4 = uVar4 + 1;
      uVar5 = (ulonglong)uVar4;
      plVar6 = plVar6 + 1;
      if (uVar1 <= uVar4) break;
    }
  }
  *param_1 = uVar4 - 1;
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__TempRegister
// Address: 1801775e0   Size: 689 bytes
// Mangled: ?TempRegister@CShaderProgram@D3DXShader@@MEAAJIPEAII0I@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__TempRegister(unsigned int,unsigned
   int * __ptr64,unsigned int,unsigned int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CShaderProgram__TempRegister
          (CShaderProgram *self,uint param_1,uint *param_2,uint param_3,uint *param_4,uint param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  bool bVar4;
  uint uVar5;
  __uint64 _Var6;
  void *_Dst;
  uint uVar7;
  uint *puVar8;
  ulonglong uVar9;
  CD3DXNEW *pCVar10;
  long lVar11;
  uint uVar12;
  
  lVar11 = 0;
  _Dst = (void *)0x0;
  bVar4 = false;
  if (param_5 != 0) {
    uVar9 = (ulonglong)param_5;
    puVar8 = param_4;
    do {
      uVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      if (*(uint *)((longlong)&self->field_0x1b0 + 4) == uVar12) {
        bVar4 = true;
      }
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if ((*(uint *)&self->field_0x1b0 <= param_1) || (bVar4)) {
    self->field_0x1a0 = 0xffffffffffffffff;
    self->field_0x1a8 = 0xffffffffffffffff;
    GhidraArrFill(auVar3, ZEXT816(4) * ZEXT416(*(uint *)((longlong)&self->field_0x40 + 4)), sizeof(auVar3));
    pCVar10 = GhidraSub((void *)&(auVar3), 8, 8);
    _Var6 = GhidraSub((void *)&(auVar3), 0, 8);
    if (pCVar10 != (CD3DXNEW *)0x0) {
      _Var6 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var6,pCVar10);
    if (_Dst == (void *)0x0) {
LAB_180177858:
      lVar11 = -0x7ff8fff2;
      goto LAB_18017785d;
    }
    memset(_Dst,0xff,(ulonglong)*(uint *)((longlong)&self->field_0x40 + 4) << 2);
    uVar9 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar1 = *(longlong *)(self->field_0x20 + uVar9 * 8);
        if (((*(int *)&self->field_0xa0 == *(int *)(lVar1 + 4)) && (*(int *)(lVar1 + 8) == -1)) &&
           (*(uint *)(lVar1 + 0xc) < *(uint *)((longlong)&self->field_0x40 + 4))) {
          if ((*(uint *)(lVar1 + 0x48) < param_1) && (param_1 <= *(uint *)(lVar1 + 0x58))) {
            *(undefined4 *)((longlong)_Dst + (ulonglong)*(uint *)(lVar1 + 0xc) * 4) = 0;
          }
          uVar12 = *(uint *)(lVar1 + 0x48);
          if ((param_1 <= uVar12) &&
             (uVar12 < *(uint *)((longlong)_Dst + (ulonglong)*(uint *)(lVar1 + 0xc) * 4))) {
            *(uint *)((longlong)_Dst + (ulonglong)*(uint *)(lVar1 + 0xc) * 4) = uVar12;
          }
        }
        uVar12 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar12;
      } while (uVar12 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    uVar12 = *(uint *)((longlong)&self->field_0x40 + 4);
    uVar7 = 0;
    self->field_0x1b0 = 0;
    if (uVar12 != 0) {
      do {
        uVar5 = 0;
        if (param_5 == 0) {
LAB_180177732:
          if (*(uint *)&self->field_0x1b0 < *(uint *)((longlong)_Dst + (ulonglong)uVar7 * 4)) {
            *(uint *)((longlong)&self->field_0x1b0 + 4) = uVar7;
            *(undefined4 *)&self->field_0x1b0 =
                 *(undefined4 *)((longlong)_Dst + (ulonglong)uVar7 * 4);
          }
        }
        else {
          puVar8 = param_4;
          do {
            if (uVar7 == *puVar8) break;
            uVar5 = uVar5 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar5 < param_5);
          if (param_5 <= uVar5) goto LAB_180177732;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar12);
    }
    if (*(uint *)&self->field_0x1b0 <= param_1) {
      *(uint *)((longlong)&self->field_0x1b0 + 4) = uVar12;
      *(undefined4 *)&self->field_0x1b0 = 0xffffffff;
    }
  }
  uVar12 = 0;
  uVar9 = 3;
  if (param_3 != 1) {
    uVar9 = 0;
  }
  for (; uVar12 < param_3; uVar12 = uVar12 + 1) {
    if (*(uint *)(self->pad_0x1d8 + uVar9 * 4 + -0x38) != 0xffffffff) {
      *(uint *)(*(longlong *)
                 (self->field_0x20 + (ulonglong)*(uint *)(self->pad_0x1d8 + uVar9 * 4 + -0x38) * 8)
               + 0x50) = param_1;
    }
    uVar7 = CBaseProgram__AddArgument
                      ((CBaseProgram *)self,*(uint *)&self->field_0xa0,
                       *(uint *)((longlong)&self->field_0x1b0 + 4),(uint)uVar9,0.0);
    *(uint *)(self->pad_0x1d8 + uVar9 * 4 + -0x38) = uVar7;
    if (uVar7 == 0xffffffff) goto LAB_180177858;
    lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar7 * 8);
    *(undefined4 *)(lVar1 + 0x3c) = 0;
    *(undefined4 *)(lVar1 + 0x30) = 0;
    *(uint *)(lVar1 + 0x48) = param_1;
    *(undefined4 *)(lVar1 + 0x50) = *(undefined4 *)&self->field_0x1b0;
    *(uint *)(lVar1 + 0x54) = param_1;
    *(uint *)(lVar1 + 0x58) = param_1;
    *(undefined4 *)(lVar1 + 0x5c) = 1;
    lVar2 = *(longlong *)(self->field_0x28 + (ulonglong)param_1 * 8);
    if (*(int *)(lVar2 + 0x10) != 0) {
      *(undefined4 *)(lVar1 + 0x18) =
           *(undefined4 *)
            (*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(lVar2 + 0x18) * 8) + 0x18);
      *(undefined4 *)(lVar1 + 0x14) =
           *(undefined4 *)
            (*(longlong *)
              (self->field_0x20 +
              (ulonglong)
              **(uint **)(*(longlong *)(self->field_0x28 + (ulonglong)param_1 * 8) + 0x18) * 8) +
            0x14);
    }
    if (param_2 != (uint *)0x0) {
      param_2[uVar12] = *(uint *)(self->pad_0x1d8 + uVar9 * 4 + -0x38);
    }
    uVar9 = (ulonglong)((uint)uVar9 + 1);
  }
LAB_18017785d:
  BasePrivate__Delete(_Dst);
  return lVar11;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ValidateArguments
// Address: 180177910   Size: 497 bytes
// Mangled: ?ValidateArguments@CShaderProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CShaderProgram__ValidateArguments(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__ValidateArguments(CShaderProgram *self)

{
  longlong lVar1;
  longlong lVar2;
  CArgument *pCVar3;
  CArgument *pCVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 auStack_268[32];
  char *local_248;
  char *local_240;
  ulong local_238 [4];
  char local_228 [256];
  char local_128 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_268;
  bVar6 = false;
  local_238[0] = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    uVar8 = 0;
    do {
      uVar10 = local_238[0];
      lVar1 = *(longlong *)(self->field_0x20 + uVar8 * 8);
      lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8);
      if ((((*(uint *)(lVar2 + 8) & 0x210) == 0x10) || ((*(byte *)(lVar2 + 8) & 0x20) != 0)) &&
         (iVar7 = (*self->vftable->IndexSemantic)(self,lVar1,0), iVar7 < 0)) {
        SuppressAdditionalErrors(self,local_238);
        bVar6 = true;
        uVar10 = local_238[0];
      }
      uVar9 = *(uint *)((longlong)&self->field_0x8 + 4);
      local_238[0] = uVar10 + 1;
      uVar8 = (ulonglong)local_238[0];
    } while (local_238[0] < uVar9);
    if (bVar6) {
      return -0x7fffbffb;
    }
    local_238[0] = 0;
    bVar6 = false;
    if (uVar9 != 0) {
      uVar8 = 0;
      do {
        pCVar3 = *(CArgument **)(self->field_0x20 + uVar8 * 8);
        lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(pCVar3->pad_0x0 + 4) * 8);
        uVar5 = local_238[0];
        if (((*(uint *)(lVar1 + 8) & 0x210) == 0x10) || ((*(byte *)(lVar1 + 8) & 0x20) != 0)) {
          do {
            uVar5 = uVar5 + 1;
            if (uVar9 <= uVar5) goto LAB_180177ab2;
            pCVar4 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar5 * 8);
          } while (((*(uint *)(pCVar4->pad_0x0 + 4) != *(uint *)(pCVar3->pad_0x0 + 4)) ||
                   (*(int *)((longlong)&pCVar4->field_0x78 + 4) !=
                    *(int *)((longlong)&pCVar3->field_0x78 + 4))) ||
                  ((*(int *)&pCVar4->field_0x78 != *(int *)&pCVar3->field_0x78 ||
                   (((*(uint *)pCVar4->pad_0x0 ^ *(uint *)pCVar3->pad_0x0) >> 0x18 & 1) == 0))));
          CBaseProgram__CreateArgumentErrorString((CBaseProgram *)self,pCVar3,local_128,0x100);
          CBaseProgram__CreateArgumentErrorString((CBaseProgram *)self,pCVar4,local_228,0x100);
          local_240 = local_228;
          local_248 = local_128;
          CProgram__Error((CProgram *)self,(CNode *)pCVar3->field_0x70,0x1195,
                          "Inconsistent semantic definition: %s and %s");
          SuppressAdditionalErrors(self,local_238);
          bVar6 = true;
        }
LAB_180177ab2:
        uVar9 = *(uint *)((longlong)&self->field_0x8 + 4);
        local_238[0] = local_238[0] + 1;
        uVar8 = (ulonglong)local_238[0];
      } while (local_238[0] < uVar9);
    }
  }
  return -(uint)bVar6 & 0x80004005;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ValidateInst
// Address: 180177b08   Size: 144 bytes
// Mangled: ?ValidateInst@CShaderProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CShaderProgram__ValidateInst(void) __ptr64 */

long __thiscall D3DXShader__CShaderProgram__ValidateInst(CShaderProgram *self)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar5 = 0;
  plVar2 = (longlong *)self->field_0x218;
  if (plVar2 != (longlong *)0x0) {
    uVar1 = *(uint *)((longlong)&self->field_0x170 + 4);
    if ((uVar1 < *(uint *)&self->field_0x168) && (*(int *)&self->field_0x100 == 0)) {
      uVar6 = 0;
      if ((self->field_0x148 != 0) &&
         ((lVar3 = *(longlong *)(self->field_0x148 + 0x58), lVar3 != 0 &&
          (*(int *)(lVar3 + 8) == 0xd)))) {
        uVar5 = *(undefined8 *)(lVar3 + 0x60);
        uVar6 = *(undefined4 *)(lVar3 + 0x68);
      }
      lVar4 = (**(code **)(*plVar2 + 0x20))
                        (plVar2,uVar5,uVar6,self->field_0x160 + (ulonglong)uVar1 * 4,
                         *(uint *)&self->field_0x168 - uVar1);
      *(undefined4 *)((longlong)&self->field_0x170 + 4) = *(undefined4 *)&self->field_0x168;
      return lVar4;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CShaderProgram__ValidationError
// Address: 180177ba0   Size: 164 bytes
// Mangled: ?ValidationError@CShaderProgram@D3DXShader@@KAJPEBDIKI0PEAX@Z
// ==========================================================================
/* protected: static long __cdecl D3DXShader__CShaderProgram__ValidationError(char const *
   __ptr64,unsigned int,unsigned long,unsigned int,char const * __ptr64,void * __ptr64) */

long __cdecl
D3DXShader__CShaderProgram__ValidationError
          (char *param_1,uint param_2,ulong param_3,uint param_4,char *param_5,void *param_6)

{
  longlong lVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  char *local_28;
  ulonglong uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_2 == 0xffffffff) {
    if (((*(longlong *)((longlong)param_6 + 0x148) != 0) &&
        (lVar1 = *(longlong *)(*(longlong *)((longlong)param_6 + 0x148) + 0x58), lVar1 != 0)) &&
       (*(int *)(lVar1 + 8) == 0xd)) {
      param_1 = *(char **)(lVar1 + 0x60);
      param_2 = *(uint *)(lVar1 + 0x68);
      if (param_2 != 0xffffffff) goto LAB_180177bdd;
    }
    param_2 = 0;
  }
LAB_180177bdd:
  uStack_20 = (ulonglong)param_2;
  local_38 = 0;
  uStack_30 = 0;
  local_18 = 0;
  uStack_10 = 0;
  if (((param_3 & 0xffff) == 2) || ((param_3 & 0xffff) == 6)) {
    local_28 = param_1;
    CTErrors__Error(*(CTErrors **)((longlong)param_6 + 0xe8),(D3DXTOKEN *)&local_38,param_4 + 5000,
                    "%s",param_5);
    *(undefined4 *)((longlong)param_6 + 0x100) = 1;
  }
  return 0;
}

