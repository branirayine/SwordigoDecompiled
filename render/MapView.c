// Caver::MapView::UpdateNodesSprite()
// source: libswordigo_v1.4.12.so.c:433652-433857 (impl)
// address: 0x002cb099
void __thiscall Caver::MapView::UpdateNodesSprite(MapView *this)

{
  Sprite *this_00;
  bool bVar1;
  long lVar2;
  MapViewNode MVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  MapViewNode *pMVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  long local_98;
  
                    // catch() { ... } // from try @ 00524ce0 with catch @ 00524d18
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
                    // catch() { ... } // from try @ 00524d8c with catch @ 00524d48
  Sprite::Clear((Sprite *)(this + 0x130));
  this_00 = (Sprite *)(this + 0x188);
  Sprite::Clear(this_00);
  lVar10 = *(long *)(this + 0x118);
                    // try { // try from 00524d70 to 00624d73 has its CatchHandler @ 00524d80
  if (0 < (int)((ulong)(*(long *)(this + 0x120) - lVar10) >> 4)) {
                    // catch() { ... } // from try @ 00524d70 with catch @ 00524d80
                    // try { // try from 00524d84 to 00624d8b has its CatchHandler @ 00524d94
    lVar11 = 0;
    lVar12 = 0;
                    // try { // try from 00524d8c to 00624d97 has its CatchHandler @ 00524d48
                    // catch() { ... } // from try @ 00524d84 with catch @ 00524d94
    do {
      pMVar7 = *(MapViewNode **)(lVar10 + lVar11);
      if (pMVar7[0x18] != (MapViewNode)0x0) {
        lVar10 = *(long *)pMVar7;
        plVar8 = *(long **)(**(long **)(this + 0x108) + 0x48);
        plVar9 = *(long **)(**(long **)(this + 0x108) + 0x50);
        if (plVar9 != (long *)0x0) {
                    // try { // try from 00524de0 to 00624dfb has its CatchHandler @ 00524ecc
          plVar9[1] = plVar9[1] + 1;
        }
        plVar8 = (long *)(*plVar8 + lVar11);
        lVar2 = *plVar8;
        plVar8 = (long *)plVar8[1];
                    // try { // try from 00524dfc to 00624ecf has its CatchHandler @ 00524d98
        if ((plVar8 != (long *)0x0) && (plVar8[1] == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          lVar6 = plVar8[2];
          plVar8[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
        if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          lVar6 = plVar9[2];
          plVar9[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00524de0 with catch @ 00524ecc
          }
        }
        if (lVar10 == lVar2) {
          local_a0 = 0xffffffff;
          local_9c = 0xffffffff;
          lVar10 = *(long *)(this + 0x348);
          uVar14 = *(undefined8 *)(lVar10 + 0x54);
          if ((this[0x418] == (MapView)0x0) || (pMVar7[0x29] != (MapViewNode)0x0)) {
            fVar16 = 1.0;
            if (pMVar7[0x19] == (MapViewNode)0x0) {
              local_9c = 0x59595959;
              local_a0 = 0x19191919;
            }
          }
          else {
                    // try { // try from 00524ed8 to 00624ee3 has its CatchHandler @ 00524d98
            local_9c = 0x99999999;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00524ed0 with catch @ 00524ee0
            local_a0 = 0x66666666;
            *(undefined4 *)(pMVar7 + 0x2c) = 0x41333333;
            fVar16 = 0.7;
          }
          fVar13 = (float)uVar14 * fVar16;
          fVar15 = (float)((ulong)uVar14 >> 0x20) * fVar16;
          uStack_a8 = CONCAT44(fVar15,fVar13);
                    // catch() { ... } // from try @ 00524f20 with catch @ 00524efc
          local_b0 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)pMVar7 + 8) >> 0x20) -
                              fVar15 * 0.5,
                              (float)*(undefined8 *)(*(long *)pMVar7 + 8) - fVar13 * 0.5);
                    // try { // try from 00524f1c to 00624f1f has its CatchHandler @ 00524f30
                    // try { // try from 00524f20 to 00624f43 has its CatchHandler @ 00524efc
          Sprite::AddRectangle
                    ((Sprite *)(this + 0x130),(Rectangle *)&local_b0,(Rectangle *)(lVar10 + 0x5c),
                     (Color *)&local_9c);
          if (pMVar7[0x1a] == (MapViewNode)0x0) {
            if (*(int *)(*(long *)pMVar7 + 0x20) == 3) {
                    // try { // try from 00524d98 to 00624ddf has its CatchHandler @ 00524d98
                    // catch(type#1 @ 00000000) { ... } // from try @ 00524d98 with catch @ 00524d98
                    // catch(type#1 @ 00000000) { ... } // from try @ 00524dfc with catch @ 00524d98
                    // catch(type#1 @ 00000000) { ... } // from try @ 00524ed8 with catch @ 00524d98
              plVar8 = *(long **)(this + 0x358);
              goto joined_r0x00524fb4;
            }
            if (*(int *)(*(long *)pMVar7 + 0x20) == 1) {
              plVar8 = *(long **)(this + 0x350);
              goto joined_r0x00524fb4;
            }
            plVar8 = (long *)0x0;
            bVar1 = true;
            MVar3 = pMVar7[0x19];
          }
          else {
                    // catch() { ... } // from try @ 00524f1c with catch @ 00524f30
            plVar8 = *(long **)(this + 0x360);
joined_r0x00524fb4:
            if (plVar8 != (long *)0x0) {
              *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
            }
            bVar1 = plVar8 == (long *)0x0;
            if (!bVar1) {
              fVar13 = fVar16 * (float)*(undefined8 *)((long)plVar8 + 0x54);
              fVar15 = fVar16 * (float)((ulong)*(undefined8 *)((long)plVar8 + 0x54) >> 0x20);
              local_d0 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)pMVar7 + 8) >> 0x20) -
                                  fVar15 * 0.5,
                                  (float)*(undefined8 *)(*(long *)pMVar7 + 8) - fVar13 * 0.5);
              Vector2::Rounded();
              local_c0 = local_c8;
              local_b8 = CONCAT44(fVar15,fVar13);
              Sprite::AddRectangle
                        (this_00,(Rectangle *)&local_c0,(Rectangle *)((long)plVar8 + 0x5c),
                         (Color *)&local_a0);
            }
            MVar3 = pMVar7[0x19];
          }
          if (MVar3 != (MapViewNode)0x0) {
            AddNodeIconsToSprite(this,pMVar7,(Rectangle *)&local_b0,fVar16);
          }
          if (pMVar7[0x1c] == (MapViewNode)0x0) {
            if (pMVar7[0x1d] != (MapViewNode)0x0) {
              plVar9 = *(long **)(this + 0x378);
              goto joined_r0x00525080;
            }
          }
          else {
            plVar9 = *(long **)(this + 0x370);
joined_r0x00525080:
            if (plVar9 != (long *)0x0) {
              *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
              fVar13 = fVar16 * (float)*(undefined8 *)((long)plVar9 + 0x54);
              fVar16 = fVar16 * (float)((ulong)*(undefined8 *)((long)plVar9 + 0x54) >> 0x20);
              local_d8 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)pMVar7 + 8) >> 0x20) -
                                  fVar16 * 0.5,
                                  (float)*(undefined8 *)(*(long *)pMVar7 + 8) - fVar13 * 0.5);
              Vector2::Rounded();
              local_c0 = local_c8;
              local_dc = 0xffffffff;
              local_b8 = CONCAT44(fVar16,fVar13);
              Sprite::AddRectangle
                        (this_00,(Rectangle *)&local_c0,(Rectangle *)((long)plVar9 + 0x5c),
                         (Color *)&local_dc);
              iVar4 = (int)plVar9[1] + -1;
              *(int *)(plVar9 + 1) = iVar4;
              if (iVar4 == 0) {
                (**(code **)(*plVar9 + 8))(plVar9);
              }
            }
          }
          if ((!bVar1) && (iVar4 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar4, iVar4 == 0)) {
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
      }
      lVar10 = *(long *)(this + 0x118);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 0x10;
    } while (lVar12 < (int)((ulong)(*(long *)(this + 0x120) - lVar10) >> 4));
  }
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapView::UpdatePathsSprite()



