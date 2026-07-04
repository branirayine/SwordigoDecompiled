// Caver::Proto::ElevatorControllerComponent_Mode_IsValid(int)
// source: libswordigo_v1.4.12.so.c:255656-255660 (impl)
// address: 0x0025a835
bool Caver::Proto::ElevatorControllerComponent_Mode_IsValid(int param_1)

{
  return param_1 - 1U < 3;
}


// Caver::Proto::ProgramComponent_Trigger_IsValid(int)
// source: libswordigo_v1.4.12.so.c:259263-259267 (impl)
// address: 0x0025b89d
bool Caver::Proto::ProgramComponent_Trigger_IsValid(int param_1)

{
  return (uint)param_1 < 0xb;
}


