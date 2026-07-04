// Caver::Proto::GroundMeshGeneratorComponent_Type_IsValid(int)
// source: libswordigo_v1.4.12.so.c:242833-242837 (impl)
// address: 0x00252969
bool Caver::Proto::GroundMeshGeneratorComponent_Type_IsValid(int param_1)

{
  return (uint)param_1 < 2;
}


// Caver::Proto::LightComponent_Type_IsValid(int)
// source: libswordigo_v1.4.12.so.c:249652-249656 (impl)
// address: 0x002570f5
bool Caver::Proto::LightComponent_Type_IsValid(int param_1)

{
  return (uint)param_1 < 5;
}


// Caver::Proto::ParticleEmitter_Type_IsValid(int)
// source: libswordigo_v1.4.12.so.c:265563-265567 (impl)
// address: 0x0025f311
bool Caver::Proto::ParticleEmitter_Type_IsValid(int param_1)

{
  return (uint)param_1 < 6;
}


// Caver::Proto::MeshData_ValueType_IsValid(int)
// source: libswordigo_v1.4.12.so.c:293586-293590 (impl)
// address: 0x0026fb61
bool Caver::Proto::MeshData_ValueType_IsValid(int param_1)

{
  return param_1 - 1U < 7;
}