// Caver::MapView::UpdatePathsSprite()
// source: libswordigo_v1.4.12.so.c:433858-433959 (impl)
// address: 0x002cb3f5
void __thiscall Caver::MapView::UpdatePathsSprite(MapView *this)

{
  char cVar1;
  long lVar2;
  MapViewNode *pMVar3;
  MapViewNode *pMVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long *local_78;
  long *plStack_70;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  Sprite::Clear((Sprite *)(this + 0x1e0));
  plVar6 = *(long **)(this + 0xf8);
  if (plVar6[1] != *plVar6) {
    uVar10 = 0;
    do {
      lVar11 = 0;
      uVar12 = 0;
      while( true ) {
        plVar6 = (long *)(*plVar6 + uVar10 * 0x10);
        lVar7 = *plVar6;
        plVar6 = (long *)plVar6[1];
        if (plVar6 != (long *)0x0) {
          plVar6[1] = plVar6[1] + 1;
        }
        uVar9 = (*(long *)(lVar7 + 0x38) - *(long *)(lVar7 + 0x30) >> 3) * -0x5555555555555555;
        if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[1], plVar6[1] = lVar7 + -1, lVar7 + -1 == 0))
        {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar7 = plVar6[2];
          plVar6[2] = lVar7 + -1;
          if (lVar7 + -1 == 0) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
        if (uVar9 < uVar12 || uVar9 - uVar12 == 0) break;
        plVar6 = (long *)(**(long **)(this + 0xf8) + uVar10 * 0x10);
        lVar7 = *plVar6;
        plVar6 = (long *)plVar6[1];
        if (plVar6 == (long *)0x0) {
          lVar7 = *(long *)(lVar7 + 0x30) + uVar12 * 0x18;
LAB_00525320:
          cVar1 = *(char *)(lVar7 + 0x10);
        }
        else {
          lVar7 = *(long *)(lVar7 + 0x30) + lVar11;
          if (plVar6[1] != 0) goto LAB_00525320;
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar8 = plVar6[2];
          plVar6[2] = lVar8 + -1;
          if (lVar8 + -1 != 0) goto LAB_00525320;
          (**(code **)(*plVar6 + 0x18))(plVar6);
          cVar1 = *(char *)(lVar7 + 0x10);
        }
        if (cVar1 == '\0') {
          Map::NodeForName(*(string **)(this + 0xf8));
          if ((plStack_70 != (long *)0x0) &&
             (lVar8 = plStack_70[1], plStack_70[1] = lVar8 + -1, lVar8 + -1 == 0)) {
            (**(code **)(*plStack_70 + 0x10))(plStack_70);
            lVar8 = plStack_70[2];
            plStack_70[2] = lVar8 + -1;
            if (lVar8 + -1 == 0) {
              (**(code **)(*plStack_70 + 0x18))(plStack_70);
            }
          }
          if (local_78 != (long *)0x0) {
            pMVar3 = *(MapViewNode **)(*(long *)(this + 0x118) + uVar10 * 0x10);
            pMVar4 = *(MapViewNode **)(*(long *)(this + 0x118) + *local_78 * 0x10);
            if ((*(char *)(lVar7 + 0x11) == '\0') || (pMVar4[0x18] == (MapViewNode)0x0)) {
              if (pMVar3 != pMVar4) goto LAB_005253ac;
            }
            else if ((pMVar3 != pMVar4) && (pMVar4[0x1a] != (MapViewNode)0x0)) {
LAB_005253ac:
              if ((pMVar3[0x18] != (MapViewNode)0x0) && (pMVar3[0x1a] == (MapViewNode)0x0)) {
                AddPathSprite(this,pMVar3,pMVar4);
              }
            }
          }
        }
        plVar6 = *(long **)(this + 0xf8);
        uVar12 = uVar12 + 1;
        lVar11 = lVar11 + 0x18;
      }
      plVar6 = *(long **)(this + 0xf8);
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)(plVar6[1] - *plVar6 >> 4));
  }
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MapView::AddNodeIconsToSprite(Caver::MapViewNode*, Caver::Rectangle const&, float)
// source: libswordigo_v1.4.12.so.c:434403-434530 (impl)
// address: 0x002cb989
void __thiscall
Caver::MapView::AddNodeIconsToSprite
          (MapView *this,MapViewNode *param_1,Rectangle *param_2,float param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long **pplVar8;
  undefined8 uVar9;
  Rectangle local_f0 [8];
  undefined8 local_e8;
  undefined4 local_dc;
  undefined8 local_d8;
  MapViewNode local_c4 [4];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long *local_a0 [3];
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  local_a0[0] = (long *)0x0;
  local_a0[1] = (long *)0x0;
  local_a0[2] = (long *)0x0;
  if (param_1[0x28] == (MapViewNode)0x0) {
    uVar7 = 0;
  }
  else {
    local_a0[0] = *(long **)(this + 0x380);
    if (local_a0[0] != (long *)0x0) {
      *(int *)(local_a0[0] + 1) = (int)local_a0[0][1] + 1;
    }
                    // try { // try from 00526024 to 00626027 has its CatchHandler @ 005261a0
    uVar7 = 1;
                    // try { // try from 00526028 to 006261b3 has its CatchHandler @ 00525b44
    local_c4[0] = param_1[0x29];
  }
  iVar4 = *(int *)(param_1 + 0x20);
  if (0 < iVar4) {
    lVar6 = 0;
    pplVar8 = local_a0 + uVar7;
    do {
      plVar5 = *(long **)(this + 0x390);
      if (plVar5 != (long *)0x0) {
        *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
      }
      plVar3 = *pplVar8;
      *pplVar8 = plVar5;
      if ((plVar3 != (long *)0x0) &&
         (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar3 + 8))();
        iVar4 = *(int *)(param_1 + 0x20);
      }
      pplVar8 = pplVar8 + 1;
      *(bool *)(((ulong)local_c4 | uVar7) + lVar6) = (int)lVar6 < *(int *)(param_1 + 0x24);
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar4);
    uVar7 = (ulong)(uint)((int)uVar7 + (int)lVar6);
  }
  uStack_b8 = 0xc0c00000c1300000;
  local_c0 = 0xc140000000000000;
  uStack_a8 = 0;
  uStack_b0 = 0xc0c0000041300000;
  if (0 < (int)uVar7) {
    uVar9 = 0xc140000000000000;
    lVar6 = 0;
    while( true ) {
      local_d8 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(param_2 + 8) >> 0x20) * 0.5 +
                          param_3 * (float)((ulong)uVar9 >> 0x20),
                          (float)*(undefined8 *)param_2 + (float)*(undefined8 *)(param_2 + 8) * 0.5
                          + param_3 * (float)uVar9);
      Vector2::Rounded();
      plVar5 = local_a0[lVar6];
      local_dc = 0xb2000000;
      if (local_c4[lVar6] != (MapViewNode)0x0) {
        local_dc = 0xffffffff;
      }
      if (plVar5 != (long *)0x0) {
        *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
      }
      uVar9 = *(undefined8 *)((long)plVar5 + 0x54);
      Vector2::Rounded();
      local_e8 = CONCAT44(param_3 * (float)((ulong)uVar9 >> 0x20),param_3 * (float)uVar9);
      Sprite::AddRectangle
                ((Sprite *)(this + 0x188),local_f0,(Rectangle *)((long)plVar5 + 0x5c),
                 (Color *)&local_dc);
                    // catch() { ... } // from try @ 00526024 with catch @ 005261a0
      iVar4 = (int)plVar5[1] + -1;
      *(int *)(plVar5 + 1) = iVar4;
      if (iVar4 == 0) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
      if ((long)(int)uVar7 <= lVar6 + 1) break;
      uVar9 = *(undefined8 *)(((ulong)&local_c0 | 8) + lVar6 * 8);
      lVar6 = lVar6 + 1;
    }
  }
  if ((local_a0[2] != (long *)0x0) &&
     (iVar4 = (int)local_a0[2][1] + -1, *(int *)(local_a0[2] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_a0[2] + 8))();
  }
  if ((local_a0[1] != (long *)0x0) &&
     (iVar4 = (int)local_a0[1][1] + -1, *(int *)(local_a0[1] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_a0[1] + 8))();
  }
  if ((local_a0[0] != (long *)0x0) &&
     (iVar4 = (int)local_a0[0][1] + -1, *(int *)(local_a0[0] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_a0[0] + 8))();
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapView::UpdateSelectionSprite()



// Caver::MapView::UpdateSelectionSprite()
// source: libswordigo_v1.4.12.so.c:434531-434570 (impl)
// address: 0x002cbc15
void __thiscall Caver::MapView::UpdateSelectionSprite(MapView *this)

{
  long lVar1;
  float fVar2;
  undefined4 local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Sprite::Clear((Sprite *)(this + 0x2f0));
  if (this[0x3f8] != (MapView)0x0) {
    if (this[0x418] == (MapView)0x0) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = 0.7;
      if (*(char *)(*(long *)(*(long *)(this + 0x118) + *(long *)(this + 0x400) * 0x10) + 0x29) !=
          '\0') {
        fVar2 = 1.0;
      }
    }
    local_48 = 0;
    local_40 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)(this + 0x2e8) + 0x54) >> 0x20) *
                        fVar2,(float)*(undefined8 *)(*(long *)(this + 0x2e8) + 0x54) * fVar2);
    Vector2::Rounded();
    Rectangle::Translate((Rectangle *)&local_48,(Vector2 *)local_50);
    local_50[0] = 0xffffffff;
    Sprite::AddRectangle
              ((Sprite *)(this + 0x2f0),(Rectangle *)&local_48,
               (Rectangle *)(*(long *)(this + 0x2e8) + 0x5c),(Color *)local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MapView::AddPathSprite(Caver::MapViewNode*, Caver::MapViewNode*)
// source: libswordigo_v1.4.12.so.c:435353-435399 (impl)
// address: 0x002cc6dd
void __thiscall
Caver::MapView::AddPathSprite(MapView *this,MapViewNode *param_1,MapViewNode *param_2)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int local_78 [2];
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  fVar3 = *(float *)(*(long *)param_1 + 8);
  fVar4 = *(float *)(*(long *)param_1 + 0xc);
  fVar5 = *(float *)(*(long *)param_2 + 8);
  fVar6 = *(float *)(*(long *)param_2 + 0xc);
  local_70 = fVar5 - fVar3;
  fStack_6c = fVar6 - fVar4;
  uVar2 = Vector2::Normalize((Vector2 *)&local_70);
  local_60 = *(float *)(param_1 + 0x2c) * local_70 + fVar3;
  fStack_5c = *(float *)(param_1 + 0x2c) * fStack_6c + fVar4;
  local_68 = fVar5 - local_70 * *(float *)(param_2 + 0x2c);
  fStack_64 = fVar6 - fStack_6c * *(float *)(param_2 + 0x2c);
  if ((param_1[0x19] == (MapViewNode)0x0) || (param_2[0x19] == (MapViewNode)0x0)) {
    local_78[0] = 0x7f;
  }
  else {
    local_78[0] = 0xff;
  }
  local_78[0] = local_78[0] * 0x1010101;
  AddPathSegmentToSprite
            ((MapView *)0x40800000,uVar2,this + 0x1e0,&local_60,&local_68,this + 0x368,local_78);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


