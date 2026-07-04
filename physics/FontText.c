// Caver::FontText::BoundsForLine(int)
// source: libswordigo_v1.4.12.so.c:555711-555789 (impl)
// address: 0x0031c185
void Caver::FontText::BoundsForLine(int param_1)

{
  int *piVar1;
  int in_w1;
  Rectangle *pRVar2;
  Rectangle *in_x8;
  long lVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  lVar3 = *(long *)((ulong)(uint)param_1 + 200);
  piVar6 = (int *)(lVar3 + (long)in_w1 * 8 + 4);
  if (0 < *piVar6) {
    piVar1 = (int *)(lVar3 + (long)in_w1 * 8);
    lVar3 = *(long *)((ulong)(uint)param_1 + 0xb0);
    lVar5 = lVar3 + (long)*piVar1 * 0x24;
    uVar9 = *(undefined8 *)(lVar5 + 4);
    *(undefined8 *)(in_x8 + 8) = *(undefined8 *)(lVar5 + 0xc);
    *(undefined8 *)in_x8 = uVar9;
    iVar7 = *piVar6;
    iVar4 = *piVar1;
    if (0 < iVar7) {
      lVar5 = (long)iVar4;
      puVar8 = (undefined8 *)(lVar3 + lVar5 * 0x24 + 4);
      do {
        if ((0x20 < *(byte *)((long)puVar8 + -4)) ||
           ((1L << ((ulong)*(byte *)((long)puVar8 + -4) & 0x3f) & 0x100000600U) == 0)) {
          uVar9 = *puVar8;
          *(undefined8 *)(in_x8 + 8) = puVar8[1];
          *(undefined8 *)in_x8 = uVar9;
          iVar4 = *piVar1;
          iVar7 = *piVar6;
          break;
        }
        lVar5 = lVar5 + 1;
        puVar8 = (undefined8 *)((long)puVar8 + 0x24);
      } while (lVar5 < iVar7 + iVar4);
    }
    iVar7 = iVar7 + iVar4 + -1;
    if (iVar4 < iVar7) {
      pRVar2 = (Rectangle *)(lVar3 + (long)iVar7 * 0x24 + 4);
      lVar3 = (long)iVar7;
      do {
        if ((0x20 < (byte)pRVar2[-4]) ||
           ((1L << ((ulong)(byte)pRVar2[-4] & 0x3f) & 0x100000600U) == 0)) {
          Rectangle::ExpandToincludeRectangle(in_x8,pRVar2);
          return;
        }
        lVar3 = lVar3 + -1;
                    // try { // try from 005c6574 to 006c65b7 has its CatchHandler @ 005c6574
                    // catch() { ... } // from try @ 005c6574 with catch @ 005c6574
                    // catch() { ... } // from try @ 005c65bc with catch @ 005c6574
                    // catch() { ... } // from try @ 005c673c with catch @ 005c6574
                    // catch() { ... } // from try @ 005c67c0 with catch @ 005c6574
                    // catch() { ... } // from try @ 005c68ec with catch @ 005c6574
                    // catch() { ... } // from try @ 005c6f78 with catch @ 005c6574
                    // catch() { ... } // from try @ 005c7020 with catch @ 005c6574
                    // catch() { ... } // from try @ 005c7180 with catch @ 005c6574
                    // catch() { ... } // from try @ 005c71d4 with catch @ 005c6574
                    // catch() { ... } // from try @ 005c74d4 with catch @ 005c6574
                    // catch() { ... } // from try @ 005c7630 with catch @ 005c6574
        pRVar2 = pRVar2 + -0x24;
      } while (iVar4 < lVar3);
    }
  }
  return;
}



// Caver::FontText::TranslateLine(int, Caver::Vector2 const&)



// Caver::FontText::BoundsForCharacterAtIndex(int)
// source: libswordigo_v1.4.12.so.c:555840-556389 (impl)
// address: 0x0031c31b
void Caver::FontText::BoundsForCharacterAtIndex(int param_1)

