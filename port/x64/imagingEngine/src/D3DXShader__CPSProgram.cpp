// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CPSProgram
#include "../types.h"

// ==========================================================================
// D3DXShader__CPSProgram__EmitVersion
// Address: 180133c60   Size: 68 bytes
// Mangled: ?EmitVersion@CPSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSProgram__EmitVersion(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__EmitVersion(CPSProgram *self)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  
  uVar3 = *(uint *)&self->field_0xf0;
  if (*(int *)(self->pad_0x190 + 0x2c) != 0) {
    uVar3 = uVar3 & 0x7fffffff;
  }
  lVar1 = CShaderProgram__Emit((CShaderProgram *)self,uVar3);
  if (-1 < lVar1) {
    lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self);
    lVar1 = 0;
    if (lVar2 < 0) {
      lVar1 = lVar2;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPSProgram::GhidraQ_scalar_deleting_destructor
// Address: 180144e20   Size: 64 bytes
// Mangled: ??_GCPSProgram@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__CPSProgram::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__CPSProgram___scalar_deleting_destructor_(CPSProgram *self,uint param_1)

{
  self->vftable = (CPSProgram_vtbl *)&D3DXShader_CPSProgram___vftable_;
  CShaderProgram__dtor_CShaderProgram((CShaderProgram *)self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXShader__CPSProgram__Constrain
// Address: 180144e70   Size: 151 bytes
// Mangled: ?Constrain@CPSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSProgram__Constrain(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__Constrain(CPSProgram *self)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  ulonglong uVar5;
  
  lVar3 = CShaderProgram__ConstrainPorts((CShaderProgram *)self);
  if (-1 < lVar3) {
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar1 = *(uint *)&self->field_0x10;
    uVar5 = 0;
    while (uVar4 = (uint)uVar5, uVar4 < uVar1) {
      puVar2 = *(uint **)(self->field_0x28 + uVar5 * 8);
      self->field_0x148 = puVar2;
      *(uint *)&self->field_0x140 = uVar4;
      if (((*puVar2 & 0xfff00000) != 0) && (lVar3 = D3DXShader__CPSProgram__Unswizzle(self), lVar3 < 0)) {
        return lVar3;
      }
      uVar5 = (ulonglong)(uVar4 + 1);
    }
    lVar3 = CProgram__RemoveDeadCode((CProgram *)self);
    if (((-1 < lVar3) && (lVar3 = CProgram__CompactArguments((CProgram *)self), -1 < lVar3)) &&
       (lVar3 = CProgram__CompactInstructions((CProgram *)self), -1 < lVar3)) {
      CShaderProgram__Reset((CShaderProgram *)self);
      lVar3 = 0;
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CPSProgram__DestMask
// Address: 180144f10   Size: 408 bytes
// Mangled: ?DestMask@CPSProgram@D3DXShader@@MEAAJPEAIIPEAKH@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSProgram__DestMask(unsigned int * __ptr64,unsigned
   int,unsigned long * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CPSProgram__DestMask
          (CPSProgram *self,uint *param_1,uint param_2,ulong *param_3,int param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint *puVar10;
  ulonglong uVar11;
  
  lVar8 = 0;
  uVar9 = (ulonglong)param_2;
  puVar1 = &self->field_0x20;
  if (param_4 == 0) {
    uVar6 = (*(uint *)(*(longlong *)(*puVar1 + (ulonglong)*param_1 * 8) + 0x3c) & 0x200) << 0xb;
    if (param_2 != 0) {
      uVar11 = uVar9;
      puVar10 = param_1;
      do {
        uVar7 = 0;
        iVar3 = *(int *)(*(longlong *)(*puVar1 + (ulonglong)*puVar10 * 8) + 0x10);
        if (iVar3 == 0) {
          uVar7 = 0x10000;
        }
        else if (iVar3 == 1) {
          uVar7 = 0x20000;
        }
        else if (iVar3 == 2) {
          uVar7 = 0x40000;
        }
        else if (iVar3 == 3) {
          uVar7 = 0x80000;
        }
        if ((uVar6 & uVar7) != 0) {
          CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x12d5,
                          "internal error: overlapping output writes");
        }
        uVar6 = uVar6 | uVar7;
        puVar10 = puVar10 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  else {
    uVar6 = 0xf0000;
  }
  uVar7 = *(uint *)((longlong)&self->field_0xf0 + 4);
  if ((uVar7 & 0x20) == 0) {
    uVar5 = 0;
    if (param_2 != 0) {
      puVar10 = param_1;
      do {
        puVar4 = *(uint **)(*puVar1 + (ulonglong)*puVar10 * 8);
        if (((*puVar4 & 0x2000000) == 0) &&
           ((((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar4[1] * 8) + 8) & 1) == 0
             || (puVar4[0x12] == 0xffffffff)) || (puVar4[0x15] != 0xffffffff)))) break;
        uVar5 = uVar5 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar5 < param_2);
    }
    if (uVar5 != param_2) goto LAB_180145054;
  }
  uVar6 = uVar6 | 0x200000;
LAB_180145054:
  if ((((uVar7 & 1) != 0) && (self->field_0x180 != 0)) && (param_2 != 0)) {
    do {
      lVar2 = lVar8 + (ulonglong)(*(int *)&self->field_0x188 - 1) * 8;
      puVar10 = param_1 + lVar8;
      lVar8 = lVar8 + 1;
      *(uint *)(self->field_0x180 + 0xc + lVar2 * 4) = *puVar10;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  *param_3 = uVar6;
  return 0;
}

// ==========================================================================
// D3DXShader__CPSProgram__EmitDCL
// Address: 1801450b0   Size: 911 bytes
// Mangled: ?EmitDCL@CPSProgram@D3DXShader@@MEAAJPEAVCArgument@2@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CPSProgram__EmitDCL(class D3DXShader__CArgument *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall D3DXShader__CPSProgram__EmitDCL(CPSProgram *self,CArgument *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  D3DX_SEMANTIC *pDVar6;
  longlong lVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  CD3DXNEW *pCVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  uint uVar18;
  undefined1 auStack_a8[32];
  uint local_88;
  undefined4 local_78 [2];
  uint local_70 [4];
  CD3DXNEW local_60 [31];
  undefined1 local_41;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_a8;
  uVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  uVar3 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  if (*(int *)(self->pad_0x190 + 0x2c) != 0) {
    if (*(int *)&param_1->field_0x78 != -1) {
      if (uVar1 != 0xffff) {
        pDVar6 = CShaderProgram__FindSemantic((CShaderProgram *)self,uVar1);
        local_88 = uVar3;
        StringCbPrintfA((char *)local_60,0x20,"v_%s%d",*(undefined8 *)pDVar6);
        local_41 = 0;
        pCVar12 = local_60;
        lVar2 = CFragmentRegisterAllocator__AddElement
                          ((CFragmentRegisterAllocator *)&self->field_0x260,(char *)pCVar12,
                           *(uint *)((longlong)&param_1->field_0x8 + 4),1);
        if (lVar2 < 0) {
          return lVar2;
        }
        *(int *)&self->field_0x298 = *(int *)&self->field_0x298 + 1;
        if (((((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) &&
             (lVar17 = param_1->field_0x60, lVar17 != 0)) && (*(int *)(lVar17 + 8) == 6)) &&
           (lVar17 = *(longlong *)(lVar17 + 0x28), *(int *)(lVar17 + 8) == 3)) {
          lVar7 = -1;
          do {
            lVar7 = lVar7 + 1;
          } while (*(char *)(*(longlong *)(lVar17 + 0x28) + lVar7) != '\0');
          uVar3 = (int)lVar7 + 3;
          pcVar8 = operator_new((ulonglong)uVar3,pCVar12);
          if (pcVar8 == (char *)0x0) {
            return -0x7ff8fff2;
          }
          StringCbPrintfA(pcVar8,(ulonglong)uVar3,"n_%s",*(undefined8 *)(lVar17 + 0x28));
          lVar2 = CFragmentRegisterAllocator__AddElement
                            ((CFragmentRegisterAllocator *)&self->field_0x260,pcVar8,
                             *(uint *)((longlong)&param_1->field_0x8 + 4),1);
          BasePrivate__Delete(pcVar8);
          if (lVar2 < 0) {
            return lVar2;
          }
          *(int *)&self->field_0x298 = *(int *)&self->field_0x298 + 1;
        }
      }
      if (param_2 != (ulong *)0x0) {
        *param_2 = *(ulong *)&param_1->field_0x78;
      }
    }
    return 0;
  }
  if (uVar1 == 0xb) {
    if (*(uint *)&self->field_0x40 <= uVar3) {
      return -0x7fffbffb;
    }
    *param_2 = uVar3;
    uVar18 = 1;
    uVar11 = *(uint *)(self->pad_0x268 + (ulonglong)uVar3 * 4 + 0x58);
  }
  else {
    if (uVar1 != 6) {
      return -0x7fffbffb;
    }
    if (7 < uVar3) {
      return -0x7fffbffb;
    }
    *param_2 = uVar3 + 2;
    uVar18 = 3;
    uVar11 = *(uint *)(self->pad_0x268 + (ulonglong)uVar3 * 4 + 0x38);
  }
  uVar13 = 0;
  uVar9 = 0;
  if (uVar11 != 0) {
    do {
      if (uVar9 == 0) {
        uVar13 = uVar13 | 0x10000;
      }
      else if (uVar9 == 1) {
        uVar13 = uVar13 | 0x20000;
      }
      else if (uVar9 == 2) {
        uVar13 = uVar13 | 0x40000;
      }
      else if (uVar9 == 3) {
        uVar13 = uVar13 | 0x80000;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar11);
  }
  if ((uVar18 != 1) &&
     (((*(byte *)((longlong)&self->field_0xf0 + 4) & 0x20) != 0 ||
      ((uVar1 == 6 && ((*(uint *)param_1->pad_0x0 & 0x2000000) != 0)))))) {
    uVar13 = uVar13 | 0x200000;
  }
  uVar11 = *(uint *)param_1->pad_0x0;
  lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x200001f);
  if ((-1 < lVar2) && (lVar2 = CShaderProgram__Emit((CShaderProgram *)self,0x80000000), -1 < lVar2))
  {
    if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) {
      uVar9 = 0;
      local_70[0] = 0xffffffff;
      local_70[1] = 0xffffffff;
      local_70[2] = 0xffffffff;
      local_70[3] = 0xffffffff;
      if (*(int *)&self->field_0xc != 0) {
        iVar4 = *(int *)(param_1->pad_0x0 + 4);
        plVar16 = (longlong *)self->field_0x20;
        do {
          lVar17 = *plVar16;
          if (((iVar4 == *(int *)(lVar17 + 4)) &&
              (*(int *)&param_1->field_0x8 == *(int *)(lVar17 + 8))) &&
             (*(int *)((longlong)&param_1->field_0x8 + 4) == *(int *)(lVar17 + 0xc))) {
            local_70[*(uint *)(lVar17 + 0x10)] = uVar9;
          }
          uVar9 = uVar9 + 1;
          plVar16 = plVar16 + 1;
        } while (uVar9 < *(uint *)&self->field_0xc);
      }
      puVar10 = local_70;
      lVar17 = 4;
      uVar14 = 0;
      do {
        uVar15 = uVar14;
        if (*puVar10 != 0xffffffff) {
          uVar15 = (ulonglong)((int)uVar14 + 1);
          local_70[uVar14] = *puVar10;
        }
        puVar10 = puVar10 + 1;
        lVar17 = lVar17 + -1;
        uVar14 = uVar15;
      } while (lVar17 != 0);
      local_78[0] = 0;
      local_88 = 1;
      iVar4 = (*self->vftable->DestMask)(self,local_70,uVar15,local_78);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
    lVar2 = (*self->vftable->EmitDest)
                      (self,(uVar18 | 0xfffffff8) << 0x1c | uVar3 & 0x7ff | uVar11 >> 2 & 0x400000,
                       uVar13,0);
    if (-1 < lVar2) {
      lVar5 = CShaderProgram__ValidateInst((CShaderProgram *)self);
      lVar2 = 0;
      if (lVar5 < 0) {
        lVar2 = lVar5;
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPSProgram__EmitInstructions
// Address: 180145450   Size: 2551 bytes
// Mangled: ?EmitInstructions@CPSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CPSProgram__EmitInstructions(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__EmitInstructions(CPSProgram *self)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  CInstruction *pCVar6;
  CPSProgram *pCVar7;
  uint uVar8;
  ulong uVar9;
  CD3DXNEW *pCVar10;
  CInstruction *pCVar11;
  longlong lVar12;
  CInstruction *pCVar13;
  void *_Src;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *in_R8;
  longlong lVar17;
  longlong lVar18;
  bool bVar19;
  undefined1 auStackY_98[32];
  ulong in_stack_ffffffffffffff98;
  int in_stack_ffffffffffffffa0;
  undefined4 local_58 [4];
  undefined4 local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_98;
  uVar2 = *(uint *)&self->field_0x10;
  uVar4 = 0;
  uVar16 = 0;
  if (uVar2 != 0) {
    do {
      *(uint *)&self->field_0x140 = uVar16;
      self->field_0x148 = *(undefined8 *)(self->field_0x28 + (ulonglong)uVar16 * 8);
      CShaderProgram__SortInstruction((CShaderProgram *)self);
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)&self->field_0x10);
  }
  for (uVar16 = 0; uVar16 < uVar2; uVar16 = uVar16 + 1) {
    *(uint *)&self->field_0x140 = uVar16;
    pCVar6 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar16 * 8);
    self->field_0x148 = pCVar6;
    uVar4 = *(uint *)pCVar6->pad_0x0 & 0xfff00000;
    if ((((((uVar4 == 0x60500000) || (uVar4 == 0x60f00000)) || (uVar4 == 0x60a00000)) ||
         (((uVar4 == 0x60200000 || (uVar4 == 0x60700000)) ||
          ((uVar4 == 0x60c00000 || ((uVar4 == 0x61100000 || (uVar4 == 0x60300000)))))))) ||
        (uVar4 == 0x60800000)) ||
       ((((uVar4 == 0x60d00000 || (uVar4 == 0x61200000)) || (uVar4 == 0x60000000)) ||
        (uVar4 == 0x11000000)))) {
      uVar15 = *(uint *)pCVar6->pad_0x0 & 0xfffff;
      uVar14 = 0;
      uVar8 = 0;
      if (uVar4 != 0x11000000) {
        uVar8 = uVar15;
      }
      if (uVar15 != 0) {
        while ((lVar12 = *(longlong *)
                          (self->field_0x20 +
                          (ulonglong)
                          *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                                   (ulonglong)(uVar8 + uVar14) * 4) * 8),
               *(uint *)(lVar12 + 0x10) == uVar14 && ((*(uint *)(lVar12 + 0x3c) & 0x1f0000) == 0)))
        {
          if (*(int *)(lVar12 + 4) == *(int *)&self->field_0x98) {
            iVar5 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar12 + 0x78));
            bVar19 = iVar5 == 6;
          }
          else {
            bVar19 = *(int *)(lVar12 + 4) == *(int *)&self->field_0xa0;
          }
          if ((!bVar19) || (uVar14 = uVar14 + 1, uVar15 <= uVar14)) break;
        }
      }
      if (((*(uint *)self->field_0x148 & 0xfff00000) == 0x60000000) && (uVar15 == 1)) {
        pCVar10 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0x140;
        pCVar7 = self;
        iVar5 = (*self->vftable->TempRegister)(self,pCVar10,local_58,4);
        if (iVar5 < 0) {
          return iVar5;
        }
        pCVar6 = CInstruction__operator_new((__uint64)pCVar7,pCVar10);
        if (pCVar6 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        *(undefined8 *)pCVar6->pad_0x0 = 0;
        pCVar6->field_0x8 = 0;
        *(undefined4 *)&pCVar6->field_0x10 = 0;
        pCVar11 = (CInstruction *)0x10000002;
        pCVar6->field_0x18 = 0;
        *(undefined4 *)pCVar6->pad_0x20 = 0;
        *(undefined8 *)(pCVar6->pad_0x20 + 8) = 0;
        *(undefined4 *)(pCVar6->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(pCVar6->pad_0x20 + 0x18) = 0;
        pCVar6->field_0x40 = 0;
        *(undefined4 *)&pCVar6->field_0x48 = 0;
        *(undefined4 *)((longlong)&pCVar6->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)pCVar6->pad_0x50 = 0xffffffff;
        *(undefined4 *)(pCVar6->pad_0x50 + 4) = 0;
        pCVar6->field_0x58 = 0;
        uVar4 = CInstruction__Initialize(pCVar6,0x10000002,2,2,0);
        if (-1 < (int)uVar4) {
          pCVar11 = (CInstruction *)self->field_0x148;
          uVar4 = CInstruction__Instance(pCVar6,pCVar11);
          if (-1 < (int)uVar4) {
            lVar12 = 0;
            do {
              *(undefined4 *)(lVar12 + pCVar6->field_0x8) =
                   *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + 4);
              lVar12 = lVar12 + 4;
            } while (lVar12 < 8);
            lVar12 = 0;
            do {
              *(undefined4 *)(lVar12 + pCVar6->field_0x18) =
                   *(undefined4 *)((longlong)local_58 + lVar12);
              lVar12 = lVar12 + 4;
            } while (lVar12 < 8);
            pCVar7 = self;
            pCVar11 = pCVar6;
            uVar4 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar6);
            if (-1 < (int)uVar4) {
              pCVar11 = CInstruction__operator_new((__uint64)pCVar7,(CD3DXNEW *)pCVar11);
              if (pCVar11 == (CInstruction *)0x0) {
                return -0x7ff8fff2;
              }
              *(undefined8 *)pCVar11->pad_0x0 = 0;
              pCVar11->field_0x8 = 0;
              uVar8 = 0x60500002;
              *(undefined4 *)&pCVar11->field_0x10 = 0;
              pCVar11->field_0x18 = 0;
              *(undefined4 *)pCVar11->pad_0x20 = 0;
              *(undefined8 *)(pCVar11->pad_0x20 + 8) = 0;
              *(undefined4 *)(pCVar11->pad_0x20 + 0x10) = 0;
              *(undefined8 *)(pCVar11->pad_0x20 + 0x18) = 0;
              pCVar11->field_0x40 = 0;
              *(undefined4 *)&pCVar11->field_0x48 = 0;
              *(undefined4 *)((longlong)&pCVar11->field_0x48 + 4) = 0xffffffff;
              *(undefined4 *)pCVar11->pad_0x50 = 0xffffffff;
              *(undefined4 *)(pCVar11->pad_0x50 + 4) = 0;
              pCVar11->field_0x58 = 0;
              uVar4 = CInstruction__Initialize
                                (pCVar11,0x60500002,4,*(uint *)(self->field_0x148 + 0x10),0);
              pCVar6 = pCVar11;
              if ((int)uVar4 < 0) goto LAB_18014594d;
              pCVar13 = (CInstruction *)self->field_0x148;
              uVar4 = CInstruction__Instance(pCVar11,pCVar13);
              uVar8 = (uint)pCVar13;
              if ((int)uVar4 < 0) goto LAB_18014594d;
              lVar17 = 8;
              lVar12 = 0;
              lVar18 = 2;
              do {
                *(undefined4 *)(lVar12 + pCVar11->field_0x8) =
                     **(undefined4 **)(self->field_0x148 + 8);
                puVar1 = (undefined4 *)((longlong)local_58 + lVar12);
                lVar12 = lVar12 + 4;
                *(undefined4 *)(lVar17 + pCVar11->field_0x8) = *puVar1;
                lVar17 = lVar17 + 4;
                lVar18 = lVar18 + -1;
              } while (lVar18 != 0);
              _Src = *(void **)(self->field_0x148 + 0x18);
              in_R8 = (uint *)((ulonglong)*(uint *)(self->field_0x148 + 0x10) << 2);
              memcpy((void *)pCVar11->field_0x18,_Src,(size_t)in_R8);
              if ((CInstruction *)self->field_0x148 != (CInstruction *)0x0) {
                CInstruction___scalar_deleting_destructor_
                          ((CInstruction *)self->field_0x148,(uint)_Src);
              }
              *(CInstruction **)(self->field_0x28 + (ulonglong)uVar16 * 8) = pCVar11;
              self->field_0x148 = pCVar11;
              goto LAB_180145915;
            }
          }
        }
      }
      else {
        if (uVar14 == uVar15) {
LAB_180145915:
          pCVar6 = (CInstruction *)self->field_0x148;
          goto LAB_18014591c;
        }
        pCVar10 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0x140;
        pCVar7 = self;
        iVar5 = (*self->vftable->TempRegister)(self,pCVar10,local_48,4);
        if (iVar5 < 0) {
          return iVar5;
        }
        pCVar6 = CInstruction__operator_new((__uint64)pCVar7,pCVar10);
        if (pCVar6 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        *(undefined8 *)pCVar6->pad_0x0 = 0;
        pCVar6->field_0x8 = 0;
        pCVar11 = (CInstruction *)(ulonglong)(uVar15 | 0x10000000);
        *(undefined4 *)&pCVar6->field_0x10 = 0;
        pCVar6->field_0x18 = 0;
        in_R8 = (uint *)(ulonglong)uVar15;
        *(undefined4 *)pCVar6->pad_0x20 = 0;
        *(undefined8 *)(pCVar6->pad_0x20 + 8) = 0;
        *(undefined4 *)(pCVar6->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(pCVar6->pad_0x20 + 0x18) = 0;
        pCVar6->field_0x40 = 0;
        *(undefined4 *)&pCVar6->field_0x48 = 0;
        *(undefined4 *)((longlong)&pCVar6->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)pCVar6->pad_0x50 = 0xffffffff;
        *(undefined4 *)(pCVar6->pad_0x50 + 4) = 0;
        pCVar6->field_0x58 = 0;
        uVar4 = CInstruction__Initialize(pCVar6,uVar15 | 0x10000000,uVar15,uVar15,0);
        if (-1 < (int)uVar4) {
          pCVar11 = (CInstruction *)self->field_0x148;
          uVar4 = CInstruction__Instance(pCVar6,pCVar11);
          if (-1 < (int)uVar4) {
            uVar4 = 0;
            if (uVar15 != 0) {
              lVar12 = 0;
              do {
                in_R8 = (uint *)(ulonglong)(uVar8 + uVar4);
                uVar4 = uVar4 + 1;
                *(undefined4 *)(lVar12 + pCVar6->field_0x8) =
                     *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + (longlong)in_R8 * 4);
                *(undefined4 *)(lVar12 + pCVar6->field_0x18) =
                     *(undefined4 *)((longlong)local_48 + lVar12);
                puVar1 = (undefined4 *)(lVar12 + pCVar6->field_0x18);
                lVar12 = lVar12 + 4;
                *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + (longlong)in_R8 * 4) =
                     *puVar1;
              } while (uVar4 < uVar15);
            }
            pCVar11 = pCVar6;
            uVar4 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar6);
            if (-1 < (int)uVar4) goto LAB_180145915;
          }
        }
      }
      uVar8 = (uint)pCVar11;
LAB_18014594d:
      CInstruction___scalar_deleting_destructor_(pCVar6,uVar8);
      return uVar4;
    }
LAB_18014591c:
    uVar4 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar6);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    *(undefined4 *)self->field_0x148 = 0;
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar2 = *(uint *)&self->field_0x10;
  uVar16 = 0;
  do {
    if (uVar2 <= uVar16) {
      return uVar4;
    }
    *(uint *)&self->field_0x140 = uVar16;
    puVar3 = *(uint **)(self->field_0x28 + (ulonglong)uVar16 * 8);
    self->field_0x148 = puVar3;
    lVar12 = *(longlong *)(puVar3 + 0x16);
    if ((lVar12 != 0) && (*(int *)(lVar12 + 8) == 0xd)) {
      self->field_0x150 = lVar12 + 0x50;
    }
    uVar8 = *puVar3 & 0xfff00000;
    if (uVar8 != 0) {
      if ((puVar3[1] != 0) &&
         (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar3 + 2) * 8) + 8) !=
          -1)) {
        CProgram__Error((CProgram *)self,*(CNode **)(puVar3 + 0x16),0x119f,
                        "relative addressing not allowed for pixel shaders");
        return -0x7fffbffb;
      }
      if (uVar8 < 0x60500001) {
        if (uVar8 == 0x60500000) {
LAB_180145ce1:
          uVar4 = CShaderProgram__EmitTEX((CShaderProgram *)self);
        }
        else if (uVar8 < 0x20100001) {
          if (uVar8 == 0x20100000) goto LAB_180145da6;
          if (uVar8 < 0x10600001) {
            if (uVar8 != 0x10600000) {
              if (uVar8 == 0x10000000) {
                uVar4 = CShaderProgram__EmitMOV((CShaderProgram *)self);
              }
              else {
                if (uVar8 != 0x10100000) {
                  if (uVar8 == 0x10300000) {
                    uVar9 = 6;
                  }
                  else {
                    if (uVar8 == 0x10400000) {
                      uVar9 = 0x13;
                      goto LAB_180145a79;
                    }
                    if (uVar8 != 0x10500000) goto LAB_180145df7;
                    uVar9 = 0xe;
                  }
                  goto LAB_180145a4f;
                }
                uVar4 = CShaderProgram__EmitNEG((CShaderProgram *)self);
              }
              goto LAB_180145db0;
            }
            uVar9 = 0xf;
          }
          else {
            if (uVar8 != 0x10700000) {
              if (uVar8 == 0x10d00000) {
                if ((*(byte *)&self->field_0x88 & 0x10) == 0) {
LAB_180145b26:
                  uVar4 = 0x80004001;
                  goto LAB_180145db0;
                }
                uVar9 = 0x5b;
              }
              else {
                if (uVar8 != 0x10e00000) {
                  if (uVar8 == 0x10f00000) goto LAB_180145d92;
                  if (uVar8 != 0x11000000) {
                    if (uVar8 == 0x20000000) goto LAB_180145ae6;
                    goto LAB_180145df7;
                  }
                  uVar4 = CShaderProgram__EmitCLIP((CShaderProgram *)self);
                  goto LAB_180145db0;
                }
                if ((*(byte *)&self->field_0x88 & 0x10) == 0) goto LAB_180145b26;
                uVar9 = 0x5c;
              }
LAB_180145a79:
              uVar4 = CShaderProgram__EmitInstSimple((CShaderProgram *)self,uVar9,(int)in_R8);
              goto LAB_180145db0;
            }
            uVar9 = 7;
          }
LAB_180145a4f:
          in_R8 = *(uint **)(puVar3 + 6);
          uVar4 = CShaderProgram__EmitInstScalar
                            ((CShaderProgram *)self,uVar9,in_R8,*(uint **)(puVar3 + 2),puVar3[4],
                             puVar3[1],in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
        }
        else if (uVar8 < 0x50000001) {
          if (uVar8 == 0x50000000) {
            uVar4 = CShaderProgram__EmitDOT((CShaderProgram *)self);
          }
          else if (uVar8 == 0x20200000) {
            uVar4 = PSEmitLT(self);
          }
          else {
            if (uVar8 != 0x20300000) {
              if (uVar8 == 0x20400000) {
                uVar9 = 2;
              }
              else if (uVar8 == 0x20500000) {
                uVar9 = 5;
              }
              else {
                if (uVar8 == 0x20700000) {
                  uVar4 = CShaderProgram__EmitENDIF((CShaderProgram *)self);
                  goto LAB_180145db0;
                }
                if (uVar8 != 0x30000000) goto LAB_180145df7;
                uVar9 = 0x58;
              }
              goto LAB_180145a79;
            }
            uVar4 = PSEmitGE(self);
          }
        }
        else {
          if (uVar8 != 0x50300000) {
            if (uVar8 != 0x60000000) {
              if (uVar8 == 0x60100000) goto LAB_180145c82;
              if (uVar8 == 0x60200000) goto LAB_180145cd4;
              if (uVar8 == 0x60300000) goto LAB_180145cc7;
              if (uVar8 != 0x60400000) goto LAB_180145df7;
              goto LAB_180145c0d;
            }
            goto LAB_180145ce1;
          }
          uVar4 = CShaderProgram__EmitSINCOS((CShaderProgram *)self);
        }
      }
      else if (uVar8 < 0x61300001) {
        if (uVar8 == 0x61300000) {
LAB_180145c0d:
          if ((*(byte *)&self->field_0x88 & 0x20) == 0) {
            CProgram__Error((CProgram *)self,*(CNode **)(puVar3 + 0x16),0x11b4,
                            "texlod not supported on self target");
            return -0x7fffbfff;
          }
          uVar4 = CShaderProgram__EmitTEXLOD((CShaderProgram *)self);
        }
        else if (uVar8 < 0x60c00001) {
          if (uVar8 == 0x60c00000) {
LAB_180145cd4:
            uVar4 = CShaderProgram__EmitTEXProj((CShaderProgram *)self);
          }
          else {
            if (uVar8 != 0x60600000) {
              if (uVar8 == 0x60700000) goto LAB_180145cd4;
              if (uVar8 == 0x60800000) goto LAB_180145cc7;
              if (uVar8 == 0x60900000) goto LAB_180145c0d;
              if (uVar8 == 0x60a00000) goto LAB_180145ce1;
              if (uVar8 != 0x60b00000) goto LAB_180145df7;
            }
LAB_180145c82:
            uVar4 = CShaderProgram__EmitTEXDD((CShaderProgram *)self);
          }
        }
        else {
          if (uVar8 != 0x60d00000) {
            if (uVar8 == 0x60e00000) goto LAB_180145c0d;
            if (uVar8 == 0x60f00000) goto LAB_180145ce1;
            if (uVar8 == 0x61000000) goto LAB_180145c82;
            if (uVar8 == 0x61100000) goto LAB_180145cd4;
            if (uVar8 != 0x61200000) goto LAB_180145df7;
          }
LAB_180145cc7:
          uVar4 = CShaderProgram__EmitTEXBias((CShaderProgram *)self);
        }
      }
      else if (uVar8 < 0x70b00001) {
        if (uVar8 == 0x70b00000) {
LAB_180145ae6:
          uVar4 = PSEmitMin(self);
        }
        else {
          if (uVar8 == 0x70000000) {
            uVar9 = 0x23;
            goto LAB_180145a79;
          }
          if (uVar8 == 0x70100000) {
            uVar4 = CShaderProgram__EmitLRP((CShaderProgram *)self);
          }
          else if (uVar8 == 0x70200000) {
            uVar4 = CShaderProgram__EmitNRM((CShaderProgram *)self);
          }
          else if ((uVar8 == 0x70300000) || (uVar8 == 0x70400000)) {
            uVar4 = CShaderProgram__EmitMAD((CShaderProgram *)self);
          }
          else {
            if (uVar8 != 0x70800000) goto LAB_180145df7;
            uVar4 = CShaderProgram__EmitDP2ADD((CShaderProgram *)self);
          }
        }
      }
      else if (uVar8 == 0x70c00000) {
LAB_180145da6:
        uVar4 = PSEmitMax(self);
      }
      else if (uVar8 == 0x70d00000) {
        uVar4 = CShaderProgram__EmitPOW((CShaderProgram *)self);
      }
      else {
        if ((((uVar8 != 0x73500000) && (uVar8 != 0x73600000)) && (uVar8 != 0x73700000)) &&
           (uVar8 != 0x73800000)) {
LAB_180145df7:
          uVar4 = 0x80004001;
          goto LAB_180145dfa;
        }
LAB_180145d92:
        uVar4 = CShaderProgram__EmitIF((CShaderProgram *)self);
      }
    }
LAB_180145db0:
    if (uVar4 == 0x80004001) {
LAB_180145dfa:
      CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x11b4,
                      "cannot map expression to pixel shader instruction set");
      return uVar4;
    }
    uVar16 = uVar16 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSProgram__FindInput
// Address: 180145f80   Size: 164 bytes
// Mangled: ?FindInput@CPSProgram@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CPSProgram__FindInput(class D3DXShader__CArgument *
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSProgram__FindInput(CPSProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  uVar2 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  *param_2 = uVar2;
  if (iVar1 == 0xb) {
    if (*(uint *)&self->field_0x40 <= uVar2) {
      return -0x7fffbffb;
    }
    *param_3 = 1;
  }
  else if (iVar1 == 6) {
    if (7 < uVar2) {
      return -0x7fffbffb;
    }
    *param_3 = 3;
  }
  else {
    if (iVar1 != 0xffff) {
      return -0x7fffbffb;
    }
    *param_3 = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSProgram__FindOutput
// Address: 180146030   Size: 184 bytes
// Mangled: ?FindOutput@CPSProgram@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CPSProgram__FindOutput(class D3DXShader__CArgument *
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64,int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSProgram__FindOutput
          (CPSProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 1;
  iVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  uVar2 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  *param_2 = uVar2;
  if (iVar1 == 0xb) {
    if (3 < uVar2) {
      return -0x7fffbffb;
    }
    *param_3 = 8;
  }
  else if (iVar1 == 0xd) {
    if (uVar2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 9;
  }
  else {
    if (iVar1 != 0xffff) {
      return -0x7fffbffb;
    }
    *param_3 = 0;
    iVar3 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar3;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSProgram__GenerateCode
// Address: 1801460f0   Size: 31 bytes
// Mangled: ?GenerateCode@CPSProgram@D3DXShader@@UEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CPSProgram__GenerateCode(struct ID3DXBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CPSProgram__GenerateCode(CPSProgram *self,ID3DXBuffer **param_1)

{
  long lVar1;
  
  self->field_0x2a0 = 0;
  self->field_0x2a8 = 0;
  self->field_0x2b0 = 0;
  self->field_0x2b8 = 0;
  self->field_0x2c0 = 0;
  lVar1 = CShaderProgram__GenerateCode((CShaderProgram *)self,param_1);
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPSProgram__InitCaps
// Address: 180146120   Size: 317 bytes
// Mangled: ?InitCaps@CPSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSProgram__InitCaps(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__InitCaps(CPSProgram *self)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)&self->field_0xf0;
  *(int *)&self->field_0x158 = iVar1;
  if (iVar1 == -0xfe00) {
    uVar4 = 0xc;
    *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0xc;
LAB_1801461e4:
    uVar3 = *(uint *)&self->field_0x88;
    uVar2 = *(uint *)(self->pad_0x80 + 4) | 0x4000002;
    *(uint *)&self->field_0x88 = uVar3 | 8;
    uVar3 = uVar3 | 10;
  }
  else {
    if (iVar1 == -0xfdfe) {
      uVar4 = 0x16;
      uVar2 = *(uint *)(self->pad_0x80 + 4) | 0x48000000;
      uVar3 = *(uint *)&self->field_0x88 | 0x11;
      *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0x16;
      *(undefined4 *)&self->field_0xf0 = 0xffff0201;
    }
    else {
      if (iVar1 == -0xfdfd) {
        *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0x20;
        uVar4 = 0x20;
        *(undefined4 *)&self->field_0xf0 = 0xffff0201;
        goto LAB_1801461e4;
      }
      if (iVar1 != -0xfd01) {
        CProgram__Error((CProgram *)self,(CNode *)0x0,0,
                        "internal error: no profile exists for self pixel shader version");
        return -0x7fffbffb;
      }
      uVar4 = 0x20;
      uVar2 = *(uint *)(self->pad_0x80 + 4) | 0x40000000;
      uVar3 = *(uint *)&self->field_0x88 | 0x10;
      *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0x20;
      *(undefined4 *)&self->field_0x78 = 0x800;
    }
    *(uint *)&self->field_0x88 = uVar3;
    uVar3 = uVar3 & 0xffffffdf;
  }
  *(uint *)(self->pad_0x80 + 4) = uVar2;
  *(uint *)&self->field_0x88 = uVar3;
  *(undefined4 *)&self->field_0x40 = 2;
  *(undefined4 *)(self->pad_0x58 + 4) = 10;
  *(undefined4 *)&self->field_0x50 = 0x2000;
  *(uint *)(self->pad_0x80 + 4) = uVar2 | 0x2001a1;
  *(undefined4 *)&self->field_0x60 = 4;
  *(undefined4 *)((longlong)&self->field_0x60 + 4) = 0x10;
  *(undefined4 *)((longlong)&self->field_0x78 + 4) = 1;
  *(undefined4 *)&self->field_0x258 = uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader__CPSProgram__IsDPNoSwizzle
// Address: 180146270   Size: 264 bytes
// Mangled: ?IsDPNoSwizzle@CPSProgram@D3DXShader@@MEAAHPEAVCInstruction@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual int __cdecl D3DXShader__CPSProgram__IsDPNoSwizzle(class
   D3DXShader__CInstruction * __ptr64) __ptr64 */

int __thiscall D3DXShader__CPSProgram__IsDPNoSwizzle(CPSProgram *self,CInstruction *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_48[32];
  uint local_28 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  uVar9 = *(uint *)param_1->pad_0x0 & 0xfffff;
  uVar11 = (ulonglong)uVar9;
  if (uVar9 == 0) {
LAB_18014634b:
    iVar5 = 1;
  }
  else {
    uVar1 = *(uint *)(param_1->pad_0x0 + 4);
    for (uVar6 = 0; uVar6 < uVar1 / uVar9; uVar6 = uVar6 + 1) {
      uVar7 = 0;
      local_28[0] = 0xffffffff;
      local_28[1] = 0xffffffff;
      local_28[2] = 0xffffffff;
      local_28[3] = 0xffffffff;
      uVar10 = (uint)uVar11;
      if (uVar10 != 0) {
        lVar2 = param_1->field_0x8;
        puVar8 = local_28;
        lVar3 = self->field_0x20;
        do {
          uVar4 = uVar6 * uVar10 + uVar7;
          uVar7 = uVar7 + 1;
          *puVar8 = *(uint *)(*(longlong *)
                               (lVar3 + (ulonglong)*(uint *)(lVar2 + (ulonglong)uVar4 * 4) * 8) +
                             0x10);
          puVar8 = puVar8 + 1;
        } while (uVar7 < uVar10);
      }
      if ((self->pad_0x80[4] & 2) != 0) {
        uVar7 = 0;
        do {
          iVar5 = CPSLegacyProgram__ValidSwizzle
                            ((CPSLegacyProgram *)(ulonglong)(uVar7 * 4),local_28,
                             (uint *)((longlong)&g_Swizzle + (longlong)(ulonglong)(uVar7 * 4) * 4));
          if (iVar5 != 0) goto LAB_180146340;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 8);
        if (uVar7 == 8) goto LAB_18014634b;
      }
LAB_180146340:
    }
    iVar5 = 0;
  }
  return iVar5;
}

// ==========================================================================
// D3DXShader__CPSProgram__PSEmitGE
// Address: 180146418   Size: 371 bytes
// Mangled: ?PSEmitGE@CPSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSProgram__PSEmitGE(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__PSEmitGE(CPSProgram *self)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStackY_c8[32];
  ulong in_stack_ffffffffffffff78;
  ulong in_stack_ffffffffffffff88;
  uint local_68 [4];
  undefined4 local_58 [4];
  uint local_48 [4];
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_c8;
  puVar4 = (uint *)self->field_0x148;
  puVar5 = *(uint **)(puVar4 + 2);
  uVar8 = *puVar4 & 0xfffff;
  uVar1 = puVar4[4];
  puVar4 = *(uint **)(puVar4 + 6);
  iVar6 = (*self->vftable->TempRegister)();
  if (-1 < iVar6) {
    uVar2 = *(undefined4 *)&self->field_0x2c8;
    uVar9 = 0;
    uVar3 = *(undefined4 *)((longlong)&self->field_0x2c8 + 4);
    lVar7 = 0;
    do {
      *(undefined4 *)((longlong)local_48 + lVar7) = uVar2;
      *(undefined4 *)((longlong)local_38 + lVar7) = uVar3;
      if (uVar9 < uVar1) {
        *(undefined4 *)((longlong)local_68 + lVar7) =
             local_58[*(uint *)(*(longlong *)
                                 (self->field_0x20 +
                                 (ulonglong)*(uint *)(lVar7 + (longlong)puVar4) * 8) + 0x10)];
      }
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 4;
    } while (uVar9 < 4);
    CShaderProgram__EmitInstComplex
              ((CShaderProgram *)self,2,local_68,uVar1,puVar5,puVar5 + uVar8,(uint *)0x0,uVar8,
               in_stack_ffffffffffffff78,0x1000000,in_stack_ffffffffffffff88,0);
    iVar6 = CShaderProgram__EmitInstComplex
                      ((CShaderProgram *)self,0x58,puVar4,uVar1,local_68,local_38,local_48,uVar8,
                       in_stack_ffffffffffffff78,0,in_stack_ffffffffffffff88,0);
  }
  return iVar6;
}

// ==========================================================================
// D3DXShader__CPSProgram__PSEmitLT
// Address: 180146594   Size: 371 bytes
// Mangled: ?PSEmitLT@CPSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSProgram__PSEmitLT(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__PSEmitLT(CPSProgram *self)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStackY_c8[32];
  ulong in_stack_ffffffffffffff78;
  ulong in_stack_ffffffffffffff88;
  uint local_68 [4];
  undefined4 local_58 [4];
  uint local_48 [4];
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_c8;
  puVar4 = (uint *)self->field_0x148;
  puVar5 = *(uint **)(puVar4 + 2);
  uVar8 = *puVar4 & 0xfffff;
  uVar1 = puVar4[4];
  puVar4 = *(uint **)(puVar4 + 6);
  iVar6 = (*self->vftable->TempRegister)();
  if (-1 < iVar6) {
    uVar2 = *(undefined4 *)&self->field_0x2c8;
    uVar9 = 0;
    uVar3 = *(undefined4 *)((longlong)&self->field_0x2c8 + 4);
    lVar7 = 0;
    do {
      *(undefined4 *)((longlong)local_38 + lVar7) = uVar2;
      *(undefined4 *)((longlong)local_48 + lVar7) = uVar3;
      if (uVar9 < uVar1) {
        *(undefined4 *)((longlong)local_68 + lVar7) =
             local_58[*(uint *)(*(longlong *)
                                 (self->field_0x20 +
                                 (ulonglong)*(uint *)(lVar7 + (longlong)puVar4) * 8) + 0x10)];
      }
      uVar9 = uVar9 + 1;
      lVar7 = lVar7 + 4;
    } while (uVar9 < 4);
    CShaderProgram__EmitInstComplex
              ((CShaderProgram *)self,2,local_68,uVar1,puVar5,puVar5 + uVar8,(uint *)0x0,uVar8,
               in_stack_ffffffffffffff78,0x1000000,in_stack_ffffffffffffff88,0);
    iVar6 = CShaderProgram__EmitInstComplex
                      ((CShaderProgram *)self,0x58,puVar4,uVar1,local_68,local_38,local_48,uVar8,
                       in_stack_ffffffffffffff78,0,in_stack_ffffffffffffff88,0);
  }
  return iVar6;
}

// ==========================================================================
// D3DXShader__CPSProgram__PSEmitMax
// Address: 180146710   Size: 444 bytes
// Mangled: ?PSEmitMax@CPSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSProgram__PSEmitMax(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__PSEmitMax(CPSProgram *self)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 auStackY_a8[32];
  uint *puVar13;
  uint *puVar14;
  ulong in_stack_ffffffffffffff98;
  ulong in_stack_ffffffffffffffa8;
  uint local_48 [4];
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  puVar2 = (uint *)self->field_0x148;
  lVar3 = self->field_0x20;
  puVar13 = *(uint **)(puVar2 + 2);
  uVar11 = *puVar2 & 0xfffff;
  puVar4 = *(uint **)(puVar2 + 6);
  uVar1 = puVar2[4];
  uVar12 = (ulonglong)uVar1;
  puVar2 = puVar13 + uVar11;
  lVar5 = *(longlong *)(lVar3 + (ulonglong)*puVar4 * 8);
  lVar6 = *(longlong *)(lVar3 + (ulonglong)*puVar13 * 8);
  lVar3 = *(longlong *)(lVar3 + (ulonglong)*puVar2 * 8);
  if (((*(int *)(lVar5 + 4) == *(int *)(lVar6 + 4)) &&
      (*(int *)(lVar5 + 0xc) == *(int *)(lVar6 + 0xc))) ||
     ((*(int *)(lVar5 + 4) == *(int *)(lVar3 + 4) &&
      (*(int *)(lVar5 + 0xc) == *(int *)(lVar3 + 0xc))))) {
    iVar7 = (*self->vftable->TempRegister)(self,*(undefined4 *)&self->field_0x140,local_38,4);
    if (iVar7 < 0) {
      return iVar7;
    }
    if (uVar1 != 0) {
      lVar3 = self->field_0x20;
      puVar10 = local_48;
      do {
        *puVar10 = local_38[*(uint *)(*(longlong *)
                                       (lVar3 + (ulonglong)
                                                *(uint *)(((longlong)puVar4 - (longlong)local_48) +
                                                         (longlong)puVar10) * 8) + 0x10)];
        puVar10 = puVar10 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    CShaderProgram__EmitInstComplex
              ((CShaderProgram *)self,2,local_48,uVar1,puVar13,puVar2,(uint *)0x0,uVar11,
               in_stack_ffffffffffffff98,0x1000000,in_stack_ffffffffffffffa8,0);
    uVar9 = 0x58;
    puVar10 = local_48;
    puVar14 = puVar2;
  }
  else {
    uVar9 = 0xb;
    puVar14 = (uint *)0x0;
    puVar10 = puVar13;
    puVar13 = puVar2;
  }
  lVar8 = CShaderProgram__EmitInstComplex
                    ((CShaderProgram *)self,uVar9,puVar4,uVar1,puVar10,puVar13,puVar14,uVar11,
                     in_stack_ffffffffffffff98,0,in_stack_ffffffffffffffa8,0);
  return lVar8;
}

// ==========================================================================
// D3DXShader__CPSProgram__PSEmitMin
// Address: 1801468d4   Size: 444 bytes
// Mangled: ?PSEmitMin@CPSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSProgram__PSEmitMin(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__PSEmitMin(CPSProgram *self)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  uint *puVar4;
  uint *puVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStackY_a8[32];
  uint *puVar14;
  ulong in_stack_ffffffffffffff98;
  ulong in_stack_ffffffffffffffa8;
  uint local_48 [4];
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  puVar2 = (uint *)self->field_0x148;
  lVar3 = self->field_0x20;
  puVar4 = *(uint **)(puVar2 + 2);
  uVar12 = *puVar2 & 0xfffff;
  puVar5 = *(uint **)(puVar2 + 6);
  uVar1 = puVar2[4];
  uVar13 = (ulonglong)uVar1;
  puVar2 = puVar4 + uVar12;
  lVar6 = *(longlong *)(lVar3 + (ulonglong)*puVar5 * 8);
  lVar7 = *(longlong *)(lVar3 + (ulonglong)*puVar4 * 8);
  lVar3 = *(longlong *)(lVar3 + (ulonglong)*puVar2 * 8);
  if (((*(int *)(lVar6 + 4) == *(int *)(lVar7 + 4)) &&
      (*(int *)(lVar6 + 0xc) == *(int *)(lVar7 + 0xc))) ||
     ((*(int *)(lVar6 + 4) == *(int *)(lVar3 + 4) &&
      (*(int *)(lVar6 + 0xc) == *(int *)(lVar3 + 0xc))))) {
    iVar8 = (*self->vftable->TempRegister)(self,*(undefined4 *)&self->field_0x140,local_38,4);
    if (iVar8 < 0) {
      return iVar8;
    }
    if (uVar1 != 0) {
      lVar3 = self->field_0x20;
      puVar11 = local_48;
      do {
        *puVar11 = local_38[*(uint *)(*(longlong *)
                                       (lVar3 + (ulonglong)
                                                *(uint *)(((longlong)puVar5 - (longlong)local_48) +
                                                         (longlong)puVar11) * 8) + 0x10)];
        puVar11 = puVar11 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    CShaderProgram__EmitInstComplex
              ((CShaderProgram *)self,2,local_48,uVar1,puVar4,puVar2,(uint *)0x0,uVar12,
               in_stack_ffffffffffffff98,0x1000000,in_stack_ffffffffffffffa8,0);
    uVar10 = 0x58;
    puVar11 = local_48;
    puVar14 = puVar4;
  }
  else {
    uVar10 = 10;
    puVar14 = (uint *)0x0;
    puVar11 = puVar4;
  }
  lVar9 = CShaderProgram__EmitInstComplex
                    ((CShaderProgram *)self,uVar10,puVar5,uVar1,puVar11,puVar2,puVar14,uVar12,
                     in_stack_ffffffffffffff98,0,in_stack_ffffffffffffffa8,0);
  return lVar9;
}

// ==========================================================================
// D3DXShader__CPSProgram__PatternMatch
// Address: 180146aa0   Size: 470 bytes
// Mangled: ?PatternMatch@CPSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSProgram__PatternMatch(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__PatternMatch(CPSProgram *self)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 in_stack_ffffffffffffffc8;
  
  *(undefined4 *)&self->field_0x2c8 = 0xffffffff;
  lVar5 = 0;
  *(undefined4 *)((longlong)&self->field_0x2c8 + 4) = 0xffffffff;
  uVar9 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      lVar7 = 2;
      do {
        lVar6 = lVar7;
        *(int *)&self->field_0x140 = (int)uVar9;
        puVar1 = *(uint **)(self->field_0x28 + uVar9 * 8);
        self->field_0x148 = puVar1;
        lVar7 = lVar6 + -1;
      } while (lVar7 != 0);
      if ((((*puVar1 & 0xfff00000) + 0xdfe00000 & 0xffefffff) == 0) &&
         (*(int *)&self->field_0x2c8 == -1)) {
        uVar2 = CBaseProgram__AddPool
                          ((CBaseProgram *)self,"c",0x311,(uint)lVar6,
                           (uint)in_stack_ffffffffffffffc8);
        uVar3 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar2,0,0,0.0);
        in_stack_ffffffffffffffc8 = 0;
        *(uint *)&self->field_0x2c8 = uVar3;
        uVar2 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar2,0,1,1.0);
        *(uint *)((longlong)&self->field_0x2c8 + 4) = uVar2;
      }
      uVar2 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)&self->field_0x10);
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) == 0) {
    uVar9 = 0;
    while (uVar2 = (uint)uVar9, uVar2 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar2;
      puVar1 = *(uint **)(self->field_0x28 + uVar9 * 8);
      self->field_0x148 = puVar1;
      uVar3 = *puVar1;
      uVar4 = uVar3 & 0xfff00000;
      if ((((uVar4 == 0x10300000) || (uVar4 == 0x10500000)) || (uVar4 == 0x10600000)) ||
         (uVar4 == 0x10700000)) {
LAB_180146bed:
        lVar5 = CShaderProgram__MatchRepMov((CShaderProgram *)self);
LAB_180146bf7:
        if (lVar5 < 0) {
          return lVar5;
        }
      }
      else {
        if (uVar4 == 0x50000000) {
          if (2 < (uVar3 & 0xfffff)) goto LAB_180146bed;
          goto LAB_180146bf7;
        }
        lVar5 = 1;
      }
      uVar9 = (ulonglong)(uVar2 + 1);
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar9 = 0;
  if (*(int *)&self->field_0xc != 0) {
    do {
      lVar7 = *(longlong *)(self->field_0x20 + uVar9 * 8);
      iVar8 = (int)uVar9;
      if (((*(int *)(lVar7 + 0x54) == -1) &&
          ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar7 + 4) * 8) + 8) &
           0x100) != 0)) &&
         ((*(int *)((longlong)&self->field_0x2c8 + 4) != iVar8 &&
          (*(int *)&self->field_0x2c8 != iVar8)))) {
        *(undefined4 *)(lVar7 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
      }
      uVar9 = (ulonglong)(iVar8 + 1U);
    } while (iVar8 + 1U < *(uint *)&self->field_0xc);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSProgram__RemapInput
// Address: 180146c80   Size: 595 bytes
// Mangled: ?RemapInput@CPSProgram@D3DXShader@@IEAAJAEAPEAVCInstruction@2@II@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSProgram__RemapInput(class D3DXShader__CInstruction *
   __ptr64 & __ptr64,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CPSProgram__RemapInput
          (CPSProgram *self,CInstruction **param_1,uint param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  CInstruction *this_00;
  CPSProgram *pCVar3;
  CD3DXNEW *pCVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 auStackY_98[32];
  uint local_58 [8];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_98;
  uVar5 = (ulonglong)param_2;
  uVar10 = 0;
  if (param_3 != 0) {
    lVar8 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8);
    do {
      lVar11 = *(longlong *)
                (self->field_0x20 +
                (ulonglong)
                *(uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)(param_2 * uVar10) * 4)
                * 8);
      if ((*(int *)(lVar8 + 4) == *(int *)(lVar11 + 4)) &&
         (*(int *)(lVar8 + 0xc) == *(int *)(lVar11 + 0xc))) break;
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_3);
  }
  if (uVar10 != param_3) {
    local_58[0] = 0xffffffff;
    local_58[1] = -1;
    local_58[2] = -1;
    local_58[3] = -1;
    puVar6 = (uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)(param_2 * uVar10) * 4);
    if (param_2 != 0) {
      lVar8 = self->field_0x20;
      puVar7 = puVar6;
      uVar9 = uVar5;
      do {
        uVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        local_58[*(uint *)(*(longlong *)(lVar8 + (ulonglong)uVar10 * 8) + 0x10)] = uVar10;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    pCVar4 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0x140;
    uVar10 = (~-(uint)(local_58[0] == 0xffffffff) & 1) + (~-(uint)(local_58[2] == -1) & 1) +
             (~-(uint)(local_58[1] == -1) & 1) + (~-(uint)(local_58[3] == -1) & 1);
    pCVar3 = self;
    iVar1 = (*self->vftable->TempRegister)(self,pCVar4,local_58 + 4,4);
    if (iVar1 < 0) {
      return iVar1;
    }
    this_00 = CInstruction__operator_new((__uint64)pCVar3,pCVar4);
    if (this_00 == (CInstruction *)0x0) {
      *param_1 = (CInstruction *)0x0;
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
    *param_1 = this_00;
    lVar2 = CInstruction__Initialize(this_00,uVar10 | 0x10000000,uVar10,uVar10,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    lVar2 = CInstruction__Instance(*param_1,(CInstruction *)self->field_0x148);
    if (lVar2 < 0) {
      return lVar2;
    }
    uVar10 = 0;
    lVar8 = 0;
    lVar11 = 4;
    do {
      iVar1 = *(int *)((longlong)local_58 + lVar8);
      if (iVar1 != -1) {
        uVar9 = (ulonglong)uVar10;
        uVar10 = uVar10 + 1;
        *(undefined4 *)((*param_1)->field_0x18 + uVar9 * 4) =
             *(undefined4 *)((longlong)local_58 + lVar8 + 0x10);
        *(int *)((*param_1)->field_0x8 + uVar9 * 4) = iVar1;
      }
      lVar8 = lVar8 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    if (param_2 != 0) {
      do {
        *puVar6 = local_58[(ulonglong)
                           *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar6 * 8) + 0x10
                                    ) + 4];
        puVar6 = puVar6 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSProgram__RemapOutputMov
// Address: 180146edc   Size: 419 bytes
// Mangled: ?RemapOutputMov@CPSProgram@D3DXShader@@IEAAJAEAPEAVCInstruction@2@I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSProgram__RemapOutputMov(class D3DXShader__CInstruction *
   __ptr64 & __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CPSProgram__RemapOutputMov(CPSProgram *self,CInstruction **param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  longlong *plVar3;
  CInstruction *this_00;
  CPSProgram *pCVar4;
  CD3DXNEW *pCVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 auStackY_88[32];
  uint auStack_58 [4];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_88;
  lVar6 = 0;
  uVar9 = (ulonglong)param_2;
  uVar10 = 0;
  pCVar4 = self;
  pCVar5 = (CD3DXNEW *)param_1;
  if (*(int *)&self->field_0xc != 0) {
    plVar3 = (longlong *)self->field_0x20;
    uVar8 = (ulonglong)*(uint *)&self->field_0xc;
    do {
      pCVar4 = (CPSProgram *)*plVar3;
      if (*(int *)&self->field_0xa0 == *(int *)((longlong)&pCVar4->vftable + 4)) {
        uVar7 = *(uint *)&pCVar4->field_0xc;
        pCVar5 = (CD3DXNEW *)(ulonglong)uVar7;
        if (uVar10 <= uVar7) {
          uVar10 = uVar7 + 1;
        }
      }
      plVar3 = plVar3 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  for (uVar7 = 0; uVar7 < 4; uVar7 = uVar7 + 1) {
    pCVar5 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0xa0;
    uVar2 = CBaseProgram__AddArgument
                      ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar10,uVar7,0.0);
    pCVar4 = (CPSProgram *)(ulonglong)uVar7;
    auStack_58[(longlong)pCVar4] = uVar2;
    if (uVar2 == 0xffffffff) goto LAB_180147054;
  }
  this_00 = CInstruction__operator_new((__uint64)pCVar4,pCVar5);
  if (this_00 == (CInstruction *)0x0) {
    *param_1 = (CInstruction *)0x0;
LAB_180147054:
    uVar10 = 0x8007000e;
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
    *param_1 = this_00;
    uVar10 = CInstruction__Initialize(this_00,param_2 & 0xfffff | 0x10000000,param_2,param_2,0);
    if ((-1 < (int)uVar10) &&
       (uVar10 = CInstruction__Instance(*param_1,(CInstruction *)self->field_0x148),
       -1 < (int)uVar10)) {
      if (param_2 != 0) {
        do {
          uVar1 = *(undefined4 *)((longlong)auStack_58 + lVar6);
          *(undefined4 *)(lVar6 + (*param_1)->field_0x8) = uVar1;
          *(undefined4 *)(lVar6 + (*param_1)->field_0x18) =
               *(undefined4 *)(lVar6 + *(longlong *)(self->field_0x148 + 0x18));
          *(undefined4 *)(lVar6 + *(longlong *)(self->field_0x148 + 0x18)) = uVar1;
          lVar6 = lVar6 + 4;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      return 0;
    }
    if (*param_1 != (CInstruction *)0x0) {
      CInstruction___scalar_deleting_destructor_(*param_1,uVar10);
    }
  }
  return uVar10;
}

// ==========================================================================
// D3DXShader__CPSProgram__SrcSwizzle
// Address: 180147090   Size: 498 bytes
// Mangled: ?SrcSwizzle@CPSProgram@D3DXShader@@MEAAJPEAIIKPEAK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CPSProgram__SrcSwizzle(unsigned int *
   __ptr64,unsigned int,unsigned long,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSProgram__SrcSwizzle
          (CPSProgram *self,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined1 auStack_78[32];
  uint local_58 [8];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_78;
  lVar2 = self->field_0x20;
  lVar3 = *(longlong *)(lVar2 + (ulonglong)*param_1 * 8);
  if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) & 0x80)
      != 0) {
    *param_4 = 0xe40000;
    return 0;
  }
  bVar12 = (param_3 >> 0x10 & 1) != 0;
  uVar11 = 0;
  if (bVar12) {
    local_58[4] = 0;
  }
  uVar9 = (ulonglong)bVar12;
  if ((param_3 >> 0x11 & 1) != 0) {
    uVar9 = (ulonglong)(bVar12 + 1);
    local_58[(ulonglong)bVar12 + 4] = 1;
  }
  uVar7 = uVar9;
  if ((param_3 >> 0x12 & 1) != 0) {
    uVar7 = (ulonglong)((int)uVar9 + 1);
    local_58[uVar9 + 4] = 2;
  }
  uVar6 = (uint)uVar7;
  if ((param_3 >> 0x13 & 1) != 0) {
    uVar6 = uVar6 + 1;
    local_58[uVar7 + 4] = 3;
  }
  if (uVar6 < param_2) {
    param_2 = uVar6;
  }
  bVar12 = (*(uint *)(self->pad_0x80 + 4) >> 1 & 1) == 0;
  if (bVar12) {
    uVar6 = 0;
    if (param_2 == 0) {
LAB_18014719f:
      local_58[1] = *(undefined4 *)(lVar3 + 0x10);
      local_58[0] = local_58[1];
      local_58[3] = local_58[1];
      local_58[2] = local_58[1];
      goto LAB_1801471af;
    }
    puVar8 = param_1;
    do {
      if (*(int *)(lVar3 + 0x10) != *(int *)(*(longlong *)(lVar2 + (ulonglong)*puVar8 * 8) + 0x10))
      break;
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar6 < param_2);
    if (param_2 <= uVar6) goto LAB_18014719f;
    local_58[0] = 0;
    local_58[1] = 1;
    local_58[2] = 2;
    local_58[3] = 3;
  }
  else {
    local_58[0] = 0xffffffff;
    local_58[1] = 0xffffffff;
    local_58[2] = 0xffffffff;
    local_58[3] = 0xffffffff;
LAB_1801471af:
    if (param_2 == 0) goto LAB_1801471dc;
  }
  uVar9 = (ulonglong)param_2;
  puVar8 = local_58 + 4;
  do {
    puVar1 = (uint *)(((longlong)param_1 - (longlong)(local_58 + 4)) + (longlong)puVar8);
    uVar6 = *puVar8;
    puVar8 = puVar8 + 1;
    local_58[uVar6] = *(uint *)(*(longlong *)(lVar2 + (ulonglong)*puVar1 * 8) + 0x10);
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
LAB_1801471dc:
  if (bVar12) {
    puVar8 = local_58;
LAB_18014723f:
    uVar6 = 0x10;
    do {
      uVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      bVar5 = (byte)uVar6;
      uVar6 = uVar6 + 2;
      uVar10 = (uint)uVar11 | uVar10 << (bVar5 & 0x1f);
      uVar11 = (ulonglong)uVar10;
    } while (uVar6 < 0x18);
    *param_4 = uVar10;
    return 0;
  }
  uVar6 = 0;
  do {
    if (7 < uVar6) {
LAB_180147214:
      CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x12d2,
                      "internal error: invalid swizzle found");
      return -0x7fffbffb;
    }
    puVar8 = (uint *)((longlong)&g_Swizzle + (longlong)(ulonglong)(uVar6 * 4) * 4);
    iVar4 = CPSLegacyProgram__ValidSwizzle
                      ((CPSLegacyProgram *)(ulonglong)(uVar6 * 4),local_58,puVar8);
    if (iVar4 != 0) {
      if (puVar8 != (uint *)0x0) goto LAB_18014723f;
      goto LAB_180147214;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSProgram__Translate
// Address: 180147290   Size: 1133 bytes
// Mangled: ?Translate@CPSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSProgram__Translate(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__Translate(CPSProgram *self)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  CPSProgram *this_00;
  uint *puVar5;
  uint uVar6;
  ulonglong uVar7;
  
  puVar1 = &self->field_0x10;
  lVar3 = -0x7fffbffb;
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0) {
    CProgram__IdentityRemap((CProgram *)self);
    uVar7 = 0;
    if (*(int *)puVar1 != 0) {
      do {
        *(int *)&self->field_0x140 = (int)uVar7;
        puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
        self->field_0x148 = puVar5;
        if ((*puVar5 & 0xfff00000) == 0x10000000) {
          CShaderProgram__RemapSamplerMove((CShaderProgram *)self);
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)puVar1);
    }
    CProgram__RemapArguments((CProgram *)self);
  }
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) == 0) {
    uVar7 = 0;
    while (uVar6 = (uint)uVar7, uVar6 < *(uint *)puVar1) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
      self->field_0x148 = puVar5;
      uVar2 = *puVar5 & 0xfff00000;
      if (uVar2 == 0x10100000) {
        lVar3 = CShaderProgram__MatchNEG((CShaderProgram *)self,1);
LAB_18014738a:
        if (lVar3 < 0) {
          return lVar3;
        }
      }
      else {
        if (((uVar2 == 0x20000000) || (uVar2 == 0x20100000)) || (uVar2 == 0x30000000)) {
          lVar3 = CShaderProgram__MatchSatModifier((CShaderProgram *)self);
          CShaderProgram__Reset((CShaderProgram *)self);
          goto LAB_18014738a;
        }
        lVar3 = 1;
      }
      uVar7 = (ulonglong)(uVar6 + 1);
    }
    uVar7 = 0;
    while (uVar6 = (uint)uVar7, uVar6 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
      self->field_0x148 = puVar5;
      if ((*puVar5 & 0xfff00000) == 0x30000000) {
        if (lVar3 < 0) {
          return lVar3;
        }
        lVar3 = CShaderProgram__MatchMinMax
                          ((CShaderProgram *)self,(CInstruction **)0x0,(CInstruction **)0x0,
                           (uint *)0x0);
        if (lVar3 < 0) {
          return lVar3;
        }
        lVar3 = CShaderProgram__MatchMinMax2
                          ((CShaderProgram *)self,(CInstruction **)0x0,(CInstruction **)0x0,
                           (uint *)0x0);
        if (lVar3 < 0) {
          return lVar3;
        }
      }
      else {
        lVar3 = 1;
      }
      uVar7 = (ulonglong)(uVar6 + 1);
    }
    lVar3 = CProgram__RemoveDeadCode((CProgram *)self);
    if (lVar3 < 0) {
      return lVar3;
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar7 = 0;
    while (uVar6 = (uint)uVar7, uVar6 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
      self->field_0x148 = puVar5;
      uVar2 = *puVar5 & 0xfff00000;
      if ((uVar2 == 0x20000000) || (uVar2 == 0x70b00000)) {
        lVar3 = CShaderProgram__MatchSatModifier((CShaderProgram *)self);
        CShaderProgram__Reset((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
      }
      uVar7 = (ulonglong)(uVar6 + 1);
    }
    uVar7 = 0;
    while (uVar6 = (uint)uVar7, uVar6 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
      self->field_0x148 = puVar5;
      uVar2 = *puVar5 & 0xfff00000;
      if (uVar2 == 0x10500000) {
        iVar4 = CShaderProgram__MatchPOW((CShaderProgram *)self);
LAB_1801474fc:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar2 == 0x10f00000) {
          iVar4 = CShaderProgram__MatchIF((CShaderProgram *)self);
          goto LAB_1801474fc;
        }
        if (uVar2 == 0x20400000) {
          lVar3 = CShaderProgram__MatchDP2Add((CShaderProgram *)self);
          iVar4 = 0;
          if (lVar3 != 0) {
            iVar4 = CShaderProgram__MatchComplexMad((CShaderProgram *)self,(int)puVar5);
          }
          goto LAB_1801474fc;
        }
        if (uVar2 == 0x20500000) {
          iVar4 = CShaderProgram__MatchRepeatedNRM((CShaderProgram *)self);
          goto LAB_1801474fc;
        }
        if (uVar2 == 0x30000000) {
          this_00 = self;
          lVar3 = CShaderProgram__MatchABS((CShaderProgram *)self);
          iVar4 = 0;
          if (lVar3 != 0) {
            iVar4 = CShaderProgram__MatchABS2((CShaderProgram *)this_00);
          }
          goto LAB_1801474fc;
        }
      }
      uVar7 = (ulonglong)(uVar6 + 1);
    }
    lVar3 = CProgram__RemoveDeadCode((CProgram *)self);
    if (lVar3 < 0) {
      return lVar3;
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar7 = 0;
    while (uVar6 = (uint)uVar7, uVar6 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
      self->field_0x148 = puVar5;
      uVar2 = *puVar5 & 0xfff00000;
      if (uVar2 == 0x20500000) {
        iVar4 = CShaderProgram__MatchNRM((CShaderProgram *)self);
LAB_18014759d:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar2 == 0x50000000) {
          iVar4 = CShaderProgram__ConvertDP2((CShaderProgram *)self);
          goto LAB_18014759d;
        }
        if (uVar2 == 0x70300000) {
          iVar4 = CShaderProgram__MatchLRP2((CShaderProgram *)self,0);
          goto LAB_18014759d;
        }
        if ((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) {
          iVar4 = CShaderProgram__MatchNEEQ((CShaderProgram *)self);
          goto LAB_18014759d;
        }
      }
      uVar7 = (ulonglong)(uVar6 + 1);
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar7 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        *(int *)&self->field_0x140 = (int)uVar7;
        puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
        self->field_0x148 = puVar5;
        if ((*puVar5 & 0xfff00000) == 0x70300000) {
          CShaderProgram__MatchLRP((CShaderProgram *)self);
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)&self->field_0x10);
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar7 = 0;
    while (uVar6 = (uint)uVar7, uVar6 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
      self->field_0x148 = puVar5;
      uVar2 = *puVar5 & 0xfff00000;
      if (uVar2 == 0x70300000) {
        iVar4 = CShaderProgram__MatchLRP2((CShaderProgram *)self,0);
LAB_180147648:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if ((((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) || (uVar2 == 0x73700000)) ||
              (uVar2 == 0x73800000)) {
        iVar4 = CShaderProgram__MatchIFCOND((CShaderProgram *)self);
        goto LAB_180147648;
      }
      uVar7 = (ulonglong)(uVar6 + 1);
    }
  }
  uVar7 = 0;
  while( true ) {
    uVar6 = (uint)uVar7;
    if (*(uint *)&self->field_0x10 <= uVar6) {
      lVar3 = CProgram__RemoveDeadCode((CProgram *)self);
      if (((-1 < lVar3) &&
          (lVar3 = CProgram__RemoveDuplicateArguments((CProgram *)self), -1 < lVar3)) &&
         ((lVar3 = CProgram__CompactInstructions((CProgram *)self), -1 < lVar3 &&
          (lVar3 = CProgram__CompactArguments((CProgram *)self), -1 < lVar3)))) {
        CShaderProgram__Reset((CShaderProgram *)self);
        lVar3 = 0;
      }
      return lVar3;
    }
    *(uint *)&self->field_0x140 = uVar6;
    puVar5 = *(uint **)(self->field_0x28 + uVar7 * 8);
    self->field_0x148 = puVar5;
    if (((*puVar5 & 0xfff00000) == 0x50300000) &&
       (lVar3 = CShaderProgram__MatchSINCOS((CShaderProgram *)self), lVar3 < 0)) break;
    uVar7 = (ulonglong)(uVar6 + 1);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CPSProgram__Unswizzle
// Address: 180147704   Size: 3700 bytes
// Mangled: ?Unswizzle@CPSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSProgram__Unswizzle(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__Unswizzle(CPSProgram *self)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  longlong *plVar9;
  CInstruction *this_00;
  CInstruction *pCVar10;
  uint uVar11;
  CPSLegacyProgram *pCVar12;
  CPSProgram *pCVar13;
  CD3DXNEW *pCVar14;
  uint *puVar15;
  longlong lVar16;
  uint *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int *piVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  bool bVar25;
  undefined1 auStackY_158[32];
  CInstruction *local_128;
  CInstruction *local_118;
  CInstruction *local_110;
  CInstruction *local_108;
  int local_100;
  uint local_fc;
  CPSProgram *local_f8;
  CInstruction *local_f0 [3];
  undefined8 local_d8;
  undefined8 uStack_d0;
  CInstruction local_c8;
  
  local_c8.field_0x80 = __security_cookie ^ (ulonglong)auStackY_158;
  pCVar10 = (CInstruction *)self->field_0x148;
  this_00 = (CInstruction *)0x0;
  local_128 = (CInstruction *)0x0;
  local_f0[0] = (CInstruction *)0x0;
  local_108 = (CInstruction *)0x0;
  local_118 = (CInstruction *)0x0;
  uVar11 = *(uint *)pCVar10->pad_0x0 & 0xfff00000;
  if (uVar11 == 0) {
    return 0;
  }
  uVar21 = *(uint *)pCVar10->pad_0x0 & 0xfffff;
  uVar19 = (ulonglong)*(uint *)(pCVar10->pad_0x0 + 4) / (ulonglong)uVar21;
  uVar8 = (uint)uVar19;
  if (((uVar11 == 0x50000000) || (uVar11 == 0x50200000)) || (uVar11 == 0x70800000)) {
    bVar25 = true;
  }
  else {
    bVar25 = false;
  }
  local_110 = pCVar10;
  local_fc = uVar8;
  local_f8 = self;
  if (((uVar11 == 0x60500000) || (uVar11 == 0x60a00000)) ||
     ((uVar11 == 0x60f00000 || (uVar11 == 0x11000000)))) {
LAB_180148550:
    uVar11 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar10);
    if (-1 < (int)uVar11) {
      *(undefined4 *)self->field_0x148 = 0;
    }
    goto LAB_180147b43;
  }
  if (bVar25) {
    if ((uVar11 == 0x50200000) || (uVar11 == 0x70800000)) goto LAB_180148550;
    lVar16 = self->field_0x20;
    pCVar12 = (CPSLegacyProgram *)(ulonglong)*(uint *)pCVar10->field_0x18;
    if (*(int *)(*(longlong *)(lVar16 + (longlong)pCVar12 * 8) + 4) !=
        *(int *)((longlong)&self->field_0x98 + 4)) {
      for (uVar22 = 0; (uint)uVar22 < (uint)uVar19; uVar22 = (ulonglong)((int)uVar22 + 1)) {
        uVar11 = 0;
        puVar15 = (uint *)(local_c8.pad_0x20 + uVar22 * 0x10 + 0x20);
        puVar15[0] = 0xffffffff;
        puVar15[1] = 0xffffffff;
        *(undefined8 *)(local_c8.pad_0x50 + uVar22 * 0x10 + -8) = 0xffffffffffffffff;
        if (uVar21 != 0) {
          lVar1 = pCVar10->field_0x8;
          puVar17 = puVar15;
          do {
            uVar8 = uVar21 * (uint)uVar22 + uVar11;
            uVar11 = uVar11 + 1;
            pCVar12 = *(CPSLegacyProgram **)
                       (lVar16 + (ulonglong)*(uint *)(lVar1 + (ulonglong)uVar8 * 4) * 8);
            *puVar17 = *(uint *)&pCVar12->field_0x10;
            puVar17 = puVar17 + 1;
          } while (uVar11 < uVar21);
          uVar19 = (ulonglong)local_fc;
          self = local_f8;
          this_00 = local_108;
        }
        uVar11 = 0;
LAB_18014823b:
        if (7 < uVar11) {
          if ((self->pad_0x80[4] & 2) == 0) break;
          pCVar13 = self;
          uVar11 = D3DXShader__CPSProgram__RemapInput(self,&local_118,uVar21,(uint)uVar19);
          this_00 = local_118;
          if ((int)uVar11 < 0) goto LAB_180147b43;
          if (local_118 != (CInstruction *)0x0) {
            pCVar13 = self;
            uVar11 = CBaseProgram__AddInstruction((CBaseProgram *)self,local_118);
            if ((int)uVar11 < 0) goto LAB_180147b43;
            this_00 = (CInstruction *)0x0;
          }
          pCVar10 = CInstruction__operator_new((__uint64)pCVar13,(CD3DXNEW *)(ulonglong)uVar11);
          if (pCVar10 != (CInstruction *)0x0) {
            *(undefined8 *)pCVar10->pad_0x0 = 0;
            *(undefined4 *)((longlong)&pCVar10->field_0x48 + 4) = 0xffffffff;
            *(undefined4 *)pCVar10->pad_0x50 = 0xffffffff;
            uVar8 = 0;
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
            if (*(int *)&self->field_0xc != 0) {
              plVar9 = (longlong *)self->field_0x20;
              uVar19 = (ulonglong)*(uint *)&self->field_0xc;
              do {
                if (((byte)*(undefined4 *)
                            (*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(*plVar9 + 4) * 8)
                            + 8) & 3) == 3) {
                  uVar11 = *(int *)(*plVar9 + 0xc) + 1;
                  if (uVar8 < uVar11) {
                    uVar8 = uVar11;
                  }
                }
                plVar9 = plVar9 + 1;
                uVar19 = uVar19 - 1;
              } while (uVar19 != 0);
            }
            uVar11 = CInstruction__Initialize(pCVar10,0x20500001,2,1,0);
            if (((int)uVar11 < 0) ||
               (uVar11 = CInstruction__Instance(pCVar10,(CInstruction *)self->field_0x148),
               (int)uVar11 < 0)) goto LAB_180147b43;
            uVar24 = uVar8 + 1;
            uVar8 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar8,0,0.0);
            if (uVar8 == 0xffffffff) goto LAB_180147b39;
            *(uint *)pCVar10->field_0x18 = uVar8;
            *(undefined4 *)pCVar10->field_0x8 = **(undefined4 **)(self->field_0x148 + 8);
            *(undefined4 *)(pCVar10->field_0x8 + 4) =
                 *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar21 * 4);
            pCVar13 = self;
            uVar11 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar10);
            if (-1 < (int)uVar11) {
              uVar6 = 1;
              while( true ) {
                if (uVar21 <= uVar6) goto LAB_18014853f;
                pCVar10 = CInstruction__operator_new
                                    ((__uint64)pCVar13,(CD3DXNEW *)(ulonglong)uVar11);
                if (pCVar10 == (CInstruction *)0x0) goto LAB_180147b39;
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
                *(undefined4 *)(pCVar10->pad_0x50 + 4) = 0;
                pCVar10->field_0x58 = 0;
                *(undefined4 *)((longlong)&pCVar10->field_0x48 + 4) = 0xffffffff;
                *(undefined4 *)pCVar10->pad_0x50 = 0xffffffff;
                uVar11 = CInstruction__Initialize(pCVar10,0x70300001,3,1,0);
                if (((int)uVar11 < 0) ||
                   (uVar11 = CInstruction__Instance(pCVar10,(CInstruction *)self->field_0x148),
                   (int)uVar11 < 0)) break;
                *(undefined4 *)pCVar10->field_0x8 =
                     *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar6 * 4);
                *(undefined4 *)(pCVar10->field_0x8 + 4) =
                     *(undefined4 *)
                      (*(longlong *)(self->field_0x148 + 8) + (ulonglong)(uVar21 + uVar6) * 4);
                *(uint *)(pCVar10->field_0x8 + 8) = uVar8;
                if (uVar6 == uVar21 - 1) {
                  *(undefined4 *)pCVar10->field_0x18 = **(undefined4 **)(self->field_0x148 + 0x18);
                }
                else {
                  uVar8 = CBaseProgram__AddArgument
                                    ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar24,0,0.0);
                  if (uVar8 == 0xffffffff) goto LAB_180147b39;
                  *(uint *)pCVar10->field_0x18 = uVar8;
                  uVar24 = uVar24 + 1;
                }
                pCVar13 = self;
                uVar11 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar10);
                if ((int)uVar11 < 0) break;
                uVar6 = uVar6 + 1;
              }
            }
            goto LAB_180147b43;
          }
          goto LAB_180147b39;
        }
        iVar7 = CPSLegacyProgram__ValidSwizzle
                          (pCVar12,puVar15,
                           (uint *)((longlong)&g_Swizzle + (ulonglong)(uVar11 * 4) * 4));
        if (iVar7 == 0) goto code_r0x000180148254;
      }
      goto LAB_18014852d;
    }
    CProgram__Error((CProgram *)self,(CNode *)pCVar10->field_0x58,0x12d1,
                    "internal error: write to output with instruction other than mov");
LAB_180147fa9:
    this_00 = (CInstruction *)0x0;
    uVar11 = 0x80004005;
  }
  else {
    uVar11 = 0;
    if (uVar8 != 0) {
      puVar23 = &local_c8.field_0x40;
      lVar16 = 0;
      do {
        uVar24 = 0;
        *puVar23 = 0xffffffffffffffff;
        puVar23[1] = 0xffffffffffffffff;
        if (uVar21 != 0) {
          lVar1 = self->field_0x20;
          lVar2 = pCVar10->field_0x8;
          puVar15 = (uint *)pCVar10->field_0x18;
          do {
            uVar4 = uVar21 * uVar11 + uVar24;
            uVar24 = uVar24 + 1;
            uVar6 = *puVar15;
            puVar15 = puVar15 + 1;
            *(undefined4 *)
             (local_c8.pad_0x20 +
             ((ulonglong)*(uint *)(*(longlong *)(lVar1 + (ulonglong)uVar6 * 8) + 0x10) + lVar16) * 4
             + 0x20) = *(undefined4 *)
                        (*(longlong *)
                          (lVar1 + (ulonglong)*(uint *)(lVar2 + (ulonglong)uVar4 * 4) * 8) + 0x10);
          } while (uVar24 < uVar21);
        }
        uVar11 = uVar11 + 1;
        puVar23 = puVar23 + 2;
        lVar16 = lVar16 + 4;
      } while (uVar11 < uVar8);
    }
    local_108 = (CInstruction *)0x0;
    bVar25 = false;
    this_00 = (CInstruction *)0x0;
    pCVar12 = *(CPSLegacyProgram **)
               (self->field_0x18 +
               (ulonglong)
               *(uint *)(*(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)pCVar10->field_0x18 * 8) + 4) * 8)
    ;
    if ((pCVar12->field_0x8 & 0x20) == 0) {
      for (uVar22 = 0; (uint)uVar22 < uVar8; uVar22 = (ulonglong)((int)uVar22 + 1)) {
        uVar11 = 0;
        while( true ) {
          if (7 < uVar11) {
            bVar25 = true;
            goto LAB_180147a71;
          }
          iVar7 = CPSLegacyProgram__ValidSwizzle
                            (pCVar12,(uint *)(local_c8.pad_0x20 +
                                             (uVar22 & 0xffffffff) * 0x10 + 0x20),
                             (uint *)((longlong)&g_Swizzle + (ulonglong)(uVar11 * 4) * 4));
          if (iVar7 != 0) break;
          uVar11 = uVar11 + 1;
        }
      }
    }
    else {
      local_108 = *(CInstruction **)(self->field_0x20 + (ulonglong)*(uint *)pCVar10->field_0x8 * 8);
      pCVar12 = (CPSLegacyProgram *)self;
      iVar7 = (*self->vftable->SemanticType)();
      if (iVar7 != 0xffff) {
        if (iVar7 == 0xb) {
          iVar5 = CPSLegacyProgram__ValidSwizzle
                            (pCVar12,(uint *)&local_c8.field_0x40,(uint *)&DAT_1801d5ec0);
          bVar25 = iVar5 == 0;
          if (iVar5 != 0) goto LAB_18014791a;
LAB_180147928:
          uVar11 = RemapOutputMov(self,local_f0,uVar21);
          if ((int)uVar11 < 0) {
            local_128 = local_f0[0];
            goto LAB_180147b43;
          }
          local_128 = local_f0[0];
        }
        else {
          if (iVar7 == 0xd) {
            for (uVar11 = 0; uVar11 < 4; uVar11 = uVar11 + 1) {
              iVar5 = CPSLegacyProgram__ValidSwizzle
                                (pCVar12,(uint *)&local_c8.field_0x40,
                                 (uint *)((longlong)&g_Swizzle + (ulonglong)(uVar11 * 4) * 4));
              if (iVar5 != 0) {
                bVar25 = false;
                goto LAB_18014791a;
              }
            }
            bVar25 = true;
            goto LAB_180147928;
          }
LAB_18014791a:
          if ((*(uint *)(local_108->pad_0x20 + 0x1c) & 0x1f0000) != 0) goto LAB_180147928;
        }
        local_d8 = 0;
        uStack_d0 = 0;
        iVar5 = IsValidSwizzle((uint *)&local_c8.field_0x40,(uint *)&local_d8);
        if ((iVar5 != 0) || ((iVar7 == 0xd && ((int)local_c8.field_0x40 == 0)))) {
          uVar11 = CShaderProgram__BuildInstruction
                             ((CShaderProgram *)self,(uint *)&local_d8,uVar8,uVar21);
          if (-1 < (int)uVar11) {
            *(undefined4 *)self->field_0x148 = 0;
            if (local_128 == (CInstruction *)0x0) goto LAB_180147b50;
            uVar11 = CBaseProgram__AddInstruction((CBaseProgram *)self,local_128);
            if (-1 < (int)uVar11) {
              local_128 = (CInstruction *)0x0;
            }
          }
          goto LAB_180147b43;
        }
      }
    }
LAB_180147a71:
    puVar15 = (uint *)self->field_0x148;
    if ((((*puVar15 & 0xfff00000) + 0xef300000 & 0xffefffff) == 0) &&
       (pCVar14 = (CD3DXNEW *)0x0, puVar15[1] != 0)) {
      plVar9 = (longlong *)self->field_0x20;
      puVar17 = *(uint **)(puVar15 + 2);
      uVar22 = (ulonglong)puVar15[1];
      do {
        pCVar13 = (CPSProgram *)plVar9[*puVar17];
        if ((*(uint *)(pCVar13->pad_0x30 + 0xc) & 0x1f0000) != 0) {
          pCVar14 = (CD3DXNEW *)&DAT_00000001;
        }
        puVar17 = puVar17 + 1;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
      if ((int)pCVar14 == 0) goto LAB_180147ca6;
      uVar11 = 0;
      if (*(int *)&self->field_0xc != 0) {
        uVar22 = (ulonglong)*(uint *)&self->field_0xc;
        do {
          pCVar13 = (CPSProgram *)*plVar9;
          if (*(int *)&self->field_0xa0 == *(int *)((longlong)&pCVar13->vftable + 4)) {
            uVar24 = *(uint *)&pCVar13->field_0xc;
            pCVar14 = (CD3DXNEW *)(ulonglong)uVar24;
            if (uVar11 <= uVar24) {
              uVar11 = uVar24 + 1;
            }
          }
          plVar9 = plVar9 + 1;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
      uVar22 = 0;
      while (uVar24 = (uint)uVar22, uVar24 < 4) {
        pCVar14 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0xa0;
        pCVar13 = self;
        uVar6 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar11,uVar24,0.0);
        *(uint *)((longlong)local_f0 + uVar22 * 4) = uVar6;
        if (uVar6 == 0xffffffff) goto LAB_180147b39;
        uVar22 = (ulonglong)(uVar24 + 1);
      }
      this_00 = CInstruction__operator_new((__uint64)pCVar13,pCVar14);
      if (this_00 == (CInstruction *)0x0) {
        this_00 = (CInstruction *)0x0;
LAB_180147b39:
        uVar11 = 0x8007000e;
      }
      else {
        *(undefined4 *)this_00->pad_0x0 = 0;
        *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
        this_00->field_0x8 = 0;
        *(undefined4 *)&this_00->field_0x10 = 0;
        this_00->field_0x18 = 0;
        *(undefined4 *)this_00->pad_0x20 = 0;
        *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
        *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
        *(undefined4 *)&this_00->field_0x40 = 0;
        *(undefined4 *)((longlong)&this_00->field_0x40 + 4) = 0;
        *(undefined4 *)&this_00->field_0x48 = 0;
        *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
        this_00->field_0x58 = 0;
        *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
        uVar11 = *(uint *)(self->field_0x148 + 4);
        uVar11 = CInstruction__Initialize
                           (this_00,uVar11 & 0xfffff | 0x10000000,uVar11,
                            *(uint *)(self->field_0x148 + 0x10),0);
        if ((-1 < (int)uVar11) &&
           (uVar11 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148),
           -1 < (int)uVar11)) {
          memcpy((void *)this_00->field_0x18,local_f0,
                 (ulonglong)*(uint *)(self->field_0x148 + 0x10) << 2);
          memcpy((void *)this_00->field_0x8,*(void **)(self->field_0x148 + 8),
                 (ulonglong)*(uint *)(self->field_0x148 + 4) << 2);
          memcpy(*(void **)(self->field_0x148 + 8),local_f0,
                 (ulonglong)*(uint *)(self->field_0x148 + 4) << 2);
          uVar11 = CBaseProgram__AddInstruction((CBaseProgram *)self,this_00);
          if (-1 < (int)uVar11) goto LAB_180147ca6;
        }
      }
    }
    else {
LAB_180147ca6:
      this_00 = (CInstruction *)0x0;
      if ((!bVar25) || ((self->pad_0x80[4] & 2) == 0)) {
        pCVar10 = (CInstruction *)self->field_0x148;
LAB_18014852d:
        uVar11 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar10);
        if ((int)uVar11 < 0) goto LAB_180147b43;
      }
      else {
        bVar3 = false;
        bVar25 = false;
        local_100 = 0;
        if (uVar21 == 4) {
          uVar22 = 0;
          bVar3 = true;
          while (((uint)uVar22 < 4 && (bVar3))) {
            local_d8 = 0;
            uStack_d0 = 0;
            bVar3 = false;
            GhidraArrFill(local_c8.pad_0x0, (undefined8)0xffffffffffffffff, sizeof(local_c8.pad_0x0));
            local_c8.field_0x8 = 0xffffffffffffffff;
            *(undefined4 *)(local_c8.pad_0x0 + uVar22 * 4) = 0;
            *(undefined4 *)((longlong)local_f0 + uVar22 * 4 + 0x18) = 0xffffffff;
            if (uVar8 == 0) goto LAB_180147d5a;
            puVar15 = (uint *)&local_c8.field_0x40;
            uVar18 = uVar19;
            do {
              iVar7 = IsValidSwizzle(puVar15,(uint *)&local_d8);
              if (iVar7 == 0) {
                bVar3 = true;
              }
              puVar15 = puVar15 + 4;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
            self = local_f8;
            if (!bVar3) goto LAB_180147d5a;
            uVar22 = (ulonglong)((uint)uVar22 + 1);
          }
          uVar11 = 0;
          local_f0[0] = &local_c8;
          local_110 = (CInstruction *)((ulonglong)local_110 & 0xffffffff00000000);
          iVar5 = 0;
          iVar7 = 1;
          do {
            uVar8 = (uint)uVar19;
            if (iVar7 == 0) break;
            uVar22 = 0;
            pCVar10 = local_f0[0];
            while (uVar8 = (uint)uVar22, uVar8 < 4) {
              if (uVar8 != uVar11) {
                iVar7 = 0;
                GhidraArrFill(local_c8.pad_0x0, (undefined8)0xffffffffffffffff, sizeof(local_c8.pad_0x0));
                local_c8.field_0x8 = 0xffffffffffffffff;
                local_108 = (CInstruction *)((ulonglong)local_108 & 0xffffffff00000000);
                local_118 = (CInstruction *)((ulonglong)local_118 & 0xffffffff00000000);
                local_d8 = 0;
                uStack_d0 = 0;
                *(undefined4 *)pCVar10[-1].pad_0x88 = 0xffffffff;
                *(undefined4 *)((longlong)local_f0 + uVar22 * 4 + 0x18) = 0xffffffff;
                *(undefined4 *)pCVar10->pad_0x0 = 0;
                *(undefined4 *)(local_c8.pad_0x0 + uVar22 * 4) = 0;
                if ((int)uVar19 != 0) {
                  puVar15 = (uint *)&local_c8.field_0x40;
                  do {
                    iVar7 = IsValidSwizzle(puVar15,(uint *)&local_d8);
                    iVar5 = IsValidSwizzle(puVar15,(uint *)&local_c8);
                    if (iVar7 == 0) {
                      local_118 = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_118), 4, 4),1);
LAB_180147e65:
                      local_108 = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_108), 4, 4),1);
                      iVar7 = 1;
                    }
                    else {
                      if (iVar5 == 0) goto LAB_180147e65;
                      iVar7 = (int)local_108;
                    }
                    puVar15 = puVar15 + 4;
                    uVar19 = uVar19 - 1;
                  } while (uVar19 != 0);
                  uVar19 = (ulonglong)local_fc;
                  pCVar10 = local_f0[0];
                  self = local_f8;
                  uVar11 = (uint)local_110;
                  iVar5 = local_100;
                  if (iVar7 != 0) {
                    if ((int)local_118 == 0) {
                      local_c8.field_0x10 = local_d8;
                      local_c8.field_0x18 = uStack_d0;
                      local_100 = 1;
                      GhidraSub((void *)&(local_c8.pad_0x20), 0, 8) = 0xffffffffffffffff;
                      GhidraSub((void *)&(local_c8.pad_0x20), 8, 8) = 0xffffffffffffffff;
                      GhidraSub((void *)&(local_c8.pad_0x20), 16, 8) = 0xffffffffffffffff;
                      GhidraSub((void *)&(local_c8.pad_0x20), 24, 8) = 0xffffffffffffffff;
                      *(undefined4 *)local_f0[0]->pad_0x20 = 0;
                      *(undefined4 *)(local_c8.pad_0x20 + uVar22 * 4 + 0x10) = 0;
                      iVar5 = 1;
                    }
                    goto LAB_180147edb;
                  }
                }
                bVar25 = true;
                break;
              }
LAB_180147edb:
              uVar22 = (ulonglong)(uVar8 + 1);
            }
            uVar8 = (uint)uVar19;
            uVar11 = uVar11 + 1;
            local_f0[0] = (CInstruction *)(pCVar10->pad_0x0 + 4);
            local_110 = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_110), 4, 4),uVar11);
          } while (uVar11 < 4);
          if (!bVar25) {
            if (iVar5 != 0) {
              bVar25 = true;
              uVar11 = CShaderProgram__BuildInstruction
                                 ((CShaderProgram *)self,(uint *)&local_c8.field_0x10,uVar8,4);
              if ((((int)uVar11 < 0) ||
                  (uVar11 = CShaderProgram__BuildInstruction
                                      ((CShaderProgram *)self,(uint *)local_c8.pad_0x20,uVar8,4),
                  (int)uVar11 < 0)) ||
                 (uVar11 = CShaderProgram__BuildInstruction
                                     ((CShaderProgram *)self,(uint *)(local_c8.pad_0x20 + 0x10),
                                      uVar8,4), (int)uVar11 < 0)) goto LAB_180147b43;
LAB_180148105:
              if (bVar25) goto LAB_180147d92;
            }
            goto LAB_180148112;
          }
