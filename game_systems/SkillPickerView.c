// Caver::SkillPickerView::SkillPickerView()
// source: libswordigo_v1.4.12.so.c:446483-446500 (impl)
// address: 0x002d49b9
void __thiscall Caver::SkillPickerView::SkillPickerView(SkillPickerView *this)

{
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d3a60;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined ***)(this + 0xf0) = &PTR_MenuItemSlotSelected_007d3bb0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x140) = 0xffffffff;
  return;
}


// Caver::SkillPickerView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:446515-447137 (impl)
// address: 0x002d49f1
void __thiscall Caver::SkillPickerView::InitWithGameState(SkillPickerView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  MenuItemSlot *pMVar7;
  bool bVar8;
  int iVar9;
  GUILabel *pGVar10;
  FontLibrary *pFVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  MenuItemSlot *pMVar14;
  GUIView *this_00;
  ulong uVar15;
  long lVar16;
  shared_ptr *psVar17;
  int *piVar18;
  code *pcVar19;
  long lVar20;
  long *plVar21;
  size_t *psVar22;
  ulong uVar23;
  bool bVar24;
  void *pvVar25;
  ulong uVar26;
  long *plVar27;
  void *local_130;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  undefined8 local_118;
  GUILabel *local_110;
  long *local_108;
  MenuItemSlot *local_100;
  long *local_f8;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  undefined4 local_e4;
  long *local_e0;
  long *local_d8;
  MenuItemSlot *local_d0;
  long *local_c8;
  undefined1 auStack_c0 [8];
  void *local_b8;
  long *local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  
  lVar6 = tpidr_el0;
  local_98 = *(long *)(lVar6 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar16 = *(long *)(param_1 + 8);
  if (lVar16 != 0) {
    *(long *)(lVar16 + 8) = *(long *)(lVar16 + 8) + 1;
  }
  plVar21 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar16;
  if ((plVar21 != (long *)0x0) && (lVar16 = plVar21[1], plVar21[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar16 = plVar21[2];
    plVar21[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  pGVar10 = operator_new(0x150);
  GUILabel::GUILabel(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b8,pGVar10);
  pvVar25 = *(void **)(this + 0x110);
  plVar21 = *(long **)(this + 0x118);
  *(void **)(this + 0x110) = local_b8;
  *(long **)(this + 0x118) = local_b0;
  local_b8 = pvVar25;
  local_b0 = plVar21;
  if ((plVar21 != (long *)0x0) && (lVar16 = plVar21[1], plVar21[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar16 = plVar21[2];
    plVar21[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  pGVar10 = *(GUILabel **)(this + 0x110);
  pFVar11 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(pFVar11);
  if (local_b8 != *(void **)(pGVar10 + 0xf0)) {
    if (local_b0 != (long *)0x0) {
      local_b0[1] = local_b0[1] + 1;
    }
    plVar21 = *(long **)(pGVar10 + 0xf8);
    *(void **)(pGVar10 + 0xf0) = local_b8;
    *(long **)(pGVar10 + 0xf8) = local_b0;
    if ((plVar21 != (long *)0x0) &&
       (lVar16 = plVar21[1], plVar21[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      lVar16 = plVar21[2];
      plVar21[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    GUILabel::UpdateText(pGVar10);
  }
  plVar21 = local_b0;
  if ((local_b0 != (long *)0x0) &&
     (lVar16 = local_b0[1], local_b0[1] = lVar16 + -1, lVar16 + -1 == 0)) {
    (**(code **)(*local_b0 + 0x10))(local_b0);
    lVar16 = plVar21[2];
    plVar21[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  pGVar10 = *(GUILabel **)(this + 0x110);
  if ((((pGVar10[0x108] != (GUILabel)0xff) || (pGVar10[0x109] != (GUILabel)0xff)) ||
      (pGVar10[0x10a] != (GUILabel)0xff)) || (pGVar10[0x10b] != (GUILabel)0xff)) {
    plVar21 = *(long **)(pGVar10 + 0x118);
    *(undefined4 *)(pGVar10 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar10 + 0x110) = 0;
    *(undefined8 *)(pGVar10 + 0x118) = 0;
    if ((plVar21 != (long *)0x0) &&
       (lVar16 = plVar21[1], plVar21[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      lVar16 = plVar21[2];
      plVar21[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    GUILabel::UpdateText(pGVar10);
    pGVar10 = *(GUILabel **)(this + 0x110);
  }
  pGVar10[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar10 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar10 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar10);
  pGVar10 = *(GUILabel **)(this + 0x110);
  *(undefined4 *)(pGVar10 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar10);
  pGVar10 = *(GUILabel **)(this + 0x110);
  FUN_00666bb8(&local_b8,"Choose a spell",&local_e0);
  pvVar25 = local_b8;
  psVar22 = (size_t *)((long)local_b8 + -0x18);
  if ((*psVar22 != *(size_t *)((long)*(void **)(pGVar10 + 0x100) + -0x18)) ||
     (iVar9 = memcmp(local_b8,*(void **)(pGVar10 + 0x100),*psVar22), iVar9 != 0)) {
    FUN_0066a6a8(pGVar10 + 0x100,&local_b8);
    GUILabel::UpdateText(pGVar10);
    psVar22 = (size_t *)((long)local_b8 + -0x18);
    pvVar25 = local_b8;
  }
  if (psVar22 != &DAT_007fd2e0) {
    piVar18 = (int *)((long)pvVar25 + -8);
    do {
                    // try { // try from 0053c86c to 0063c887 has its CatchHandler @ 0053cae4
      iVar9 = *piVar18;
      cVar2 = '\x01';
      bVar24 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar24) {
        *piVar18 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
      operator_delete(psVar22);
    }
  }
  *(undefined4 *)(this + 0x120) = 4;
  puVar12 = operator_new__(0x48);
  *puVar12 = 4;
  puVar12[7] = 0;
  puVar12[8] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[3] = 0;
  puVar12[4] = 0;
  puVar12[2] = 0;
  puVar12[1] = 0;
  psVar17 = *(shared_ptr **)(this + 0x128);
  *(undefined8 **)(this + 0x128) = puVar12 + 1;
  boost::checked_array_delete<>(psVar17);
  iVar9 = *(int *)(this + 0x120);
  uVar26 = (ulong)iVar9;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar26;
  uVar23 = uVar26 * 0x10;
  uVar15 = uVar23 + 8;
  if (SUB168(auVar4 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < uVar23) {
    uVar15 = 0xffffffffffffffff;
  }
  puVar13 = operator_new__(uVar15);
  *puVar13 = uVar26;
  if (iVar9 != 0) {
    memset(puVar13 + 1,0,uVar23);
  }
  psVar17 = *(shared_ptr **)(this + 0x130);
  *(ulong **)(this + 0x130) = puVar13 + 1;
  boost::checked_array_delete<>(psVar17);
  iVar9 = *(int *)(this + 0x120);
  uVar26 = (ulong)iVar9;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar26;
  uVar23 = uVar26 * 0x10;
  uVar15 = uVar23 + 8;
  if (SUB168(auVar5 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < uVar23) {
    uVar15 = 0xffffffffffffffff;
  }
  puVar13 = operator_new__(uVar15);
  *puVar13 = uVar26;
  if (iVar9 != 0) {
    memset(puVar13 + 1,0,uVar23);
  }
  psVar17 = *(shared_ptr **)(this + 0x138);
  *(ulong **)(this + 0x138) = puVar13 + 1;
  boost::checked_array_delete<>(psVar17);
  FUN_00666bb8(&local_b8,"bolt",&local_d0);
  FUN_00666bb8(&local_b0,"bomb",&local_e0);
  FUN_00666bb8(&local_a8,"hookshot",&local_f0);
  FUN_00666bb8(&local_a0,"dimension",&local_100);
  if (0 < *(int *)(this + 0x120)) {
    lVar16 = 0;
    do {
      pMVar14 = operator_new(0x280);
      MenuItemSlot::MenuItemSlot(pMVar14);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_d0,pMVar14);
      *(SkillPickerView **)(local_d0 + 0xf0) = this + 0xf0;
      MenuItemSlot::Init(local_d0,1.0);
      local_d0[0x120] = (MenuItemSlot)0x0;
      this_00 = operator_new(0xf0);
      GUIView::GUIView(this_00);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e0,this_00);
      local_ec = *(undefined4 *)(local_d0 + 0x78);
      local_e4 = *(undefined4 *)(local_d0 + 0x80);
      local_f0 = *(float *)(local_d0 + 0x74) + -100.0;
      local_e8 = (*(float *)(local_d0 + 0x74) + *(float *)(local_d0 + 0x7c)) - local_f0;
      (**(code **)(*local_e0 + 0xf8))(local_e0,&local_f0);
      pcVar19 = *(code **)(*local_e0 + 0x60);
      local_100 = local_d0;
      local_f8 = local_c8;
      if (local_c8 != (long *)0x0) {
        local_c8[1] = local_c8[1] + 1;
      }
      (*pcVar19)(local_e0,&local_100);
      plVar21 = local_f8;
      if ((local_f8 != (long *)0x0) &&
         (lVar20 = local_f8[1], local_f8[1] = lVar20 + -1, lVar20 + -1 == 0)) {
        (**(code **)(*local_f8 + 0x10))(local_f8);
        lVar20 = plVar21[2];
        plVar21[2] = lVar20 + -1;
        if (lVar20 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
      plVar21 = (long *)(*(long *)(this + 0x128) + lVar16 * 0x10);
      if (local_c8 != (long *)0x0) {
        local_c8[1] = local_c8[1] + 1;
      }
      plVar27 = (long *)plVar21[1];
      *plVar21 = (long)local_d0;
      plVar21[1] = (long)local_c8;
      if ((plVar27 != (long *)0x0) &&
         (lVar20 = plVar27[1], plVar27[1] = lVar20 + -1, lVar20 + -1 == 0)) {
        (**(code **)(*plVar27 + 0x10))(plVar27);
        lVar20 = plVar27[2];
        plVar27[2] = lVar20 + -1;
        if (lVar20 + -1 == 0) {
          (**(code **)(*plVar27 + 0x18))(plVar27);
        }
      }
      puVar12 = (undefined8 *)(*(long *)(this + 0x138) + lVar16 * 0x10);
      if (local_d8 != (long *)0x0) {
        local_d8[1] = local_d8[1] + 1;
      }
      plVar21 = (long *)puVar12[1];
      *puVar12 = local_e0;
      puVar12[1] = local_d8;
      if ((plVar21 != (long *)0x0) &&
         (lVar20 = plVar21[1], plVar21[1] = lVar20 + -1, lVar20 + -1 == 0)) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        lVar20 = plVar21[2];
        plVar21[2] = lVar20 + -1;
        if (lVar20 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
      (**(code **)(*(long *)this + 0x60))(this,&local_e0);
      uVar15 = CharacterState::HasSkillWithName
                         ((CharacterState *)(*(long *)param_1 + 0x10),(string *)(&local_b8 + lVar16)
                         );
      if ((uVar15 & 1) == 0) {
        bVar24 = false;
      }
      else {
        GameData::SkillForName((string *)**(undefined8 **)param_1);
        MenuItemSlot::SetSkill(local_d0,(shared_ptr *)&local_100,true);
        local_d0[0x120] = (MenuItemSlot)0x1;
        local_d0[0x122] = (MenuItemSlot)0x1;
        pGVar10 = operator_new(0x150);
        GUILabel::GUILabel(pGVar10);
        boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_110,pGVar10);
        pGVar10 = local_110;
        pFVar11 = (FontLibrary *)FontLibrary::sharedLibrary();
        FontLibrary::SmallDefaultFont(pFVar11);
        if (local_120 != *(void **)(pGVar10 + 0xf0)) {
          if (local_118 != (long *)0x0) {
            local_118[1] = local_118[1] + 1;
          }
          plVar21 = *(long **)(pGVar10 + 0xf8);
          *(GUILabel **)(pGVar10 + 0xf0) = local_120;
          *(long **)(pGVar10 + 0xf8) = local_118;
          if ((plVar21 != (long *)0x0) &&
             (lVar20 = plVar21[1], plVar21[1] = lVar20 + -1, lVar20 + -1 == 0)) {
            (**(code **)(*plVar21 + 0x10))(plVar21);
            lVar20 = plVar21[2];
            plVar21[2] = lVar20 + -1;
            if (lVar20 + -1 == 0) {
              (**(code **)(*plVar21 + 0x18))(plVar21);
            }
          }
          GUILabel::UpdateText(pGVar10);
        }
        if ((local_118 != (long *)0x0) &&
           (lVar20 = local_118[1], local_118[1] = lVar20 + -1, lVar20 + -1 == 0)) {
          (**(code **)(*local_118 + 0x10))(local_118);
          lVar20 = local_118[2];
          local_118[2] = lVar20 + -1;
          if (lVar20 + -1 == 0) {
            (**(code **)(*local_118 + 0x18))(local_118);
          }
        }
        local_110[0x140] = (GUILabel)0x1;
        *(undefined4 *)(local_110 + 0x141) = 0xff000000;
        *(undefined8 *)(local_110 + 0x148) = 0xbf8000003f800000;
        GUILabel::UpdateText(local_110);
        pGVar10 = local_110;
        FUN_0066a528(&local_120,local_100 + 8);
        pvVar25 = local_120;
        psVar22 = (size_t *)((long)local_120 + -0x18);
        if ((*psVar22 != *(size_t *)((long)*(void **)(pGVar10 + 0x100) + -0x18)) ||
           (iVar9 = memcmp(local_120,*(void **)(pGVar10 + 0x100),*psVar22), iVar9 != 0)) {
          FUN_0066a6a8(pGVar10 + 0x100,&local_120);
          GUILabel::UpdateText(pGVar10);
          psVar22 = (size_t *)((long)local_120 + -0x18);
          pvVar25 = local_120;
        }
        if (psVar22 != &DAT_007fd2e0) {
          piVar18 = (int *)((long)pvVar25 + -8);
          do {
            iVar9 = *piVar18;
            cVar2 = '\x01';
            bVar24 = (bool)ExclusiveMonitorPass(piVar18,0x10);
            if (bVar24) {
              *piVar18 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar9 < 1) {
            operator_delete(psVar22);
          }
        }
        pcVar19 = *(code **)(*local_e0 + 0x60);
        local_120 = local_110;
        local_118 = local_108;
        if (local_108 != (long *)0x0) {
          local_108[1] = local_108[1] + 1;
        }
        (*pcVar19)(local_e0,&local_120);
        plVar21 = local_118;
        if ((local_118 != (long *)0x0) &&
           (lVar20 = local_118[1], local_118[1] = lVar20 + -1, lVar20 + -1 == 0)) {
          (**(code **)(*local_118 + 0x10))(local_118);
          lVar20 = plVar21[2];
          plVar21[2] = lVar20 + -1;
          if (lVar20 + -1 == 0) {
            (**(code **)(*plVar21 + 0x18))(plVar21);
          }
        }
        puVar12 = (undefined8 *)(*(long *)(this + 0x130) + lVar16 * 0x10);
        if (local_108 != (long *)0x0) {
          local_108[1] = local_108[1] + 1;
        }
        plVar21 = (long *)puVar12[1];
        *puVar12 = local_110;
        puVar12[1] = local_108;
        if ((plVar21 != (long *)0x0) &&
           (lVar20 = plVar21[1], plVar21[1] = lVar20 + -1, lVar20 + -1 == 0)) {
          (**(code **)(*plVar21 + 0x10))(plVar21);
          lVar20 = plVar21[2];
          plVar21[2] = lVar20 + -1;
          if (lVar20 + -1 == 0) {
            (**(code **)(*plVar21 + 0x18))(plVar21);
          }
        }
                    // catch() { ... } // from try @ 0053c6b8 with catch @ 0053c688
        GUILabel::TextSize();
                    // try { // try from 0053c6a4 to 0063c6b7 has its CatchHandler @ 0053c6dc
        local_118 = (long *)CONCAT44(fStack_124,local_128);
                    // try { // try from 0053c6b8 to 0063c6df has its CatchHandler @ 0053c688
        local_120 = (GUILabel *)
                    CONCAT44((int)((*(float *)(local_e0 + 0x11) + *(float *)(local_e0 + 0x12) * 0.5)
                                  - fStack_124 * 0.5),
                             (*(float *)(local_d0 + 0x74) + -10.0) - local_128);
        GUIView::SetFrame((GUIView *)local_110,(Rectangle *)&local_120);
        pMVar7 = local_100;
        pMVar14 = *(MenuItemSlot **)(*(long *)param_1 + 0x68);
        plVar21 = *(long **)(*(long *)param_1 + 0x70);
                    // catch() { ... } // from try @ 0053c6a4 with catch @ 0053c6dc
        if (plVar21 == (long *)0x0) {
          if (local_100 != pMVar14) goto LAB_0053c724;
LAB_0053bf7c:
          bVar24 = true;
          *(int *)(this + 0x140) = (int)lVar16;
        }
        else {
          if (plVar21[1] == 0) {
            (**(code **)(*plVar21 + 0x10))(plVar21);
            lVar20 = plVar21[2];
            plVar21[2] = lVar20 + -1;
            if (lVar20 + -1 == 0) {
              (**(code **)(*plVar21 + 0x18))(plVar21);
            }
          }
          if (pMVar7 == pMVar14) goto LAB_0053bf7c;
LAB_0053c724:
          bVar24 = false;
        }
        FUN_0066a528(&local_120,local_100);
        FUN_0066a528(&local_130,*(long *)(this + 0x100) + 0x1a8);
        pvVar25 = local_130;
        psVar22 = (size_t *)((long)local_130 + -0x18);
        if (*(size_t *)((long)local_120 + -0x18) == *psVar22) {
          iVar9 = memcmp(local_120,local_130,*(size_t *)((long)local_120 + -0x18));
          bVar8 = iVar9 == 0;
        }
        else {
          bVar8 = false;
        }
        if (psVar22 != &DAT_007fd2e0) {
          piVar18 = (int *)((long)pvVar25 + -8);
          do {
            iVar9 = *piVar18;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar18,0x10);
            if (bVar3) {
              *piVar18 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar9 < 1) {
            operator_delete(psVar22);
          }
        }
        if ((undefined8 *)((long)local_120 + -0x18) != &DAT_007fd2e0) {
          piVar18 = (int *)((long)local_120 + -8);
          do {
            iVar9 = *piVar18;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar18,0x10);
            if (bVar3) {
              *piVar18 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar9 < 1) {
            operator_delete((undefined8 *)((long)local_120 + -0x18));
          }
        }
        if (bVar8) {
          local_d0[0x278] = (MenuItemSlot)0x1;
          lVar20 = *(long *)(this + 0x100);
          FUN_00666bb8(&local_120,&DAT_0068fbeb,auStack_c0);
          FUN_0066a6a8(lVar20 + 0x1a8,&local_120);
          if ((undefined8 *)((long)local_120 + -0x18) != &DAT_007fd2e0) {
            piVar18 = (int *)((long)local_120 + -8);
            do {
              iVar9 = *piVar18;
              cVar2 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar18,0x10);
              if (bVar8) {
                *piVar18 = iVar9 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar9 < 1) {
              operator_delete((undefined8 *)((long)local_120 + -0x18));
            }
          }
        }
        plVar21 = local_108;
        if ((local_108 != (long *)0x0) &&
           (lVar20 = local_108[1], local_108[1] = lVar20 + -1, lVar20 + -1 == 0)) {
          (**(code **)(*local_108 + 0x10))(local_108);
          lVar20 = plVar21[2];
          plVar21[2] = lVar20 + -1;
          if (lVar20 + -1 == 0) {
            (**(code **)(*plVar21 + 0x18))(plVar21);
          }
        }
        plVar21 = local_f8;
        if ((local_f8 != (long *)0x0) &&
           (lVar20 = local_f8[1], local_f8[1] = lVar20 + -1, lVar20 + -1 == 0)) {
          (**(code **)(*local_f8 + 0x10))(local_f8);
          lVar20 = plVar21[2];
          plVar21[2] = lVar20 + -1;
          if (lVar20 + -1 == 0) {
            (**(code **)(*plVar21 + 0x18))(plVar21);
          }
        }
      }
      SetSlotSelected(this,(int)lVar16,bVar24);
      plVar21 = local_d8;
                    // catch() { ... } // from try @ 0053c810 with catch @ 0053c74c
      if ((local_d8 != (long *)0x0) &&
         (lVar20 = local_d8[1], local_d8[1] = lVar20 + -1, lVar20 + -1 == 0)) {
        (**(code **)(*local_d8 + 0x10))(local_d8);
        lVar20 = plVar21[2];
        plVar21[2] = lVar20 + -1;
        if (lVar20 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
      plVar21 = local_c8;
      if ((local_c8 != (long *)0x0) &&
         (lVar20 = local_c8[1], local_c8[1] = lVar20 + -1, lVar20 + -1 == 0)) {
        (**(code **)(*local_c8 + 0x10))(local_c8);
                    // try { // try from 0053c7b0 to 0063c7b3 has its CatchHandler @ 0053c7c4
        lVar20 = plVar21[2];
        plVar21[2] = lVar20 + -1;
        if (lVar20 + -1 == 0) {
                    // catch() { ... } // from try @ 0053c7b0 with catch @ 0053c7c4
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 < *(int *)(this + 0x120));
  }
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar18 = (int *)(local_a0 + -8);
    do {
      iVar9 = *piVar18;
      cVar2 = '\x01';
      bVar24 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar24) {
        *piVar18 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
  if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
    piVar18 = (int *)(local_a8 + -8);
    do {
      iVar9 = *piVar18;
      cVar2 = '\x01';
      bVar24 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar24) {
        *piVar18 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
      operator_delete((undefined8 *)(local_a8 + -0x18));
    }
  }
                    // try { // try from 0053c808 to 0063c80f has its CatchHandler @ 0053c818
  if (local_b0 + -3 != &DAT_007fd2e0) {
    plVar21 = local_b0 + -1;
    do {
      lVar16 = *plVar21;
      cVar2 = '\x01';
      bVar24 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar24) {
        *(int *)plVar21 = (int)lVar16 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar16 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
                    // try { // try from 0053c810 to 0063c81b has its CatchHandler @ 0053c74c
                    // catch() { ... } // from try @ 0053c808 with catch @ 0053c818
                    // try { // try from 0053c81c to 0063c86b has its CatchHandler @ 0053c81c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053c81c with catch @ 0053c81c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053c888 with catch @ 0053c81c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0053caf0 with catch @ 0053c81c
  if ((undefined8 *)((long)local_b8 + -0x18) != &DAT_007fd2e0) {
    piVar18 = (int *)((long)local_b8 + -8);
    do {
      iVar9 = *piVar18;
      cVar2 = '\x01';
      bVar24 = (bool)ExclusiveMonitorPass(piVar18,0x10);
      if (bVar24) {
        *piVar18 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar9 < 1) {
      operator_delete((undefined8 *)((long)local_b8 + -0x18));
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_98) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::SkillPickerView::SetSlotSelected(int, bool)



// Caver::SkillPickerView::SetSlotSelected(int, bool)
// source: libswordigo_v1.4.12.so.c:447138-447206 (impl)
// address: 0x002d5125
void __thiscall
Caver::SkillPickerView::SetSlotSelected(SkillPickerView *this,int param_1,bool param_2)

{
  undefined8 *puVar1;
  GUILabel *this_00;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  
  uVar4 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)param_1 << 4;
  MenuItemSlot::SetSelected(*(MenuItemSlot **)(*(long *)(this + 0x128) + uVar4),param_2);
  puVar1 = (undefined8 *)(*(long *)(this + 0x130) + uVar4);
  this_00 = (GUILabel *)*puVar1;
  plVar2 = (long *)puVar1[1];
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  if (this_00 != (GUILabel *)0x0) {
    if (param_2) {
      if (((this_00[0x108] != (GUILabel)0xfa) || (this_00[0x109] != (GUILabel)0xe6)) ||
         ((this_00[0x10a] != (GUILabel)0xa0 || (this_00[0x10b] != (GUILabel)0xff)))) {
        plVar5 = *(long **)(this_00 + 0x118);
        *(undefined4 *)(this_00 + 0x108) = 0xffa0e6fa;
        *(undefined8 *)(this_00 + 0x110) = 0;
        *(undefined8 *)(this_00 + 0x118) = 0;
        if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0))
        {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          lVar3 = plVar5[2];
          plVar5[2] = lVar3 + -1;
          if (lVar3 + -1 == 0) {
            (**(code **)(*plVar5 + 0x18))(plVar5);
          }
        }
        GUILabel::UpdateText(this_00);
      }
    }
    else if ((((this_00[0x108] != (GUILabel)0x7d) || (this_00[0x109] != (GUILabel)0x73)) ||
             (this_00[0x10a] != (GUILabel)0x50)) || (this_00[0x10b] != (GUILabel)0xff)) {
      plVar5 = *(long **)(this_00 + 0x118);
      *(undefined4 *)(this_00 + 0x108) = 0xff50737d;
      *(undefined8 *)(this_00 + 0x110) = 0;
      *(undefined8 *)(this_00 + 0x118) = 0;
      if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar3 = plVar5[2];
        plVar5[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      GUILabel::UpdateText(this_00);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0053d224. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
  return;
}


// Caver::SkillPickerView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:447212-447291 (impl)
// address: 0x002d51ed
void __thiscall Caver::SkillPickerView::LayoutSubviews(SkillPickerView *this)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  GUIView *this_00;
  long lVar4;
  Rectangle *pRVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  this_00 = *(GUIView **)(this + 0x110);
  if (this_00 != (GUIView *)0x0) {
    local_88 = (ulong)(uint)((*(float *)(this + 0x88) + *(float *)(this + 0x90) + -20.0) -
                            *(float *)(this_00 + 0x80)) << 0x20;
    local_80 = CONCAT44(*(float *)(this_00 + 0x80),*(undefined4 *)(this + 0x8c));
    GUIView::SetFrame(this_00,(Rectangle *)&local_88);
  }
  iVar2 = *(int *)(this + 0x120);
  if (0 < iVar2) {
    fVar9 = *(float *)(**(long **)(this + 0x128) + 0x80);
    uVar10 = *(undefined8 *)(**(long **)(this + 0x138) + 0x7c);
    lVar6 = 0;
    lVar7 = 0;
    iVar8 = -1;
    do {
      GUIView::safeBounds();
      fStack_a4 = (*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) -
                  ((float)(iVar2 + -1) * 8.0 + fVar9 * (float)iVar2) * 0.5;
      local_a8 = (local_a0 + local_98 + -10.0) - (float)uVar10;
      Vector2::Rounded();
      local_88 = CONCAT44((fVar9 + 8.0) * (float)(iVar8 + *(int *)(this + 0x120)) +
                          (float)((ulong)local_90 >> 0x20),(float)local_90 + 0.0);
      local_80 = uVar10;
      GUIView::SetFrame(*(GUIView **)(*(long *)(this + 0x138) + lVar6),(Rectangle *)&local_88);
      lVar4 = *(long *)(*(long *)(this + 0x138) + lVar6);
      Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),5.0);
      *(undefined8 *)(lVar4 + 0x9c) = uStack_b0;
      *(undefined8 *)(lVar4 + 0x94) = local_b8;
      lVar4 = *(long *)(*(long *)(this + 0x138) + lVar6);
      pRVar5 = *(Rectangle **)(*(long *)(this + 0x128) + lVar6);
      puVar1 = (undefined8 *)(lVar4 + 0x94);
      if (*(float *)(lVar4 + 0x9c) <= 0.001) {
        puVar1 = (undefined8 *)(lVar4 + 0x84);
      }
      uStack_c8 = puVar1[1];
      local_d0 = *puVar1;
      GUIView::ConvertRectFromView(pRVar5,(GUIView *)&local_d0);
      lVar7 = lVar7 + 1;
      iVar8 = iVar8 + -1;
      lVar6 = lVar6 + 0x10;
      *(undefined8 *)(pRVar5 + 0x9c) = uStack_b0;
      *(undefined8 *)(pRVar5 + 0x94) = local_b8;
    } while (lVar7 < *(int *)(this + 0x120));
  }
  AddAnimations(SUB81(this,0));
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SkillPickerView::Update(float)
// source: libswordigo_v1.4.12.so.c:447602-447609 (impl)
// address: 0x002d57f5
void Caver::SkillPickerView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::SkillPickerView::Dismiss()
// source: libswordigo_v1.4.12.so.c:447630-447651 (impl)
// address: 0x002d57fd
void __thiscall Caver::SkillPickerView::Dismiss(SkillPickerView *this)

{
  long *plVar1;
  
  AddAnimations(SUB81(this,0));
  plVar1 = *(long **)(this + 0xf8);
  this[0xe5] = (SkillPickerView)0x0;
  if (plVar1 != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0053e018. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar1 + 8))(plVar1,this);
    return;
  }
                    // try { // try from 0053e01c to 0063e0a7 has its CatchHandler @ 0053de4c
  return;
}



// Caver::SkillPickerView::TouchBegan(Caver::FWTouch const&)



// Caver::SkillPickerView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:448002-448006 (impl)
undefined8 Caver::SkillPickerView::CanBecomeFirstResponder(void)

{
  return 1;
}