{
  long *plVar1;
  int in_w1;
  undefined8 *in_x8;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  plVar1 = (long *)(ulong)(uint)param_1;
  if (-1 < in_w1) {
    uVar3 = (ulong)in_w1;
    uVar4 = (plVar1[0x17] - plVar1[0x16] >> 2) * -0x71c71c71c71c71c7;
    if (uVar3 <= uVar4 && uVar4 - uVar3 != 0) {
      lVar2 = plVar1[0x16] + uVar3 * 0x24;
      uVar5 = *(undefined8 *)(lVar2 + 4);
                    // try { // try from 005c66c4 to 006c66d7 has its CatchHandler @ 005c7184
      in_x8[1] = *(undefined8 *)(lVar2 + 0xc);
      *in_x8 = uVar5;
      return;
    }
  }
                    // try { // try from 005c66d8 to 006c66e7 has its CatchHandler @ 005c71d8
  Rectangle::TranslatedRectangle((Vector2 *)(*plVar1 + 0x4c));
  return;
}



// Caver::FontText::Draw(Caver::RenderingContext*) const

void __thiscall Caver::FontText::Draw(FontText *this,RenderingContext *param_1)

{
                    // try { // try from 005c66e8 to 006c66f3 has its CatchHandler @ 005c7134
  DrawSubstring(this,param_1,0,
                (*(long *)(this + 0xb8) - *(long *)(this + 0xb0) >> 2) * -0x71c71c71c71c71c7);
  return;
}



// Caver::FontText::DrawSubstring(Caver::RenderingContext*, unsigned long, unsigned long) const

void __thiscall
Caver::FontText::DrawSubstring(FontText *this,RenderingContext *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
                    // try { // try from 005c6714 to 006c673b has its CatchHandler @ 005c71d8
                    // try { // try from 005c673c to 006c6797 has its CatchHandler @ 005c6574
  if ((param_3 != 0) &&
     (uVar3 = (*(long *)(this + 0xb8) - *(long *)(this + 0xb0) >> 2) * -0x71c71c71c71c71c7,
     param_2 <= uVar3 && uVar3 - param_2 != 0)) {
    RenderingContext::SetBlendingEnabled(param_1,true);
    RenderingContext::SetBlendFunc(param_1,0x302,0x303);
    RenderingContext::UseProgram(param_1,3);
    lVar1 = *(long *)(this + 0xb0);
                    // try { // try from 005c6798 to 006c67bf has its CatchHandler @ 005c70e4
    if (param_3 + param_2 < (ulong)((*(long *)(this + 0xb8) - lVar1 >> 2) * -0x71c71c71c71c71c7)) {
      uVar2 = (uint)*(ushort *)(lVar1 + param_2 * 0x24 + 0x1c);
                    // try { // try from 005c67c0 to 006c68e7 has its CatchHandler @ 005c6574
      Sprite::DrawTriangles
                ((Sprite *)(this + 0x58),param_1,uVar2,
                 *(ushort *)(lVar1 + (param_3 + param_2) * 0x24 + 0x1c) - uVar2);
      return;
    }
    Sprite::Draw((Sprite *)(this + 0x58),param_1);
    return;
  }
  return;
}



// std::vector<Caver::FontText::LineInfo, std::allocator<Caver::FontText::LineInfo>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::FontText::LineInfo*,
// std::vector<Caver::FontText::LineInfo, std::allocator<Caver::FontText::LineInfo> > >,
// Caver::FontText::LineInfo const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  size_t sVar4;
  void *__dest;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *__src;
  void *pvVar8;
  
  puVar3 = *(undefined8 **)(this + 8);
  if (puVar3 == *(undefined8 **)(this + 0x10)) {
    pvVar8 = *(void **)this;
    uVar6 = (long)puVar3 - (long)pvVar8 >> 3;
    uVar2 = uVar6;
    if ((long)puVar3 - (long)pvVar8 == 0) {
      uVar2 = 1;
    }
    uVar1 = 0x1fffffffffffffff;
    if (!CARRY8(uVar2,uVar6) && uVar2 + uVar6 >> 0x3d == 0) {
      uVar1 = uVar2 + uVar6;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
      __src = pvVar8;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      __dest = operator_new(uVar1 << 3);
      __src = *(void **)this;
    }
    sVar4 = (long)param_2 - (long)__src;
    *(undefined8 *)((long)__dest + ((long)param_2 - (long)pvVar8 >> 3) * 8) = *param_3;
    if (sVar4 != 0) {
      memmove(__dest,__src,sVar4);
    }
                    // try { // try from 005c68e8 to 006c68eb has its CatchHandler @ 005c74d8
                    // try { // try from 005c68ec to 006c691f has its CatchHandler @ 005c6574
    pvVar8 = (void *)((long)__dest + ((long)sVar4 >> 3) * 8 + 8);
    sVar4 = *(long *)(this + 8) - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar8,param_2,sVar4);
    }
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
                    // try { // try from 005c6920 to 006c6927 has its CatchHandler @ 005c748c
    *(void **)this = __dest;
    *(void **)(this + 8) = (void *)((long)pvVar8 + ((long)sVar4 >> 3) * 8);
    *(void **)(this + 0x10) = (void *)((long)__dest + uVar1 * 8);
  }
  else {
    *puVar3 = puVar3[-1];
    lVar5 = *(long *)(this + 8);
    *(long *)(this + 8) = lVar5 + 8;
    uVar7 = *param_3;
    sVar4 = (lVar5 + -8) - (long)param_2;
    if (sVar4 != 0) {
      memmove((void *)(lVar5 - sVar4),param_2,sVar4);
    }
    *param_2 = uVar7;
  }
                    // try { // try from 005c692c to 006c6933 has its CatchHandler @ 005c7424
  return;
}



