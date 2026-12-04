// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodec
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodec::Create
// Address: 10108e5e   Size: 2458 bytes
// Mangled: ?Create@CCodec@D3DXTex@@SGPAV12@PAUD3DX_BLT@@@Z
// ==========================================================================
/* public: static class D3DXTex::CCodec * __stdcall D3DXTex::CCodec::Create(struct D3DX_BLT *) */

CCodec * D3DXTex::CCodec::Create(D3DX_BLT *param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  CCodecDXT *this;
  long lVar3;
  D3DX_BLT *in_ECX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 uVar4;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 < 0x31545845) {
    if (iVar1 == 0x31545844) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT::CCodecDXT(this,in_ECX);
      *(undefined ***)this->pad_0x0 = &CCodec_DXT1::_vftable_;
    }
    else if (iVar1 < 0x33) {
      if (iVar1 == 0x32) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,8,1);
        *(undefined ***)this->pad_0x0 = &CCodec_L8::_vftable_;
      }
      else {
        switch(iVar1) {
        case 0x14:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x18,1);
          *(undefined ***)this->pad_0x0 = &CCodec_R8G8B8::_vftable_;
          break;
        case 0x15:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A8R8G8B8::_vftable_;
          break;
        case 0x16:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,1);
          *(undefined ***)this->pad_0x0 = &CCodec_X8R8G8B8::_vftable_;
          break;
        case 0x17:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_R5G6B5::_vftable_;
          break;
        case 0x18:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_X1R5G5B5::_vftable_;
          break;
        case 0x19:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A1R5G5B5::_vftable_;
          break;
        case 0x1a:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A4R4G4B4::_vftable_;
          break;
        case 0x1b:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,8,1);
          *(undefined ***)this->pad_0x0 = &CCodec_R3G3B2::_vftable_;
          break;
        case 0x1c:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,8,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A8::_vftable_;
          break;
        case 0x1d:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A8R3G3B2::_vftable_;
          break;
        case 0x1e:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_X4R4G4B4::_vftable_;
          break;
        case 0x1f:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A2B10G10R10::_vftable_;
          break;
        case 0x20:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A8B8G8R8::_vftable_;
          break;
        case 0x21:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,1);
          *(undefined ***)this->pad_0x0 = &CCodec_X8B8G8R8::_vftable_;
          break;
        case 0x22:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,1);
          *(undefined ***)this->pad_0x0 = &CCodec_G16R16::_vftable_;
          break;
        case 0x23:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A2R10G10B10::_vftable_;
          break;
        case 0x24:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x40,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A16B16G16R16::_vftable_;
          break;
        default:
          goto LAB_10109793;
        case 0x28:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A8P8::_vftable_;
          break;
        case 0x29:
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,8,1);
          *(undefined ***)this->pad_0x0 = &CCodec_P8::_vftable_;
        }
      }
    }
    else if (iVar1 < 0x52) {
      if (iVar1 == 0x51) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x10,1);
        *(undefined ***)this->pad_0x0 = &CCodec_D16_LOCKABLE::_vftable_;
      }
      else if (iVar1 < 0x3f) {
        if (iVar1 == 0x3e) {
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x20,2);
          *(undefined ***)this->pad_0x0 = &CCodec_X8L8V8U8::_vftable_;
        }
        else if (iVar1 == 0x33) {
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A8L8::_vftable_;
        }
        else if (iVar1 == 0x34) {
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,8,1);
          *(undefined ***)this->pad_0x0 = &CCodec_A4L4::_vftable_;
        }
        else if (iVar1 == 0x3c) {
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,2);
          *(undefined ***)this->pad_0x0 = &CCodec_V8U8::_vftable_;
        }
        else {
          if (iVar1 != 0x3d) {
            return (CCodec *)0x0;
          }
          this = operator_new(unaff_EDI,unaff_ESI);
          if (this == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec((CCodec *)this,in_ECX,0x10,2);
          *(undefined ***)this->pad_0x0 = &CCodec_L6V5U5::_vftable_;
        }
      }
      else if (iVar1 == 0x3f) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x20,3);
        *(undefined ***)this->pad_0x0 = &CCodec_Q8W8V8U8::_vftable_;
      }
      else if (iVar1 == 0x40) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x20,2);
        *(undefined ***)this->pad_0x0 = &CCodec_V16U16::_vftable_;
      }
      else if (iVar1 == 0x43) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x20,2);
        *(undefined ***)this->pad_0x0 = &CCodec_A2W10V10U10::_vftable_;
      }
      else {
        if (iVar1 != 0x46) {
          return (CCodec *)0x0;
        }
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x10,1);
        *(undefined ***)this->pad_0x0 = &CCodec_D16_LOCKABLE::_vftable_;
      }
    }
    else if (iVar1 < 0x72) {
      if (iVar1 == 0x71) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x40,4);
        *(undefined ***)this->pad_0x0 = &CCodec_A16B16G16R16F::_vftable_;
      }
      else if (iVar1 == 0x52) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x20,4);
        *(undefined ***)this->pad_0x0 = &CCodec_D32F_LOCKABLE::_vftable_;
      }
      else if (iVar1 == 0x6e) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x40,3);
        *(undefined ***)this->pad_0x0 = &CCodec_Q16W16V16U16::_vftable_;
      }
      else if (iVar1 == 0x6f) {
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x10,4);
        *(undefined ***)this->pad_0x0 = &CCodec_R16F::_vftable_;
      }
      else {
        if (iVar1 != 0x70) {
          return (CCodec *)0x0;
        }
        this = operator_new(unaff_EDI,unaff_ESI);
        if (this == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec((CCodec *)this,in_ECX,0x20,4);
        *(undefined ***)this->pad_0x0 = &CCodec_G16R16F::_vftable_;
      }
    }
    else if (iVar1 == 0x72) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec((CCodec *)this,in_ECX,0x20,4);
      *(undefined ***)this->pad_0x0 = &CCodec_D32F_LOCKABLE::_vftable_;
    }
    else if (iVar1 == 0x73) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec((CCodec *)this,in_ECX,0x40,4);
      *(undefined ***)this->pad_0x0 = &CCodec_G32R32F::_vftable_;
    }
    else if (iVar1 == 0x74) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec((CCodec *)this,in_ECX,0x80,4);
      *(undefined ***)this->pad_0x0 = &CCodec_A32B32G32R32F::_vftable_;
    }
    else {
      if (iVar1 != 0x75) {
        return (CCodec *)0x0;
      }
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec((CCodec *)this,in_ECX,0x10,2);
      *(undefined ***)this->pad_0x0 = &CCodec_CxV8U8::_vftable_;
    }
  }
  else if (iVar1 < 0x36314c42) {
    if (iVar1 == 0x36314c41) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec((CCodec *)this,in_ECX,0x20,1);
      *(undefined ***)this->pad_0x0 = &CCodec_D3DX_A16L16::_vftable_;
    }
    else if (iVar1 == 0x32545844) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT::CCodecDXT(this,in_ECX);
      *(undefined ***)this->pad_0x0 = &CCodec_DXT1::_vftable_;
    }
    else if (iVar1 == 0x32595559) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecYUV::CCodecYUV((CCodecYUV *)this,in_ECX);
      *(undefined ***)this->pad_0x0 = &CCodec_YUY2::_vftable_;
    }
    else if (iVar1 == 0x33545844) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT::CCodecDXT(this,in_ECX);
      *(undefined ***)this->pad_0x0 = &CCodec_DXT1::_vftable_;
    }
    else if (iVar1 == 0x34545844) {
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT::CCodecDXT(this,in_ECX);
      *(undefined ***)this->pad_0x0 = &CCodec_DXT1::_vftable_;
    }
    else {
      if (iVar1 != 0x35545844) {
        return (CCodec *)0x0;
      }
      this = operator_new(unaff_EDI,unaff_ESI);
      if (this == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT::CCodecDXT(this,in_ECX);
      *(undefined ***)this->pad_0x0 = &CCodec_DXT1::_vftable_;
    }
  }
  else if (iVar1 == 0x36315220) {
    this = operator_new(unaff_EDI,unaff_ESI);
    if (this == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodec((CCodec *)this,in_ECX,0x30,1);
    *(undefined ***)this->pad_0x0 = &CCodec_D3DX_R16G16B16::_vftable_;
  }
  else if (iVar1 == 0x42475247) {
    this = operator_new(unaff_EDI,unaff_ESI);
    if (this == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodecYUV::CCodecYUV((CCodecYUV *)this,in_ECX);
    *(undefined ***)this->pad_0x0 = &CCodec_YUY2::_vftable_;
  }
  else if (iVar1 == 0x47424752) {
    this = operator_new(unaff_EDI,unaff_ESI);
    if (this == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodecYUV::CCodecYUV((CCodecYUV *)this,in_ECX);
    *(undefined ***)this->pad_0x0 = &CCodec_YUY2::_vftable_;
  }
  else {
    if (iVar1 != 0x59565955) {
      return (CCodec *)0x0;
    }
    this = operator_new(unaff_EDI,unaff_ESI);
    if (this == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodecYUV::CCodecYUV((CCodecYUV *)this,in_ECX);
    *(undefined ***)this->pad_0x0 = &CCodec_YUY2::_vftable_;
  }
  if ((*(int *)((int)&this->field_0x18 + 4) == 0) ||
     (lVar3 = DecodePalette((CCodec *)this,in_ECX), -1 < lVar3)) {
    if (*(int *)&this->field_0x18 != 0) {
      pCVar2 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0xc);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)();
    }
    return (CCodec *)this;
  }
  uVar4 = 1;
  pCVar2 = (CNodeVariable *)**(undefined4 **)this->pad_0x0;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar4);
LAB_10109793:
  return (CCodec *)0x0;
}