LAB_180147d5a:
          uVar11 = CShaderProgram__BuildInstruction
                             ((CShaderProgram *)self,(uint *)&local_d8,uVar8,4);
          if (((int)uVar11 < 0) ||
             (uVar11 = CShaderProgram__BuildInstruction
                                 ((CShaderProgram *)self,(uint *)&local_c8,uVar8,4), (int)uVar11 < 0
             )) goto LAB_180147b43;
        }
        else {
          if (uVar21 == 3) {
            uVar11 = 0;
            piVar20 = (int *)&local_c8.field_0x40;
            uVar19 = 0xffffffff;
            do {
              uVar24 = uVar11;
              if (*piVar20 != -1) {
                uVar24 = (uint)uVar19;
              }
              uVar11 = uVar11 + 1;
              piVar20 = piVar20 + 1;
              uVar19 = (ulonglong)uVar24;
            } while (uVar11 < 4);
            if (uVar24 == 0xffffffff) goto LAB_180147fa9;
            local_118 = &local_c8;
            uVar11 = 0;
            do {
              pCVar10 = local_118;
              if (bVar3) goto LAB_1801480c4;
              local_f0[0] = &local_c8;
              uVar6 = 0;
              local_110 = (CInstruction *)((ulonglong)local_110 & 0xffffffff00000000);
              do {
                if (bVar3) break;
                if (uVar6 != uVar11) {
                  if (uVar6 != uVar24) {
                    if (uVar11 != uVar24) {
                      uVar22 = 0;
                      local_d8 = 0xffffffffffffffff;
                      uStack_d0 = 0xffffffffffffffff;
                      local_118 = (CInstruction *)((ulonglong)local_118 & 0xffffffff00000000);
                      local_108 = (CInstruction *)((ulonglong)local_108 & 0xffffffff00000000);
                      GhidraArrFill(local_c8.pad_0x0, (undefined8)0x0, sizeof(local_c8.pad_0x0));
                      local_c8.field_0x8 = 0;
                      *(undefined4 *)pCVar10[-1].pad_0x88 = 0;
                      *(undefined4 *)local_f0[0][-1].pad_0x88 = 0;
                      *(undefined4 *)pCVar10->pad_0x0 = 0xffffffff;
                      *(undefined4 *)local_f0[0]->pad_0x0 = 0xffffffff;
                      *(undefined4 *)(local_c8.pad_0x0 + uVar19 * 4) = 0xffffffff;
                      iVar7 = 0;
                      if (uVar8 != 0) {
                        do {
                          bVar3 = bVar25;
                          if (iVar7 != 0) {
                            uVar6 = (uint)local_110;
                            goto LAB_180148090;
                          }
                          iVar5 = IsValidSwizzle((uint *)(local_c8.pad_0x20 + uVar22 * 0x10 + 0x20),
                                                 (uint *)&local_d8);
                          iVar7 = (int)local_118;
                          if (iVar5 == 0) {
                            iVar7 = 1;
                          }
                          uVar6 = (int)local_108 + 1;
                          uVar22 = (ulonglong)uVar6;
                          local_118 = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_118), 4, 4),iVar7);
                          local_108 = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_108), 4, 4),uVar6);
                        } while (uVar6 < uVar8);
                        uVar6 = (uint)local_110;
                        if (iVar7 != 0) goto LAB_180148090;
                      }
                      bVar25 = true;
                      bVar3 = true;
                    }
                  }
                }
