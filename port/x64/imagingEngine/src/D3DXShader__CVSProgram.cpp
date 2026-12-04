// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CVSProgram
#include "../types.h"

// ==========================================================================
// D3DXShader__CVSProgram::GhidraQ_vector_deleting_destructor
// Address: 180133050   Size: 64 bytes
// Mangled: ??_ECVSProgram@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__CVSProgram::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__CVSProgram___vector_deleting_destructor_(CVSProgram *self,uint param_1)

{
  self->vftable = (CVSProgram_vtbl *)&D3DXShader_CVSProgram___vftable_;
  CShaderProgram__dtor_CShaderProgram((CShaderProgram *)self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXShader__CVSProgram__EmitAddress
// Address: 1801330f0   Size: 354 bytes
// Mangled: ?EmitAddress@CVSProgram@D3DXShader@@IEAAJI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CVSProgram__EmitAddress(unsigned int) __ptr64 */

long __thiscall D3DXShader__CVSProgram__EmitAddress(CVSProgram *self,uint param_1)

{
  longlong lVar1;
  long lVar2;
  int iVar3;
  undefined4 local_res8 [2];
  uint local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  
  lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
  local_res10[0] = param_1;
  if (*(ushort *)&self->field_0xf0 < 0x101) {
    CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x119f,
                    "relative addressing not supported in vs_1_0 instruction set");
    lVar2 = -0x7fffbfff;
  }
  else if ((*(int *)(lVar1 + 8) == -1) ||
          (lVar2 = D3DXShader__CVSProgram__EmitAddress(self,*(uint *)(lVar1 + 8)), -1 < lVar2)) {
    if (*(uint *)(self->pad_0x178 + 0x24) != local_res10[0]) {
      local_res20[0] = 0;
      local_res8[0] = 0;
      local_res18[0] = 0;
      lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,1);
      if (lVar2 < 0) {
        return lVar2;
      }
      iVar3 = (*self->vftable->EmitDest)(self,0xb0000000,0x10000,0);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (*self->vftable->SrcRegister)(self,lVar1,local_res20,local_res8);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (*self->vftable->SrcSwizzle)(self,local_res10,1,0x10000,local_res18);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (*self->vftable->EmitSrc)(self,local_res20[0],local_res18[0],local_res8[0]);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (*self->vftable->EmitSize)(self);
      if (iVar3 < 0) {
        return iVar3;
      }
      lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self);
      if (lVar2 < 0) {
        return lVar2;
      }
      *(uint *)(self->pad_0x178 + 0x24) = local_res10[0];
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CVSProgram__EmitDCL
// Address: 180133260   Size: 1025 bytes
// Mangled: ?EmitDCL@CVSProgram@D3DXShader@@MEAAJPEAVCArgument@2@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CVSProgram__EmitDCL(class D3DXShader__CArgument *
   __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall D3DXShader__CVSProgram__EmitDCL(CVSProgram *self,CArgument *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  D3DX_SEMANTIC *pDVar5;
  longlong lVar6;
  char *pcVar7;
  uint *puVar8;
  CD3DXNEW *pCVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined1 auStack_b8[32];
  uint local_98;
  uint local_88;
  uint local_84 [3];
  uint local_78 [4];
  CD3DXNEW local_68 [31];
  undefined1 local_49;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_b8;
  uVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  uVar3 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
    uVar10 = 7;
    if (uVar1 < 8) {
      if (uVar1 == 7) {
        uVar10 = 6;
      }
      else {
        if (uVar1 == 0) {
          return 1;
        }
        if (uVar1 == 1) {
          uVar10 = 0;
        }
        else if (uVar1 == 2) {
          uVar10 = 1;
        }
        else if (uVar1 == 3) {
          uVar10 = 2;
        }
        else if (uVar1 == 4) {
          uVar10 = 3;
        }
        else if (uVar1 == 5) {
          uVar10 = 4;
        }
        else {
          if (uVar1 != 6) goto LAB_180133444;
          uVar10 = 5;
        }
      }
LAB_18013343a:
      if (uVar3 < 0x10) {
LAB_1801334d0:
        uVar10 = uVar10 | (uVar3 | 0xffff8000) << 0x10;
        lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x1f);
        if (lVar2 < 0) {
          return lVar2;
        }
        lVar2 = CShaderProgram__Emit((CShaderProgram *)self,uVar10);
        if (lVar2 < 0) {
          return lVar2;
        }
        if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) {
          uVar11 = 0;
          uVar3 = 0;
          local_78[0] = 0xffffffff;
          local_78[1] = 0xffffffff;
          local_78[2] = 0xffffffff;
          local_78[3] = 0xffffffff;
          if (*(int *)&self->field_0xc != 0) {
            iVar4 = *(int *)(param_1->pad_0x0 + 4);
            plVar12 = (longlong *)self->field_0x20;
            do {
              lVar13 = *plVar12;
              if (((iVar4 == *(int *)(lVar13 + 4)) &&
                  (*(int *)&param_1->field_0x8 == *(int *)(lVar13 + 8))) &&
                 (*(int *)((longlong)&param_1->field_0x8 + 4) == *(int *)(lVar13 + 0xc))) {
                local_78[*(uint *)(lVar13 + 0x10)] = uVar3;
              }
              uVar3 = uVar3 + 1;
              plVar12 = plVar12 + 1;
            } while (uVar3 < *(uint *)&self->field_0xc);
          }
          puVar8 = local_78;
          lVar13 = 4;
          do {
            if (*puVar8 != 0xffffffff) {
              local_78[uVar11] = *puVar8;
              uVar11 = (ulonglong)((int)uVar11 + 1);
            }
            puVar8 = puVar8 + 1;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
          local_84[1] = 0;
          local_98 = 1;
          iVar4 = (*self->vftable->DestMask)(self,local_78,uVar11,local_84 + 1);
          if (iVar4 < 0) {
            return iVar4;
          }
        }
        local_88 = 0;
        local_84[0] = 0;
        iVar4 = (*self->vftable->FindInput)(self,param_1,local_84,&local_88);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->EmitDest)
                          (self,((local_88 | 0xfffffff8) << 0x14 | local_88 & 0x18) << 8 |
                                local_84[0] & 0x7ff,0xf0000,0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (*self->vftable->EmitSize)(self);
        if (iVar4 < 0) {
          return iVar4;
        }
        lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self);
        if (lVar2 < 0) {
          return lVar2;
        }
        if (param_2 != (ulong *)0x0) {
          *param_2 = uVar10;
        }
        goto LAB_180133638;
      }
    }
    else {
      if (uVar1 == 8) goto LAB_18013343a;
      if (uVar1 != 9) {
        if (uVar1 == 10) {
          uVar10 = 9;
        }
        else if (uVar1 == 0xb) {
          uVar10 = 10;
        }
        else if (uVar1 == 0xc) {
          uVar10 = 0xb;
        }
        else if (uVar1 == 0xd) {
          uVar10 = 0xc;
        }
        else {
          if (uVar1 != 0xe) goto LAB_180133444;
          uVar10 = 0xd;
        }
        goto LAB_18013343a;
      }
      uVar10 = 8;
      if (uVar3 == 0) goto LAB_1801334d0;
    }
LAB_180133444:
    lVar2 = -0x7fffbffb;
  }
  else {
    if (*(int *)&param_1->field_0x78 != -1) {
      if (uVar1 != 0xffff) {
        pDVar5 = CShaderProgram__FindSemantic((CShaderProgram *)self,uVar1);
        local_98 = uVar3;
        StringCbPrintfA((char *)local_68,0x20,"v_%s%d",*(undefined8 *)pDVar5);
        local_49 = 0;
        pCVar9 = local_68;
        lVar2 = CFragmentRegisterAllocator__AddElement
                          ((CFragmentRegisterAllocator *)&self->field_0x260,(char *)pCVar9,
                           *(uint *)((longlong)&param_1->field_0x8 + 4),1);
        if (lVar2 < 0) {
          return lVar2;
        }
        *(int *)&self->field_0x298 = *(int *)&self->field_0x298 + 1;
        if ((((*(byte *)((longlong)&self->field_0xf0 + 4) & 1) != 0) &&
            (lVar13 = param_1->field_0x60, lVar13 != 0)) &&
           ((*(int *)(lVar13 + 8) == 6 &&
            (lVar13 = *(longlong *)(lVar13 + 0x28), *(int *)(lVar13 + 8) == 3)))) {
          lVar6 = -1;
          do {
            lVar6 = lVar6 + 1;
          } while (*(char *)(*(longlong *)(lVar13 + 0x28) + lVar6) != '\0');
          uVar3 = (int)lVar6 + 3;
          pcVar7 = operator_new((ulonglong)uVar3,pCVar9);
          if (pcVar7 == (char *)0x0) {
            return -0x7ff8fff2;
          }
          StringCbPrintfA(pcVar7,(ulonglong)uVar3,"n_%s",*(undefined8 *)(lVar13 + 0x28));
          lVar2 = CFragmentRegisterAllocator__AddElement
                            ((CFragmentRegisterAllocator *)&self->field_0x260,pcVar7,
                             *(uint *)((longlong)&param_1->field_0x8 + 4),1);
          BasePrivate__Delete(pcVar7);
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
LAB_180133638:
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CVSProgram__EmitInstructions
// Address: 180133670   Size: 1244 bytes
// Mangled: ?EmitInstructions@CVSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CVSProgram__EmitInstructions(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__EmitInstructions(CVSProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulong in_stack_ffffffffffffffe8;
  int in_stack_fffffffffffffff0;
  
  uVar7 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      *(int *)&self->field_0x140 = (int)uVar7;
      self->field_0x148 = *(undefined8 *)(self->field_0x28 + uVar7 * 8);
      CShaderProgram__SortInstruction((CShaderProgram *)self);
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
    } while (uVar8 < *(uint *)&self->field_0x10);
  }
  uVar7 = 0;
  do {
    uVar8 = (uint)uVar7;
    if (*(uint *)&self->field_0x10 <= uVar8) {
      return 0;
    }
    *(uint *)&self->field_0x140 = uVar8;
    puVar1 = *(uint **)(self->field_0x28 + uVar7 * 8);
    self->field_0x148 = puVar1;
    lVar2 = *(longlong *)(puVar1 + 0x16);
    if ((lVar2 != 0) && (*(int *)(lVar2 + 8) == 0xd)) {
      self->field_0x150 = lVar2 + 0x50;
    }
    if ((*(ushort *)&self->field_0xf0 < 0x200) && ((*puVar1 & 0xfff00000) != 0)) {
      for (uVar7 = 0; (uint)uVar7 < puVar1[1]; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
        uVar4 = *(uint *)(*(longlong *)
                           (self->field_0x20 +
                           (ulonglong)*(uint *)(*(longlong *)(puVar1 + 2) + uVar7 * 4) * 8) + 8);
        if (uVar4 != 0xffffffff) {
          lVar3 = D3DXShader__CVSProgram__EmitAddress(self,uVar4);
          if (lVar3 < 0) {
            return lVar3;
          }
          break;
        }
      }
    }
    puVar1 = (uint *)self->field_0x148;
    uVar4 = *puVar1 & 0xfff00000;
    if (uVar4 < 0x70600001) {
      if (uVar4 == 0x70600000) {
LAB_180133934:
        iVar5 = CShaderProgram__EmitMAT((CShaderProgram *)self);
        goto LAB_180133b0a;
      }
      if (0x20300000 < uVar4) {
        if (uVar4 < 0x50300001) {
          if (uVar4 == 0x50300000) {
            iVar5 = CShaderProgram__EmitSINCOS((CShaderProgram *)self);
          }
          else {
            if (uVar4 == 0x20400000) {
              uVar6 = 2;
            }
            else {
              if (uVar4 != 0x20500000) {
                if (uVar4 == 0x20700000) {
                  iVar5 = CShaderProgram__EmitENDIF((CShaderProgram *)self);
                }
                else {
                  if (uVar4 == 0x20800000) goto LAB_180133b11;
                  if (uVar4 == 0x20900000) goto LAB_180133802;
                  if (uVar4 != 0x50000000) {
                    if (uVar4 != 0x50100000) goto LAB_180133b18;
                    uVar6 = 0x10;
                    goto LAB_180133866;
                  }
                  iVar5 = CShaderProgram__EmitDOT((CShaderProgram *)self);
                }
                goto LAB_180133b0a;
              }
              uVar6 = 5;
            }
LAB_180133866:
            iVar5 = CShaderProgram__EmitInstSimple((CShaderProgram *)self,uVar6,(int)puVar1);
          }
        }
        else {
          if (uVar4 == 0x70000000) {
            uVar6 = 0x23;
            goto LAB_180133866;
          }
          if (uVar4 == 0x70100000) {
            iVar5 = CShaderProgram__EmitLRP((CShaderProgram *)self);
          }
          else if (uVar4 == 0x70200000) {
            iVar5 = CShaderProgram__EmitNRM((CShaderProgram *)self);
          }
          else {
            if ((uVar4 != 0x70300000) && (uVar4 != 0x70400000)) {
              if (uVar4 != 0x70500000) goto LAB_180133b18;
              goto LAB_180133934;
            }
            iVar5 = CShaderProgram__EmitMAD((CShaderProgram *)self);
          }
        }
        goto LAB_180133b0a;
      }
      if (uVar4 == 0x20300000) {
        uVar6 = 0xd;
        goto LAB_180133866;
      }
      if (0x10700000 < uVar4) {
        if (uVar4 == 0x10f00000) {
LAB_180133a43:
          iVar5 = CShaderProgram__EmitIF((CShaderProgram *)self);
        }
        else {
          if (uVar4 != 0x11200000) {
            if (uVar4 == 0x11300000) goto LAB_180133b11;
            if (uVar4 != 0x11500000) {
              if (uVar4 == 0x20000000) {
                uVar6 = 10;
              }
              else if (uVar4 == 0x20100000) {
                uVar6 = 0xb;
              }
              else {
                if (uVar4 != 0x20200000) goto LAB_180133b18;
                uVar6 = 0xc;
              }
              goto LAB_180133866;
            }
          }
LAB_180133802:
          iVar5 = CShaderProgram__EmitMOV((CShaderProgram *)self);
        }
        goto LAB_180133b0a;
      }
      if (uVar4 == 0x10700000) {
        uVar6 = 7;
LAB_1801337d0:
        iVar5 = CShaderProgram__EmitInstScalar
                          ((CShaderProgram *)self,uVar6,*(uint **)(puVar1 + 6),
                           *(uint **)(puVar1 + 2),puVar1[4],puVar1[1],in_stack_ffffffffffffffe8,
                           in_stack_fffffffffffffff0);
        goto LAB_180133b0a;
      }
      if (uVar4 != 0) {
        if (uVar4 == 0x10000000) goto LAB_180133802;
        if (uVar4 == 0x10100000) {
          iVar5 = CShaderProgram__EmitNEG((CShaderProgram *)self);
        }
        else {
          if (uVar4 == 0x10300000) {
            uVar6 = 6;
            goto LAB_1801337d0;
          }
          if (uVar4 == 0x10400000) {
            uVar6 = 0x13;
            goto LAB_180133866;
          }
          if (uVar4 == 0x10500000) {
            iVar5 = VSEmitEXP(self);
          }
          else {
            if (uVar4 != 0x10600000) goto LAB_180133b18;
            iVar5 = VSEmitLOG(self);
          }
        }
        goto LAB_180133b0a;
      }
    }
    else {
      if (uVar4 < 0x73a00001) {
        if (uVar4 == 0x73a00000) {
LAB_180133a36:
          iVar5 = CShaderProgram__EmitANDIF((CShaderProgram *)self);
        }
        else if (uVar4 < 0x73300001) {
          if (uVar4 == 0x73300000) {
LAB_1801339c8:
            iVar5 = CShaderProgram__EmitANDELSE((CShaderProgram *)self);
          }
          else {
            if (uVar4 == 0x70700000) goto LAB_180133934;
            if (uVar4 == 0x70900000) {
              uVar6 = 0x11;
              goto LAB_180133866;
            }
            if (uVar4 == 0x70d00000) {
              iVar5 = CShaderProgram__EmitPOW((CShaderProgram *)self);
            }
            else if (uVar4 == 0x71000000) {
              iVar5 = VSEmitFRC(self);
            }
            else {
              if (uVar4 == 0x73000000) {
                iVar5 = 0;
              }
              else {
                if (uVar4 == 0x73100000) goto LAB_1801339c8;
                if (uVar4 != 0x73200000) goto LAB_180133b18;
                iVar5 = 1;
              }
              iVar5 = CShaderProgram__EmitANDIFBOOL((CShaderProgram *)self,iVar5);
            }
          }
        }
        else {
          if (uVar4 != 0x73400000) {
            if ((((uVar4 == 0x73500000) || (uVar4 == 0x73600000)) || (uVar4 == 0x73700000)) ||
               (uVar4 == 0x73800000)) goto LAB_180133a43;
            if (uVar4 != 0x73900000) goto LAB_180133b18;
            goto LAB_180133a36;
          }
          iVar5 = CShaderProgram__EmitANDENDIF((CShaderProgram *)self);
        }
      }
      else if (uVar4 < 0x74200001) {
        if (uVar4 == 0x74200000) {
          iVar5 = CShaderProgram__EmitLOOP((CShaderProgram *)self);
        }
        else {
          if ((uVar4 == 0x73b00000) || (uVar4 == 0x73c00000)) goto LAB_180133a36;
          if (((uVar4 == 0x73d00000) || (uVar4 == 0x73e00000)) ||
             ((uVar4 == 0x73f00000 || (uVar4 == 0x74000000)))) goto LAB_1801339c8;
          if (uVar4 != 0x74100000) goto LAB_180133b18;
          iVar5 = CShaderProgram__EmitLOOP_INC((CShaderProgram *)self);
        }
      }
      else if ((((uVar4 == 0x74400000) || (uVar4 == 0x74500000)) || (uVar4 == 0x74600000)) ||
              (uVar4 == 0x74700000)) {
        if ((*(byte *)&self->field_0x88 & 4) == 0) goto LAB_180133b18;
        iVar5 = CShaderProgram__EmitBREAK((CShaderProgram *)self);
      }
      else if (uVar4 == 0x74a00000) {
        iVar5 = CShaderProgram__EmitENDLOOP_INC((CShaderProgram *)self);
      }
      else {
        if (uVar4 != 0x74b00000) goto LAB_180133b18;
        iVar5 = CShaderProgram__EmitENDLOOP((CShaderProgram *)self);
      }
LAB_180133b0a:
      if (iVar5 == -0x7fffbfff) {
LAB_180133b18:
        CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x11b4,
                        "cannot map expression to vertex shader instruction set");
        return -0x7fffbfff;
      }
    }
LAB_180133b11:
    uVar7 = (ulonglong)(uVar8 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CVSProgram__EmitSize
// Address: 180133b60   Size: 47 bytes
// Mangled: ?EmitSize@CVSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CVSProgram__EmitSize(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__EmitSize(CVSProgram *self)

{
  uint *puVar1;
  
  if (0x1ff < *(ushort *)&self->field_0xf0) {
    puVar1 = (uint *)(self->field_0x160 + (ulonglong)*(uint *)&self->field_0x170 * 4);
    *puVar1 = *puVar1 | ((*(int *)&self->field_0x168 - *(uint *)&self->field_0x170) + -1) *
                        0x1000000;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__EmitSrc
// Address: 180133ba0   Size: 174 bytes
// Mangled: ?EmitSrc@CVSProgram@D3DXShader@@MEAAJKKK@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CVSProgram__EmitSrc(unsigned long,unsigned
   long,unsigned long) __ptr64 */

long __thiscall
D3DXShader__CVSProgram__EmitSrc(CVSProgram *self,ulong param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  longlong lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  lVar3 = CShaderProgram__EmitReg((CShaderProgram *)self,param_1 | param_2);
  if (-1 < lVar3) {
    if ((((param_1 | param_2) >> 0xd & 1) != 0) && (0x1ff < *(ushort *)&self->field_0xf0)) {
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_3 * 8);
      if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
          0x10) == 0) {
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
      }
      else {
        uVar5 = 0xf0e40800;
      }
      CShaderProgram__EmitReg((CShaderProgram *)self,uVar5);
    }
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CVSProgram__FindInput
// Address: 180133cb0   Size: 120 bytes
// Mangled: ?FindInput@CVSProgram@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CVSProgram__FindInput(class D3DXShader__CArgument *
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

long __thiscall
D3DXShader__CVSProgram__FindInput(CVSProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  if (iVar1 == 0xffff) {
    *param_3 = 0;
    uVar2 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  }
  else {
    *param_3 = 1;
    uVar2 = *(ulong *)((longlong)&param_1->field_0x8 + 4);
  }
  *param_2 = uVar2;
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__FindOutput
// Address: 180133d30   Size: 250 bytes
// Mangled: ?FindOutput@CVSProgram@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1PEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CVSProgram__FindOutput(class D3DXShader__CArgument *
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64,int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CVSProgram__FindOutput
          (CVSProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = (*self->vftable->SemanticType)(self,*(undefined4 *)&param_1->field_0x78);
  uVar2 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)&param_1->field_0x78);
  *param_2 = uVar2;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (iVar1 == 1) {
    if (*param_2 == 0) {
      *param_3 = 4;
      *param_2 = 0;
      return 0;
    }
    return -0x7fffbffb;
  }
  if (iVar1 == 5) {
    if (*param_2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 4;
    *param_2 = 2;
  }
  else {
    if (iVar1 != 0xc) {
      if (iVar1 == 0xb) {
        if (*param_2 < 2) {
          *param_3 = 5;
          return 0;
        }
        return -0x7fffbffb;
      }
      if (iVar1 == 6) {
        if (*param_2 < 8) {
          *param_3 = 6;
          return 0;
        }
        return -0x7fffbffb;
      }
      if (iVar1 == 0xffff) {
        *param_3 = 0;
        return 0;
      }
      return -0x7fffbffb;
    }
    if (*param_2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 4;
    *param_2 = 1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__GenerateCode
// Address: 180133e40   Size: 28 bytes
// Mangled: ?GenerateCode@CVSProgram@D3DXShader@@UEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CVSProgram__GenerateCode(struct ID3DXBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CVSProgram__GenerateCode(CVSProgram *self,ID3DXBuffer **param_1)

{
  long lVar1;
  
  *(uint *)&self->field_0x1b8 = (uint)(0x100 < *(ushort *)&self->field_0xf0);
  lVar1 = CShaderProgram__GenerateCode((CShaderProgram *)self,param_1);
  return lVar1;
}

// ==========================================================================
// D3DXShader__CVSProgram__InitCaps
// Address: 180133e70   Size: 434 bytes
// Mangled: ?InitCaps@CVSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CVSProgram__InitCaps(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__InitCaps(CVSProgram *self)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar2 = *(uint *)&self->field_0x88;
  iVar1 = *(int *)&self->field_0xf0;
  *(int *)&self->field_0x158 = iVar1;
  *(uint *)&self->field_0x88 = uVar2 | 0x40;
  if (iVar1 == -0x1feff) {
    uVar3 = *(uint *)((longlong)&self->field_0x80 + 4) | 0x1000000;
    *(undefined4 *)((longlong)&self->field_0x78 + 4) = 10;
    uVar2 = uVar2 | 0x2042;
  }
  else {
    if (iVar1 != -0x1fe00) {
      if (iVar1 == -0x1fdfe) {
        uVar3 = *(uint *)((longlong)&self->field_0x80 + 4) | 0x40200100;
        *(undefined4 *)&self->field_0x78 = 0x10;
        *(undefined4 *)&self->field_0x58 = 0x10;
        *(undefined4 *)&self->field_0x80 = 0xff;
        uVar2 = uVar2 | 0x44;
        *(undefined4 *)(self->pad_0x60 + 0xc) = 8;
        *(undefined4 *)&self->field_0x48 = 1;
        uVar4 = 0xd;
        *(undefined4 *)((longlong)&self->field_0x78 + 4) = 1;
        *(undefined4 *)((longlong)&self->field_0x70 + 4) = 1;
        *(undefined4 *)&self->field_0x70 = 0x18;
        *(undefined4 *)&self->field_0xf0 = 0xfffe0201;
      }
      else {
        if (iVar1 != -0x1fd01) {
          CProgram__Error((CProgram *)self,(CNode *)0x0,0,
                          "internal error: no profile exists for self vertex shader version");
          return -0x7fffbffb;
        }
        *(undefined4 *)&self->field_0x80 = 0xff;
        *(undefined4 *)(self->pad_0x60 + 0xc) = 0x10;
        *(undefined4 *)&self->field_0x78 = 0x800;
        *(undefined4 *)&self->field_0x58 = 0x800;
        uVar3 = *(uint *)((longlong)&self->field_0x80 + 4) | 0x40200100;
        *(undefined4 *)&self->field_0x48 = 1;
        *(undefined4 *)((longlong)&self->field_0x78 + 4) = 1;
        uVar4 = 0x20;
        uVar2 = uVar2 | 0x44;
        *(undefined4 *)&self->field_0x70 = 0x18;
        *(undefined4 *)((longlong)&self->field_0x70 + 4) = 4;
      }
      goto LAB_180133fe7;
    }
    uVar3 = *(uint *)((longlong)&self->field_0x80 + 4) | 0x200100;
    *(undefined4 *)&self->field_0x78 = 0x10;
    *(undefined4 *)&self->field_0x58 = 0x10;
    *(undefined4 *)&self->field_0x80 = 0xff;
    uVar2 = uVar2 | 0x42;
    *(undefined4 *)(self->pad_0x60 + 0xc) = 8;
    *(undefined4 *)&self->field_0x48 = 1;
    *(undefined4 *)((longlong)&self->field_0x78 + 4) = 1;
    *(undefined4 *)((longlong)&self->field_0x70 + 4) = 1;
  }
  uVar4 = 0xc;
LAB_180133fe7:
  *(uint *)((longlong)&self->field_0x80 + 4) = uVar3;
  *(uint *)&self->field_0x88 = uVar2 | 0x300;
  *(uint *)((longlong)&self->field_0x80 + 4) = uVar3 | 0x40;
  *(undefined4 *)&self->field_0x50 = 0x2000;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = uVar4;
  *(undefined4 *)&self->field_0x40 = 0x10;
  *(undefined4 *)((longlong)&self->field_0x58 + 4) = 0x10;
  *(undefined4 *)&self->field_0x258 = uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__PatternMatch
// Address: 180134030   Size: 700 bytes
// Mangled: ?PatternMatch@CVSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CVSProgram__PatternMatch(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__PatternMatch(CVSProgram *self)

{
  uint *puVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if (*(int *)((longlong)&self->field_0x70 + 4) != 0) {
    bVar2 = false;
    *(undefined4 *)&self->field_0x140 = 0;
    uVar6 = 0;
    while ((uint)uVar6 < *(uint *)&self->field_0x10) {
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x20800000) {
        lVar3 = CShaderProgram__MatchENDWHILE((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
        bVar2 = (bool)(bVar2 | lVar3 == 0);
      }
      *(int *)&self->field_0x140 = *(int *)&self->field_0x140 + 1;
      uVar6 = (ulonglong)*(uint *)&self->field_0x140;
    }
    if (bVar2) {
      CShaderProgram__Reset((CShaderProgram *)self);
    }
  }
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) == 0) {
    uVar6 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        *(int *)&self->field_0x140 = (int)uVar6;
        self->field_0x148 = *(undefined8 *)(self->field_0x28 + uVar6 * 8);
        lVar3 = VSMatchDST(self);
        if (lVar3 == 0) {
          CShaderProgram__Reset((CShaderProgram *)self);
        }
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)&self->field_0x10);
    }
    uVar6 = 0;
    while (uVar7 = (uint)uVar6, uVar7 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar7;
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x50000000) && (lVar3 = VSMatchDOT(self), lVar3 < 0)) {
        return lVar3;
      }
      uVar6 = (ulonglong)(uVar7 + 1);
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar6 = 0;
    while (uVar7 = (uint)uVar6, uVar7 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar7;
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      uVar4 = *puVar1 & 0xfff00000;
      if (((((uVar4 == 0x10300000) || (uVar4 == 0x10500000)) || (uVar4 == 0x10600000)) ||
          ((uVar4 == 0x10700000 || (uVar4 == 0x50000000)))) &&
         (lVar3 = CShaderProgram__MatchRepMov((CShaderProgram *)self), lVar3 < 0)) {
        return lVar3;
      }
      uVar6 = (ulonglong)(uVar7 + 1);
    }
  }
  if (*(int *)&self->field_0x48 != 0) {
    bVar2 = false;
    uVar7 = 0;
    while (!bVar2) {
      if (0xf < uVar7) goto LAB_180134220;
      uVar4 = *(uint *)&self->field_0x10;
      bVar2 = true;
      for (uVar6 = 0; (uint)uVar6 < uVar4; uVar6 = (ulonglong)((uint)uVar6 + 1)) {
        self->field_0x148 = *(undefined8 *)(self->field_0x28 + uVar6 * 8);
        lVar3 = CShaderProgram__ResolveAddress((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
        bVar2 = (bool)(bVar2 & lVar3 != 0);
        uVar5 = CBaseProgram__CopyInstruction
                          ((CBaseProgram *)self,(CInstruction *)self->field_0x148);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        *(undefined4 *)self->field_0x148 = 0;
      }
      lVar3 = CProgram__CompactInstructions((CProgram *)self);
      if (lVar3 < 0) {
        return lVar3;
      }
      uVar7 = uVar7 + 1;
    }
    if (0xf < uVar7) {
LAB_180134220:
      uVar7 = *(uint *)&self->field_0x10;
      bVar2 = true;
      for (uVar6 = 0; (uint)uVar6 < uVar7; uVar6 = (ulonglong)((uint)uVar6 + 1)) {
        self->field_0x148 = *(undefined8 *)(self->field_0x28 + uVar6 * 8);
        lVar3 = CShaderProgram__ResolveAddress((CShaderProgram *)self);
        if (lVar3 < 0) {
          return lVar3;
        }
        if (lVar3 == 0) {
          CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x11c9,
                          "relative address refrences too deep");
          bVar2 = false;
        }
        uVar4 = CBaseProgram__CopyInstruction
                          ((CBaseProgram *)self,(CInstruction *)self->field_0x148);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        *(undefined4 *)self->field_0x148 = 0;
      }
      lVar3 = CProgram__CompactInstructions((CProgram *)self);
      if (lVar3 < 0) {
        return lVar3;
      }
      if (!bVar2) {
        return -0x7fffbffb;
      }
    }
  }
  if (*(int *)&self->field_0x78 != 0) {
    lVar3 = CShaderProgram__ResolveFlowControl((CShaderProgram *)self);
    if (lVar3 < 0) {
      return lVar3;
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    lVar3 = CProgram__CompactArguments((CProgram *)self);
    if (lVar3 < 0) {
      return lVar3;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__Translate
// Address: 180134300   Size: 1373 bytes
// Mangled: ?Translate@CVSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CVSProgram__Translate(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__Translate(CVSProgram *self)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = 0;
  while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar5;
    puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
    self->field_0x148 = puVar1;
    if ((*puVar1 & 0xfff00000) == 0x10400000) {
      if ((*(uint *)&self->field_0x88 & 0x2000) != 0) {
        *puVar1 = puVar1[4] & 0xfffff | 0x71000000;
      }
    }
    else if (((*puVar1 & 0xfff00000) == 0x11400000) &&
            (lVar2 = CShaderProgram__MatchBREAK((CShaderProgram *)self), lVar2 < 0)) {
      return lVar2;
    }
    uVar6 = (ulonglong)(uVar5 + 1);
  }
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) == 0) {
    uVar6 = 0;
    while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar5;
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x10100000) {
        iVar4 = CShaderProgram__MatchNEG((CShaderProgram *)self,1);
LAB_180134452:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar3 == 0x10500000) {
          if (*(ushort *)&self->field_0xf0 < 0x200) {
LAB_180134444:
            iVar4 = 1;
          }
          else {
            iVar4 = CShaderProgram__MatchPOW((CShaderProgram *)self);
          }
          goto LAB_180134452;
        }
        if (uVar3 == 0x10f00000) {
          iVar4 = CShaderProgram__MatchIF2((CShaderProgram *)self);
          goto LAB_180134452;
        }
        if (uVar3 == 0x11400000) {
          iVar4 = CShaderProgram__MatchBREAK((CShaderProgram *)self);
          goto LAB_180134452;
        }
        if (uVar3 == 0x20100000) {
          if (*(ushort *)&self->field_0xf0 < 0x200) goto LAB_180134444;
          iVar4 = CShaderProgram__MatchMAX((CShaderProgram *)self);
          goto LAB_180134452;
        }
        if (uVar3 == 0x20400000) {
          iVar4 = CShaderProgram__MatchComplexMad((CShaderProgram *)self,(int)puVar1);
          goto LAB_180134452;
        }
        if (uVar3 == 0x20500000) {
          iVar4 = CShaderProgram__MatchRepeatedNRM((CShaderProgram *)self);
          goto LAB_180134452;
        }
      }
      uVar6 = (ulonglong)(uVar5 + 1);
    }
    lVar2 = CProgram__RemoveDeadCode((CProgram *)self);
    if (lVar2 < 0) {
      return lVar2;
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    uVar6 = 0;
    while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar5;
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x20500000) {
        if (0x1ff < *(ushort *)&self->field_0xf0) {
          iVar4 = CShaderProgram__MatchNRM((CShaderProgram *)self);
          goto LAB_180134528;
        }
      }
      else {
        if (uVar3 == 0x70300000) {
          if (*(ushort *)&self->field_0xf0 < 0x200) {
            iVar4 = 1;
          }
          else {
            iVar4 = CShaderProgram__MatchLRP2((CShaderProgram *)self,1);
          }
        }
        else if ((uVar3 == 0x73500000) || (uVar3 == 0x73600000)) {
          lVar2 = CShaderProgram__MatchNEEQ((CShaderProgram *)self);
          if (lVar2 < 0) {
            return lVar2;
          }
          iVar4 = CShaderProgram__MatchNEEQ2((CShaderProgram *)self);
        }
        else {
          if ((uVar3 != 0x74600000) && (uVar3 != 0x74700000)) goto LAB_180134530;
          lVar2 = CShaderProgram__MatchBREAK_NEEQ((CShaderProgram *)self);
          if (lVar2 < 0) {
            return lVar2;
          }
          iVar4 = CShaderProgram__MatchBREAK_NEEQ2((CShaderProgram *)self);
        }
LAB_180134528:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
LAB_180134530:
      uVar6 = (ulonglong)(uVar5 + 1);
    }
    uVar6 = 0;
    while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar5;
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if ((((uVar3 == 0x73500000) || (uVar3 == 0x73600000)) || (uVar3 == 0x73700000)) ||
         (uVar3 == 0x73800000)) {
        iVar4 = CShaderProgram__MatchIFCOND((CShaderProgram *)self);
LAB_1801345a0:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if (((uVar3 == 0x74400000) || (uVar3 == 0x74500000)) ||
              ((uVar3 == 0x74600000 || (uVar3 == 0x74700000)))) {
        iVar4 = CShaderProgram__MatchBREAK_COND((CShaderProgram *)self);
        goto LAB_1801345a0;
      }
      uVar6 = (ulonglong)(uVar5 + 1);
    }
    uVar6 = 0;
    while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
      *(uint *)&self->field_0x140 = uVar5;
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x73700000) &&
         (lVar2 = CShaderProgram__MatchNEZero((CShaderProgram *)self), lVar2 < 0)) {
        return lVar2;
      }
      uVar6 = (ulonglong)(uVar5 + 1);
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar6 = 0;
  while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar5;
    puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
    self->field_0x148 = puVar1;
    uVar3 = *puVar1 & 0xfff00000;
    if ((uVar3 == 0x74600000) || (uVar3 == 0x74700000)) {
      lVar2 = CShaderProgram__MatchBREAK_NEEQ((CShaderProgram *)self);
      if (lVar2 < 0) {
        return lVar2;
      }
      lVar2 = CShaderProgram__MatchBREAK_NEEQ2((CShaderProgram *)self);
      if (lVar2 < 0) {
        return lVar2;
      }
    }
    uVar6 = (ulonglong)(uVar5 + 1);
  }
  uVar6 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      *(int *)&self->field_0x140 = (int)uVar6;
      puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = puVar1;
      uVar5 = *puVar1 & 0xfff00000;
      if ((((uVar5 == 0x74400000) || (uVar5 == 0x74500000)) || (uVar5 == 0x74600000)) ||
         (uVar5 == 0x74700000)) {
        CShaderProgram__MatchBREAK_COND((CShaderProgram *)self);
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)&self->field_0x10);
  }
  uVar6 = 0;
  while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar5;
    puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
    self->field_0x148 = puVar1;
    if (((*puVar1 & 0xfff00000) == 0x20900000) &&
       (lVar2 = CShaderProgram__FoldBreak((CShaderProgram *)self), lVar2 < 0)) {
      return lVar2;
    }
    uVar6 = (ulonglong)(uVar5 + 1);
  }
  uVar6 = 0;
  while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar5;
    puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
    self->field_0x148 = puVar1;
    if (((*puVar1 & 0xfff00000) == 0x11400000) &&
       (lVar2 = CShaderProgram__MatchBREAK2((CShaderProgram *)self), lVar2 < 0)) {
      return lVar2;
    }
    uVar6 = (ulonglong)(uVar5 + 1);
  }
  uVar6 = 0;
  while (uVar5 = (uint)uVar6, uVar5 < *(uint *)&self->field_0x10) {
    *(uint *)&self->field_0x140 = uVar5;
    puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
    self->field_0x148 = puVar1;
    if ((((*puVar1 & 0xfff00000) == 0x70300000) && (0x1ff < *(ushort *)&self->field_0xf0)) &&
       (lVar2 = CShaderProgram__MatchLRP2((CShaderProgram *)self,0), lVar2 < 0)) {
      return lVar2;
    }
    uVar6 = (ulonglong)(uVar5 + 1);
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  uVar6 = 0;
  do {
    uVar5 = (uint)uVar6;
    if (*(uint *)&self->field_0x10 <= uVar5) {
      CShaderProgram__Reset((CShaderProgram *)self);
      uVar6 = 0;
      while( true ) {
        uVar5 = (uint)uVar6;
        if (*(uint *)&self->field_0x10 <= uVar5) {
          lVar2 = CProgram__RemoveDeadCode((CProgram *)self);
          if ((((-1 < lVar2) &&
               (lVar2 = CProgram__RemoveDuplicateArguments((CProgram *)self), -1 < lVar2)) &&
              (lVar2 = CProgram__CompactInstructions((CProgram *)self), -1 < lVar2)) &&
             (lVar2 = CProgram__CompactArguments((CProgram *)self), -1 < lVar2)) {
            CShaderProgram__Reset((CShaderProgram *)self);
            lVar2 = 0;
          }
          return lVar2;
        }
        *(uint *)&self->field_0x140 = uVar5;
        puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
        self->field_0x148 = puVar1;
        if (((*puVar1 & 0xfff00000) == 0x50300000) &&
           (lVar2 = CShaderProgram__MatchSINCOS((CShaderProgram *)self), lVar2 < 0)) break;
        uVar6 = (ulonglong)(uVar5 + 1);
      }
      return lVar2;
    }
    *(uint *)&self->field_0x140 = uVar5;
    puVar1 = *(uint **)(self->field_0x28 + uVar6 * 8);
    self->field_0x148 = puVar1;
    uVar3 = *puVar1 & 0xfff00000;
    if (((uVar3 == 0x10300000) || (uVar3 == 0x10500000)) ||
       ((uVar3 == 0x10600000 || ((uVar3 == 0x10700000 || (uVar3 == 0x50000000)))))) {
      iVar4 = CShaderProgram__MatchRepMov((CShaderProgram *)self);
LAB_1801347c0:
      if (iVar4 < 0) {
        return iVar4;
      }
    }
    else if (uVar3 == 0x70300000) {
      if (*(ushort *)&self->field_0xf0 < 0x200) {
        iVar4 = 1;
      }
      else {
        iVar4 = CShaderProgram__MatchLRP((CShaderProgram *)self);
      }
      goto LAB_1801347c0;
    }
    uVar6 = (ulonglong)(uVar5 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CVSProgram__VSEmitEXP
// Address: 180134864   Size: 767 bytes
// Mangled: ?VSEmitEXP@CVSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CVSProgram__VSEmitEXP(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__VSEmitEXP(CVSProgram *self)

{
  longlong lVar1;
  byte *pbVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  ulonglong uVar6;
  ulong uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 auStackY_98[32];
  ulong in_stack_ffffffffffffff98;
  int in_stack_ffffffffffffffa0;
  ulong in_stack_ffffffffffffffa8;
  ulong in_stack_ffffffffffffffb8;
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_98;
  lVar1 = self->field_0x148;
  uVar10 = 0;
  uVar8 = *(uint *)(lVar1 + 0x10);
  if (uVar8 != 0) {
    puVar9 = *(uint **)(lVar1 + 0x18);
    puVar11 = puVar9;
    do {
      if ((**(uint **)(self->field_0x20 + (ulonglong)*puVar11 * 8) & 0x2000000) == 0) break;
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar10 < uVar8);
    if (uVar10 < uVar8) {
      uVar10 = *(uint *)(lVar1 + 4);
      uVar7 = 0xe;
      goto LAB_1801348df;
    }
  }
  uVar10 = *(uint *)(lVar1 + 4);
  if (*(ushort *)&self->field_0xf0 < 0x200) {
    bVar3 = false;
    if (uVar10 < uVar8) {
      iVar5 = (*self->vftable->TempRegister)(self,*(undefined4 *)&self->field_0x140,local_38,4);
      if (iVar5 < 0) {
        return iVar5;
      }
      lVar4 = CShaderProgram__EmitInstComplex
                        ((CShaderProgram *)self,0x4e,local_38 + 2,1,
                         *(uint **)(self->field_0x148 + 8),(uint *)0x0,(uint *)0x0,1,
                         in_stack_ffffffffffffffa8,0,in_stack_ffffffffffffffb8,0);
      if (lVar4 < 0) {
        return lVar4;
      }
      lVar1 = self->field_0x148;
      uVar10 = 0;
      uVar8 = 0;
      if (*(int *)(lVar1 + 0x10) != 0) {
        do {
          uVar6 = (ulonglong)uVar10;
          uVar10 = uVar10 + 1;
          local_38[uVar6] = local_38[2];
          uVar8 = *(uint *)(lVar1 + 0x10);
        } while (uVar10 < uVar8);
      }
      lVar4 = CShaderProgram__EmitInstComplex
                        ((CShaderProgram *)self,1,*(uint **)(lVar1 + 0x18),uVar8,local_38,
                         (uint *)0x0,(uint *)0x0,uVar8,in_stack_ffffffffffffffa8,0,
                         in_stack_ffffffffffffffb8,0);
      if (lVar4 < 0) {
        return lVar4;
      }
    }
    else {
      for (uVar8 = 0; lVar1 = self->field_0x148, uVar8 < *(uint *)(lVar1 + 0x10); uVar8 = uVar8 + 1)
      {
        puVar9 = (uint *)(*(longlong *)(lVar1 + 0x18) + (ulonglong)uVar8 * 4);
        puVar11 = (uint *)(*(longlong *)(lVar1 + 8) + (ulonglong)uVar8 * 4);
        pbVar2 = *(byte **)(self->field_0x20 + (ulonglong)*puVar11 * 8);
        iVar5 = *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar9 * 8) + 0x10);
        if (iVar5 == 0) {
          if ((*pbVar2 & 2) == 0) goto LAB_180134aa7;
LAB_180134a57:
          uVar7 = 0x4e;
        }
        else {
          if ((iVar5 == 2) || ((iVar5 == 3 && (((byte)*(undefined4 *)pbVar2 & 0xc) == 0xc))))
          goto LAB_180134a57;
LAB_180134aa7:
          if (!bVar3) {
            iVar5 = (*self->vftable->TempRegister)
                              (self,*(undefined4 *)&self->field_0x140,local_38,4);
            if (iVar5 < 0) {
              return iVar5;
            }
            bVar3 = true;
          }
          lVar4 = CShaderProgram__EmitInstComplex
                            ((CShaderProgram *)self,0x4e,local_38 + 2,1,
                             (uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar8 * 4),
                             (uint *)0x0,(uint *)0x0,1,in_stack_ffffffffffffffa8,0,
                             in_stack_ffffffffffffffb8,0);
          if (lVar4 < 0) {
            return lVar4;
          }
          puVar11 = local_38 + 2;
          puVar9 = (uint *)(*(longlong *)(self->field_0x148 + 0x18) + (ulonglong)uVar8 * 4);
          uVar7 = 1;
        }
        lVar4 = CShaderProgram__EmitInstComplex
                          ((CShaderProgram *)self,uVar7,puVar9,1,puVar11,(uint *)0x0,(uint *)0x0,1,
                           in_stack_ffffffffffffffa8,0,in_stack_ffffffffffffffb8,0);
        if (lVar4 < 0) {
          return lVar4;
        }
      }
    }
    return 0;
  }
  puVar9 = *(uint **)(lVar1 + 0x18);
  uVar7 = 0x4e;
LAB_1801348df:
  lVar4 = CShaderProgram__EmitInstScalar
                    ((CShaderProgram *)self,uVar7,puVar9,*(uint **)(lVar1 + 8),uVar8,uVar10,
                     in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
  return lVar4;
}

// ==========================================================================
// D3DXShader__CVSProgram__VSEmitFRC
// Address: 180134b6c   Size: 1039 bytes
// Mangled: ?VSEmitFRC@CVSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CVSProgram__VSEmitFRC(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__VSEmitFRC(CVSProgram *self)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStackY_a8[32];
  uint *puVar12;
  ulong in_stack_ffffffffffffff98;
  ulong in_stack_ffffffffffffffa8;
  uint local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_a8;
  bVar2 = false;
  if (*(uint *)(self->field_0x148 + 4) < *(uint *)(self->field_0x148 + 0x10)) {
    iVar3 = (*self->vftable->TempRegister)(self,*(undefined4 *)&self->field_0x140,local_48,4);
    if (iVar3 < 0) {
      return iVar3;
    }
    lVar4 = CShaderProgram__EmitInstComplex
                      ((CShaderProgram *)self,0x4e,local_48 + 1,1,*(uint **)(self->field_0x148 + 8),
                       (uint *)0x0,(uint *)0x0,1,in_stack_ffffffffffffff98,0,
                       in_stack_ffffffffffffffa8,0);
    if (lVar4 < 0) {
      return lVar4;
    }
    lVar1 = self->field_0x148;
    uVar6 = 0;
    uVar11 = 0;
    if (*(int *)(lVar1 + 0x10) != 0) {
      do {
        uVar5 = (ulonglong)uVar6;
        uVar6 = uVar6 + 1;
        local_48[uVar5] = local_48[1];
        uVar11 = *(uint *)(lVar1 + 0x10);
      } while (uVar6 < uVar11);
    }
    lVar4 = CShaderProgram__EmitInstComplex
                      ((CShaderProgram *)self,1,*(uint **)(lVar1 + 0x18),uVar11,local_48,(uint *)0x0
                       ,(uint *)0x0,uVar11,in_stack_ffffffffffffff98,0,in_stack_ffffffffffffffa8,0);
    if (lVar4 < 0) {
      return lVar4;
    }
  }
  else {
    for (uVar11 = 0; uVar5 = 0, uVar11 < 2; uVar11 = uVar11 + 1) {
      uVar6 = 1;
      uVar10 = 2;
      while( true ) {
        lVar1 = self->field_0x148;
        uVar8 = (uint)uVar5;
        if (*(uint *)(lVar1 + 0x10) <= uVar8) break;
        puVar9 = (uint *)(*(longlong *)(lVar1 + 0x18) + uVar5 * 4);
        iVar3 = *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar9 * 8) + 0x10);
        if ((iVar3 == 1) && (uVar10 < *(uint *)(lVar1 + 0x10))) {
          if (uVar11 == 1) {
            puVar12 = (uint *)(*(longlong *)(lVar1 + 8) + uVar5 * 4);
            uVar7 = 0x4e;
LAB_180134d35:
            lVar4 = CShaderProgram__EmitInstComplex
                              ((CShaderProgram *)self,uVar7,puVar9,1,puVar12,(uint *)0x0,(uint *)0x0
                               ,1,in_stack_ffffffffffffff98,0,in_stack_ffffffffffffffa8,0);
            if (lVar4 < 0) {
              return lVar4;
            }
          }
LAB_180134d4d:
          uVar5 = (ulonglong)(uVar8 + 1);
          uVar10 = uVar10 + 1;
          uVar6 = uVar6 + 1;
        }
        else {
          if (*(uint *)(lVar1 + 0x10) <= uVar6) {
            if (uVar11 == 0) {
              if (!bVar2) {
                iVar3 = (*self->vftable->TempRegister)
                                  (self,*(undefined4 *)&self->field_0x140,local_48,4);
                if (iVar3 < 0) {
                  return iVar3;
                }
                bVar2 = true;
              }
              lVar4 = CShaderProgram__EmitInstComplex
                                ((CShaderProgram *)self,0x4e,local_48 + 1,1,
                                 (uint *)(*(longlong *)(self->field_0x148 + 8) + uVar5 * 4),
                                 (uint *)0x0,(uint *)0x0,1,in_stack_ffffffffffffff98,0,
                                 in_stack_ffffffffffffffa8,0);
              if (lVar4 < 0) {
                return lVar4;
              }
              puVar12 = local_48 + 1;
              puVar9 = (uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4);
              uVar7 = 1;
              goto LAB_180134d35;
            }
            goto LAB_180134d4d;
          }
          if ((iVar3 == 0) &&
             (*(int *)(*(longlong *)
                        (self->field_0x20 +
                        (ulonglong)*(uint *)(*(longlong *)(lVar1 + 0x18) + (ulonglong)uVar6 * 4) * 8
                        ) + 0x10) == 1)) {
            if (uVar11 == 1) {
              puVar12 = (uint *)(*(longlong *)(lVar1 + 8) + uVar5 * 4);
              uVar7 = 0x13;
LAB_180134f55:
              lVar4 = CShaderProgram__EmitInstComplex
                                ((CShaderProgram *)self,uVar7,puVar9,2,puVar12,(uint *)0x0,
                                 (uint *)0x0,2,in_stack_ffffffffffffff98,0,in_stack_ffffffffffffffa8
                                 ,0);
              if (lVar4 < 0) {
                return lVar4;
              }
            }
          }
          else if (uVar11 == 0) {
            if (!bVar2) {
              iVar3 = (*self->vftable->TempRegister)
                                (self,*(undefined4 *)&self->field_0x140,local_48,4);
              if (iVar3 < 0) {
                return iVar3;
              }
              bVar2 = true;
            }
            lVar4 = CShaderProgram__EmitInstComplex
                              ((CShaderProgram *)self,0x13,local_48,2,
                               (uint *)(*(longlong *)(self->field_0x148 + 8) + uVar5 * 4),
                               (uint *)0x0,(uint *)0x0,2,in_stack_ffffffffffffff98,0,
                               in_stack_ffffffffffffffa8,0);
            if (lVar4 < 0) {
              return lVar4;
            }
            puVar12 = local_48;
            puVar9 = (uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4);
            uVar7 = 1;
            goto LAB_180134f55;
          }
          uVar5 = (ulonglong)(uVar8 + 2);
          uVar10 = uVar10 + 2;
          uVar6 = uVar6 + 2;
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__VSEmitLOG
// Address: 180134f84   Size: 755 bytes
// Mangled: ?VSEmitLOG@CVSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CVSProgram__VSEmitLOG(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__VSEmitLOG(CVSProgram *self)

{
  longlong lVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  ulonglong uVar5;
  ulong uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 auStackY_98[32];
  ulong in_stack_ffffffffffffff98;
  int in_stack_ffffffffffffffa0;
  ulong in_stack_ffffffffffffffa8;
  ulong in_stack_ffffffffffffffb8;
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_98;
  lVar1 = self->field_0x148;
  uVar9 = 0;
  uVar7 = *(uint *)(lVar1 + 0x10);
  if (uVar7 != 0) {
    puVar8 = *(uint **)(lVar1 + 0x18);
    puVar10 = puVar8;
    do {
      if ((**(uint **)(self->field_0x20 + (ulonglong)*puVar10 * 8) & 0x2000000) == 0) break;
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar9 < uVar7);
    if (uVar9 < uVar7) {
      uVar9 = *(uint *)(lVar1 + 4);
      uVar6 = 0xf;
      goto LAB_180135006;
    }
  }
  uVar9 = *(uint *)(lVar1 + 4);
  if (*(ushort *)&self->field_0xf0 < 0x200) {
    bVar2 = false;
    if (uVar9 < uVar7) {
      iVar4 = (*self->vftable->TempRegister)(self,*(undefined4 *)&self->field_0x140,local_38,4);
      if (iVar4 < 0) {
        return iVar4;
      }
      lVar3 = CShaderProgram__EmitInstComplex
                        ((CShaderProgram *)self,0x4f,local_38 + 2,1,
                         *(uint **)(self->field_0x148 + 8),(uint *)0x0,(uint *)0x0,1,
                         in_stack_ffffffffffffffa8,0,in_stack_ffffffffffffffb8,0);
      if (lVar3 < 0) {
        return lVar3;
      }
      lVar1 = self->field_0x148;
      uVar9 = 0;
      uVar7 = 0;
      if (*(int *)(lVar1 + 0x10) != 0) {
        do {
          uVar5 = (ulonglong)uVar9;
          uVar9 = uVar9 + 1;
          local_38[uVar5] = local_38[2];
          uVar7 = *(uint *)(lVar1 + 0x10);
        } while (uVar9 < uVar7);
      }
      lVar3 = CShaderProgram__EmitInstComplex
                        ((CShaderProgram *)self,1,*(uint **)(lVar1 + 0x18),uVar7,local_38,
                         (uint *)0x0,(uint *)0x0,uVar7,in_stack_ffffffffffffffa8,0,
                         in_stack_ffffffffffffffb8,0);
      if (lVar3 < 0) {
        return lVar3;
      }
    }
    else {
      for (uVar7 = 0; lVar1 = self->field_0x148, uVar7 < *(uint *)(lVar1 + 0x10); uVar7 = uVar7 + 1)
      {
        uVar5 = (ulonglong)uVar7;
        puVar8 = (uint *)(*(longlong *)(lVar1 + 0x18) + uVar5 * 4);
        if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8) + 0x10) == 2) {
          uVar6 = 0x4f;
          puVar10 = (uint *)(*(longlong *)(lVar1 + 8) + uVar5 * 4);
        }
        else {
          if (!bVar2) {
            iVar4 = (*self->vftable->TempRegister)
                              (self,*(undefined4 *)&self->field_0x140,local_38,4);
            if (iVar4 < 0) {
              return iVar4;
            }
            bVar2 = true;
          }
          lVar3 = CShaderProgram__EmitInstComplex
                            ((CShaderProgram *)self,0x4f,local_38 + 2,1,
                             (uint *)(*(longlong *)(self->field_0x148 + 8) + uVar5 * 4),(uint *)0x0,
                             (uint *)0x0,1,in_stack_ffffffffffffffa8,0,in_stack_ffffffffffffffb8,0);
          if (lVar3 < 0) {
            return lVar3;
          }
          uVar6 = 1;
          puVar10 = local_38 + 2;
          puVar8 = (uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar5 * 4);
        }
        lVar3 = CShaderProgram__EmitInstComplex
                          ((CShaderProgram *)self,uVar6,puVar8,1,puVar10,(uint *)0x0,(uint *)0x0,1,
                           in_stack_ffffffffffffffa8,0,in_stack_ffffffffffffffb8,0);
        if (lVar3 < 0) {
          return lVar3;
        }
      }
    }
    return 0;
  }
  puVar8 = *(uint **)(lVar1 + 0x18);
  uVar6 = 0x4f;
LAB_180135006:
  lVar3 = CShaderProgram__EmitInstScalar
                    ((CShaderProgram *)self,uVar6,puVar8,*(uint **)(lVar1 + 8),uVar7,uVar9,
                     in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0);
  return lVar3;
}

// ==========================================================================
// D3DXShader__CVSProgram__VSMatchDOT
// Address: 180135280   Size: 1107 bytes
// Mangled: ?VSMatchDOT@CVSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CVSProgram__VSMatchDOT(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__VSMatchDOT(CVSProgram *self)

{
  CInstruction *pCVar1;
  longlong *plVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  CInstruction *pCVar9;
  CInstruction *pCVar10;
  CInstruction *this_00;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  __uint64 _Var15;
  CD3DXNEW *pCVar16;
  void *_Src;
  CInstruction *pCVar17;
  uint uVar18;
  ulonglong uVar19;
  uint local_res8 [2];
  uint in_stack_ffffffffffffffc8;
  
  pCVar1 = (CInstruction *)self->field_0x148;
  uVar18 = *(uint *)pCVar1->pad_0x0 & 0xfffff;
  if (uVar18 < 3) {
    return 0;
  }
  pCVar9 = CShaderProgram__FindMatch
                     ((CShaderProgram *)self,0x10000002,pCVar1,(uint *)0x0,in_stack_ffffffffffffffc8
                      ,1);
  if (((pCVar9 != (CInstruction *)0x0) ||
      (pCVar9 = CShaderProgram__FindMatch
                          ((CShaderProgram *)self,0x10000003,pCVar1,(uint *)0x0,
                           in_stack_ffffffffffffffc8,1), pCVar9 != (CInstruction *)0x0)) ||
     (pCVar9 = CShaderProgram__FindMatch
                         ((CShaderProgram *)self,0x10000004,pCVar1,(uint *)0x0,
                          in_stack_ffffffffffffffc8,1), pCVar9 != (CInstruction *)0x0)) {
    pCVar16 = *(CD3DXNEW **)(self->field_0x20 + (ulonglong)*(uint *)pCVar9->field_0x18 * 8);
    if (*(int *)(pCVar16 + 4) == *(int *)((longlong)&self->field_0x98 + 4)) {
      bVar6 = true;
      uVar11 = *(uint *)pCVar9->pad_0x0 & 0xfffff;
      uVar12 = (ulonglong)uVar11;
      if (uVar11 != 0) {
        pCVar16 = (CD3DXNEW *)pCVar9->field_0x8;
        uVar19 = (ulonglong)uVar11;
        do {
          if ((*(uint *)pCVar16 != *(uint *)pCVar1->field_0x18) ||
             (uVar12 = *(ulonglong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar16 * 8),
             (*(uint *)(uVar12 + 0x34) & 0x1ffe00) != 0)) {
            bVar6 = false;
          }
          pCVar16 = pCVar16 + 4;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
        if (!bVar6) goto LAB_18013547e;
      }
      pCVar10 = CInstruction__operator_new(uVar12,pCVar16);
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
      uVar18 = CInstruction__Initialize
                         (pCVar10,uVar18 | 0x50000000,*(uint *)(pCVar1->pad_0x0 + 4),
                          *(uint *)&pCVar9->field_0x10,0);
      if (((int)uVar18 < 0) || (uVar18 = CInstruction__Instance(pCVar10,pCVar1), (int)uVar18 < 0)) {
        CInstruction___scalar_deleting_destructor_(pCVar10,uVar18);
        return uVar18;
      }
      memcpy((void *)pCVar10->field_0x18,(void *)pCVar9->field_0x18,
             (ulonglong)*(uint *)&pCVar10->field_0x10 << 2);
      _Src = (void *)pCVar1->field_0x8;
      memcpy((void *)pCVar10->field_0x8,_Src,(ulonglong)*(uint *)(pCVar10->pad_0x0 + 4) << 2);
      *(undefined4 *)pCVar9->pad_0x0 = 0;
      if ((CInstruction *)self->field_0x148 != (CInstruction *)0x0) {
        CInstruction___scalar_deleting_destructor_((CInstruction *)self->field_0x148,(uint)_Src);
      }
      *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8) = pCVar10;
      self->field_0x148 = pCVar10;
      return 0;
    }
  }
LAB_18013547e:
  if ((uVar18 == 3) && (0x1ff < *(ushort *)&self->field_0xf0)) {
    pCVar1 = (CInstruction *)self->field_0x148;
    plVar2 = (longlong *)pCVar1->field_0x8;
    lVar13 = *plVar2 - *(longlong *)((longlong)plVar2 + 0xc);
    if (lVar13 == 0) {
      lVar13 = (ulonglong)*(uint *)(plVar2 + 1) - (ulonglong)*(uint *)((longlong)plVar2 + 0x14);
    }
    if (lVar13 == 0) {
      local_res8[0] = 0;
      pCVar9 = CShaderProgram__FindMatch
                         ((CShaderProgram *)self,0x10700001,pCVar1,(uint *)0x0,
                          in_stack_ffffffffffffffc8,1);
      if ((pCVar9 != (CInstruction *)0x0) &&
         ((pCVar10 = CShaderProgram__FindMatch
                               ((CShaderProgram *)self,0x20500003,pCVar9,local_res8,
                                in_stack_ffffffffffffffc8,1), pCVar10 != (CInstruction *)0x0 ||
          (pCVar10 = CShaderProgram__FindMatch
                               ((CShaderProgram *)self,0x20500004,pCVar9,local_res8,
                                in_stack_ffffffffffffffc8,1), pCVar10 != (CInstruction *)0x0)))) {
        puVar3 = (uint *)pCVar1->field_0x8;
        lVar13 = self->field_0x20;
        uVar18 = *(uint *)pCVar10->pad_0x0 & 0xfffff;
        uVar12 = (ulonglong)uVar18;
        lVar4 = *(longlong *)(lVar13 + (ulonglong)*puVar3 * 8);
        lVar5 = *(longlong *)(lVar13 + (ulonglong)*(uint *)pCVar10->field_0x18 * 8);
        lVar14 = *(longlong *)(pCVar10->field_0x8 + uVar12 * 4) - *(longlong *)puVar3;
        if (lVar14 == 0) {
          lVar14 = (ulonglong)*(uint *)(pCVar10->field_0x8 + 8 + uVar12 * 4) - (ulonglong)puVar3[2];
        }
        if (lVar14 == 0) {
          _Var15 = 0;
          pCVar16 = (CD3DXNEW *)0x0;
          while (uVar11 = (uint)pCVar16, uVar11 < uVar18) {
            _Var15 = (__uint64)((uint *)pCVar10->field_0x18)[(longlong)pCVar16];
            if (*(uint *)(*(longlong *)(lVar13 + _Var15 * 8) + 0x10) != uVar11) {
              return 0;
            }
            pCVar16 = (CD3DXNEW *)(ulonglong)(uVar11 + 1);
          }
          if ((*(int *)(lVar4 + 4) != *(int *)(lVar5 + 4)) ||
             (*(int *)(lVar4 + 0xc) != *(int *)(lVar5 + 0xc))) {
            this_00 = CInstruction__operator_new(_Var15,pCVar16);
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
            lVar7 = CInstruction__Initialize(this_00,uVar18 | 0x70200000,uVar18,uVar18,0);
            if (lVar7 < 0) {
              return lVar7;
            }
            lVar7 = CInstruction__Instance(this_00,pCVar10);
            if (lVar7 < 0) {
              return lVar7;
            }
            memcpy((void *)this_00->field_0x18,(void *)pCVar10->field_0x18,(ulonglong)uVar18 << 2);
            memcpy((void *)this_00->field_0x8,(void *)(pCVar10->field_0x8 + uVar12 * 4),
                   (ulonglong)uVar18 << 2);
            pCVar17 = this_00;
            iVar8 = (*self->vftable->ViolatesPortConstraints)(self,this_00,0);
            uVar11 = (uint)pCVar17;
            if (iVar8 == 0) {
              *(undefined4 *)pCVar1->pad_0x0 = 0;
              *(undefined4 *)pCVar9->pad_0x0 = 0;
              *(undefined4 *)pCVar10->pad_0x0 = 0;
              pCVar17 = this_00;
              iVar8 = (*self->vftable->ViolatesWriteLim)(self,this_00,local_res8[0]);
              uVar11 = (uint)pCVar17;
              if (iVar8 == 0) {
                uVar12 = (ulonglong)local_res8[0];
                pCVar1 = *(CInstruction **)(self->field_0x28 + uVar12 * 8);
                if (pCVar1 != (CInstruction *)0x0) {
                  CInstruction___scalar_deleting_destructor_(pCVar1,local_res8[0]);
                }
                *(CInstruction **)(self->field_0x28 + uVar12 * 8) = this_00;
                return 0;
              }
              *(undefined4 *)pCVar1->pad_0x0 = 0x50000003;
              *(undefined4 *)pCVar9->pad_0x0 = 0x10700001;
              *(uint *)pCVar10->pad_0x0 = uVar18 | 0x20500000;
            }
            CInstruction___scalar_deleting_destructor_(this_00,uVar11);
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__VSMatchDST
// Address: 1801356dc   Size: 1880 bytes
// Mangled: ?VSMatchDST@CVSProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CVSProgram__VSMatchDST(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__VSMatchDST(CVSProgram *self)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  ulonglong uVar8;
  CInstruction *this_00;
  uint uVar9;
  ulonglong uVar10;
  uint *puVar11;
  CInstruction *pCVar12;
  uint uVar13;
  CD3DXNEW *pCVar14;
  CNode *pCVar15;
  uint *puVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint *puVar23;
  longlong lVar24;
  uint *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint *puVar29;
  undefined1 auStackY_d8[32];
  int *local_90;
  ulonglong local_70;
  uint local_50 [8];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_d8;
  puVar16 = (uint *)self->field_0x148;
  lVar18 = 1;
  uVar9 = *puVar16 & 0xfffff;
  if (uVar9 != 0) {
    uVar19 = puVar16[1];
    for (uVar22 = 0; uVar22 < uVar19 / uVar9; uVar22 = uVar22 + 1) {
      uVar20 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar21 = 0;
      local_90 = (int *)0x0;
      puVar29 = (uint *)0x0;
      puVar25 = (uint *)0x0;
      puVar23 = (uint *)0x0;
      uVar17 = 0;
      local_50[0] = 0xffffffff;
      local_50[1] = 0xffffffff;
      local_50[2] = 0xffffffff;
      local_50[3] = 0xffffffff;
      if (uVar9 != 0) {
        lVar3 = *(longlong *)(puVar16 + 2);
        lVar24 = self->field_0x20;
        do {
          uVar1 = *(uint *)(lVar3 + (ulonglong)(uVar22 * uVar9 + uVar17) * 4);
          uVar10 = (ulonglong)uVar1;
          lVar4 = *(longlong *)(lVar24 + uVar10 * 8);
          iVar26 = *(int *)(lVar4 + 0x10);
          if (iVar26 == 0) {
            uVar28 = *(uint *)(lVar4 + 0x48);
            if ((uVar28 != 0xffffffff) && (local_90 == (int *)0x0)) {
              local_90 = *(int **)(self->field_0x28 + (ulonglong)uVar28 * 8);
LAB_1801358bd:
              local_50[uVar21] = uVar28;
              local_50[uVar21 + 4] = uVar1;
              uVar21 = (ulonglong)((int)uVar21 + 1);
            }
LAB_1801358ca:
            lVar24 = self->field_0x20;
          }
          else {
            if (iVar26 == 1) {
              uVar28 = *(uint *)(lVar4 + 0x48);
              if ((uVar28 != 0xffffffff) && (puVar29 == (uint *)0x0)) {
                puVar29 = *(uint **)(self->field_0x28 + (ulonglong)uVar28 * 8);
                goto LAB_1801358bd;
              }
              goto LAB_1801358ca;
            }
            if (iVar26 == 2) {
              if ((int)uVar20 == -1) {
                local_50[uVar21] = 0xffffffff;
                local_50[uVar21 + 4] = uVar1;
                uVar20 = uVar10;
                if (*(int *)(lVar4 + 0x48) != -1) {
                  puVar25 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar4 + 0x48) * 8);
                  if ((*puVar25 & 0xfff00000) == 0x10000000) {
                    for (uVar10 = 0; (uint)uVar10 < (*puVar25 & 0xfffff);
                        uVar10 = (ulonglong)((uint)uVar10 + 1)) {
                      if (*(uint *)(*(longlong *)(puVar25 + 6) + uVar10 * 4) == uVar1) {
                        uVar20 = (ulonglong)*(uint *)(*(longlong *)(puVar25 + 2) + uVar10 * 4);
                        break;
                      }
                    }
                  }
                  else {
                    puVar25 = (uint *)0x0;
                  }
                }
                goto LAB_18013581c;
              }
            }
            else if ((iVar26 == 3) && ((int)uVar8 == -1)) {
              local_50[uVar21] = 0xffffffff;
              local_50[uVar21 + 4] = uVar1;
              uVar8 = uVar10;
              if (*(int *)(lVar4 + 0x48) != -1) {
                puVar23 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar4 + 0x48) * 8);
                if ((*puVar23 & 0xfff00000) == 0x10000000) {
                  uVar10 = 0;
                  while( true ) {
                    if ((*puVar23 & 0xfffff) <= (uint)uVar10) break;
                    if (*(uint *)(*(longlong *)(puVar23 + 6) + uVar10 * 4) == uVar1) {
                      uVar8 = (ulonglong)*(uint *)(*(longlong *)(puVar23 + 2) + uVar10 * 4);
                      break;
                    }
                    uVar10 = (ulonglong)((uint)uVar10 + 1);
                  }
                }
                else {
                  puVar23 = (uint *)0x0;
                }
              }
LAB_18013581c:
              uVar21 = (ulonglong)((int)uVar21 + 1);
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar9);
        uVar17 = (uint)uVar21;
        if ((uVar17 == uVar9) && (1 < uVar17)) {
          bVar6 = false;
          iVar27 = (int)uVar20;
          iVar26 = (int)uVar8;
          if (puVar29 != (uint *)0x0) {
            if (*puVar29 == 0x20500001) {
              if (((iVar27 != -1) && (iVar27 != **(int **)(puVar29 + 2))) &&
                 (bVar6 = false, iVar27 != (*(int **)(puVar29 + 2))[1])) {
                bVar6 = true;
              }
              if (iVar26 != -1) {
                piVar5 = *(int **)(puVar29 + 2);
                iVar2 = *piVar5;
                if ((iVar26 != iVar2) && (iVar26 != piVar5[1])) {
                  bVar6 = true;
                }
                if (iVar27 != -1) {
                  if (iVar26 == iVar27) {
                    if (iVar2 != piVar5[1]) {
                      bVar6 = true;
                    }
                  }
                  else if (iVar2 == piVar5[1]) goto LAB_180135949;
                }
              }
            }
            else {
LAB_180135949:
              bVar6 = true;
            }
          }
          if (((local_90 == (int *)0x0) ||
              (((*local_90 == 0x10000001 &&
                (lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(local_90 + 2) * 8),
                (*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8
                          ) & 0x100) != 0)) && (*(double *)(lVar3 + 0x20) == 1.0)))) && (!bVar6)) {
            for (uVar8 = 0; (uint)uVar8 < uVar17; uVar8 = (ulonglong)((uint)uVar8 + 1)) {
              uVar1 = local_50[uVar8];
              if (uVar1 != 0xffffffff) {
                bVar6 = true;
                pCVar14 = (CD3DXNEW *)0x0;
                uVar28 = uVar9;
                do {
                  lVar3 = *(longlong *)
                           (self->field_0x20 +
                           (ulonglong)
                           *(uint *)(*(longlong *)(self->field_0x148 + 8) +
                                    (ulonglong)(uVar22 * uVar9 + (int)pCVar14) * 4) * 8);
                  bVar7 = false;
                  if (*(uint *)&self->field_0x140 <= *(uint *)(lVar3 + 0x50)) {
                    bVar7 = bVar6;
                  }
                  bVar6 = false;
                  if (*(uint *)(lVar3 + 0x4c) <= uVar1) {
                    bVar6 = bVar7;
                  }
                  if (((puVar25 == (uint *)0x0) && (*(int *)(lVar3 + 0x10) == 2)) ||
                     ((puVar23 == (uint *)0x0 && (*(int *)(lVar3 + 0x10) == 3)))) {
                    uVar28 = uVar28 - 1;
                  }
                  else if (*(uint *)(lVar3 + 0x54) < uVar1) {
                    bVar6 = false;
                  }
                  uVar13 = (int)pCVar14 + 1;
                  pCVar14 = (CD3DXNEW *)(ulonglong)uVar13;
                } while (uVar13 < uVar9);
                puVar16 = local_50;
                puVar11 = puVar29;
                local_70 = uVar21;
                do {
                  if (*puVar16 != 0xffffffff) {
                    puVar11 = (uint *)(ulonglong)*puVar16;
                    pCVar14 = *(CD3DXNEW **)(self->field_0x28 + (longlong)puVar11 * 8);
                    if (*(int *)(pCVar14 + 4) != 0) {
                      puVar11 = *(uint **)(pCVar14 + 8);
                      uVar20 = (ulonglong)*(uint *)(pCVar14 + 4);
                      do {
                        pCVar14 = *(CD3DXNEW **)(self->field_0x20 + (ulonglong)*puVar11 * 8);
                        if (((local_50[uVar8] < *(uint *)(pCVar14 + 0x48)) &&
                            (*(int *)(pCVar14 + 0x48) != -1)) ||
                           (*(uint *)(pCVar14 + 0x50) < local_50[uVar8])) {
                          bVar6 = false;
                        }
                        puVar11 = puVar11 + 1;
                        uVar20 = uVar20 - 1;
                      } while (uVar20 != 0);
                    }
                  }
                  puVar16 = puVar16 + 1;
                  local_70 = local_70 - 1;
                } while (local_70 != 0);
                if (bVar6) {
                  if (1 < uVar28) {
                    this_00 = CInstruction__operator_new((__uint64)puVar11,pCVar14);
                    if (this_00 == (CInstruction *)0x0) {
                      return -0x7ff8fff2;
                    }
                    *(undefined8 *)this_00->pad_0x0 = 0;
                    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
                    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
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
                    uVar9 = CInstruction__Initialize
                                      (this_00,uVar28 & 0xfffff | 0x70900000,uVar28 * 2,uVar28,0);
                    pCVar12 = this_00;
                    if (((int)uVar9 < 0) ||
                       (uVar9 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148),
                       (int)uVar9 < 0)) {
                      CInstruction___scalar_deleting_destructor_(pCVar12,uVar9);
                      return uVar9;
                    }
                    uVar8 = 0;
                    goto LAB_180135bbf;
                  }
                  break;
                }
              }
            }
          }
        }
        puVar16 = (uint *)self->field_0x148;
      }
    }
  }
  return 1;
LAB_180135bbf:
  uVar9 = (uint)uVar8;
  if (uVar28 <= uVar9) goto LAB_180135c89;
  if (puVar29 == (uint *)0x0) {
    if (iVar26 == -1) {
      if (iVar27 == -1) goto LAB_180135c31;
      *(int *)(this_00->field_0x8 + uVar8 * 4) = iVar27;
      *(int *)(this_00->field_0x8 + (ulonglong)(uVar9 + uVar28) * 4) = iVar27;
    }
    else {
      if (iVar27 != -1) {
LAB_180135c31:
        uVar9 = 0x12d9;
        goto LAB_180135c37;
      }
      *(int *)(this_00->field_0x8 + uVar8 * 4) = iVar26;
      *(int *)(this_00->field_0x8 + (ulonglong)(uVar9 + uVar28) * 4) = iVar26;
    }
  }
  else {
    *(undefined4 *)(this_00->field_0x8 + uVar8 * 4) = **(undefined4 **)(puVar29 + 2);
    *(undefined4 *)(this_00->field_0x8 + (ulonglong)(uVar9 + uVar28) * 4) =
         *(undefined4 *)(*(longlong *)(puVar29 + 2) + 4);
  }
  uVar8 = (ulonglong)(uVar9 + 1);
  goto LAB_180135bbf;
LAB_180135c89:
  uVar19 = 0;
  for (uVar9 = 0; uVar9 < uVar17; uVar9 = uVar9 + 1) {
    lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)local_50[(ulonglong)uVar9 + 4] * 8);
    if (((puVar25 != (uint *)0x0) || (*(int *)(lVar3 + 0x10) != 2)) &&
       ((puVar23 != (uint *)0x0 || (*(int *)(lVar3 + 0x10) != 3)))) {
      uVar8 = (ulonglong)uVar19;
      uVar19 = uVar19 + 1;
      *(uint *)(this_00->field_0x18 + uVar8 * 4) = local_50[(ulonglong)uVar9 + 4];
    }
    if (uVar28 < uVar19) {
      uVar9 = 0x12da;
LAB_180135c37:
      pCVar15 = *(CNode **)(self->field_0x148 + 0x58);
      CProgram__Error((CProgram *)self,pCVar15,uVar9,"internal error: DST test failure");
      uVar9 = (uint)pCVar15;
LAB_180135c51:
      CInstruction___scalar_deleting_destructor_(this_00,uVar9);
      return lVar18;
    }
  }
  uVar8 = 0;
  while( true ) {
    uVar19 = (uint)uVar8;
    uVar9 = uVar19;
    if (*(uint *)&this_00->field_0x10 <= uVar19) break;
    while( true ) {
      uVar9 = uVar9 + 1;
      if (*(uint *)&this_00->field_0x10 <= uVar9) break;
      lVar3 = this_00->field_0x18;
      uVar22 = *(uint *)(lVar3 + (ulonglong)uVar9 * 4);
      uVar17 = *(uint *)(lVar3 + uVar8 * 4);
      lVar24 = *(longlong *)(self->field_0x20 + (ulonglong)uVar22 * 8);
      lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)uVar17 * 8);
      if (*(uint *)(lVar24 + 0x10) < *(uint *)(lVar4 + 0x10)) {
        *(uint *)(lVar3 + (ulonglong)uVar9 * 4) = uVar17;
        *(uint *)(this_00->field_0x18 + uVar8 * 4) = uVar22;
      }
      if (*(int *)(lVar4 + 0x10) == *(int *)(lVar24 + 0x10)) {
        pCVar15 = *(CNode **)(self->field_0x148 + 0x58);
        CProgram__Error((CProgram *)self,pCVar15,0x12db,
                        "internal error: multiple write to same output");
        uVar9 = (uint)pCVar15;
        lVar18 = -0x7fffbffb;
        goto LAB_180135c51;
      }
    }
    uVar8 = (ulonglong)(uVar19 + 1);
  }
  puVar16 = local_50;
  do {
    if (*puVar16 != 0xffffffff) {
      **(undefined4 **)(self->field_0x28 + (ulonglong)*puVar16 * 8) = 0;
    }
    puVar16 = puVar16 + 1;
    uVar21 = uVar21 - 1;
  } while (uVar21 != 0);
  if (puVar25 != (uint *)0x0) {
    if (*puVar25 == 0x10000001) {
LAB_180135dd1:
      *puVar25 = 0;
    }
    else if (*puVar25 == 0x10000002) {
      piVar5 = *(int **)(puVar25 + 2);
      if ((*piVar5 == iVar27) && (piVar5[1] == iVar26)) {
        *puVar25 = 0;
      }
      if ((piVar5[1] == iVar27) && (*piVar5 == iVar26)) goto LAB_180135dd1;
    }
  }
  if (puVar23 == (uint *)0x0) goto LAB_180135e07;
  if (*puVar23 != 0x10000001) {
    if (*puVar23 != 0x10000002) goto LAB_180135e07;
    piVar5 = *(int **)(puVar23 + 2);
    if ((*piVar5 == iVar27) && (piVar5[1] == iVar26)) {
      *puVar23 = 0;
    }
    if ((piVar5[1] != iVar27) || (*piVar5 != iVar26)) goto LAB_180135e07;
  }
  *puVar23 = 0;
