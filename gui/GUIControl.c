// Caver::GUIControl::RemoveActionTarget(void*)
// source: libswordigo_v1.4.12.so.c:516204-516231 (impl)
// address: 0x00301c39
void __thiscall Caver::GUIControl::RemoveActionTarget(GUIControl *this,void *param_1)

{
  GUIControl *pGVar1;
  GUIApplication *this_00;
  GUIControl *pGVar2;
  ulong uVar3;
  void *pvVar4;
  
  this_00 = (GUIApplication *)GUIApplication::sharedApplication();
  GUIApplication::CancelEventsWithTargetAndSender(this_00,param_1,this);
  pGVar2 = *(GUIControl **)(this + 0x108);
  while (pGVar1 = pGVar2, this + 0xf8 != pGVar1) {
    pvVar4 = *(void **)(pGVar1 + 0x28);
    pGVar2 = (GUIControl *)FUN_0064c640(pGVar1);
    if (pvVar4 == param_1) {
      pvVar4 = (void *)FUN_0064ca60(pGVar1,this + 0xf8);
      uVar3 = *(ulong *)((long)pvVar4 + 0x30);
      if (((uVar3 != 0) && ((uVar3 & 1) == 0)) &&
         (*(code **)(uVar3 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)(uVar3 & 0xfffffffffffffffe))((long)pvVar4 + 0x38,(long)pvVar4 + 0x38,2);
      }
      operator_delete(pvVar4);
      *(long *)(this + 0x118) = *(long *)(this + 0x118) + -1;
    }
  }
  return;
}


// Caver::GUIControl::SendActionsForControlEvent(Caver::GUIControl::Event, unsigned int)
// source: libswordigo_v1.4.12.so.c:516237-516351 (impl)
// address: 0x00301c99
void __thiscall
Caver::GUIControl::SendActionsForControlEvent(GUIControl *this,int param_2,undefined4 param_3)

{
  long lVar1;
  GUIControl *pGVar2;
  long *plVar3;
  undefined8 *puVar4;
  GUIControl *pGVar5;
  long lVar6;
  GUIControl *pGVar7;
  GUIControl *pGVar8;
  GUIControl *pGVar9;
  undefined8 *local_68;
  long *local_60;
  bad_function_call abStack_58 [16];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pGVar8 = *(GUIControl **)(this + 0x100);
  pGVar5 = this + 0xf8;
  while (pGVar9 = pGVar5, pGVar8 != (GUIControl *)0x0) {
LAB_005969c8:
    pGVar5 = pGVar8;
    if (param_2 <= *(int *)(pGVar5 + 0x20)) {
      pGVar8 = *(GUIControl **)(pGVar5 + 0x10);
      if (param_2 < *(int *)(pGVar5 + 0x20)) goto code_r0x005969ec;
      pGVar7 = *(GUIControl **)(pGVar5 + 0x18);
      while (pGVar8 != (GUIControl *)0x0) {
        pGVar2 = pGVar8 + 0x18;
        if (param_2 <= *(int *)(pGVar8 + 0x20)) {
          pGVar5 = pGVar8;
          pGVar2 = pGVar8 + 0x10;
        }
        pGVar8 = *(GUIControl **)pGVar2;
      }
      while (pGVar7 != (GUIControl *)0x0) {
                    // catch() { ... } // from try @ 0059689c with catch @ 00596b34
                    // catch() { ... } // from try @ 00596758 with catch @ 00596b38
        pGVar8 = pGVar7;
        pGVar2 = pGVar7 + 0x10;
        if (*(int *)(pGVar7 + 0x20) <= param_2) {
          pGVar8 = pGVar9;
          pGVar2 = pGVar7 + 0x18;
        }
        pGVar9 = pGVar8;
        pGVar7 = *(GUIControl **)pGVar2;
      }
      break;
    }
    pGVar8 = *(GUIControl **)(pGVar5 + 0x18);
    pGVar5 = pGVar9;
  }
LAB_005969fc:
  if (pGVar5 != pGVar9) {
    puVar4 = operator_new(0x10);
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    local_60 = (long *)0x0;
    local_68 = puVar4;
    local_60 = operator_new(0x20);
                    // catch() { ... } // from try @ 00596550 with catch @ 00596a2c
                    // catch() { ... } // from try @ 00596370 with catch @ 00596a30
                    // catch() { ... } // from try @ 00596190 with catch @ 00596a34
    local_60[3] = (long)puVar4;
                    // catch() { ... } // from try @ 00596784 with catch @ 00596a38
                    // catch() { ... } // from try @ 00596454 with catch @ 00596a3c
    local_60[2] = 1;
    local_60[1] = 1;
    *local_60 = (long)&PTR__sp_counted_base_007d5c08;
    boost::detail::sp_enable_shared_from_this(&local_68,puVar4,puVar4);
    *(undefined4 *)(local_68 + 1) = param_3;
    do {
                    // try { // try from 00596a60 to 00696e73 has its CatchHandler @ 00596ef4
      if (*(ulong *)(pGVar5 + 0x30) == 0) {
        boost::bad_function_call::bad_function_call(abStack_58);
        boost::throw_exception<>(abStack_58);
        goto LAB_00596b64;
      }
      (**(code **)((*(ulong *)(pGVar5 + 0x30) & 0xfffffffffffffffe) + 8))
                (pGVar5 + 0x38,this,local_68);
      pGVar5 = (GUIControl *)FUN_0064c640(pGVar5);
      plVar3 = local_60;
                    // catch() { ... } // from try @ 005963d4 with catch @ 00596a8c
                    // catch() { ... } // from try @ 00596274 with catch @ 00596a90
    } while (pGVar5 != pGVar9);
    if ((local_60 != (long *)0x0) &&
       (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar6 = plVar3[2];
      plVar3[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
  }
                    // catch() { ... } // from try @ 005961f4 with catch @ 00596ae0
                    // catch() { ... } // from try @ 00596084 with catch @ 00596ae4
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00596b64:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
code_r0x005969ec:
  pGVar9 = pGVar5;
  if (pGVar8 == (GUIControl *)0x0) goto LAB_005969fc;
  goto LAB_005969c8;
}



// Caver::GUIControl::StateDidChange(Caver::GUIControl::State)



// Caver::GUIControl::StateDidChange(Caver::GUIControl::State)
// source: libswordigo_v1.4.12.so.c:516352-516357 (impl)
void Caver::GUIControl::StateDidChange(void)

{
                    // catch() { ... } // from try @ 0059651c with catch @ 00596bfc
  return;
}