LAB_180148090:
                uVar6 = uVar6 + 1;
                local_f0[0] = (CInstruction *)(local_f0[0]->pad_0x0 + 4);
                local_110 = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_110), 4, 4),uVar6);
              } while (uVar6 < 4);
              local_118 = (CInstruction *)(pCVar10->pad_0x0 + 4);
              uVar11 = uVar11 + 1;
              self = local_f8;
            } while (uVar11 < 4);
            if (bVar3) {
LAB_1801480c4:
              uVar11 = CShaderProgram__BuildInstruction
                                 ((CShaderProgram *)self,(uint *)&local_d8,uVar8,3);
              if ((-1 < (int)uVar11) &&
                 (uVar11 = CShaderProgram__BuildInstruction
                                     ((CShaderProgram *)self,(uint *)&local_c8,uVar8,3),
                 -1 < (int)uVar11)) goto LAB_180148105;
              goto LAB_180147b43;
            }
          }
LAB_180148112:
          for (uVar19 = 0; (uint)uVar19 < uVar21; uVar19 = (ulonglong)((uint)uVar19 + 1)) {
            local_d8 = 0xffffffffffffffff;
            uStack_d0 = 0xffffffffffffffff;
            *(undefined4 *)
             ((longlong)local_f0 +
             (ulonglong)
             *(uint *)(*(longlong *)
                        (self->field_0x20 +
                        (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar19 * 4) *
                        8) + 0x10) * 4 + 0x18) = 0;
            uVar11 = CShaderProgram__BuildInstruction
                               ((CShaderProgram *)self,(uint *)&local_d8,uVar8,uVar21);
            if ((int)uVar11 < 0) goto LAB_180147b43;
          }
        }