LAB_180135e07:
  uVar8 = (ulonglong)uVar1;
  pCVar12 = *(CInstruction **)(self->field_0x28 + uVar8 * 8);
  if (pCVar12 != (CInstruction *)0x0) {
    CInstruction___scalar_deleting_destructor_(pCVar12,uVar1);
  }
  *(CInstruction **)(self->field_0x28 + uVar8 * 8) = this_00;
  return 0;
}

// ==========================================================================
// D3DXShader__CVSProgram__ValidateOutput
// Address: 180135e40   Size: 452 bytes
// Mangled: ?ValidateOutput@CVSProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual long __cdecl D3DXShader__CVSProgram__ValidateOutput(void) __ptr64 */

long __thiscall D3DXShader__CVSProgram__ValidateOutput(CVSProgram *self)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  CNode *pCVar10;
  undefined1 auStack_68[32];
  int local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(int *)((longlong)&self->field_0x1b8 + 4) == 0) {
    bVar3 = false;
    bVar2 = false;
    bVar4 = 0;
    pCVar10 = (CNode *)0x0;
    uVar9 = 0;
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    bVar5 = 0;
    if (*(int *)&self->field_0xc != 0) {
      do {
        bVar4 = bVar5;
        lVar1 = *(longlong *)(self->field_0x20 + uVar9 * 8);
        if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8) &
            0x20) != 0) {
          iVar6 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar1 + 0x78));
          iVar7 = (*self->vftable->SemanticIndex)(self,*(undefined4 *)(lVar1 + 0x78));
          if (iVar6 == 1) {
            if (iVar7 == 0) {
              pCVar10 = *(CNode **)(lVar1 + 0x60);
              local_48[*(uint *)(lVar1 + 0x10)] = 1;
            }
          }
          else if (iVar6 == 5) {
            if (((iVar7 == 0) && (*(int *)(lVar1 + 0x10) != 0)) && (!bVar2)) {
              CProgram__Error((CProgram *)self,*(CNode **)(lVar1 + 0x60),0x11bc,
                              "PSIZE must be a scalar");
              bVar2 = true;
              bVar4 = 1;
            }
          }
          else if (((iVar6 == 0xc) && (iVar7 == 0)) && ((*(int *)(lVar1 + 0x10) != 0 && (!bVar3))))
          {
            CProgram__Error((CProgram *)self,*(CNode **)(lVar1 + 0x60),0x11bc,"FOG must be a scalar"
                           );
            bVar3 = true;
            bVar4 = 1;
          }
        }
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        bVar5 = bVar4;
      } while (uVar8 < *(uint *)&self->field_0xc);
    }
    if ((byte)((~-(local_48[0] == 0) & 1U) + (~-(local_48[2] == 0) & 1U) +
              (~-(local_48[1] == 0) & 1U) + (~-(local_48[3] == 0) & 1U)) != '\x04') {
      CProgram__Error((CProgram *)self,pCVar10,0x11bd,
                      "vertex shader must minimally write all four components of POSITION");
      bVar4 = 1;
    }
    uVar8 = -(uint)bVar4 & 0x80004005;
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}

