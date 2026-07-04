// Caver::GUIEffect::GUIEffect()
// source: libswordigo_v1.4.12.so.c:529307-529324 (impl)
// address: 0x0030a259
void __thiscall Caver::GUIEffect::GUIEffect(GUIEffect *this)

{
                    // catch() { ... } // from try @ 005a6ac0 with catch @ 005a6ce0
  *this = (GUIEffect)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 8) = 0;
                    // catch() { ... } // from try @ 005a6ad0 with catch @ 005a6cec
  this[0x40] = (GUIEffect)0x0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x44) = 0xff0000003e99999a;
  *(undefined8 *)(this + 0x4c) = 0;
  return;
}


// Caver::GUIEffect::SetFrame(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:529330-529346 (impl)
// address: 0x0030a28f
void __thiscall Caver::GUIEffect::SetFrame(GUIEffect *this,Rectangle *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
                    // try { // try from 005a6d10 to 006a6d37 has its CatchHandler @ 005a6da4
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x50) = uVar1;
  CreateVertices(this);
  return;
}



// Caver::GUIEffect::CreateVertices()



// Caver::GUIEffect::CreateVertices()
// source: libswordigo_v1.4.12.so.c:529347-529635 (impl)
// address: 0x0030a2a9
void __thiscall Caver::GUIEffect::CreateVertices(GUIEffect *this)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  float *pfVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (*(int *)(this + 0x3c) == 1) {
                    // try { // try from 005a6e54 to 006a6e5f has its CatchHandler @ 005a707c
    if (*(int *)(this + 0x60) != 0x18) {
                    // try { // try from 005a6e60 to 006a6e8f has its CatchHandler @ 005a6e14
      *(undefined4 *)(this + 0x60) = 0x18;
      pvVar2 = operator_new__(0x180);
      pvVar3 = *(void **)(this + 0x68);
      *(void **)(this + 0x68) = pvVar2;
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
      }
    }
    fVar11 = *(float *)(this + 0x50);
    fVar13 = *(float *)(this + 0x54);
    pfVar4 = *(float **)(this + 0x68);
                    // try { // try from 005a6e90 to 006a6e9b has its CatchHandler @ 005a7044
    *pfVar4 = fVar11;
    pfVar4[1] = fVar13;
                    // try { // try from 005a6e9c to 006a6ec3 has its CatchHandler @ 005a6e14
    pfVar4[2] = 0.0;
    fVar15 = fVar11 + 0.0;
    fVar12 = fVar13 + 40.0;
    fVar10 = fVar11 + 40.0;
    fVar14 = *(float *)(this + 0x58) + fVar11;
    fVar17 = fVar14 + 0.0;
    pfVar4[5] = fVar13;
    pfVar4[6] = 0.0;
                    // try { // try from 005a6ec4 to 006a6f2f has its CatchHandler @ 005a70bc
    pfVar4[10] = 0.0;
    pfVar4[0xe] = 0.0;
    pfVar4[0x11] = fVar13;
    pfVar4[0x12] = 0.0;
    pfVar4[0x16] = 0.0;
    pfVar4[0x19] = fVar13;
    pfVar4[0x1a] = 0.0;
    pfVar4[8] = fVar15;
    pfVar4[9] = fVar12;
    pfVar4[0xc] = fVar15;
    pfVar4[0xd] = fVar12;
    pfVar4[4] = fVar14;
    pfVar4[0x10] = fVar14;
    pfVar4[0x18] = fVar14;
    pfVar4[0x14] = fVar17;
    pfVar4[0x15] = fVar12;
    fVar18 = *(float *)(this + 0x5c);
    pfVar4[0x50] = fVar10;
    pfVar4[0x54] = fVar10;
    pfVar4[0x5c] = fVar10;
    fVar18 = fVar18 + fVar13;
    fVar16 = fVar13 + 0.0;
    fVar19 = fVar14 + -40.0;
    fVar12 = fVar18 + 0.0;
    fVar10 = fVar18 + -40.0;
    lVar5 = 0;
    pfVar4[0x1e] = 0.0;
    pfVar4[0x20] = fVar19;
    pfVar4[0x21] = fVar16;
    pfVar4[0x22] = 0.0;
    pfVar4[0x24] = fVar19;
    pfVar4[0x25] = fVar16;
                    // try { // try from 005a6f30 to 006a7123 has its CatchHandler @ 005a6e14
    pfVar4[0x26] = 0.0;
    pfVar4[0x2a] = 0.0;
    pfVar4[0x2e] = 0.0;
    pfVar4[0x32] = 0.0;
    pfVar4[0x34] = fVar11;
    pfVar4[0x36] = 0.0;
    pfVar4[0x3a] = 0.0;
    pfVar4[0x3e] = 0.0;
    pfVar4[0x40] = fVar11;
    pfVar4[0x42] = 0.0;
    pfVar4[0x44] = fVar15;
    pfVar4[0x46] = 0.0;
    pfVar4[0x48] = fVar11;
    pfVar4[0x4a] = 0.0;
    pfVar4[0x4c] = fVar11;
    pfVar4[0x4d] = fVar13;
    pfVar4[0x4e] = 0.0;
    pfVar4[0x52] = 0.0;
    pfVar4[0x56] = 0.0;
    pfVar4[0x58] = fVar11;
    pfVar4[0x59] = fVar13;
    pfVar4[0x5a] = 0.0;
    pfVar4[0x5d] = fVar16;
    pfVar4[0x5e] = 0.0;
    pfVar4[0x1c] = fVar14;
    pfVar4[0x1d] = fVar18;
    pfVar4[0x28] = fVar14;
    pfVar4[0x29] = fVar18;
    pfVar4[0x30] = fVar14;
    pfVar4[0x31] = fVar18;
    pfVar4[0x35] = fVar18;
    pfVar4[0x41] = fVar18;
    pfVar4[0x49] = fVar18;
    pfVar4[0x2c] = fVar19;
    pfVar4[0x2d] = fVar12;
    pfVar4[0x38] = fVar17;
    pfVar4[0x39] = fVar10;
    pfVar4[0x3c] = fVar17;
    pfVar4[0x3d] = fVar10;
    pfVar4[0x45] = fVar10;
    pfVar4[0x51] = fVar12;
    pfVar4[0x55] = fVar12;
    do {
      fVar11 = *(float *)(this + 0x4c);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x48]);
      fVar10 = (float)NEON_ucvtf((uint)(byte)this[0x49]);
      fVar12 = (float)NEON_ucvtf((uint)(byte)this[0x4a]);
      uVar6 = (uint)(fVar11 * fVar13);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x4b]);
      uVar7 = (uint)(fVar11 * fVar10);
      uVar8 = (uint)(fVar11 * fVar12);
      if (0xfe < (int)uVar6) {
        uVar6 = 0xff;
      }
      iVar9 = (int)(fVar11 * fVar13);
      if (0xfe < (int)uVar7) {
        uVar7 = 0xff;
      }
      if (0xfe < (int)uVar8) {
        uVar8 = 0xff;
      }
      if (0xfe < iVar9) {
        iVar9 = 0xff;
      }
      *(uint *)(*(long *)(this + 0x68) + lVar5 + 0xc) =
           uVar6 & 0xff | (uVar7 & 0xff) << 8 | (uVar8 & 0xff) << 0x10 | iVar9 << 0x18;
                    // catch() { ... } // from try @ 005a6e90 with catch @ 005a7044
      fVar11 = *(float *)(this + 0x4c);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x48]);
      fVar10 = (float)NEON_ucvtf((uint)(byte)this[0x49]);
      fVar12 = (float)NEON_ucvtf((uint)(byte)this[0x4a]);
      uVar6 = (uint)(fVar11 * fVar13);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x4b]);
      uVar7 = (uint)(fVar11 * fVar10);
                    // catch() { ... } // from try @ 005a6e54 with catch @ 005a707c
      uVar8 = (uint)(fVar11 * fVar12);
      if (0xfe < (int)uVar6) {
        uVar6 = 0xff;
      }
      iVar9 = (int)(fVar11 * fVar13);
      if (0xfe < (int)uVar7) {
        uVar7 = 0xff;
      }
      if (0xfe < (int)uVar8) {
        uVar8 = 0xff;
      }
      if (0xfe < iVar9) {
        iVar9 = 0xff;
      }
      *(uint *)(*(long *)(this + 0x68) + lVar5 + 0x1c) =
           uVar6 & 0xff | (uVar7 & 0xff) << 8 | (uVar8 & 0xff) << 0x10 | iVar9 << 0x18;
                    // catch() { ... } // from try @ 005a6ec4 with catch @ 005a70bc
      *(undefined4 *)(*(long *)(this + 0x68) + lVar5 + 0x2c) = 0;
      *(undefined4 *)(*(long *)(this + 0x68) + lVar5 + 0x3c) = 0;
      fVar11 = *(float *)(this + 0x4c);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x48]);
      fVar10 = (float)NEON_ucvtf((uint)(byte)this[0x49]);
      fVar12 = (float)NEON_ucvtf((uint)(byte)this[0x4a]);
      uVar6 = (uint)(fVar11 * fVar13);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x4b]);
      uVar7 = (uint)(fVar11 * fVar10);
      uVar8 = (uint)(fVar11 * fVar12);
      if (0xfe < (int)uVar6) {
        uVar6 = 0xff;
      }
                    // try { // try from 005a7124 to 006a7177 has its CatchHandler @ 005a7124
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a7124 with catch @ 005a7124
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a71a8 with catch @ 005a7124
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a7274 with catch @ 005a7124
      iVar9 = (int)(fVar11 * fVar13);
      if (0xfe < (int)uVar7) {
        uVar7 = 0xff;
      }
      if (0xfe < (int)uVar8) {
        uVar8 = 0xff;
      }
      if (0xfe < iVar9) {
        iVar9 = 0xff;
      }
      *(uint *)(*(long *)(this + 0x68) + lVar5 + 0x4c) =
           uVar6 & 0xff | (uVar7 & 0xff) << 8 | (uVar8 & 0xff) << 0x10 | iVar9 << 0x18;
      lVar1 = *(long *)(this + 0x68) + lVar5;
      lVar5 = lVar5 + 0x60;
      *(undefined4 *)(lVar1 + 0x5c) = 0;
    } while (lVar5 != 0x180);
  }
  else if (*(int *)(this + 0x3c) == 0) {
                    // try { // try from 005a6d38 to 006a6e13 has its CatchHandler @ 005a69d0
    if (*(int *)(this + 0x60) != 6) {
      *(undefined4 *)(this + 0x60) = 6;
      pvVar2 = operator_new__(0x60);
      pvVar3 = *(void **)(this + 0x68);
      *(void **)(this + 0x68) = pvVar2;
      if (pvVar3 != (void *)0x0) {
        operator_delete__(pvVar3);
      }
    }
    pfVar4 = *(float **)(this + 0x68);
    fVar11 = *(float *)(this + 0x50);
    fVar13 = *(float *)(this + 0x54);
    pfVar4[2] = 0.0;
    *pfVar4 = fVar11;
    pfVar4[1] = fVar13;
    fVar10 = *(float *)(this + 0x58);
    pfVar4[5] = fVar13;
    pfVar4[6] = 0.0;
    fVar10 = fVar10 + fVar11;
    pfVar4[4] = fVar10;
    fVar12 = *(float *)(this + 0x5c);
    pfVar4[0x11] = fVar13;
    pfVar4[0x12] = 0.0;
    lVar5 = 0xc;
    pfVar4[8] = fVar11;
    pfVar4[0xc] = fVar11;
                    // catch() { ... } // from try @ 005a6d10 with catch @ 005a6da4
    fVar12 = fVar12 + fVar13;
    pfVar4[10] = 0.0;
    pfVar4[0xe] = 0.0;
    pfVar4[0x10] = fVar10;
    pfVar4[0x16] = 0.0;
    pfVar4[9] = fVar12;
    pfVar4[0xd] = fVar12;
    pfVar4[0x14] = fVar10;
    pfVar4[0x15] = fVar12;
    while( true ) {
      fVar11 = *(float *)(this + 0x4c);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x48]);
      fVar10 = (float)NEON_ucvtf((uint)(byte)this[0x49]);
      fVar12 = (float)NEON_ucvtf((uint)(byte)this[0x4a]);
      uVar6 = (uint)(fVar11 * fVar13);
      fVar13 = (float)NEON_ucvtf((uint)(byte)this[0x4b]);
      uVar7 = (uint)(fVar11 * fVar10);
                    // try { // try from 005a6e14 to 006a6e53 has its CatchHandler @ 005a6e14
                    // catch() { ... } // from try @ 005a6e14 with catch @ 005a6e14
                    // catch() { ... } // from try @ 005a6e60 with catch @ 005a6e14
                    // catch() { ... } // from try @ 005a6e9c with catch @ 005a6e14
                    // catch() { ... } // from try @ 005a6f30 with catch @ 005a6e14
      uVar8 = (uint)(fVar11 * fVar12);
      if (0xfe < (int)uVar6) {
        uVar6 = 0xff;
      }
      iVar9 = (int)(fVar11 * fVar13);
      if (0xfe < (int)uVar7) {
        uVar7 = 0xff;
      }
      if (0xfe < (int)uVar8) {
        uVar8 = 0xff;
      }
      if (0xfe < iVar9) {
        iVar9 = 0xff;
      }
      *(uint *)((long)pfVar4 + lVar5) =
           uVar6 & 0xff | (uVar7 & 0xff) << 8 | (uVar8 & 0xff) << 0x10 | iVar9 << 0x18;
      if (lVar5 == 0x5c) break;
      pfVar4 = *(float **)(this + 0x68);
      lVar5 = lVar5 + 0x10;
    }
  }
  return;
}