// std::vector<Caver::FontText::CharacterInfo, std::allocator<Caver::FontText::CharacterInfo>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::FontText::CharacterInfo*,
// std::vector<Caver::FontText::CharacterInfo, std::allocator<Caver::FontText::CharacterInfo> > >,
// Caver::FontText::CharacterInfo const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined2 local_5c;
  undefined1 local_5a;
  
                    // try { // try from 005c6960 to 006c6987 has its CatchHandler @ 005c7260
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
  puVar11 = *(undefined1 **)(this + 8);
  if (puVar11 == *(undefined1 **)(this + 0x10)) {
    lVar13 = *(long *)this;
                    // try { // try from 005c6a4c to 006c6a53 has its CatchHandler @ 005c73c8
                    // try { // try from 005c6a54 to 006c6aaf has its CatchHandler @ 005c74ec
    lVar15 = (long)puVar11 - lVar13;
    uVar9 = (lVar15 >> 2) * -0x71c71c71c71c71c7;
    uVar17 = uVar9;
    if (lVar15 == 0) {
      uVar17 = 1;
    }
    uVar2 = 0x71c71c71c71c71c;
    if (!CARRY8(uVar17,uVar9) && uVar17 + uVar9 < 0x71c71c71c71c71d) {
      uVar2 = uVar17 + uVar9;
    }
    if (0x71c71c71c71c71c < uVar2) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005c6bc8 to 006c6bdb has its CatchHandler @ 005c731c
      FUN_00665294();
    }
    puVar6 = operator_new(uVar2 * 0x24);
    puVar11 = puVar6 + ((long)param_2 - lVar13 >> 2) * 4;
    *puVar11 = *param_3;
    uVar8 = *(undefined8 *)(param_3 + 4);
                    // try { // try from 005c6ad0 to 006c6b7b has its CatchHandler @ 005c754c
    *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(param_3 + 0xc);
    *(undefined8 *)(puVar11 + 4) = uVar8;
    *(undefined4 *)(puVar11 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(puVar11 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    *(undefined8 *)(puVar11 + 0x1c) = *(undefined8 *)(param_3 + 0x1c);
    puVar1 = puVar6;
    for (puVar11 = *(undefined1 **)this; puVar11 != param_2; puVar11 = puVar11 + 0x24) {
      *puVar1 = *puVar11;
      uVar8 = *(undefined8 *)(puVar11 + 4);
      *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(puVar11 + 0xc);
      *(undefined8 *)(puVar1 + 4) = uVar8;
      *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(puVar11 + 0x14);
      *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(puVar11 + 0x18);
      *(undefined8 *)(puVar1 + 0x1c) = *(undefined8 *)(puVar11 + 0x1c);
      puVar1 = puVar1 + 0x24;
    }
    puVar11 = *(undefined1 **)(this + 8);
    for (; puVar5 = puVar1 + 0x24, puVar11 != param_2; param_2 = param_2 + 0x24) {
      *puVar5 = *param_2;
      uVar8 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(puVar1 + 0x30) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(puVar1 + 0x28) = uVar8;
      *(undefined4 *)(puVar1 + 0x38) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(puVar1 + 0x3c) = *(undefined4 *)(param_2 + 0x18);
      *(undefined8 *)(puVar1 + 0x40) = *(undefined8 *)(param_2 + 0x1c);
      puVar1 = puVar5;
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
                    // try { // try from 005c6b8c to 006c6b93 has its CatchHandler @ 005c73c4
    *(undefined1 **)this = puVar6;
    *(undefined1 **)(this + 8) = puVar5;
                    // try { // try from 005c6b94 to 006c6ba3 has its CatchHandler @ 005c7368
    *(undefined1 **)(this + 0x10) = puVar6 + uVar2 * 0x24;
  }
  else {
    *puVar11 = puVar11[-0x24];
    *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(puVar11 + -0x18);
    *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar11 + -0x20);
    *(undefined4 *)(puVar11 + 0x14) = *(undefined4 *)(puVar11 + -0x10);
    *(undefined4 *)(puVar11 + 0x18) = *(undefined4 *)(puVar11 + -0xc);
    *(undefined8 *)(puVar11 + 0x1c) = *(undefined8 *)(puVar11 + -8);
    lVar15 = *(long *)(this + 8);
                    // try { // try from 005c69a8 to 006c69b3 has its CatchHandler @ 005c73cc
    *(long *)(this + 8) = lVar15 + 0x24;
    uVar3 = *param_3;
    uVar8 = *(undefined8 *)(param_3 + 4);
    uVar10 = *(undefined8 *)(param_3 + 0xc);
    uVar12 = *(undefined8 *)(param_3 + 0x14);
    uVar14 = *(undefined8 *)(param_3 + 0x1c);
    puVar16 = (undefined8 *)(lVar15 + -0x24);
    uVar17 = (long)puVar16 - (long)param_2;
    if (0 < (long)uVar17) {
                    // try { // try from 005c69d4 to 006c69fb has its CatchHandler @ 005c725c
      lVar15 = uVar17 / 0x24 + 1;
      do {
        lVar15 = lVar15 + -1;
        *(undefined4 *)(puVar16 + 2) = *(undefined4 *)((long)puVar16 + -0x14);
        puVar16[1] = *(undefined8 *)((long)puVar16 + -0x1c);
        *puVar16 = *(undefined8 *)((long)puVar16 + -0x24);
        *(undefined8 *)((long)puVar16 + 0x14) = puVar16[-2];
        *(undefined8 *)((long)puVar16 + 0x1c) = puVar16[-1];
        puVar16 = (undefined8 *)((long)puVar16 + -0x24);
      } while (1 < lVar15);
    }
    *param_2 = uVar3;
    param_2[3] = local_5a;
    *(undefined8 *)(param_2 + 4) = uVar8;
                    // try { // try from 005c6a34 to 006c6a3f has its CatchHandler @ 005c754c
    *(undefined8 *)(param_2 + 0xc) = uVar10;
    *(undefined8 *)(param_2 + 0x14) = uVar12;
    *(undefined2 *)(param_2 + 1) = local_5c;
    *(undefined8 *)(param_2 + 0x1c) = uVar14;
  }
  if (*(long *)(lVar4 + 0x28) != lVar7) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005c6bc0 to 006c6bc7 has its CatchHandler @ 005c7354
  return;
}