// ==========================================================================
// D3DXShader__CVSProgram__ViolatesPortConstraints
// Address: 180136010   Size: 553 bytes
// Mangled: ?ViolatesPortConstraints@CVSProgram@D3DXShader@@MEAAHPEAVCInstruction@2@PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual int __cdecl D3DXShader__CVSProgram__ViolatesPortConstraints(class
   D3DXShader__CInstruction * __ptr64,unsigned int * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CVSProgram__ViolatesPortConstraints
          (CVSProgram *self,CInstruction *param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_118[32];
  uint local_f8;
  uint auStack_e8 [20];
  uint auStack_98 [20];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_118;
  if (param_1 == (CInstruction *)0x0) {
LAB_180136205:
    iVar3 = 1;
  }
  else {
    uVar7 = *(uint *)param_1->pad_0x0 & 0xfff00000;
    if ((uVar7 != 0) && (uVar7 != 0x20700000)) {
      uVar5 = *(uint *)param_1->pad_0x0 & 0xfffff;
      uVar9 = *(uint *)(param_1->pad_0x0 + 4) / uVar5;
      if ((uVar7 == 0x70500000) || ((uVar7 == 0x70600000 || (uVar7 == 0x70700000)))) {
        uVar9 = 2;
      }
      if (1 < uVar9) {
        uVar7 = *(uint *)&self->field_0x98;
        uVar8 = 0;
        uVar4 = *(uint *)&self->field_0xa0;
        uVar6 = *(uint *)(self->pad_0x90 + 4);
        local_f8 = 0;
        auStack_e8[uVar7] = 0;
        auStack_e8[uVar4] = 0;
        auStack_e8[uVar6] = 0;
        auStack_98[uVar7] = 1;
        auStack_98[uVar4] = 3;
        auStack_98[uVar6] = 1;
        for (uVar7 = 0; uVar7 < uVar9; uVar7 = uVar7 + 1) {
          lVar1 = *(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar7 * uVar5) * 4) * 8);
          uVar4 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) +
                           8);
          if ((uVar4 & 0x280) == 0x200) {
            uVar4 = *(uint *)(self->pad_0x90 + 4);
          }
          else if ((char)uVar4 < '\0') {
            uVar4 = *(uint *)(self->pad_0xa8 + 4);
          }
          else {
            if ((uVar4 & 0x210) == 0x10) {
              iVar3 = (*self->vftable->SemanticType)(self,*(undefined4 *)(lVar1 + 0x78));
              if (iVar3 != 0xffff) {
                uVar4 = *(uint *)&self->field_0x98;
                goto LAB_180136176;
              }
            }
            uVar4 = *(uint *)&self->field_0xa0;
          }
LAB_180136176:
          uVar6 = 0;
          if (uVar7 != 0) {
            do {
              lVar2 = *(longlong *)
                       (self->field_0x20 +
                       (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar6 * uVar5) * 4) * 8
                       );
              if (((*(int *)(lVar1 + 4) == *(int *)(lVar2 + 4)) &&
                  (*(int *)(lVar1 + 8) == *(int *)(lVar2 + 8))) &&
                 (*(int *)(lVar1 + 0xc) == *(int *)(lVar2 + 0xc))) break;
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar7);
            uVar8 = local_f8;
          }
          if (uVar6 == uVar7) {
            auStack_e8[uVar4] = auStack_e8[uVar4] + 1;
            if (auStack_e8[uVar4] <= auStack_98[uVar4]) goto LAB_1801361d6;
LAB_1801361fe:
            if (param_2 != (uint *)0x0) {
              *param_2 = uVar7;
            }
            goto LAB_180136205;
          }
