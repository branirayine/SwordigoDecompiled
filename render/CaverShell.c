// Caver::CaverShell::Render(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:55439-55520 (impl)
// address: 0x001ce491
void __thiscall Caver::CaverShell::Render(CaverShell *this,RenderingContext *param_1)

{
  FWShellPreferences *pFVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  Matrix4 *this_00;
  long *plVar5;
  float fVar6;
  float local_e0 [6];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  float local_a0 [18];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_a0[0] = -1.7014118e+38;
  RenderingContext::SetClearColor(param_1,(Color *)local_a0);
  RenderingContext::Clear(param_1,true,true,false);
  pFVar1 = (FWShellPreferences *)(this + 0x20);
  local_a0._40_8_ = Matrix4::identityMatrix._40_8_;
  local_a0._32_8_ = Matrix4::identityMatrix._32_8_;
  local_a0._56_8_ = Matrix4::identityMatrix._56_8_;
  local_a0._48_8_ = Matrix4::identityMatrix._48_8_;
  local_a0._8_8_ = Matrix4::identityMatrix._8_8_;
  local_a0._0_8_ = Matrix4::identityMatrix._0_8_;
  local_a0._24_8_ = Matrix4::identityMatrix._24_8_;
  local_a0._16_8_ = Matrix4::identityMatrix._16_8_;
  iVar3 = FWShellPreferences::Get(pFVar1,0);
  iVar4 = FWShellPreferences::Get(pFVar1,1);
  local_e0[5] = 1.0 / (float)iVar4;
  local_a8 = 0x3f80000000000000;
  local_e0[3] = 0.0;
  local_e0[4] = 0.0;
  local_e0[1] = 0.0;
  local_e0[2] = 0.0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0x3f800000;
  local_e0[0] = 1.0 / (float)iVar3;
  this_00 = (Matrix4 *)C_Matrix4Mul(local_a0,local_e0,local_a0);
  Matrix4::RotationZ(this_00,*(float *)(*(long *)(this + 0x88) + 0x200));
  C_Matrix4Mul(local_a0,local_e0,local_a0);
  local_e0[0] = *(float *)(*(long *)(this + 0x88) + 0x7c);
  local_e0[5] = *(float *)(*(long *)(this + 0x88) + 0x80);
  local_e0[3] = 0.0;
  local_e0[4] = 0.0;
  local_e0[1] = 0.0;
  local_e0[2] = 0.0;
  uStack_c0 = 0;
  local_c8 = 0;
  local_a8 = 0x3f80000000000000;
  uStack_b0 = 0;
  local_b8 = 0x3f800000;
  C_Matrix4Mul(local_a0,local_e0,local_a0);
  fVar6 = (float)FWShellPreferences::Get(pFVar1,1);
  local_e0[5] = (float)FWShellPreferences::Get(pFVar1,1);
  local_e0[3] = 0.0;
  local_e0[4] = 0.0;
  local_e0[1] = 0.0;
  local_e0[2] = 0.0;
  uStack_c0 = 0;
  local_c8 = 0;
  local_a8 = 0x3f80000000000000;
  uStack_b0 = 0;
  local_b8 = 0x3f800000;
  local_e0[0] = fVar6;
  C_Matrix4Mul(local_a0,local_e0,local_a0);
  plVar5 = *(long **)(this + 0x88);
  (**(code **)(*plVar5 + 0x50))(plVar5,param_1,(long)plVar5 + 0x84,local_a0);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


