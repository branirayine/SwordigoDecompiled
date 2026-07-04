// Caver::ObjectLinkControllerComponent::UpdateLocalTransform()
// source: libswordigo_v1.4.12.so.c:73405-73500 (impl)
// address: 0x001da2fd
void __thiscall
Caver::ObjectLinkControllerComponent::UpdateLocalTransform(ObjectLinkControllerComponent *this)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ObjectLinkControllerComponent *pOVar4;
  ObjectLinkControllerComponent *pOVar5;
  float *pfVar6;
  ObjectLinkControllerComponent *pOVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ObjectLinkControllerComponent *pOVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float local_80 [2];
  undefined8 auStack_78 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pOVar5 = this + 0xe8;
  *pOVar5 = (ObjectLinkControllerComponent)0x0;
  pOVar4 = pOVar5;
  if (pOVar5 <= this + 0xac) {
    pOVar4 = this + 0xac;
  }
  pOVar11 = this + 0xa8;
  uVar1 = ((ulong)(pOVar4 + (0x3f - (long)pOVar5)) >> 2) + 1;
  auStack_78[4] = Matrix4::identityMatrix._40_8_;
  auStack_78[3] = Matrix4::identityMatrix._32_8_;
  auStack_78[6] = Matrix4::identityMatrix._56_8_;
  auStack_78[5] = Matrix4::identityMatrix._48_8_;
  auStack_78[0] = Matrix4::identityMatrix._8_8_;
  local_80[0] = (float)Matrix4::identityMatrix._0_4_;
  local_80[1] = (float)Matrix4::identityMatrix._4_4_;
  auStack_78[2] = Matrix4::identityMatrix._24_8_;
  auStack_78[1] = Matrix4::identityMatrix._16_8_;
  pfVar6 = local_80;
  pOVar4 = pOVar11;
  if (7 < uVar1) {
    uVar8 = uVar1 & 0x7ffffffffffffff8;
    pOVar4 = this + 0xb8;
    puVar9 = auStack_78 + 1;
    uVar10 = uVar8;
    do {
      puVar3 = puVar9 + -1;
      uVar12 = puVar9[-2];
      uVar14 = puVar9[1];
      uVar13 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pOVar4 + -8) = *puVar3;
      *(undefined8 *)(pOVar4 + -0x10) = uVar12;
      *(undefined8 *)(pOVar4 + 8) = uVar14;
      *(undefined8 *)pOVar4 = uVar13;
      pOVar4 = pOVar4 + 0x20;
    } while (uVar10 != 0);
    pfVar6 = local_80 + uVar8;
    pOVar4 = this + uVar8 * 4 + 0xa8;
    if (uVar1 == uVar8) goto LAB_0032a36c;
  }
  do {
    pOVar7 = pOVar4 + 4;
    *(float *)pOVar4 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pOVar4 = pOVar7;
  } while (pOVar7 < pOVar5);
LAB_0032a36c:
  pOVar4 = this;
  if (0.001 < ABS(*(float *)(this + 0xf8))) {
    Matrix4::RotationX((Matrix4 *)this,*(float *)(this + 0xf8));
    pOVar4 = (ObjectLinkControllerComponent *)
             C_Matrix4Mul((float *)pOVar11,local_80,(float *)pOVar11);
    this[0xe8] = (ObjectLinkControllerComponent)0x1;
  }
  if (0.001 < ABS(*(float *)(this + 0xfc))) {
    Matrix4::RotationY((Matrix4 *)pOVar4,*(float *)(this + 0xfc));
    pOVar4 = (ObjectLinkControllerComponent *)
             C_Matrix4Mul((float *)pOVar11,local_80,(float *)pOVar11);
    this[0xe8] = (ObjectLinkControllerComponent)0x1;
  }
  if (0.001 < ABS(*(float *)(this + 0x100))) {
    Matrix4::RotationZ((Matrix4 *)pOVar4,*(float *)(this + 0x100));
    C_Matrix4Mul((float *)pOVar11,local_80,(float *)pOVar11);
    this[0xe8] = (ObjectLinkControllerComponent)0x1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ObjectLinkControllerComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:73573-73614 (impl)
// address: 0x001da449
void __thiscall
Caver::ObjectLinkControllerComponent::RegisterLibrary(ObjectLinkControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"ObjectLinkController",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_SetLocalOffset_007ba728);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


