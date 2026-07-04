// Caver::GameOverView::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:415737-415800 (impl)
// address: 0x002be6c9
void __thiscall Caver::GameOverView::TouchEnded(GameOverView *this,FWTouch *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined1 auStack_58 [8];
  long local_50;
  long *local_48;
  long local_38;
  
                    // catch() { ... } // from try @ 0050199c with catch @ 00501988
                    // try { // try from 00501998 to 0060199b has its CatchHandler @ 005019ac
                    // try { // try from 0050199c to 006019bf has its CatchHandler @ 00501988
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 00501998 with catch @ 005019ac
  GUIResponder::TouchEnded((GUIResponder *)this,param_1);
  if (*(int *)(param_1 + 0x20) < 1) goto LAB_00501a44;
  psVar5 = (string *)AudioSystem::sharedSystem();
  FUN_00666bb8(&local_50,"click",auStack_58);
  AudioSystem::PlaySoundEffectWithName(psVar5,1.0);
  if ((local_48 != (long *)0x0) &&
     (iVar3 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_48 + 8))();
  }
  if ((undefined8 *)(local_50 + -0x18) == &DAT_007fd2e0) {
LAB_00501a2c:
    puVar6 = *(undefined8 **)(this + 0xf0);
  }
  else {
    piVar7 = (int *)(local_50 + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (0 < iVar3) goto LAB_00501a2c;
    operator_delete((undefined8 *)(local_50 + -0x18));
    puVar6 = *(undefined8 **)(this + 0xf0);
  }
  if (puVar6 != (undefined8 *)0x0) {
    (**(code **)*puVar6)(puVar6,this);
  }
LAB_00501a44:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GameOverView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)