// Caver::GUIEffect::FadeOut(float)



// Caver::GUIEffect::FadeOut(float)
// source: libswordigo_v1.4.12.so.c:529636-529654 (impl)
// address: 0x0030a559
void __thiscall Caver::GUIEffect::FadeOut(GUIEffect *this,float param_1)

{
                    // try { // try from 005a7178 to 006a71a7 has its CatchHandler @ 005a722c
  *this = (GUIEffect)0x0;
  *(undefined4 *)(this + 0x38) = 1;
  this[0x40] = (GUIEffect)0x0;
  *(float *)(this + 0x44) = param_1;
  if (param_1 < 0.001) {
    *(undefined4 *)(this + 0x4c) = 0x3f800000;
  }
  Update(this,0.0);
  return;
}



// Caver::GUIEffect::Update(float)



// Caver::GUIEffect::Update(float)
// source: libswordigo_v1.4.12.so.c:529655-529717 (impl)
// address: 0x0030a58d
void __thiscall Caver::GUIEffect::Update(GUIEffect *this,float param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    // try { // try from 005a71a8 to 006a724b has its CatchHandler @ 005a7124
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(this + 0x38) == 0) || (*this != (GUIEffect)0x0)) goto LAB_005a7298;
  fVar2 = *(float *)(this + 0x44);
  if (fVar2 < 0.001) {
    CreateVertices(this);
    *this = (GUIEffect)0x1;
    goto LAB_005a7298;
  }
  fVar3 = *(float *)(this + 0x4c);
  if (this[0x40] == (GUIEffect)0x0) {
    if (1.0 <= fVar3) goto LAB_005a7268;
    fVar3 = param_1 / fVar2 + fVar3;
                    // try { // try from 005a724c to 006a7273 has its CatchHandler @ 005a727c
    *(float *)(this + 0x4c) = fVar3;
    if (0.999 < fVar3) {
      *(undefined4 *)(this + 0x4c) = 0x3f800000;
    }
  }
  else if (fVar3 <= 0.0) {
    *(undefined4 *)(this + 0x38) = 0;
LAB_005a7268:
    *this = (GUIEffect)0x1;
  }
  else {
    fVar3 = fVar3 - param_1 / fVar2;
    *(float *)(this + 0x4c) = fVar3;
    if (fVar3 < 0.001) {
      *(undefined4 *)(this + 0x4c) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a7178 with catch @ 005a722c
    }
  }
                    // try { // try from 005a7274 to 006a727f has its CatchHandler @ 005a7124
  CreateVertices(this);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a724c with catch @ 005a727c
  if (*this != (GUIEffect)0x0) {
    local_38 = 0;
    local_30 = 0;
    GUITargetAction::Send((GUITargetAction *)(this + 8),this,(GUIEvent *)&local_38);
  }
