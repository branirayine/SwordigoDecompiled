// Caver::GameData::LoadFromProtobufMessage(Caver::Proto::GameData const&)
// source: libswordigo_v1.4.12.so.c:367245-367458 (impl)
// address: 0x0029e399
void __thiscall Caver::GameData::LoadFromProtobufMessage(GameData *this,GameData *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  Item *this_00;
  Skill *pSVar4;
  Quest *this_01;
  EntityClass *this_02;
  GuideTarget *pGVar5;
  long lVar6;
  GuideTarget *pGVar7;
  long lVar8;
  Item *local_68;
  long *local_60;
  long local_58;
  
                    // try { // try from 004af810 to 005af87b has its CatchHandler @ 004af810
                    // catch() { ... } // from try @ 004af810 with catch @ 004af810
                    // catch() { ... } // from try @ 004af880 with catch @ 004af810
                    // catch() { ... } // from try @ 004af8cc with catch @ 004af810
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar8 = 0;
    do {
      this_00 = operator_new(0x38);
      Item::Item(this_00);
      local_68 = this_00;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_60,this_00);
                    // try { // try from 004af87c to 005af87f has its CatchHandler @ 004af90c
      boost::detail::sp_enable_shared_from_this(&local_68,this_00,this_00);
                    // try { // try from 004af880 to 005af8c7 has its CatchHandler @ 004af810
      Item::LoadFromProtobufMessage(local_68,*(Item **)(*(long *)(param_1 + 0x10) + lVar8 * 8));
      AddItem(this,(shared_ptr *)&local_68);
      plVar3 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar6 = plVar3[2];
                    // try { // try from 004af8c8 to 005af8cb has its CatchHandler @ 004af908
                    // try { // try from 004af8cc to 005af91f has its CatchHandler @ 004af810
        plVar3[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(param_1 + 0x18));
  }
  if (0 < *(int *)(param_1 + 0x50)) {
                    // catch() { ... } // from try @ 004af8c8 with catch @ 004af908
                    // catch() { ... } // from try @ 004af87c with catch @ 004af90c
    lVar8 = 0;
                    // try { // try from 004af920 to 005af94f has its CatchHandler @ 004af920
                    // catch() { ... } // from try @ 004af920 with catch @ 004af920
                    // catch() { ... } // from try @ 004afeb0 with catch @ 004af920
    do {
      pSVar4 = operator_new(0x28);
      *(undefined1 **)(pSVar4 + 8) = &DAT_007fd2f8;
      *(undefined1 **)pSVar4 = &DAT_007fd2f8;
      *(undefined1 **)(pSVar4 + 0x10) = &DAT_007fd2f8;
      local_68 = (Item *)pSVar4;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_60,pSVar4);
                    // try { // try from 004af950 to 005af963 has its CatchHandler @ 004b0838
      boost::detail::sp_enable_shared_from_this(&local_68,pSVar4,pSVar4);
      Skill::LoadFromProtobufMessage
                ((Skill *)local_68,*(Skill **)(*(long *)(param_1 + 0x48) + lVar8 * 8));
      puVar1 = *(undefined8 **)(this + 0x38);
                    // try { // try from 004af974 to 005af97f has its CatchHandler @ 004b07cc
      if (puVar1 == *(undefined8 **)(this + 0x40)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x30),puVar1,&local_68);
        plVar3 = local_60;
      }
      else {
        *puVar1 = local_68;
        puVar1[1] = local_60;
        if (local_60 != (long *)0x0) {
          local_60[1] = local_60[1] + 1;
        }
        *(undefined8 **)(this + 0x38) = puVar1 + 2;
        plVar3 = local_60;
      }
      local_60 = plVar3;
      if ((plVar3 != (long *)0x0) && (lVar6 = plVar3[1], plVar3[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar6 = plVar3[2];
        plVar3[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      lVar8 = lVar8 + 1;
                    // try { // try from 004afa0c to 005afa1f has its CatchHandler @ 004b0764
    } while (lVar8 < *(int *)(param_1 + 0x50));
  }
  if (0 < *(int *)(param_1 + 0x88)) {
    lVar8 = 0;
    do {
      this_01 = operator_new(0x28);
                    // try { // try from 004afa30 to 005afa3b has its CatchHandler @ 004b072c
      Quest::Quest(this_01);
      local_68 = (Item *)this_01;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_60,this_01);
      boost::detail::sp_enable_shared_from_this(&local_68,this_01,this_01);
                    // try { // try from 004afa64 to 005afa9f has its CatchHandler @ 004b06d0
      Quest::LoadFromProtobufMessage
                ((Quest *)local_68,*(Quest **)(*(long *)(param_1 + 0x80) + lVar8 * 8));
      AddQuest(this,(shared_ptr *)&local_68);
      plVar3 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar6 = plVar3[2];
        plVar3[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
                    // try { // try from 004afac0 to 005afad3 has its CatchHandler @ 004b06cc
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(param_1 + 0x88));
  }
  if (0 < *(int *)(param_1 + 0xc0)) {
    lVar8 = 0;
    do {
                    // try { // try from 004afae4 to 005afaef has its CatchHandler @ 004b0694
      this_02 = operator_new(0x20);
      EntityClass::EntityClass(this_02);
      local_68 = (Item *)this_02;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_60,this_02);
      boost::detail::sp_enable_shared_from_this(&local_68,this_02,this_02);
                    // try { // try from 004afb18 to 005afb53 has its CatchHandler @ 004b0638
      EntityClass::LoadFromProtobufMessage
                ((EntityClass *)local_68,*(EntityClass **)(*(long *)(param_1 + 0xb8) + lVar8 * 8));
      AddEntityClass(this,(shared_ptr *)&local_68);
      plVar3 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar6 = plVar3[2];
        plVar3[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
                    // try { // try from 004afb74 to 005afb87 has its CatchHandler @ 004b0634
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(param_1 + 0xc0));
  }
  if (0 < *(int *)(param_1 + 0xf8)) {
                    // try { // try from 004afb98 to 005afba3 has its CatchHandler @ 004b05fc
    lVar8 = 0;
    do {
      pGVar5 = operator_new(0x60);
                    // try { // try from 004afbc4 to 005afbff has its CatchHandler @ 004b05a0
      *(undefined4 *)pGVar5 = 0;
      *(undefined1 **)(pGVar5 + 0x10) = &DAT_007fd2f8;
      *(undefined1 **)(pGVar5 + 8) = &DAT_007fd2f8;
      *(undefined1 **)(pGVar5 + 0x20) = &DAT_007fd2f8;
      *(undefined1 **)(pGVar5 + 0x18) = &DAT_007fd2f8;
      pGVar5[0x28] = (GuideTarget)0x0;
      pGVar7 = pGVar5 + 0x38;
      *(undefined8 *)pGVar7 = 0;
      *(undefined8 *)(pGVar5 + 0x40) = 0;
      *(GuideTarget **)(pGVar5 + 0x48) = pGVar7;
      *(GuideTarget **)(pGVar5 + 0x50) = pGVar7;
      *(undefined8 *)(pGVar5 + 0x58) = 0;
      local_68 = (Item *)pGVar5;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_60,pGVar5);
      boost::detail::sp_enable_shared_from_this(&local_68,pGVar5,pGVar5);
      GuideTarget::LoadFromProtobufMessage
                ((GuideTarget *)local_68,*(GuideTarget **)(*(long *)(param_1 + 0xf0) + lVar8 * 8));
      puVar1 = *(undefined8 **)(this + 0xd8);
                    // try { // try from 004afc20 to 005afc33 has its CatchHandler @ 004b059c
      if (puVar1 == *(undefined8 **)(this + 0xe0)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0xd0),puVar1,&local_68);
        plVar3 = local_60;
      }
      else {
        *puVar1 = local_68;
        puVar1[1] = local_60;
        if (local_60 != (long *)0x0) {
          local_60[1] = local_60[1] + 1;
        }
                    // try { // try from 004afc44 to 005afc4f has its CatchHandler @ 004b0564
        *(undefined8 **)(this + 0xd8) = puVar1 + 2;
        plVar3 = local_60;
      }
      local_60 = plVar3;
                    // try { // try from 004afc70 to 005afcab has its CatchHandler @ 004b0508
      if ((plVar3 != (long *)0x0) && (lVar6 = plVar3[1], plVar3[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar6 = plVar3[2];
        plVar3[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(param_1 + 0xf8));
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    // try { // try from 004afccc to 005afcdf has its CatchHandler @ 004b0504
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004affa4)