// void std::vector<Caver::FontText::CharacterInfo, std::allocator<Caver::FontText::CharacterInfo>
// >::_M_range_insert<__gnu_cxx::__normal_iterator<Caver::FontText::CharacterInfo*,
// std::vector<Caver::FontText::CharacterInfo, std::allocator<Caver::FontText::CharacterInfo> > >
// >(__gnu_cxx::__normal_iterator<Caver::FontText::CharacterInfo*,
// std::vector<Caver::FontText::CharacterInfo, std::allocator<Caver::FontText::CharacterInfo> > >,
// __gnu_cxx::__normal_iterator<Caver::FontText::CharacterInfo*,
// std::vector<Caver::FontText::CharacterInfo, std::allocator<Caver::FontText::CharacterInfo> > >,
// __gnu_cxx::__normal_iterator<Caver::FontText::CharacterInfo*,
// std::vector<Caver::FontText::CharacterInfo, std::allocator<Caver::FontText::CharacterInfo> > >,
// std::forward_iterator_tag)

void std::vector<>::_M_range_insert<>
               (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  
                    // try { // try from 005c6bf0 to 006c6c83 has its CatchHandler @ 005c7318
  if (param_3 != param_4) {
    puVar11 = (undefined8 *)param_1[1];
    uVar8 = (long)param_4 - (long)param_3;
    lVar12 = (long)uVar8 >> 2;
    uVar13 = lVar12 * -0x71c71c71c71c71c7;
    if ((ulong)((param_1[2] - (long)puVar11 >> 2) * -0x71c71c71c71c71c7) < uVar13) {
      puVar9 = (undefined8 *)*param_1;
      lVar12 = (long)puVar11 - (long)puVar9 >> 2;
      uVar8 = lVar12 * -0x71c71c71c71c71c7;
      if (lVar12 * 0x71c71c71c71c71c7 + 0x71c71c71c71c71cU < uVar13) {
                    // WARNING: Subroutine does not return
        FUN_0066554c("vector::_M_range_insert");
      }
      if (uVar13 <= uVar8) {
        uVar13 = uVar8;
      }
      uVar4 = 0x71c71c71c71c71c;
      if (!CARRY8(uVar13,uVar8) && uVar13 + uVar8 < 0x71c71c71c71c71d) {
        uVar4 = uVar13 + uVar8;
      }
      if (uVar4 == 0) {
        puVar5 = (undefined1 *)0x0;
        puVar15 = puVar5;
      }
      else {
        if (0x71c71c71c71c71c < uVar4) {
                    // WARNING: Subroutine does not return
          FUN_00665294();
        }
        puVar5 = operator_new(uVar4 * 0x24);
                    // try { // try from 005c6c94 to 006c6c9f has its CatchHandler @ 005c741c
        puVar9 = (undefined8 *)*param_1;
        puVar15 = puVar5;
      }
      for (; puVar9 != param_2; puVar9 = (undefined8 *)((long)puVar9 + 0x24)) {
        *puVar5 = *(undefined1 *)puVar9;
        uVar16 = *(undefined8 *)((long)puVar9 + 4);
        *(undefined8 *)(puVar5 + 0xc) = *(undefined8 *)((long)puVar9 + 0xc);
        *(undefined8 *)(puVar5 + 4) = uVar16;
        *(undefined4 *)(puVar5 + 0x14) = *(undefined4 *)((long)puVar9 + 0x14);
        *(undefined4 *)(puVar5 + 0x18) = *(undefined4 *)(puVar9 + 3);
                    // try { // try from 005c6e64 to 006c6e6b has its CatchHandler @ 005c7304
        *(undefined8 *)(puVar5 + 0x1c) = *(undefined8 *)((long)puVar9 + 0x1c);
        puVar5 = puVar5 + 0x24;
      }
                    // try { // try from 005c6e74 to 006c6ebb has its CatchHandler @ 005c755c
      lVar12 = 0;
      do {
        puVar2 = (undefined1 *)((long)param_3 + lVar12);
        puVar3 = puVar5 + lVar12;
        lVar12 = lVar12 + 0x24;
        *puVar3 = *puVar2;
        uVar16 = *(undefined8 *)(puVar2 + 4);
        *(undefined8 *)(puVar3 + 0xc) = *(undefined8 *)(puVar2 + 0xc);
        *(undefined8 *)(puVar3 + 4) = uVar16;
        *(undefined4 *)(puVar3 + 0x14) = *(undefined4 *)(puVar2 + 0x14);
        *(undefined4 *)(puVar3 + 0x18) = *(undefined4 *)(puVar2 + 0x18);
        *(undefined8 *)(puVar3 + 0x1c) = *(undefined8 *)(puVar2 + 0x1c);
      } while ((undefined8 *)(puVar2 + 0x24) != param_4);
      puVar11 = (undefined8 *)param_1[1];
      if (puVar11 == param_2) {
        pvVar6 = (void *)*param_1;
      }
      else {
        lVar14 = 0;
        do {
          puVar2 = (undefined1 *)((long)param_2 + lVar14);
          puVar3 = puVar5 + lVar12 + lVar14;
          lVar14 = lVar14 + 0x24;
          *puVar3 = *puVar2;
                    // try { // try from 005c6ee0 to 006c6ee7 has its CatchHandler @ 005c7264
          uVar16 = *(undefined8 *)(puVar2 + 4);
          *(undefined8 *)(puVar3 + 0xc) = *(undefined8 *)(puVar2 + 0xc);
          *(undefined8 *)(puVar3 + 4) = uVar16;
          *(undefined4 *)(puVar3 + 0x14) = *(undefined4 *)(puVar2 + 0x14);
          *(undefined4 *)(puVar3 + 0x18) = *(undefined4 *)(puVar2 + 0x18);
          *(undefined8 *)(puVar3 + 0x1c) = *(undefined8 *)(puVar2 + 0x1c);
                    // try { // try from 005c6f08 to 006c6f2f has its CatchHandler @ 005c7258
        } while ((undefined8 *)(puVar2 + 0x24) != puVar11);
        lVar12 = lVar14 + lVar12;
        pvVar6 = (void *)*param_1;
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
      *param_1 = puVar15;
      param_1[1] = puVar5 + lVar12;
      param_1[2] = puVar15 + uVar4 * 0x24;
    }
    else {
                    // try { // try from 005c6ca0 to 006c6ca7 has its CatchHandler @ 005c7308
      lVar14 = (long)puVar11 - (long)param_2 >> 2;
                    // try { // try from 005c6ca8 to 006c6cb3 has its CatchHandler @ 005c741c
      if (uVar13 < (ulong)(lVar14 * -0x71c71c71c71c71c7)) {
        puVar9 = puVar11;
        if (uVar8 != 0) {
          lVar14 = 0;
          do {
            puVar5 = (undefined1 *)((long)puVar11 + lVar14 + lVar12 * -4);
            puVar15 = (undefined1 *)((long)puVar11 + lVar14);
            lVar14 = lVar14 + 0x24;
            *puVar15 = *puVar5;
                    // try { // try from 005c6ce8 to 006c6ceb has its CatchHandler @ 005c755c
            uVar16 = *(undefined8 *)(puVar5 + 4);
            *(undefined8 *)(puVar15 + 0xc) = *(undefined8 *)(puVar5 + 0xc);
            *(undefined8 *)(puVar15 + 4) = uVar16;
                    // try { // try from 005c6cf0 to 006c6cf7 has its CatchHandler @ 005c7358
            *(undefined4 *)(puVar15 + 0x14) = *(undefined4 *)(puVar5 + 0x14);
            *(undefined4 *)(puVar15 + 0x18) = *(undefined4 *)(puVar5 + 0x18);
            *(undefined8 *)(puVar15 + 0x1c) = *(undefined8 *)(puVar5 + 0x1c);
          } while (lVar12 * 4 - lVar14 != 0);
          puVar9 = (undefined8 *)param_1[1];
        }
        puVar5 = (undefined1 *)((long)puVar11 + (lVar12 * -4 - (long)param_2));
                    // try { // try from 005c6f50 to 006c6f77 has its CatchHandler @ 005c741c
        param_1[1] = (undefined1 *)((long)puVar9 + lVar12 * 4);
        if (0 < (long)puVar5) {
                    // try { // try from 005c6f78 to 006c7013 has its CatchHandler @ 005c6574
          lVar14 = (ulong)puVar5 / 0x24 + 1;
          do {
            puVar7 = (undefined8 *)((long)puVar11 + -0x24);
            puVar9 = (undefined8 *)(lVar12 * -4 + (long)puVar7);
            lVar14 = lVar14 + -1;
            *(undefined4 *)((long)puVar11 + -0x14) = *(undefined4 *)(puVar9 + 2);
            uVar16 = *puVar9;
            *(undefined8 *)((long)puVar11 + -0x1c) = puVar9[1];
            *puVar7 = uVar16;
            puVar11[-2] = *(undefined8 *)((long)puVar9 + 0x14);
            puVar11[-1] = *(undefined8 *)((long)puVar9 + 0x1c);
            puVar11 = puVar7;
          } while (1 < lVar14);
        }
        if (0 < (long)uVar8) {
          lVar12 = uVar8 / 0x24 + 1;
          do {
            lVar12 = lVar12 + -1;
            *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
            uVar16 = *param_3;
            param_2[1] = param_3[1];
            *param_2 = uVar16;
            *(undefined8 *)((long)param_2 + 0x14) = *(undefined8 *)((long)param_3 + 0x14);
            puVar11 = (undefined8 *)((long)param_3 + 0x1c);
            param_3 = (undefined8 *)((long)param_3 + 0x24);
            *(undefined8 *)((long)param_2 + 0x1c) = *puVar11;
            param_2 = (undefined8 *)((long)param_2 + 0x24);
          } while (1 < lVar12);
        }
      }
      else {
        puVar10 = (undefined8 *)((long)param_3 + lVar14 * 4);
        puVar9 = puVar11;
        puVar7 = puVar10;
        if (puVar10 != param_4) {
          do {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
            uVar16 = *(undefined8 *)((long)puVar7 + 4);
            *(undefined8 *)((long)puVar9 + 0xc) = *(undefined8 *)((long)puVar7 + 0xc);
            *(undefined8 *)((long)puVar9 + 4) = uVar16;
                    // try { // try from 005c6d40 to 006c6d6f has its CatchHandler @ 005c72b4
            *(undefined4 *)((long)puVar9 + 0x14) = *(undefined4 *)((long)puVar7 + 0x14);
            *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(puVar7 + 3);
            puVar1 = (undefined8 *)((long)puVar7 + 0x24);
            *(undefined8 *)((long)puVar9 + 0x1c) = *(undefined8 *)((long)puVar7 + 0x1c);
            puVar9 = (undefined8 *)((long)puVar9 + 0x24);
            puVar7 = puVar1;
          } while (puVar1 != param_4);
          puVar9 = (undefined8 *)param_1[1];
        }
        puVar5 = (undefined1 *)((long)puVar9 + (uVar13 + lVar14 * 0x71c71c71c71c71c7) * 0x24);
        param_1[1] = puVar5;
        puVar9 = param_2;
        if (puVar11 != param_2) {
          do {
            *puVar5 = *(undefined1 *)puVar9;
            uVar16 = *(undefined8 *)((long)puVar9 + 4);
            *(undefined8 *)(puVar5 + 0xc) = *(undefined8 *)((long)puVar9 + 0xc);
            *(undefined8 *)(puVar5 + 4) = uVar16;
                    // try { // try from 005c6d90 to 006c6db7 has its CatchHandler @ 005c7358
            *(undefined4 *)(puVar5 + 0x14) = *(undefined4 *)((long)puVar9 + 0x14);
            *(undefined4 *)(puVar5 + 0x18) = *(undefined4 *)(puVar9 + 3);
            puVar7 = (undefined8 *)((long)puVar9 + 0x24);
            *(undefined8 *)(puVar5 + 0x1c) = *(undefined8 *)((long)puVar9 + 0x1c);
            puVar5 = puVar5 + 0x24;
            puVar9 = puVar7;
          } while (puVar7 != puVar11);
          puVar5 = (undefined1 *)param_1[1];
        }
        param_1[1] = puVar5 + lVar14 * 4;
        if (0 < (long)puVar10 - (long)param_3) {
          lVar12 = (ulong)((long)puVar10 - (long)param_3) / 0x24 + 1;
          do {
            lVar12 = lVar12 + -1;
            *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
            uVar16 = *param_3;
            param_2[1] = param_3[1];
            *param_2 = uVar16;
            *(undefined8 *)((long)param_2 + 0x14) = *(undefined8 *)((long)param_3 + 0x14);
            puVar11 = (undefined8 *)((long)param_3 + 0x1c);
            param_3 = (undefined8 *)((long)param_3 + 0x24);
                    // try { // try from 005c6e18 to 006c6e47 has its CatchHandler @ 005c755c
            *(undefined8 *)((long)param_2 + 0x1c) = *puVar11;
            param_2 = (undefined8 *)((long)param_2 + 0x24);
          } while (1 < lVar12);
        }
      }
    }
  }
                    // try { // try from 005c7014 to 006c701f has its CatchHandler @ 005c7188
                    // try { // try from 005c7020 to 006c7107 has its CatchHandler @ 005c6574
  return;
}



// Caver::Sprite::Init(boost::intrusive_ptr<Caver::Texture> const&, int, int, bool)