LAB_1801361d6:
          if ((0x1ff < *(ushort *)&self->field_0xf0) && (*(uint *)(self->pad_0x90 + 4) == uVar4)) {
            uVar8 = uVar8 + 1;
            local_f8 = uVar8;
            if (2 < uVar8) goto LAB_1801361fe;
          }
        }
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}

// ==========================================================================
// D3DXShader__CVSProgram__ViolatesWriteLim
// Address: 180136240   Size: 82 bytes
// Mangled: ?ViolatesWriteLim@CVSProgram@D3DXShader@@MEAAHPEAVCInstruction@2@I@Z
// ==========================================================================
/* protected: virtual int __cdecl D3DXShader__CVSProgram__ViolatesWriteLim(class
   D3DXShader__CInstruction * __ptr64,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CVSProgram__ViolatesWriteLim(CVSProgram *self,CInstruction *param_1,uint param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(uint *)(param_1->pad_0x0 + 4) <= (uint)uVar2) {
      return 0;
    }
    lVar1 = *(longlong *)
             (self->field_0x20 + (ulonglong)*(uint *)(param_1->field_0x8 + uVar2 * 4) * 8);
    if (((*(int *)&self->field_0xa0 == *(int *)(lVar1 + 4)) && (*(uint *)(lVar1 + 0x50) < param_2))
       && ((**(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar1 + 0x50) * 8) & 0xfff00000) !=
           0)) break;
    uVar2 = (ulonglong)((uint)uVar2 + 1);
  }
  return 1;
}