LAB_180147d92:
        if (local_128 != (CInstruction *)0x0) {
          uVar11 = CBaseProgram__AddInstruction((CBaseProgram *)self,local_128);
          if ((int)uVar11 < 0) goto LAB_180147b43;
          local_128 = (CInstruction *)0x0;
        }
      }
LAB_18014853f:
      *(undefined4 *)self->field_0x148 = 0;
      uVar11 = 0;
    }
  }
LAB_180147b43:
  if (local_128 != (CInstruction *)0x0) {
    CInstruction___scalar_deleting_destructor_(local_128,uVar11);
  }
LAB_180147b50:
  if (this_00 != (CInstruction *)0x0) {
    CInstruction___scalar_deleting_destructor_(this_00,uVar11);
  }
  return uVar11;
code_r0x000180148254:
  uVar11 = uVar11 + 1;
  goto LAB_18014823b;
}

// ==========================================================================
// D3DXShader__CPSProgram__ValidateOutput
// Address: 180148580   Size: 738 bytes
// Mangled: ?ValidateOutput@CPSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CPSProgram__ValidateOutput(void) __ptr64 */

long __thiscall D3DXShader__CPSProgram__ValidateOutput(CPSProgram *self)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  char cVar11;
  undefined1 auStack_c8[32];
  uint local_a8;
  undefined8 local_98 [4];
  int local_78 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  if (*(int *)(self->pad_0x190 + 0x2c) == 0) {
    bVar4 = 0;
    bVar2 = false;
    memset(local_78,0,0x40);
    self->field_0x2c0 = 0;
    uVar9 = 0;
    self->field_0x2a0 = 0;
    self->field_0x2a8 = 0;
    self->field_0x2b0 = 0;
    self->field_0x2b8 = 0;
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    if (*(int *)&self->field_0xc != 0) {
      do {
        lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar9 * 8);
        uVar6 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8)
        ;
        if ((uVar6 & 0x20) == 0) {
          if ((uVar6 & 0x210) == 0x10) {
            iVar5 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar1 + 0x78));
            uVar6 = (*self->vftable->SemanticIndex)(self);
            if (iVar5 == 6) {
              if (uVar6 < 8) {
                uVar7 = *(int *)(lVar1 + 0x10) + 1;
                if (*(uint *)(self->pad_0x268 + (ulonglong)uVar6 * 4 + 0x38) < uVar7) {
                  *(uint *)(self->pad_0x268 + (ulonglong)uVar6 * 4 + 0x38) = uVar7;
                }
              }
            }
            else if ((iVar5 == 0xb) && (uVar6 < 2)) {
              uVar7 = *(int *)(lVar1 + 0x10) + 1;
              if (*(uint *)(self->pad_0x268 + (ulonglong)uVar6 * 4 + 0x58) < uVar7) {
                *(uint *)(self->pad_0x268 + (ulonglong)uVar6 * 4 + 0x58) = uVar7;
              }
            }
          }
        }
        else {
          iVar5 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar1 + 0x78));
          uVar6 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)(lVar1 + 0x78));
          if (iVar5 == 0xb) {
            if (uVar6 < 4) {
              iVar5 = *(int *)(lVar1 + 0x10);
              local_98[uVar6] = *(undefined8 *)(lVar1 + 0x60);
              local_78[iVar5 + uVar6 * 4] = 1;
            }
          }
          else if ((((iVar5 == 0xd) && (uVar6 == 0)) && (*(int *)(lVar1 + 0x10) != 0)) && (!bVar2))
          {
            CProgram__Error((CProgram *)self,*(CNode **)(lVar1 + 0x60),0x11b0,
                            "DEPTH must be a scalar");
            bVar2 = true;
            bVar4 = 1;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)&self->field_0xc);
    }
    bVar2 = false;
    puVar10 = local_98;
    bVar3 = true;
    uVar9 = 0;
    do {
      uVar8 = (ulonglong)(uVar9 * 4);
      cVar11 = (~-(local_78[uVar8] == 0) & 1U) + (~-(local_78[uVar8 + 2] == 0) & 1U) +
               (~-(local_78[uVar8 + 1] == 0) & 1U) + (~-(local_78[uVar8 + 3] == 0) & 1U);
      if (cVar11 == '\0') {
        if (uVar9 == 0) {
          CProgram__Error((CProgram *)self,(CNode *)*puVar10,0x11b2,
                          "pixel shader must minimally write all four components of COLOR0");
          bVar4 = 1;
        }
        bVar2 = true;
      }
      else {
        if (cVar11 != '\x04') {
          local_a8 = uVar9;
          CProgram__Error((CProgram *)self,(CNode *)*puVar10,0x11b1,
                          "COLOR%d must be a four-component vector");
          bVar4 = 1;
        }
        if (bVar2) {
          bVar3 = false;
        }
      }
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar9 < 4);
    if (!bVar3) {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0x11ba,
                      "COLOR outputs must be contiguous from COLOR0 to COLORn");
      bVar4 = 1;
    }
    uVar9 = -(uint)bVar4 & 0x80004005;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