LAB_005a7298:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIEffect::FadeIn(float)



// Caver::GUIEffect::FadeIn(float)
// source: libswordigo_v1.4.12.so.c:529718-529731 (impl)
// address: 0x0030a67d
void __thiscall Caver::GUIEffect::FadeIn(GUIEffect *this,float param_1)

{
  *this = (GUIEffect)0x0;
  *(undefined4 *)(this + 0x38) = 1;
  this[0x40] = (GUIEffect)0x1;
  *(float *)(this + 0x44) = param_1;
  if (param_1 < 0.001) {
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x38) = 0;
  }
  Update(this,0.0);
  return;
}


// Caver::GUIEffect::ShowBars(float)
// source: libswordigo_v1.4.12.so.c:529737-529757 (impl)
// address: 0x0030a6ad
void __thiscall Caver::GUIEffect::ShowBars(GUIEffect *this,float param_1)

{
  *this = (GUIEffect)0x0;
  *(undefined4 *)(this + 0x38) = 2;
                    // try { // try from 005a7308 to 006a73af has its CatchHandler @ 005a7308
                    // catch() { ... } // from try @ 005a7308 with catch @ 005a7308
                    // catch() { ... } // from try @ 005a73e8 with catch @ 005a7308
  this[0x40] = (GUIEffect)0x0;
  *(float *)(this + 0x44) = param_1;
  if (param_1 < 0.001) {
    *(undefined4 *)(this + 0x4c) = 0x3f800000;
  }
  Update(this,0.0);
  return;
}



