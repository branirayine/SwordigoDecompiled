// Caver::FontText::Clear()
// source: libswordigo_v1.4.12.so.c:554904-554922 (impl)
// address: 0x0031b6f5
void __thiscall Caver::FontText::Clear(FontText *this)

{
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  Sprite::Clear((Sprite *)(this + 0x58));
  *(undefined8 *)(this + 0xe0) = 0;
                    // try { // try from 005c5158 to 006c538f has its CatchHandler @ 005c4f90
  *(undefined4 *)(this + 0xe8) = 0xffffffff;
  *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(this + 0xd0) = *(undefined8 *)(this + 200);
  return;
}



// Caver::FontText::SetColor(Caver::Color const&)



// Caver::FontText::SetColor(Caver::Color const&)
// source: libswordigo_v1.4.12.so.c:554923-555021 (impl)
// address: 0x0031b72d
void __thiscall Caver::FontText::SetColor(FontText *this,Color *param_1)

{
  long lVar1;
  GradientColor *this_00;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  GradientColor *local_68;
  long *local_60;
  Color local_58;
  Color local_57;
  Color local_56;
  Color local_55;
  Color local_54;
  Color local_53;
  Color local_52;
  Color local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  float local_48 [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_1;
  local_58 = *param_1;
  local_57 = param_1[1];
  local_56 = param_1[2];
  iVar4 = (int)((float)(byte)local_58 * 0.79);
  local_55 = param_1[3];
  iVar2 = (int)((float)(byte)local_57 * 0.79);
  iVar5 = (int)((float)(byte)local_56 * 0.79);
  if (0xfe < iVar4) {
    iVar4 = 0xff;
  }
  if (0xfe < iVar2) {
    iVar2 = 0xff;
  }
  local_50 = (undefined1)iVar4;
  if (0xfe < iVar5) {
    iVar5 = 0xff;
  }
  local_48[2] = 1.0;
  local_48[0] = 0.0;
  local_48[1] = 0.5;
                    // catch() { ... } // from try @ 005c5090 with catch @ 005c5228
  local_4f = (undefined1)iVar2;
  local_4e = (undefined1)iVar5;
  local_4d = 0xff;
  local_54 = local_58;
  local_53 = local_57;
  local_52 = local_56;
  local_51 = local_55;
  this_00 = operator_new(0x18);
  GradientColor::GradientColor(this_00,3,local_48,&local_58);
  local_68 = this_00;
                    // catch() { ... } // from try @ 005c503c with catch @ 005c5260
  boost::detail::shared_count::shared_count<>((shared_count *)&local_60,this_00);
  boost::detail::sp_enable_shared_from_this(&local_68,this_00,this_00);
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  plVar6 = *(long **)(this + 0x20);
  *(GradientColor **)(this + 0x18) = local_68;
  *(long **)(this + 0x20) = local_60;
  if ((plVar6 != (long *)0x0) && (lVar3 = plVar6[1], plVar6[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
                    // catch() { ... } // from try @ 005c507c with catch @ 005c52bc
    lVar3 = plVar6[2];
                    // catch() { ... } // from try @ 005c5028 with catch @ 005c52c0
                    // catch() { ... } // from try @ 005c50f8 with catch @ 005c52c4
    plVar6[2] = lVar3 + -1;
                    // catch() { ... } // from try @ 005c50d4 with catch @ 005c52c8
    if (lVar3 + -1 == 0) {
                    // catch() { ... } // from try @ 005c510c with catch @ 005c52cc
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  if ((local_60 != (long *)0x0) && (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = local_60[2];
    local_60[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
                    // catch() { ... } // from try @ 005c4fe8 with catch @ 005c5328
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::FontText::AddText(std::string const&, float, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:555043-555581 (impl)
void __thiscall
Caver::FontText::AddText(FontText *this,string *param_1,float param_2,Vector2 *param_3)

{
  long lVar1;
  ulong *puVar2;
  undefined4 uVar3;
  float fVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  vector<> *pvVar16;
  long lVar17;
  long lVar18;
  bool bVar19;
  int iVar20;
  Sprite *this_00;
  undefined8 *puVar21;
  Rectangle *pRVar22;
  int *piVar23;
  undefined8 uVar24;
  float fVar25;
  int iVar26;
  float fVar27;
  long local_128;
  long local_118 [2];
  float local_108;
  float local_104;
  ulong local_100;
  long *plStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  ulong local_d8;
  long *local_d0;
  Color aCStack_c8 [8];
  Color aCStack_c0 [8];
  undefined1 *local_b8;
  undefined1 *local_b0;
  undefined1 *puStack_a8;
  long local_a0;
  long local_98;
  
  lVar6 = tpidr_el0;
  local_98 = *(long *)(lVar6 + 0x28);
  FUN_0066a528(&local_a0);
  plVar8 = (long *)(local_a0 + -0x18);
  if (*plVar8 != 0) {
    if (*(int **)(this + 0x18) == (int *)0x0) {
      iVar13 = 2;
    }
    else {
      iVar13 = **(int **)(this + 0x18) * 2 + -2;
    }
                    // catch() { ... } // from try @ 005c5550 with catch @ 005c5460
                    // catch() { ... } // from try @ 005c5620 with catch @ 005c5460
    this_00 = (Sprite *)(this + 0x58);
    if (this[0x28] != (FontText)0x0) {
      iVar13 = iVar13 + 2;
    }
    iVar20 = (int)*plVar8 * iVar13 * 3;
    if (*(long *)this_00 == *(long *)(*(long *)this + 8)) {
                    // try { // try from 005c54a4 to 006c54cb has its CatchHandler @ 005c557c
      iVar20 = *(int *)(this + 0x84) + iVar20;
      if (*(int *)(this + 0x80) < iVar20) {
        Sprite::ResizeVertexBuffer(this_00,iVar20);
      }
    }
    else {
      Sprite::Init(this_00,(intrusive_ptr *)(*(long *)this + 8),0,iVar20,true);
    }
    local_b0 = (undefined1 *)0x0;
    puStack_a8 = (undefined1 *)0x0;
    local_b8 = (undefined1 *)0x0;
    fVar27 = *(float *)(param_3 + 4);
    lVar10 = *(long *)(this + 0xb8);
    if (*(long *)(this + 0xb0) == lVar10) {
      uVar3 = *(undefined4 *)param_3;
      *(float *)(this + 0xe4) = fVar27;
      *(undefined4 *)(this + 0xe0) = uVar3;
    }
    else {
      fVar25 = *(float *)(lVar10 + -0x10);
      *(float *)(this + 0xe0) = fVar25;
      fVar4 = *(float *)(lVar10 + -0xc);
      *(float *)(this + 0xe4) = fVar4;
                    // try { // try from 005c54ec to 006c5513 has its CatchHandler @ 005c556c
      if (-1 < *(int *)(lVar10 + -4)) {
        fVar25 = fVar25 + (float)*(int *)(*(long *)(*(long *)this + 0x10) +
                                          (long)*(int *)(lVar10 + -4) * 0x2c + 0x18);
        *(float *)(this + 0xe0) = fVar25;
      }
      *(float *)(this + 0xe0) = *(float *)param_3 + fVar25;
      *(float *)(this + 0xe4) = *(float *)(param_3 + 4) + fVar4;
    }
    pvVar16 = (vector<> *)(this + 200);
    puVar9 = *(undefined8 **)pvVar16;
                    // try { // try from 005c554c to 006c554f has its CatchHandler @ 005c5564
                    // try { // try from 005c5550 to 006c559f has its CatchHandler @ 005c5460
    puVar21 = *(undefined8 **)(this + 0xd0);
    *(undefined4 *)(this + 0x3c) = 1;
    if (puVar9 == puVar21) {
      local_100 = 0;
                    // catch() { ... } // from try @ 005c554c with catch @ 005c5564
                    // catch() { ... } // from try @ 005c54ec with catch @ 005c556c
      if (puVar9 == *(undefined8 **)(this + 0xd8)) {
        std::vector<>::_M_insert_aux(pvVar16,puVar9,&local_100);
        puVar21 = *(undefined8 **)(this + 0xd0);
      }
      else {
        *puVar9 = 0;
                    // catch() { ... } // from try @ 005c54a4 with catch @ 005c557c
        puVar21 = (undefined8 *)(*(long *)(this + 0xd0) + 8);
        *(undefined8 **)(this + 0xd0) = puVar21;
      }
    }
                    // try { // try from 005c55a0 to 006c561f has its CatchHandler @ 005c5628
    Color::ColorByReversingAlphaPremultiplication((Color *)(this + 0x10));
    Color::ColorByReversingAlphaPremultiplication((Color *)(this + 0x29));
    local_d8 = 0;
    local_d0 = (long *)0x0;
    if (*(GradientColor **)(this + 0x18) != (GradientColor *)0x0) {
      GradientColor::GradientColorByReversingAlphaPremultiplication
                (*(GradientColor **)(this + 0x18));
      plVar8 = local_d0;
      if (plStack_f8 != (long *)0x0) {
        plStack_f8[1] = plStack_f8[1] + 1;
      }
      local_d8 = local_100;
      local_d0 = plStack_f8;
      if ((plVar8 != (long *)0x0) && (lVar10 = plVar8[1], plVar8[1] = lVar10 + -1, lVar10 + -1 == 0)
         ) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar10 = plVar8[2];
        plVar8[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
                    // try { // try from 005c5620 to 006c562b has its CatchHandler @ 005c5460
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      plVar8 = plStack_f8;
                    // catch() { ... } // from try @ 005c55a0 with catch @ 005c5628
                    // catch() { ... } // from try @ 005c5640 with catch @ 005c562c
      if ((plStack_f8 != (long *)0x0) &&
         (lVar10 = plStack_f8[1], plStack_f8[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 005c563c to 006c563f has its CatchHandler @ 005c5650
                    // try { // try from 005c5640 to 006c5663 has its CatchHandler @ 005c562c
        (**(code **)(*plStack_f8 + 0x10))(plStack_f8);
        lVar10 = plVar8[2];
                    // catch() { ... } // from try @ 005c563c with catch @ 005c5650
        plVar8[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
                    // try { // try from 005c5664 to 006c56c3 has its CatchHandler @ 005c5664
                    // catch() { ... } // from try @ 005c5664 with catch @ 005c5664
                    // catch() { ... } // from try @ 005c5ac8 with catch @ 005c5664
                    // catch() { ... } // from try @ 005c5f90 with catch @ 005c5664
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    if (*(long *)(local_a0 + -0x18) != 0) {
      uVar15 = 0;
      iVar20 = 0;
      piVar23 = (int *)(puVar21 + -1);
      bVar19 = true;
                    // try { // try from 005c56c4 to 006c56d7 has its CatchHandler @ 005c5d4c
      local_128 = 0xffffffff;
      do {
        uStack_e0 = 0;
        plStack_f8 = (long *)0x0;
        local_100 = 0;
        uStack_e8 = 0;
        local_e4 = 0;
        uStack_f0 = 0;
        if (local_b0 == puStack_a8) {
          std::vector<>::_M_insert_aux((vector<> *)&local_b8,local_b0,&local_100);
          iVar26 = *(int *)(local_a0 + -8);
        }
        else {
          *local_b0 = 0;
          *(undefined8 *)(local_b0 + 0x14) = 0;
          *(undefined8 *)(local_b0 + 0xc) = 0;
          *(undefined8 *)(local_b0 + 4) = 0;
          *(undefined8 *)(local_b0 + 0x1c) = 0;
          iVar26 = *(int *)(local_a0 + -8);
          local_b0 = local_b0 + 0x24;
        }
        if (-1 < iVar26) {
          FUN_00668ea8(&local_a0);
          iVar26 = *(int *)(local_a0 + -8);
        }
        pbVar12 = (byte *)(local_a0 + uVar15);
        local_b8[uVar15 * 0x24] = *pbVar12;
                    // try { // try from 005c57f8 to 006c580b has its CatchHandler @ 005c5d0c
        *(short *)(local_b8 + uVar15 * 0x24 + 0x1c) = (short)*(undefined4 *)(this + 0x50);
        lVar10 = *(long *)this;
        if (-1 < iVar26) {
          FUN_00668ea8(&local_a0);
          pbVar12 = (byte *)(local_a0 + uVar15);
        }
        lVar17 = *(long *)(lVar10 + 0x28);
        if ((ulong)*pbVar12 < (ulong)(*(long *)(lVar10 + 0x30) - lVar17 >> 2)) {
                    // try { // try from 005c582c to 006c5837 has its CatchHandler @ 005c5b80
          iVar26 = *(int *)(lVar17 + (ulong)*pbVar12 * 4);
          *(int *)(local_b8 + uVar15 * 0x24 + 0x20) = iVar26;
          if (-1 < iVar26) {
            if (*(int *)(this + 0xe8) < 0) {
              local_108 = *(float *)(this + 0xe0);
            }
            else {
                    // try { // try from 005c584c to 006c5853 has its CatchHandler @ 005c5d08
              iVar7 = Font::KerningBetweenGlyphsAtIndices
                                (*(Font **)this,*(int *)(this + 0xe8),iVar26);
              local_108 = *(float *)(this + 0xe0) + (float)iVar7;
              *(float *)(this + 0xe0) = local_108;
            }
            lVar17 = (long)iVar26;
            lVar10 = *(long *)(*(long *)this + 0x10);
            local_104 = *(float *)(this + 0xe4);
                    // try { // try from 005c58a8 to 006c58cf has its CatchHandler @ 005c5bd8
            Rectangle::TranslatedRectangle((Vector2 *)(lVar10 + lVar17 * 0x2c + 8));
            *(undefined8 *)(local_b8 + uVar15 * 0x24 + 0x14) = *(undefined8 *)(this + 0xe0);
                    // try { // try from 005c58d0 to 006c58e3 has its CatchHandler @ 005c5cb4
            fVar25 = *(float *)(*(long *)this + 0x50);
            uVar3 = *(undefined4 *)(*(long *)this + 0x58);
                    // try { // try from 005c58e4 to 006c58f3 has its CatchHandler @ 005c5d5c
            *(undefined4 *)(local_b8 + uVar15 * 0x24 + 4) = (undefined4)local_100;
            *(float *)(local_b8 + uVar15 * 0x24 + 8) = fVar25 + local_104;
            *(undefined4 *)(local_b8 + uVar15 * 0x24 + 0xc) = plStack_f8._0_4_;
            *(undefined4 *)(local_b8 + uVar15 * 0x24 + 0x10) = uVar3;
            if (this[0x28] == (FontText)0x0) {
              pRVar22 = (Rectangle *)(lVar10 + lVar17 * 0x2c + 0x1c);
              if (*(long *)(this + 0x18) == 0) goto LAB_005c5970;
LAB_005c5940:
              iVar7 = Sprite::AddGradientRectangle
                                (this_00,(Rectangle *)&local_100,pRVar22,(shared_ptr *)&local_d8);
            }
            else {
              Rectangle::TranslatedRectangle((Vector2 *)&local_100);
              pRVar22 = (Rectangle *)(lVar10 + lVar17 * 0x2c + 0x1c);
              Sprite::AddRectangle(this_00,(Rectangle *)local_118,pRVar22,aCStack_c8);
                    // try { // try from 005c592c to 006c5953 has its CatchHandler @ 005c5b88
              *(int *)(this + 0x50) = *(int *)(this + 0x50) + 2;
              if (*(long *)(this + 0x18) != 0) goto LAB_005c5940;
LAB_005c5970:
                    // try { // try from 005c5974 to 006c599b has its CatchHandler @ 005c5d5c
              Sprite::AddRectangle(this_00,(Rectangle *)&local_100,pRVar22,aCStack_c0);
              iVar7 = 2;
            }
            *(int *)(this + 0x50) = *(int *)(this + 0x50) + iVar7;
            iVar7 = *(int *)(lVar10 + lVar17 * 0x2c + 0x18);
            *(int *)(this + 0xe8) = iVar26;
            *(float *)(this + 0xe0) = *(float *)(this + 0xe0) + (float)iVar7;
          }
        }
        else {
                    // try { // try from 005c587c to 006c5887 has its CatchHandler @ 005c5cb8
          *(undefined4 *)(local_b8 + uVar15 * 0x24 + 0x20) = 0xffffffff;
        }
        iVar26 = iVar20 + 1;
        piVar23[1] = (iVar26 - *piVar23) +
                     (int)((ulong)(*(long *)(this + 0xb8) - *(long *)(this + 0xb0)) >> 2) *
                     0x38e38e39;
        if ((param_2 <= 0.001) || (*(float *)(this + 0xe0) <= param_2)) {
                    // try { // try from 005c59f4 to 006c5a07 has its CatchHandler @ 005c5c80
          if (-1 < *(int *)(local_a0 + -8)) {
            FUN_00668ea8(&local_a0);
          }
          if (*(char *)(local_a0 + uVar15) == '\n') goto LAB_005c5a18;
        }
        else {
LAB_005c5a18:
          if (bVar19) {
                    // try { // try from 005c5a28 to 006c5a33 has its CatchHandler @ 005c5b7c
            if ((*(int *)(this + 0x38) < 1) || (*(int *)(this + 0x3c) < *(int *)(this + 0x38))) {
              lVar10 = local_a0;
              if ((int)local_128 < iVar20) {
                    // try { // try from 005c5a44 to 006c5a4b has its CatchHandler @ 005c5c7c
                iVar7 = 0;
                lVar17 = (long)iVar20;
                do {
                  if (-1 < *(int *)(lVar10 + -8)) {
                    FUN_00668ea8(&local_a0);
                    lVar10 = local_a0;
                  }
                  uVar14 = (ulong)*(byte *)(lVar10 + lVar17);
                    // try { // try from 005c5a74 to 006c5a7f has its CatchHandler @ 005c5c2c
                  if ((*(byte *)(lVar10 + lVar17) < 0x21) &&
                     ((1L << (uVar14 & 0x3f) & 0x100000600U) != 0)) {
                    if (iVar20 <= (int)lVar17) goto LAB_005c5af0;
                    goto LAB_005c5b10;
                  }
                  lVar18 = *(long *)this;
                  if (-1 < *(int *)(lVar10 + -8)) {
                    FUN_00668ea8(&local_a0);
                    // try { // try from 005c5aa0 to 006c5ac7 has its CatchHandler @ 005c5b84
                    uVar14 = (ulong)*(byte *)(local_a0 + lVar17);
                    lVar10 = local_a0;
                  }
                  lVar1 = *(long *)(lVar18 + 0x28);
                  if (uVar14 < (ulong)(*(long *)(lVar18 + 0x30) - lVar1 >> 2)) {
                    iVar7 = (*(uint *)(lVar1 + uVar14 * 4) >> 0x1f ^ 1) + iVar7;
                  }
                    // try { // try from 005c5ac8 to 006c5bab has its CatchHandler @ 005c5664
                  lVar17 = lVar17 + -1;
                } while ((int)local_128 < lVar17);
                lVar17 = 0;
                iVar20 = *(int *)(lVar10 + -8);
              }
              else {
                iVar7 = 0;
                lVar17 = 0;
LAB_005c5af0:
                iVar20 = *(int *)(lVar10 + -8);
              }
              if (-1 < iVar20) {
                FUN_00668ea8(&local_a0);
                lVar10 = local_a0;
              }
              if (*(char *)(lVar10 + uVar15) == '\n') {
LAB_005c5b10:
                *(int *)(this + 0x84) = *(int *)(this + 0x84) - iVar13 * 3 * iVar7;
                *(int *)(this + 0x50) = *(int *)(this + 0x50) - iVar7 * iVar13;
                iVar26 = (int)lVar17 + 1;
                uVar14 = ((long)local_b0 - (long)local_b8 >> 2) * -0x71c71c71c71c71c7;
                uVar15 = (ulong)iVar26;
                if (uVar15 <= uVar14 && uVar14 - uVar15 != 0) {
                  do {
                    local_b0 = local_b0 + -0x24;
                    uVar14 = ((long)local_b0 - (long)local_b8 >> 2) * -0x71c71c71c71c71c7;
                  } while (uVar15 <= uVar14 && uVar14 - uVar15 != 0);
                }
                    // catch() { ... } // from try @ 005c5a28 with catch @ 005c5b7c
                    // catch() { ... } // from try @ 005c582c with catch @ 005c5b80
                    // catch() { ... } // from try @ 005c5aa0 with catch @ 005c5b84
                fVar25 = *(float *)(*(long *)this + 0x48);
                    // catch() { ... } // from try @ 005c592c with catch @ 005c5b88
                *(undefined4 *)(this + 0xe0) = 0;
                *(undefined4 *)(this + 0xe8) = 0xffffffff;
                fVar25 = fVar25 + 1.0;
                *(float *)(this + 0xe4) = *(float *)(this + 0xe4) - fVar25;
                    // try { // try from 005c5bac to 006c5df7 has its CatchHandler @ 005c5fe4
                iVar20 = (int)lVar17 +
                         (int)((ulong)(*(long *)(this + 0xb8) - *(long *)(this + 0xb0)) >> 2) *
                         0x38e38e39;
                piVar23[1] = (1 - *piVar23) + iVar20;
                local_100 = (ulong)(iVar20 + 1);
                puVar2 = *(ulong **)(this + 0xd0);
                    // catch() { ... } // from try @ 005c58a8 with catch @ 005c5bd8
                if (puVar2 == *(ulong **)(this + 0xd8)) {
                  std::vector<>::_M_insert_aux(pvVar16,puVar2,&local_100);
                  lVar10 = *(long *)(this + 0xd0);
                }
                else {
                    // catch() { ... } // from try @ 005c5720 with catch @ 005c5bdc
                  *puVar2 = local_100;
                  lVar10 = *(long *)(this + 0xd0) + 8;
                  *(long *)(this + 0xd0) = lVar10;
                }
                fVar27 = fVar27 - fVar25;
                piVar23 = (int *)(lVar10 + -8);
                *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 1;
                local_128 = lVar17;
              }
                    // catch() { ... } // from try @ 005c56d8 with catch @ 005c5d94
                    // catch() { ... } // from try @ 005c5768 with catch @ 005c5d94
              bVar19 = true;
              goto LAB_005c5d98;
            }
            lVar10 = *(long *)this;
            if ((ulong)(*(long *)(lVar10 + 0x30) - *(long *)(lVar10 + 0x28) >> 2) < 0x2f) {
              iVar7 = -1;
            }
            else {
              iVar7 = *(int *)(*(long *)(lVar10 + 0x28) + 0xb8);
            }
            if ((0.001 < param_2) && (0 < iVar20)) {
              uVar15 = (ulong)*(uint *)(this + 0xe0);
                    // catch() { ... } // from try @ 005c5a74 with catch @ 005c5c2c
              iVar26 = *(int *)(*(long *)(lVar10 + 0x10) + (long)iVar7 * 0x2c + 0x18);
              lVar10 = (long)iVar20;
              lVar17 = ((long)iVar20 + (long)iVar20 * 8) * 4;
              do {
                if ((float)iVar26 * 3.0 + (float)uVar15 <= param_2) {
                  if (-1 < *(int *)(local_a0 + -8)) {
                    FUN_00668ea8(&local_a0);
                  }
                    // catch() { ... } // from try @ 005c5a44 with catch @ 005c5c7c
                  lVar18 = lVar10;
                    // catch() { ... } // from try @ 005c59f4 with catch @ 005c5c80
                  if ((0x20 < *(byte *)(local_a0 + lVar10)) ||
                     ((1L << ((ulong)*(byte *)(local_a0 + lVar10) & 0x3f) & 0x100000600U) == 0))
                  break;
                }
                lVar18 = lVar10 + -1;
                *(int *)(this + 0x84) = *(int *)(this + 0x84) + iVar13 * -3;
                *(int *)(this + 0x50) = *(int *)(this + 0x50) - iVar13;
                    // catch() { ... } // from try @ 005c58d0 with catch @ 005c5cb4
                    // catch() { ... } // from try @ 005c587c with catch @ 005c5cb8
                uVar15 = *(ulong *)(local_b8 + lVar17 + 0x14);
                local_b0 = local_b0 + -0x24;
                *(ulong *)(this + 0xe0) = uVar15;
                *(undefined4 *)(this + 0xe8) = *(undefined4 *)(local_b8 + lVar17 + -4);
                bVar19 = 0 < lVar10;
                lVar10 = lVar18;
                lVar17 = lVar17 + -0x24;
              } while (lVar18 != 0 && bVar19);
              iVar26 = (int)lVar18 + 1;
            }
                    // catch() { ... } // from try @ 005c584c with catch @ 005c5d08
            FUN_00666784(local_118,&local_a0,0,(long)iVar26);
                    // catch() { ... } // from try @ 005c57f8 with catch @ 005c5d0c
            FUN_0066a528(&local_100,local_118);
            FUN_006677d4(&local_100,"...",3);
            FUN_0066a6a8(&local_a0,&local_100);
                    // catch() { ... } // from try @ 005c56c4 with catch @ 005c5d4c
            if ((undefined8 *)(local_100 - 0x18) != &DAT_007fd2e0) {
                    // try { // try from 005c56d8 to 006c56e7 has its CatchHandler @ 005c5d94
              piVar11 = (int *)(local_100 - 8);
              do {
                iVar20 = *piVar11;
                cVar5 = '\x01';
                bVar19 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar19) {
                  *piVar11 = iVar20 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar20 < 1) {
                operator_delete((undefined8 *)(local_100 - 0x18));
              }
            }
                    // catch() { ... } // from try @ 005c58e4 with catch @ 005c5d5c
                    // catch() { ... } // from try @ 005c5974 with catch @ 005c5d5c
            if ((undefined8 *)(local_118[0] + -0x18) != &DAT_007fd2e0) {
              piVar11 = (int *)(local_118[0] + -8);
              do {
                iVar20 = *piVar11;
                cVar5 = '\x01';
                bVar19 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar19) {
                  *piVar11 = iVar20 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar20 < 1) {
                    // try { // try from 005c5768 to 006c578f has its CatchHandler @ 005c5d94
                operator_delete((undefined8 *)(local_118[0] + -0x18));
              }
            }
          }
          bVar19 = false;
        }
LAB_005c5d98:
        iVar20 = iVar26;
        uVar15 = (ulong)iVar20;
      } while (uVar15 < *(ulong *)(local_a0 + -0x18));
    }
    if ((ABS(*(float *)(this + 0x48)) <= 0.001) && (ABS(*(float *)(this + 0x4c)) <= 0.001)) {
      uVar24 = *(undefined8 *)(local_b8 + 4);
      *(undefined8 *)(this + 0x48) = *(undefined8 *)(local_b8 + 0xc);
      *(undefined8 *)(this + 0x40) = uVar24;
    }
    if (local_b0 != local_b8) {
      uVar15 = 0;
      lVar10 = 4;
      iVar13 = *(int *)(local_a0 + -8);
      while( true ) {
        if (-1 < iVar13) {
                    // try { // try from 005c5e24 to 006c5e4b has its CatchHandler @ 005c5ff0
          FUN_00668ea8(&local_a0);
        }
        if ((0x20 < *(byte *)(local_a0 + uVar15)) ||
           ((1L << ((ulong)*(byte *)(local_a0 + uVar15) & 0x3f) & 0x100000600U) == 0)) {
          Rectangle::ExpandToincludeRectangle
                    ((Rectangle *)(this + 0x40),(Rectangle *)(local_b8 + lVar10));
        }
        uVar15 = uVar15 + 1;
        if ((ulong)(((long)local_b0 - (long)local_b8 >> 2) * -0x71c71c71c71c71c7) <= uVar15) break;
        lVar10 = lVar10 + 0x24;
        iVar13 = *(int *)(local_a0 + -8);
      }
    }
                    // try { // try from 005c5e88 to 006c5f8f has its CatchHandler @ 005c5fe4
    fVar25 = *(float *)(this + 0x44);
    *(float *)(this + 0x44) = fVar27;
    *(float *)(this + 0x4c) = (fVar25 + *(float *)(this + 0x4c)) - fVar27;
    std::vector<>::_M_range_insert<>(this + 0xb0,*(undefined8 *)(this + 0xb8));
    plVar8 = local_d0;
    if ((local_d0 != (long *)0x0) &&
       (lVar10 = local_d0[1], local_d0[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_d0 + 0x10))(local_d0);
      lVar10 = plVar8[2];
      plVar8[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    if (local_b8 != (undefined1 *)0x0) {
      operator_delete(local_b8);
    }
    plVar8 = (long *)(local_a0 + -0x18);
  }
  if (plVar8 != &DAT_007fd2e0) {
    piVar23 = (int *)(local_a0 + -8);
    do {
      iVar13 = *piVar23;
      cVar5 = '\x01';
      bVar19 = (bool)ExclusiveMonitorPass(piVar23,0x10);
      if (bVar19) {
        *piVar23 = iVar13 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar13 < 1) {
                    // try { // try from 005c5f90 to 006c6013 has its CatchHandler @ 005c5664
      operator_delete(plVar8);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_98) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::FontText::Translate(Caver::Vector2 const&)



// Caver::FontText::Translate(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:555582-555599 (impl)
// address: 0x0031c055
void __thiscall Caver::FontText::Translate(FontText *this,Vector2 *param_1)

{
  long lVar1;
  long lVar2;
  
  Sprite::Translate((Sprite *)(this + 0x58),param_1);
  Rectangle::Translate((Rectangle *)(this + 0x40),param_1);
  lVar2 = *(long *)(this + 0xb8);
  for (lVar1 = *(long *)(this + 0xb0); lVar1 != lVar2; lVar1 = lVar1 + 0x24) {
    *(ulong *)(lVar1 + 0x14) =
         CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                  (float)((ulong)*(undefined8 *)(lVar1 + 0x14) >> 0x20),
                  (float)*(undefined8 *)param_1 + (float)*(undefined8 *)(lVar1 + 0x14));
    Rectangle::Translate((Rectangle *)(lVar1 + 4),param_1);
  }
  return;
}


// Caver::FontText::AlignHorizontally(Caver::GUITextAlignment)
// source: libswordigo_v1.4.12.so.c:555605-555710 (impl)
// address: 0x0031c0b1
void __thiscall Caver::FontText::AlignHorizontally(FontText *this,int param_2)

{
  int *piVar1;
  long lVar2;
  Rectangle *pRVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  float local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (1 < *(int *)(this + 0x3c)) {
    lVar10 = 0;
    do {
      local_70 = 0;
      uStack_68 = 0;
      piVar1 = (int *)(*(long *)(this + 200) + lVar10 * 8);
      piVar7 = piVar1 + 1;
      if (0 < *piVar7) {
        lVar4 = *(long *)(this + 0xb0);
        lVar6 = lVar4 + (long)*piVar1 * 0x24;
        uStack_68 = *(undefined8 *)(lVar6 + 0xc);
        local_70 = *(undefined8 *)(lVar6 + 4);
        iVar8 = *piVar7;
        iVar5 = *piVar1;
                    // catch() { ... } // from try @ 005c60f8 with catch @ 005c6314
        if (0 < iVar8) {
          lVar6 = (long)iVar5;
          puVar9 = (undefined8 *)(lVar4 + lVar6 * 0x24 + 4);
          do {
                    // try { // try from 005c6338 to 006c635f has its CatchHandler @ 005c6364
            if ((0x20 < *(byte *)((long)puVar9 + -4)) ||
               ((1L << ((ulong)*(byte *)((long)puVar9 + -4) & 0x3f) & 0x100000600U) == 0)) {
              uStack_68 = puVar9[1];
              local_70 = *puVar9;
                    // try { // try from 005c6360 to 006c6573 has its CatchHandler @ 005c6014
                    // catch() { ... } // from try @ 005c6338 with catch @ 005c6364
              iVar5 = *piVar1;
                    // catch() { ... } // from try @ 005c619c with catch @ 005c6368
              iVar8 = *piVar7;
              break;
            }
            lVar6 = lVar6 + 1;
            puVar9 = (undefined8 *)((long)puVar9 + 0x24);
          } while (lVar6 < iVar8 + iVar5);
        }
                    // catch() { ... } // from try @ 005c6090 with catch @ 005c636c
        iVar8 = iVar8 + iVar5 + -1;
                    // catch() { ... } // from try @ 005c607c with catch @ 005c6374
        if (iVar5 < iVar8) {
                    // catch() { ... } // from try @ 005c606c with catch @ 005c637c
          lVar6 = (long)iVar8;
          pRVar3 = (Rectangle *)(lVar4 + (long)iVar8 * 0x24 + 4);
          do {
            if ((0x20 < (byte)pRVar3[-4]) ||
               ((1L << ((ulong)(byte)pRVar3[-4] & 0x3f) & 0x100000600U) == 0)) {
              Rectangle::ExpandToincludeRectangle((Rectangle *)&local_70,pRVar3);
              break;
            }
            lVar6 = lVar6 + -1;
            pRVar3 = pRVar3 + -0x24;
          } while (iVar5 < lVar6);
        }
      }
      if (param_2 == 4) {
        local_78[0] = (float)(int)((*(float *)(this + 0x40) + *(float *)(this + 0x48) * 0.5) -
                                  (float)uStack_68 * 0.5);
      }
      else if (param_2 == 1) {
                    // catch() { ... } // from try @ 005c6050 with catch @ 005c63ec
        local_78[0] = (*(float *)(this + 0x40) + *(float *)(this + 0x48)) - (float)uStack_68;
                    // catch() { ... } // from try @ 005c60a4 with catch @ 005c63f8
                    // catch() { ... } // from try @ 005c6140 with catch @ 005c63f8
      }
      else {
        local_78[0] = (float)local_70;
        if (param_2 == 0) {
          local_78[0] = *(float *)(this + 0x40);
        }
      }
      local_78[0] = local_78[0] - (float)local_70;
      local_78[1] = 0.0;
      TranslateLine(this,(int)lVar10,(Vector2 *)local_78);
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(this + 0x3c));
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::FontText::BoundsForLine(int)



// Caver::FontText::TranslateLine(int, Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:555790-555839 (impl)
// address: 0x0031c26b
void __thiscall Caver::FontText::TranslateLine(FontText *this,int param_1,Vector2 *param_2)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  
  piVar8 = (int *)(*(long *)(this + 200) + (long)param_1 * 8 + 4);
  if (0 < *piVar8) {
                    // try { // try from 005c65b8 to 006c65bb has its CatchHandler @ 005c7244
                    // try { // try from 005c65bc to 006c66c3 has its CatchHandler @ 005c6574
    piVar1 = (int *)(*(long *)(this + 200) + (long)param_1 * 8);
    lVar6 = *(long *)(this + 0xb0);
    lVar5 = (long)*piVar1;
    uVar2 = lVar5 + *piVar8;
    uVar7 = (*(long *)(this + 0xb8) - lVar6 >> 2) * -0x71c71c71c71c71c7;
    if (uVar7 < uVar2 || uVar7 - uVar2 == 0) {
      uVar4 = *(uint *)(this + 0x50);
    }
    else {
      uVar4 = (uint)*(ushort *)(lVar6 + uVar2 * 0x24 + 0x1c);
    }
    uVar3 = (uint)*(ushort *)(lVar6 + lVar5 * 0x24 + 0x1c);
    Sprite::TranslateFaces((Sprite *)(this + 0x58),uVar3,uVar4 - uVar3,param_2);
    if (0 < *piVar8) {
      iVar9 = 0;
      do {
        lVar6 = *(long *)(this + 0xb0) + (long)(iVar9 + *piVar1) * 0x24;
        *(ulong *)(lVar6 + 0x14) =
             CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(lVar6 + 0x14) >> 0x20),
                      (float)*(undefined8 *)param_2 + (float)*(undefined8 *)(lVar6 + 0x14));
        Rectangle::Translate((Rectangle *)(lVar6 + 4),param_2);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *piVar8);
    }
  }
  return;
}



// Caver::FontText::BoundsForCharacterAtIndex(int)