// ==========================================================================
// D3DXShader__CPSProgram__ViolatesPortConstraints
// Address: 180148870   Size: 544 bytes
// Mangled: ?ViolatesPortConstraints@CPSProgram@D3DXShader@@MEAAHPEAVCInstruction@2@PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual int __cdecl D3DXShader__CPSProgram__ViolatesPortConstraints(class
   D3DXShader__CInstruction * __ptr64,unsigned int * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPSProgram__ViolatesPortConstraints
          (CPSProgram *self,CInstruction *param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_118[32];
  uint local_f8;
  longlong local_f0;
  uint auStack_e8 [20];
  uint auStack_98 [20];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_118;
  if (param_1 == (CInstruction *)0x0) {
LAB_180148a5c:
    iVar5 = 1;
  }
  else {
    uVar4 = *(uint *)param_1->pad_0x0 & 0xfff00000;
    if ((uVar4 != 0) && (uVar4 != 0x20700000)) {
      uVar8 = *(uint *)param_1->pad_0x0 & 0xfffff;
      uVar4 = *(uint *)(param_1->pad_0x0 + 4) / uVar8;
      if (1 < uVar4) {
        uVar7 = *(uint *)&self->field_0x98;
        uVar10 = 0;
        uVar6 = *(uint *)&self->field_0xa0;
        uVar9 = *(uint *)(self->pad_0x90 + 4);
        uVar1 = *(uint *)(self->pad_0xa8 + 4);
        auStack_e8[uVar7] = 0;
        auStack_e8[uVar6] = 0;
        auStack_e8[uVar9] = 0;
        auStack_e8[uVar1] = 0;
        auStack_98[uVar7] = 1;
        auStack_98[uVar6] = 3;
        auStack_98[uVar9] = 1;
        auStack_98[uVar1] = 1;
        local_f8 = 0;
        for (uVar7 = 0; uVar7 < uVar4; uVar7 = uVar7 + 1) {
          lVar2 = *(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar7 * uVar8) * 4) * 8);
          local_f0 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8);
          uVar6 = *(uint *)(local_f0 + 8);
          if ((uVar6 & 0x280) == 0x200) {
            uVar6 = *(uint *)(self->pad_0x90 + 4);
          }
          else if ((char)uVar6 < '\0') {
            uVar6 = *(uint *)(self->pad_0xa8 + 4);
          }
          else {
            if ((uVar6 & 0x210) == 0x10) {
              iVar5 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar2 + 0x78));
              if (iVar5 != 0xffff) {
                uVar6 = *(uint *)&self->field_0x98;
                goto LAB_1801489cd;
              }
            }
            uVar6 = *(uint *)&self->field_0xa0;
          }
LAB_1801489cd:
          uVar9 = 0;
          if (uVar7 != 0) {
            do {
              lVar3 = *(longlong *)
                       (self->field_0x20 +
                       (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar9 * uVar8) * 4) * 8
                       );
              if (((*(int *)(lVar2 + 4) == *(int *)(lVar3 + 4)) &&
                  (*(int *)(lVar2 + 8) == *(int *)(lVar3 + 8))) &&
                 (*(int *)(lVar2 + 0xc) == *(int *)(lVar3 + 0xc))) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar7);
            uVar10 = local_f8;
          }
          if ((uVar9 == uVar7) && (uVar6 < 0x12)) {
            auStack_e8[uVar6] = auStack_e8[uVar6] + 1;
            if (auStack_e8[uVar6] <= auStack_98[uVar6]) goto LAB_180148a32;
LAB_180148a55:
            if (param_2 != (uint *)0x0) {
              *param_2 = uVar7;
            }
            goto LAB_180148a5c;
          }
LAB_180148a32:
          if ((*(uint *)(local_f0 + 8) & 0x200) != 0) {
            uVar10 = uVar10 + 1;
            local_f8 = uVar10;
            if (2 < uVar10) goto LAB_180148a55;
          }
        }
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}