// Caver::GUIEffect::HideBars(float)



// Caver::GUIEffect::HideBars(float)
// source: libswordigo_v1.4.12.so.c:529758-529771 (impl)
// address: 0x0030a6e1
void __thiscall Caver::GUIEffect::HideBars(GUIEffect *this,float param_1)

{
  *(undefined4 *)(this + 0x38) = 2;
  *this = (GUIEffect)0x0;
  this[0x40] = (GUIEffect)0x1;
  *(float *)(this + 0x44) = param_1;
  if (param_1 < 0.001) {
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x38) = 0;
  }
  Update(this,0.0);
  return;
}


// Caver::GUIEffect::Draw(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:529777-529840 (impl)
// address: 0x0030a715
void __thiscall Caver::GUIEffect::Draw(GUIEffect *this,RenderingContext *param_1)

{
  Color *pCVar1;
  long lVar2;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float fStack_44;
  undefined4 local_40;
  float local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(int *)(this + 0x38) != 0) {
    RenderingContext::SetBlendingEnabled(param_1,true);
    RenderingContext::SetDefaultBlendFunc(param_1);
    if (*(int *)(this + 0x38) == 2) {
      if (0.01 <= *(float *)(this + 0x4c)) {
        RenderingContext::UseProgram(param_1,0);
        pCVar1 = (Color *)(this + 0x48);
        RenderingContext::SetColor(param_1,pCVar1);
        local_58 = *(undefined4 *)(this + 0x50);
        fStack_44 = *(float *)(this + 0x54);
        local_50 = *(undefined4 *)(this + 0x58);
        local_54 = (*(float *)(this + 0x5c) + fStack_44) - *(float *)(this + 0x4c) * 30.0;
        local_4c = (*(float *)(this + 0x5c) + fStack_44) - local_54;
        local_3c = (*(float *)(this + 0x4c) * 30.0 + fStack_44) - fStack_44;
        local_48 = local_58;
        local_40 = local_50;
        RenderingContext::FillRect(param_1,(Rectangle *)&local_48,pCVar1,0.0);
                    // catch() { ... } // from try @ 005a73d8 with catch @ 005a74c4
        RenderingContext::FillRect(param_1,(Rectangle *)&local_58,pCVar1,0.0);
      }
    }
    else {
                    // try { // try from 005a73b0 to 006a73c3 has its CatchHandler @ 005a7594
                    // try { // try from 005a73c4 to 006a73d3 has its CatchHandler @ 005a7528
      if ((*(int *)(this + 0x38) == 1) && (0.01 <= *(float *)(this + 0x4c))) {
        RenderingContext::UseProgram(param_1,2);
                    // try { // try from 005a73d8 to 006a73e7 has its CatchHandler @ 005a74c4
                    // try { // try from 005a73e8 to 006a7597 has its CatchHandler @ 005a7308
        RenderingContext::SetVertexAttribPointer
                  (param_1,0x8074,3,0x1406,0x10,*(undefined8 *)(this + 0x68));
        RenderingContext::SetVertexAttribPointer
                  (param_1,0x8076,4,0x1401,0x10,*(long *)(this + 0x68) + 0xc);
        RenderingContext::DrawArrays(param_1,4,0,*(int *)(this + 0x60));
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIEffectView::GUIEffectView()