// ==========================================================================
// D3DXTex::CCodec::CCodec
// Address: 10109858   Size: 487 bytes
// Mangled: ??0CCodec@D3DXTex@@IAE@PAUD3DX_BLT@@IK@Z
// ==========================================================================
/* protected: __thiscall D3DXTex::CCodec::CCodec(struct D3DX_BLT *,unsigned int,unsigned long) */

CCodec * __thiscall
D3DXTex::CCodec::CCodec(CCodec *this,D3DX_BLT *param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  int iVar8;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  CD3DXNEW *unaff_ESI;
  D3DX_BLT *pDVar9;
  uint uVar10;
  int iVar11;
  uint unaff_EDI;
  undefined4 *puVar12;
  int iVar13;
  uint local_c;
  
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)param_1;
  *(undefined4 *)&this->field_0x4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)&this->field_0x60 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  pDVar9 = param_1 + 0x28;
  puVar12 = (undefined4 *)((int)&this->field_0x38 + 4);
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = *(undefined4 *)pDVar9;
    pDVar9 = pDVar9 + 4;
    puVar12 = puVar12 + 1;
  }
  iVar8 = *(int *)(param_1 + 0x40);
  *(undefined4 *)((int)&this->field_0x60 + 4) = uVar5;
  puVar4 = &DAT_101d43e0;
  if (iVar8 == 0) {
    puVar4 = &DAT_101d4460;
  }
  uVar1 = *(uint *)(param_1 + 0x4c);
  *(undefined **)((int)&this->field_0x30 + 4) = puVar4;
  uVar10 = param_2 >> 3;
  this->vftable = (CCodec_vtbl *)&_vftable_;
  local_c = (uint)(param_2 != 0);
  iVar8 = *(int *)(param_1 + 4);
  *(uint *)((int)&this->field_0x8 + 4) = local_c;
  *(uint *)&this->field_0x78 = uVar10;
  *(ulong *)&this->field_0x8 = param_3;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(uint *)&this->field_0x18 = uVar1;
  if ((iVar8 == 0x29) || (*(int *)(param_1 + 4) == 0x28)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *(undefined4 *)((int)&this->field_0x18 + 4) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x10 = uVar5;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  if (uVar1 != 0) {
    *(float *)((int)&this->field_0x20 + 4) = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
    *(float *)&this->field_0x28 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
    *(float *)((int)&this->field_0x28 + 4) = (float)(uVar1 & 0xff) * 0.003921569;
    *(float *)&this->field_0x30 = (float)(uVar1 >> 0x18) * 0.003921569;
    local_c = *(uint *)((int)&this->field_0x8 + 4);
  }
  if (*(int *)&this->field_0x8 == 2) {
    if (*(int *)&this->field_0x4 == 0x3d) goto LAB_1010997b;
  }
  else if (*(int *)&this->field_0x8 != 3) goto LAB_1010997b;
  *(undefined4 *)&this->field_0x10 = 0;
LAB_1010997b:
  iVar6 = *(int *)&this->field_0x50 - *(int *)((int)&this->field_0x48 + 4);
  iVar8 = *(int *)((int)&this->field_0x38 + 4);
  iVar13 = *(int *)((int)&this->field_0x40 + 4) - iVar8;
  iVar11 = *(int *)&this->field_0x48 - *(int *)&this->field_0x40;
  *(int *)&this->field_0x70 = iVar6;
  *(int *)&this->field_0x68 = iVar13;
  *(int *)((int)&this->field_0x68 + 4) = iVar11;
  *(uint *)((int)&this->field_0x70 + 4) = uVar10 * iVar13;
  if (local_c != 0) {
    iVar2 = *(int *)((int)&this->field_0x60 + 4);
    iVar3 = *(int *)((int)&this->field_0x48 + 4);
    *(int *)((int)&this->field_0x40 + 4) = iVar13;
    *(int *)&this->field_0x48 = iVar11;
    *(uint *)&this->field_0x20 =
         *(int *)&this->field_0x20 +
         iVar8 * uVar10 + iVar2 * iVar3 + *(int *)&this->field_0x60 * *(int *)&this->field_0x40;
    *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
    *(undefined4 *)&this->field_0x40 = 0;
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
    *(int *)&this->field_0x50 = iVar6;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar13 = iVar13 + 2;
    pRVar7 = operator_new(unaff_EDI,unaff_ESI);
    if (pRVar7 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      pRVar7 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    else if (iVar13 != 0) {
      this_00 = pRVar7;
      do {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (this_00);
        this_00 = this_00 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    *(RectT<ImagingEngine::IntegerTypes> **)((int)&this->field_0x58 + 4) = pRVar7;
    if (pRVar7 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      memset(pRVar7,0,(*(int *)&this->field_0x68 + 2) * 0x10);
    }
  }
  return this;
}

// ==========================================================================
// D3DXTex::CCodec::~CCodec
// Address: 10109a45   Size: 43 bytes
// Mangled: ??1CCodec@D3DXTex@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall D3DXTex::CCodec::~CCodec(void) */

void __thiscall D3DXTex::CCodec::~CCodec(CCodec *this)

{
  this->vftable = (CCodec_vtbl *)&_vftable_;
  BasePrivate::Delete(*(void **)&this->field_0x38);
  BasePrivate::Delete(*(void **)&this->field_0x58);
  BasePrivate::Delete(*(void **)((int)&this->field_0x58 + 4));
  return;
}

// ==========================================================================
// D3DXTex::CCodec::ConvertFrom
// Address: 10109a76   Size: 158 bytes
// Mangled: ?ConvertFrom@CCodec@D3DXTex@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXTex::CCodec::ConvertFrom(class D3DXTex::CCodec *) */

long __thiscall D3DXTex::CCodec::ConvertFrom(CCodec *this,CCodec *param_1)

{
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  int iVar2;
  CD3DXNEW *unaff_ESI;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  uint unaff_EDI;
  
  if ((*(int *)&this->field_0x8 != *(int *)&param_1->field_0x8) && (*(int *)&this->field_0x8 != 4))
  {
    *(int *)((int)&this->field_0x50 + 4) = *(int *)&param_1->field_0x8;
  }
  if ((*(int *)((int)&this->field_0x50 + 4) != 0) || (*(int *)&this->field_0x10 != 0)) {
    iVar2 = *(int *)&this->field_0x68;
    pRVar1 = operator_new(unaff_EDI,unaff_ESI);
    if (pRVar1 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      pRVar1 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    else if (iVar2 != 0) {
      this_00 = pRVar1;
      do {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (this_00);
        this_00 = this_00 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(RectT<ImagingEngine::IntegerTypes> **)&this->field_0x58 = pRVar1;
    if (pRVar1 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      return -0x7ff8fff2;
    }
    if ((*(int *)&this->field_0x10 != 0) && (*(int *)&param_1->field_0x10 != 0)) {
      *(undefined4 *)((int)&param_1->field_0x10 + 4) = 1;
      *(undefined4 *)((int)&this->field_0x10 + 4) = 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CCodec::DecodePalette
// Address: 10109b1a   Size: 272 bytes
// Mangled: ?DecodePalette@CCodec@D3DXTex@@IAEJPAUD3DX_BLT@@@Z
// ==========================================================================
/* protected: long __thiscall D3DXTex::CCodec::DecodePalette(struct D3DX_BLT *) */

long __thiscall D3DXTex::CCodec::DecodePalette(CCodec *this,D3DX_BLT *param_1)

{
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  long lVar2;
  byte *pbVar3;
  CD3DXNEW *unaff_ESI;
  int iVar4;
  uint uVar5;
  uint unaff_EDI;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  
  pRVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (pRVar1 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    pRVar1 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  }
  else {
    iVar4 = 0x100;
    this_00 = pRVar1;
    do {
      ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this_00)
      ;
      this_00 = this_00 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar5 = 0;
  *(RectT<ImagingEngine::IntegerTypes> **)&this->field_0x38 = pRVar1;
  if (pRVar1 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    if (*(int *)(param_1 + 0x50) == 0) {
      do {
        *(undefined4 *)(uVar5 + 0xc + *(int *)&this->field_0x38) = 0x3f800000;
        *(undefined4 *)(uVar5 + 8 + *(int *)&this->field_0x38) = 0x3f800000;
        *(undefined4 *)(uVar5 + 4 + *(int *)&this->field_0x38) = 0x3f800000;
        *(undefined4 *)(uVar5 + *(int *)&this->field_0x38) = 0x3f800000;
        uVar5 = uVar5 + 0x10;
      } while (uVar5 < 0x1000);
    }
    else {
      pbVar3 = (byte *)(*(int *)(param_1 + 0x50) + 2);
      do {
        *(float *)(uVar5 + *(int *)&this->field_0x38) = (float)pbVar3[-2] * 0.003921569;
        *(float *)(*(int *)&this->field_0x38 + 4 + uVar5) = (float)pbVar3[-1] * 0.003921569;
        *(float *)(*(int *)&this->field_0x38 + 8 + uVar5) = (float)*pbVar3 * 0.003921569;
        *(float *)(*(int *)&this->field_0x38 + 0xc + uVar5) = (float)pbVar3[1] * 0.003921569;
        uVar5 = uVar5 + 0x10;
        pbVar3 = pbVar3 + 4;
      } while (uVar5 < 0x1000);
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXTex::CCodec::QuantizeColorKey
// Address: 10109c30   Size: 214 bytes
// Mangled: ?QuantizeColorKey@CCodec@D3DXTex@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall D3DXTex::CCodec::QuantizeColorKey(void) */

void __thiscall D3DXTex::CCodec::QuantizeColorKey(CCodec *this)

{
  D3DXCOLOR *pDVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  CNodeVariable *pCVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 0x14);
  uVar2 = *(undefined4 *)&this->field_0x68;
  uVar3 = *(undefined4 *)((int)&this->field_0x70 + 4);
  uVar4 = *(undefined4 *)&this->field_0x20;
  uVar5 = *(undefined4 *)((int)&this->field_0x30 + 4);
  uVar6 = *(undefined4 *)&this->field_0x18;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = *(undefined4 *)&this->field_0x78;
  *(undefined4 *)&this->field_0x68 = 1;
  *(undefined1 **)&this->field_0x20 = local_18;
  *(undefined **)((int)&this->field_0x30 + 4) = &DAT_101d4460;
  if ((*(int *)&this->field_0x8 != 1) && (*(int *)&this->field_0x8 != 4)) {
    uVar9 = *(undefined4 *)((int)&this->field_0x50 + 4);
    pDVar1 = (D3DXCOLOR *)((int)&this->field_0x20 + 4);
    uVar10 = *(undefined4 *)&this->field_0x58;
    *(undefined4 *)((int)&this->field_0x50 + 4) = 1;
    *(D3DXCOLOR **)&this->field_0x58 = pDVar1;
    Convert(this,pDVar1);
    *(undefined4 *)((int)&this->field_0x50 + 4) = uVar9;
    *(undefined4 *)&this->field_0x58 = uVar10;
  }
  puVar8 = (undefined1 *)((int)&this->field_0x20 + 4);
  uVar10 = 0;
  uVar9 = 0;
  pCVar7 = this->vftable->GetGammaRamp_0x8;
  puVar11 = puVar8;
  D3DXShader::CNodeVariable::Print(pCVar7);
  (*(code *)pCVar7)(uVar9,uVar10,puVar11);
  uVar10 = 0;
  uVar9 = 0;
  pCVar7 = this->vftable->GetGammaRamp;
  D3DXShader::CNodeVariable::Print(pCVar7);
  (*(code *)pCVar7)(uVar9,uVar10,puVar8);
  *(undefined4 *)&this->field_0x68 = uVar2;
  *(undefined4 *)((int)&this->field_0x70 + 4) = uVar3;
  *(undefined4 *)&this->field_0x20 = uVar4;
  *(undefined4 *)((int)&this->field_0x30 + 4) = uVar5;
  *(undefined4 *)&this->field_0x18 = uVar6;
  __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return;
}

// ==========================================================================
// D3DXTex::CCodec::Convert
// Address: 10109d0f   Size: 1277 bytes
// Mangled: ?Convert@CCodec@D3DXTex@@IAEPAUD3DXCOLOR@@PAU3@@Z
// ==========================================================================
/* protected: struct D3DXCOLOR * __thiscall D3DXTex::CCodec::Convert(struct D3DXCOLOR *) */

D3DXCOLOR * __thiscall D3DXTex::CCodec::Convert(CCodec *this,D3DXCOLOR *param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  iVar1 = *(int *)&this->field_0x8;
  if (iVar1 == 1) {
    iVar1 = *(int *)((int)&this->field_0x50 + 4);
    if (iVar1 == 2) {
      uVar2 = 0;
      if (*(int *)&this->field_0x68 != 0) {
        iVar1 = 0;
        do {
          uVar2 = uVar2 + 1;
          *(float *)(iVar1 + *(int *)&this->field_0x58) = *(float *)(param_1 + iVar1) * 0.5 + 0.5;
          *(float *)(iVar1 + 4 + *(int *)&this->field_0x58) =
               *(float *)(param_1 + iVar1 + 4) * 0.5 + 0.5;
          *(float *)(iVar1 + 8 + *(int *)&this->field_0x58) =
               *(float *)(param_1 + iVar1 + 8) * 0.5 + 0.5;
          *(undefined4 *)(iVar1 + 0xc + *(int *)&this->field_0x58) =
               *(undefined4 *)(param_1 + iVar1 + 0xc);
          iVar1 = iVar1 + 0x10;
        } while (uVar2 < *(uint *)&this->field_0x68);
      }
    }
    else if (iVar1 == 3) {
      uVar2 = 0;
      if (*(int *)&this->field_0x68 != 0) {
        iVar1 = 0;
        do {
          uVar2 = uVar2 + 1;
          *(float *)(iVar1 + *(int *)&this->field_0x58) = *(float *)(param_1 + iVar1) * 0.5 + 0.5;
          *(float *)(iVar1 + 4 + *(int *)&this->field_0x58) =
               *(float *)(param_1 + iVar1 + 4) * 0.5 + 0.5;
          *(float *)(iVar1 + 8 + *(int *)&this->field_0x58) =
               *(float *)(param_1 + iVar1 + 8) * 0.5 + 0.5;
          *(float *)(iVar1 + 0xc + *(int *)&this->field_0x58) =
               *(float *)(param_1 + iVar1 + 0xc) * 0.5 + 0.5;
          iVar1 = iVar1 + 0x10;
        } while (uVar2 < *(uint *)&this->field_0x68);
      }
    }
    else if ((iVar1 == 4) && (uVar2 = 0, *(int *)&this->field_0x68 != 0)) {
      iVar1 = 0;
      do {
        fVar3 = *(float *)(param_1 + iVar1);
        if (0.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = 0.0;
        }
        *(float *)(iVar1 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 4);
        if (0.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = 0.0;
        }
        *(float *)(iVar1 + 4 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 8);
        if (0.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = 0.0;
        }
        *(float *)(iVar1 + 8 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 0xc);
        if (0.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = 0.0;
        }
        uVar2 = uVar2 + 1;
        *(float *)(iVar1 + 0xc + *(int *)&this->field_0x58) = fVar3;
        iVar1 = iVar1 + 0x10;
      } while (uVar2 < *(uint *)&this->field_0x68);
    }
  }
  else if (iVar1 == 2) {
    iVar1 = *(int *)((int)&this->field_0x50 + 4);
    if (iVar1 == 1) {
      uVar2 = 0;
      if (*(int *)&this->field_0x68 != 0) {
        iVar1 = 0;
        do {
          uVar2 = uVar2 + 1;
          *(float *)(iVar1 + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1) + *(float *)(param_1 + iVar1)) - 1.0;
          *(float *)(iVar1 + 4 + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1 + 4) + *(float *)(param_1 + iVar1 + 4)) - 1.0;
          *(float *)(iVar1 + 8 + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1 + 8) + *(float *)(param_1 + iVar1 + 8)) - 1.0;
          *(undefined4 *)(iVar1 + 0xc + *(int *)&this->field_0x58) =
               *(undefined4 *)(param_1 + iVar1 + 0xc);
          iVar1 = iVar1 + 0x10;
        } while (uVar2 < *(uint *)&this->field_0x68);
      }
    }
    else if (iVar1 == 3) {
      uVar2 = 0;
      if (*(int *)&this->field_0x68 != 0) {
        iVar1 = 0;
        do {
          uVar2 = uVar2 + 1;
          *(undefined4 *)(iVar1 + *(int *)&this->field_0x58) = *(undefined4 *)(param_1 + iVar1);
          *(undefined4 *)(*(int *)&this->field_0x58 + 4 + iVar1) =
               *(undefined4 *)(param_1 + iVar1 + 4);
          *(undefined4 *)(*(int *)&this->field_0x58 + 8 + iVar1) =
               *(undefined4 *)(param_1 + iVar1 + 8);
          *(float *)(*(int *)&this->field_0x58 + 0xc + iVar1) =
               *(float *)(param_1 + iVar1 + 0xc) * 0.5 + 0.5;
          iVar1 = iVar1 + 0x10;
        } while (uVar2 < *(uint *)&this->field_0x68);
      }
    }
    else if ((iVar1 == 4) && (uVar2 = 0, *(int *)&this->field_0x68 != 0)) {
      iVar1 = 0;
      do {
        fVar3 = *(float *)(param_1 + iVar1);
        if (-1.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = -1.0;
        }
        *(float *)(iVar1 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 4);
        if (-1.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = -1.0;
        }
        *(float *)(iVar1 + 4 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 8);
        if (-1.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = -1.0;
        }
        *(float *)(iVar1 + 8 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 0xc);
        if (0.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = 0.0;
        }
        uVar2 = uVar2 + 1;
        *(float *)(iVar1 + 0xc + *(int *)&this->field_0x58) = fVar3;
        iVar1 = iVar1 + 0x10;
      } while (uVar2 < *(uint *)&this->field_0x68);
    }
  }
  else if (iVar1 == 3) {
    iVar1 = *(int *)((int)&this->field_0x50 + 4);
    if (iVar1 == 1) {
      uVar2 = 0;
      if (*(int *)&this->field_0x68 != 0) {
        iVar1 = 0;
        do {
          uVar2 = uVar2 + 1;
          *(float *)(iVar1 + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1) + *(float *)(param_1 + iVar1)) - 1.0;
          *(float *)(iVar1 + 4 + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1 + 4) + *(float *)(param_1 + iVar1 + 4)) - 1.0;
          *(float *)(iVar1 + 8 + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1 + 8) + *(float *)(param_1 + iVar1 + 8)) - 1.0;
          *(float *)(iVar1 + 0xc + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1 + 0xc) + *(float *)(param_1 + iVar1 + 0xc)) - 1.0;
          iVar1 = iVar1 + 0x10;
        } while (uVar2 < *(uint *)&this->field_0x68);
      }
    }
    else if (iVar1 == 2) {
      uVar2 = 0;
      if (*(int *)&this->field_0x68 != 0) {
        iVar1 = 0;
        do {
          uVar2 = uVar2 + 1;
          *(undefined4 *)(iVar1 + *(int *)&this->field_0x58) = *(undefined4 *)(param_1 + iVar1);
          *(undefined4 *)(iVar1 + 4 + *(int *)&this->field_0x58) =
               *(undefined4 *)(param_1 + iVar1 + 4);
          *(undefined4 *)(iVar1 + 8 + *(int *)&this->field_0x58) =
               *(undefined4 *)(param_1 + iVar1 + 8);
          *(float *)(iVar1 + 0xc + *(int *)&this->field_0x58) =
               (*(float *)(param_1 + iVar1 + 0xc) + *(float *)(param_1 + iVar1 + 0xc)) - 1.0;
          iVar1 = iVar1 + 0x10;
        } while (uVar2 < *(uint *)&this->field_0x68);
      }
    }
    else if ((iVar1 == 4) && (uVar2 = 0, *(int *)&this->field_0x68 != 0)) {
      iVar1 = 0;
      do {
        fVar3 = *(float *)(param_1 + iVar1);
        if (-1.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = -1.0;
        }
        *(float *)(iVar1 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 4);
        if (-1.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = -1.0;
        }
        *(float *)(iVar1 + 4 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 8);
        if (-1.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = -1.0;
        }
        *(float *)(iVar1 + 8 + *(int *)&this->field_0x58) = fVar3;
        fVar3 = *(float *)(param_1 + iVar1 + 0xc);
        if (-1.0 <= fVar3) {
          if (1.0 <= fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = -1.0;
        }
        uVar2 = uVar2 + 1;
        *(float *)(iVar1 + 0xc + *(int *)&this->field_0x58) = fVar3;
        iVar1 = iVar1 + 0x10;
      } while (uVar2 < *(uint *)&this->field_0x68);
    }
  }
  return *(D3DXCOLOR **)&this->field_0x58;
}

// ==========================================================================
// D3DXTex::CCodec::ColorKey
// Address: 1010a212   Size: 119 bytes
// Mangled: ?ColorKey@CCodec@D3DXTex@@IAEXPAUD3DXCOLOR@@@Z
// ==========================================================================
/* protected: void __thiscall D3DXTex::CCodec::ColorKey(struct D3DXCOLOR *) */

void __thiscall D3DXTex::CCodec::ColorKey(CCodec *this,D3DXCOLOR *param_1)

{
  D3DXCOLOR *pDVar1;
  int iVar2;
  
  iVar2 = *(int *)&this->field_0x68 * 0x10;
  if (param_1 < param_1 + iVar2) {
    pDVar1 = param_1 + 8;
    iVar2 = (iVar2 - 1U >> 4) + 1;
    do {
      if ((((*(float *)(pDVar1 + -8) == *(float *)((int)&this->field_0x20 + 4)) &&
           (*(float *)(pDVar1 + -4) == *(float *)&this->field_0x28)) &&
          (*(float *)pDVar1 == *(float *)((int)&this->field_0x28 + 4))) &&
         (*(float *)(pDVar1 + 4) == *(float *)&this->field_0x30)) {
        *(float *)(pDVar1 + 4) = 0.0;
        *(float *)pDVar1 = 0.0;
        *(float *)(pDVar1 + -4) = 0.0;
        *(float *)(pDVar1 + -8) = 0.0;
      }
      pDVar1 = pDVar1 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec::EncodeGamma22
// Address: 1010a28f   Size: 543 bytes
// Mangled: ?EncodeGamma22@CCodec@D3DXTex@@IAEPAUD3DXCOLOR@@PAU3@@Z
// ==========================================================================
/* protected: struct D3DXCOLOR * __thiscall D3DXTex::CCodec::EncodeGamma22(struct D3DXCOLOR *) */

D3DXCOLOR * __thiscall D3DXTex::CCodec::EncodeGamma22(CCodec *this,D3DXCOLOR *param_1)

{
  CCodec *pCVar1;
  float extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar2;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  D3DXCOLOR *pDVar3;
  float unaff_EDI;
  uint uVar4;
  undefined2 in_FPUControlWord;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined4 local_8;
  
  uVar4 = 0;
  if (*(int *)((int)&this->field_0x10 + 4) == 0) {
    local_8 = (D3DXCOLOR *)CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
    *(D3DXCOLOR **)((int)&this->field_0x78 + 4) = local_8;
    if ((*(int *)&this->field_0x8 == 1) || (*(int *)&this->field_0x8 == 4)) {
      if (*(int *)&this->field_0x68 != 0) {
        iVar2 = 0;
        do {
          uVar5 = *(undefined4 *)(param_1 + iVar2);
          TableEncodeGamma22(unaff_EDI);
          *(undefined4 *)(extraout_EDX_04 + *(int *)&this->field_0x58) = uVar5;
          uVar5 = *(undefined4 *)(param_1 + extraout_EDX_04 + 4);
          TableEncodeGamma22(unaff_EDI);
          *(undefined4 *)(extraout_EDX_05 + 4 + *(int *)&this->field_0x58) = uVar5;
          uVar5 = *(undefined4 *)(param_1 + extraout_EDX_05 + 8);
          TableEncodeGamma22(unaff_EDI);
          iVar2 = extraout_EDX_06 + 0x10;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(extraout_EDX_06 + 8 + *(int *)&this->field_0x58) = uVar5;
          *(undefined4 *)(extraout_EDX_06 + 0xc + *(int *)&this->field_0x58) =
               *(undefined4 *)(param_1 + extraout_EDX_06 + 0xc);
        } while (uVar4 < *(uint *)&this->field_0x68);
      }
    }
    else if (*(int *)&this->field_0x68 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + *(int *)&this->field_0x58) = *(undefined4 *)(param_1 + iVar2);
        *(undefined4 *)(iVar2 + 4 + *(int *)&this->field_0x58) =
             *(undefined4 *)(param_1 + iVar2 + 4);
        *(undefined4 *)(iVar2 + 8 + *(int *)&this->field_0x58) =
             *(undefined4 *)(param_1 + iVar2 + 8);
        uVar5 = *(undefined4 *)(param_1 + iVar2 + 0xc);
        TableEncodeGamma22(unaff_EDI);
        iVar2 = extraout_EDX_03 + 0x10;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(extraout_EDX_03 + 0xc + *(int *)&this->field_0x58) = uVar5;
      } while (uVar4 < *(uint *)&this->field_0x68);
    }
  }
  else if ((*(int *)&this->field_0x8 == 1) || (*(int *)&this->field_0x8 == 4)) {
    if (*(int *)&this->field_0x68 != 0) {
      local_8 = param_1 + 8;
      pCVar1 = this;
      do {
        fVar7 = TableInvSqrt((float)pCVar1);
        *(float *)(extraout_EDX_00 + (-8 - (int)param_1) + *(int *)&this->field_0x58) =
             fVar7 * *(float *)(extraout_EDX_00 + -8);
        fVar7 = TableInvSqrt(extraout_ECX);
        *(float *)(extraout_EDX_01 + 4 + *(int *)&this->field_0x58) =
             fVar7 * *(float *)(local_8 + -4);
        fVar7 = TableInvSqrt((float)local_8);
        uVar4 = uVar4 + 1;
        *(float *)(extraout_EDX_02 + 8 + *(int *)&this->field_0x58) = fVar7 * *(float *)local_8;
        pCVar1 = *(CCodec **)&this->field_0x58;
        *(float *)((int)&pCVar1->field_0x8 + extraout_EDX_02 + 4) = *(float *)(local_8 + 4);
        local_8 = local_8 + 0x10;
      } while (uVar4 < *(uint *)&this->field_0x68);
    }
  }
  else if (*(int *)&this->field_0x68 != 0) {
    iVar2 = -(int)param_1;
    pDVar3 = param_1 + 0xc;
    do {
      *(float *)(pDVar3 + *(int *)&this->field_0x58 + iVar2 + -0xc) = *(float *)(pDVar3 + -0xc);
      *(float *)(pDVar3 + *(int *)&this->field_0x58 + iVar2 + -8) = *(float *)(pDVar3 + -8);
      fVar7 = *(float *)&this->field_0x58;
      *(float *)(pDVar3 + (int)fVar7 + iVar2 + -4) = *(float *)(pDVar3 + -4);
      fVar6 = TableInvSqrt(fVar7);
      uVar4 = uVar4 + 1;
      fVar7 = *(float *)pDVar3;
      pDVar3 = pDVar3 + 0x10;
      *(float *)(extraout_EDX + 0xc + *(int *)&this->field_0x58) = fVar6 * fVar7;
    } while (uVar4 < *(uint *)&this->field_0x68);
  }
  return *(D3DXCOLOR **)&this->field_0x58;
}

// ==========================================================================
// D3DXTex::CCodec::DecodeGamma22
// Address: 1010a4b4   Size: 305 bytes
// Mangled: ?DecodeGamma22@CCodec@D3DXTex@@IAEXPAUD3DXCOLOR@@@Z
// ==========================================================================
/* protected: void __thiscall D3DXTex::CCodec::DecodeGamma22(struct D3DXCOLOR *) */

void __thiscall D3DXTex::CCodec::DecodeGamma22(CCodec *this,D3DXCOLOR *param_1)

{
  int extraout_ECX;
  D3DXCOLOR *pDVar1;
  undefined4 *extraout_EDX;
  int extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  int iVar2;
  float unaff_EDI;
  undefined2 in_FPUControlWord;
  undefined4 uVar3;
  undefined4 local_8;
  
  iVar2 = *(int *)&this->field_0x68 * 0x10;
  pDVar1 = param_1 + iVar2;
  if (*(int *)((int)&this->field_0x10 + 4) == 0) {
    local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
    *(undefined4 *)((int)&this->field_0x78 + 4) = local_8;
    if ((*(int *)&this->field_0x8 == 1) || (*(int *)&this->field_0x8 == 4)) {
      if (param_1 < pDVar1) {
        pDVar1 = param_1 + 8;
        iVar2 = (iVar2 - 1U >> 4) + 1;
        do {
          uVar3 = *(undefined4 *)(pDVar1 + -8);
          TableDecodeGamma22(unaff_EDI);
          *(undefined4 *)(extraout_EDX_00 + -8) = uVar3;
          uVar3 = *(undefined4 *)(extraout_EDX_00 + -4);
          TableDecodeGamma22(unaff_EDI);
          extraout_EDX_01[-1] = uVar3;
          uVar3 = *extraout_EDX_01;
          TableDecodeGamma22(unaff_EDI);
          *extraout_EDX_02 = uVar3;
          pDVar1 = (D3DXCOLOR *)(extraout_EDX_02 + 4);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    else if (param_1 < pDVar1) {
      pDVar1 = param_1 + 0xc;
      do {
        uVar3 = *(undefined4 *)pDVar1;
        TableDecodeGamma22(unaff_EDI);
        *extraout_EDX = uVar3;
        pDVar1 = (D3DXCOLOR *)(extraout_EDX + 4);
      } while (extraout_ECX != 1);
    }
  }
  else if ((*(int *)&this->field_0x8 == 1) || (*(int *)&this->field_0x8 == 4)) {
    if (param_1 < pDVar1) {
      pDVar1 = param_1 + 8;
      iVar2 = (iVar2 - 1U >> 4) + 1;
      do {
        *(float *)(pDVar1 + -8) = *(float *)(pDVar1 + -8) * *(float *)(pDVar1 + -8);
        *(float *)(pDVar1 + -4) = *(float *)(pDVar1 + -4) * *(float *)(pDVar1 + -4);
        *(float *)pDVar1 = *(float *)pDVar1 * *(float *)pDVar1;
        pDVar1 = pDVar1 + 0x10;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else if (param_1 < pDVar1) {
    pDVar1 = param_1 + 0xc;
    iVar2 = (iVar2 - 1U >> 4) + 1;
    do {
      *(float *)pDVar1 = *(float *)pDVar1 * *(float *)pDVar1;
      pDVar1 = pDVar1 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodec::AddDiffusionError
// Address: 1010a5eb   Size: 145 bytes
// Mangled: ?AddDiffusionError@CCodec@D3DXTex@@IAEXPAUD3DXCOLOR@@@Z
// ==========================================================================
/* protected: void __thiscall D3DXTex::CCodec::AddDiffusionError(struct D3DXCOLOR *) */

void __thiscall D3DXTex::CCodec::AddDiffusionError(CCodec *this,D3DXCOLOR *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  D3DXCOLOR *pDVar4;
  uint local_8;
  
  local_8 = 0;
  uVar3 = 0;
  if (*(int *)&this->field_0x68 != 0) {
    pDVar4 = param_1 + 8;
    iVar2 = -(int)param_1;
    do {
      iVar1 = *(int *)((int)&this->field_0x58 + 4);
      *(float *)(pDVar4 + -8) = *(float *)(pDVar4 + iVar1 + iVar2 + 8) + *(float *)(pDVar4 + -8);
      *(float *)(pDVar4 + -4) = *(float *)(pDVar4 + iVar1 + iVar2 + 0xc) + *(float *)(pDVar4 + -4);
      *(float *)pDVar4 = *(float *)(pDVar4 + iVar1 + iVar2 + 0x10) + *(float *)pDVar4;
      local_8 = local_8 + 1;
      *(float *)(pDVar4 + 4) = *(float *)(pDVar4 + iVar1 + iVar2 + 0x14) + *(float *)(pDVar4 + 4);
      pDVar4 = pDVar4 + 0x10;
      uVar3 = *(uint *)&this->field_0x68;
    } while (local_8 < uVar3);
  }
  memset(*(void **)((int)&this->field_0x58 + 4),0,(uVar3 + 2) * 0x10);
  return;
}

