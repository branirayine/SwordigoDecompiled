// Caver::TargetFrame::SetCharacterLevel(int)
// source: libswordigo_v1.4.12.so.c:400550-400555 (impl)
// address: 0x002b38fb
void __thiscall Caver::TargetFrame::SetCharacterLevel(TargetFrame *this,int param_1)

{
  *(int *)(this + 0xf0) = param_1;
  return;
}


// Caver::TargetFrame::SetHealth(float)
// source: libswordigo_v1.4.12.so.c:400881-400935 (impl)
// address: 0x002b3c9d
void __thiscall Caver::TargetFrame::SetHealth(TargetFrame *this,float param_1)

{
  char cVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (ABS(param_1 - *(float *)(this + 0x108)) <= 0.001) {
    return;
  }
  lVar2 = *(long *)(this + 0x110);
  *(float *)(this + 0x108) = param_1;
  if (this[0xe4] == (TargetFrame)0x0) {
    fVar3 = *(float *)(lVar2 + 0x134);
    fVar5 = param_1 - *(float *)(lVar2 + 0x128);
    fVar4 = *(float *)(lVar2 + 0x138);
    fVar6 = ABS(fVar5);
    if (0.01 < fVar6) {
      if (param_1 <= fVar4) {
        fVar4 = param_1;
      }
      if (fVar4 <= fVar3) {
        fVar4 = fVar3;
      }
      *(float *)(lVar2 + 0x124) = fVar4;
      *(float *)(lVar2 + 300) = fVar5 / fVar6;
      UpdateHealthText(this);
      return;
    }
    cVar1 = *(char *)(lVar2 + 0x16c);
  }
  else {
    fVar3 = *(float *)(lVar2 + 0x134);
    cVar1 = *(char *)(lVar2 + 0x16c);
    fVar4 = *(float *)(lVar2 + 0x138);
  }
  if (cVar1 != '\0') {
    param_1 = (float)(int)param_1;
  }
  if (param_1 <= fVar4) {
    fVar4 = param_1;
  }
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  *(undefined4 *)(lVar2 + 300) = 0;
  *(float *)(lVar2 + 0x124) = fVar4;
  *(float *)(lVar2 + 0x128) = fVar4;
  *(undefined1 *)(lVar2 + 0x160) = 1;
  UpdateHealthText(this);
  return;
}


// Caver::TargetFrame::UpdateHealthText()
// source: libswordigo_v1.4.12.so.c:400943-401044 (impl)
// address: 0x002b3d69
void __thiscall Caver::TargetFrame::UpdateHealthText(TargetFrame *this)

{
  FontText *this_00;
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *local_88;
  long local_80 [2];
  float local_70 [5];
  char acStack_5c [4];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  this_00 = (FontText *)(this + 0x210);
  FontText::Clear(this_00);
  uVar9 = (uint)(*(float *)(this + 0x108) * 100.0);
  uVar1 = -uVar9;
  if (-1 < (int)uVar9) {
    uVar1 = uVar9;
  }
  local_88 = &DAT_007fd2f8;
  pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
  puVar8 = &DAT_007fd2f8;
  if ((int)uVar9 < 0) {
    pcVar6 = pcVar6 + -1;
    *pcVar6 = '-';
    puVar8 = local_88;
  }
  FUN_00669e1c(&local_88,0,*(undefined8 *)(puVar8 + -0x18),pcVar6,(long)acStack_5c - (long)pcVar6);
  FUN_0066a528(local_80,&local_88);
  FUN_006677d4(local_80,&DAT_00690c08,1);
  local_70[0] = 0.0;
  local_70[1] = 0.0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e3e8c with catch @ 004e4078
                    // try { // try from 004e407c to 005e4083 has its CatchHandler @ 004e408c
  FontText::AddText(this_00,(string *)local_80,0.0,(Vector2 *)local_70);
                    // try { // try from 004e4084 to 005e408f has its CatchHandler @ 004e3e44
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e407c with catch @ 004e408c
                    // catch() { ... } // from try @ 004e40e4 with catch @ 004e4090
                    // catch() { ... } // from try @ 004e418c with catch @ 004e4090
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_80[0] + -8);
    do {
      iVar2 = *piVar7;
                    // catch() { ... } // from try @ 004e40b4 with catch @ 004e4120
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_88 + -8);
    do {
      iVar2 = *piVar7;
                    // try { // try from 004e4148 to 005e414b has its CatchHandler @ 004e417c
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 004e40dc with catch @ 004e4180
                    // try { // try from 004e4184 to 005e418b has its CatchHandler @ 004e4194
    if (iVar2 < 1) {
                    // try { // try from 004e418c to 005e4197 has its CatchHandler @ 004e4090
      operator_delete(local_88 + -0x18);
    }
  }
                    // try { // try from 004e40b4 to 005e40b7 has its CatchHandler @ 004e4120
  local_70[1] = *(float *)(this + 0x88) + 8.0;
  local_70[0] = (*(float *)(this + 0x84) + *(float *)(this + 0x8c) + -10.0) -
                (*(float *)(this + 0x250) + *(float *)(this + 600));
                    // try { // try from 004e40dc to 005e40e3 has its CatchHandler @ 004e4180
  FontText::Translate(this_00,(Vector2 *)local_70);
                    // try { // try from 004e40e4 to 005e4147 has its CatchHandler @ 004e4090
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 004e4184 with catch @ 004e4194
    __stack_chk_fail();
  }
  return;
}



// Caver::TargetFrame::Show()



