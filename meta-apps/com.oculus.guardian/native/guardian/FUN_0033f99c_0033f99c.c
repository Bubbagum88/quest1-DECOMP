// libguardian.so  0033f99c  depth=0
// calls FUN_002dc054
// refs "GuardianPlayspaceScanRenderer::InitializeGlResources: Completed."
// refs "GuardianPlayspaceScanRenderer::InitializeGlResources: Started."
// refs "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"

void FUN_0033f99c(long param_1)

{
  long lVar1;
  undefined1 auStack_150 [248];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
               ,"GuardianPlayspaceScanRenderer::InitializeGlResources: Started.");
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform float floorHeight;\nuniform vec3 cameraPos;\n\nvarying vec2 vUV;\nvarying float vHeightValue;\nvarying float vFadeValue;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    // T * A = B ==> T = B * A^-1\n    // to transform voxel to face viewer\n    // A is just identity matrix, so T = B\n    vec3 newZ = normalize(vec3(cameraPos.x - VoxelPosition.x, 0.f, cameraPos.z - VoxelPosition.z));\n    vec3 newY = vec3(0.f, 1.f, 0.f);\n    vec3 newX = cross(newY, newZ);\n    mat4 B = mat4(newX[0], newX[1], newX[2], 0.f,\n                  newY[0], newY[1], newY[2], 0.f,\n                  newZ[0], newZ[1], newZ[2], 0.f,\n                  0.f, 0.f, 0.f, 1.f);\n\n    float stickWidth = 0.0088f;\n\n    vec4 pos = vec4(Position[0] * stickWidth, (Position[1] + 0.5f) * (VoxelPosition[1] - floorHeight), Position[2] * stickWidth, 1.f);\n    vec4 screenPos = TransformVertex(B * pos + vec4(VoxelPosition[0], floorHeight, VoxelPosition[2], 0.f));\n    gl_Position = screenPos;\n\n    vUV = TexCoord;\n    vHeightValue = pos[1] / (VoxelPosition[1] - floorHeight);\n    vFadeValue = FadeValue;\n    vScreenPos = screenPos;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nuniform float timeStep;\n\nvarying float vFadeValue;\nvarying float vHeightValue;\nvarying vec2 vUV;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    vec2 screenUV = (vScreenPos.xy / vScreenPos.w);\n\n    float perlin1 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep)).r;\n    float perlin2 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2);\n\n    const vec3 tipColor = vec3(255, 0.f, 72.f) / 255.f;\n    const float tipAlpha = 0.14f;\n    const vec3 bottomColor = (vec3(1.f, 90.f, 255.f) / 255.f);\n    const float bottomAlpha = 0.35f;\n\n    vec4 finalColor = vec4(tipColor * vHeightValue + bottomColor * perlinPercent * (1.f - vHeightValue), vFadeValue * (tipAlpha * vHeightValue + bottomAlpha * (1.f - vHeightValue)));\n    gl_FragColor = vec4(finalColor.xyz, finalColor.w);\n}\n"
               ,&PTR_s_floorHeight_00526938,3,300,1);
  memcpy((void *)(param_1 + 0x468),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform vec3 cameraPos;\n\nvarying vec2 vUV;\nvarying float vFadeValue;\n\nvoid main()\n{\n    // T * A = B ==> T = B * A^-1\n    // to transform voxel to face viewer\n    // A is just identity matrix, so T = B\n    float scale = 0.0088f;\n\n    vec3 newZ = normalize(cameraPos - VoxelPosition);\n    vec3 newY = vec3(0.f, 1.f, 0.f);\n    vec3 newX = normalize(cross(newY, newZ));\n    newY = normalize(cross(newZ, newX));\n    mat4 B = mat4(newX[0], newX[1], newX[2], 0.f,\n                newY[0], newY[1], newY[2], 0.f,\n                newZ[0], newZ[1], newZ[2], 0.f,\n                0.f, 0.f, 0.f, 1.f);\n\n    gl_Position = TransformVertex(B * vec4(Position * scale, 1.f) + vec4(VoxelPosition, 0.f));\n\n    vUV = TexCoord;\n    vFadeValue = FadeValue;\n}\n"
               ,
               "\nvarying float vFadeValue;\nvarying vec2 vUV;\n\nvoid main()\n{\n    vec3 tipColor = vec3(255, 0.f, 72.f) / 255.f;\n\n    float radiusSq = (0.5 + vFadeValue / 2.f) * 0.25f;\n    float finalAlpha = 0.0f;\n    if ((vUV.x - 0.5f) * (vUV.x - 0.5f) + (vUV.y - 0.5f) * (vUV.y - 0.5f) < radiusSq)\n    {\n        finalAlpha = vFadeValue;\n    }\n    fragColor = vec4(tipColor, finalAlpha);\n}\n"
               ,&PTR_s_cameraPos_00526968,1,300,1);
  memcpy((void *)(param_1 + 0x560),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform float floorHeight;\n\nvarying vec2 vUV;\nvarying float vFadeValue;\nout vec4 vScreenPos;\n\nvoid main() {\n    float scale = 0.0088f;\n\n    mat4 rotMat = mat4(1.f, 0.f, 0.f, 0.f,\n                        0.f, 0.f, -1.f, 0.f,\n                        0.f, 1.f, 0.f, 0.f,\n                        0.f, 0.f, 0.f, 1.f);\n\n      vec4 screenPos = TransformVertex(rotMat * vec4(Position * scale, 1.f) + vec4(VoxelPosition[0], floorHeight, VoxelPosition[2], 0.f));\n      gl_Position = screenPos;\n      vUV = TexCoord;\n      vFadeValue = FadeValue;\n      vScreenPos = screenPos;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nuniform float timeStep;\n\nvarying float vFadeValue;\nvarying vec2 vUV;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    vec2 screenUV = (vScreenPos.xy / vScreenPos.w);\n\n    float perlin1 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep)).r;\n    float perlin2 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2);\n\n    float radiusSq = (0.5 + vFadeValue / 2.f) * 0.25f;\n    const vec3 bottomColor = vec3(1.f, 90.f, 255.f) / 255.f;\n    float finalAlpha = 0.0f;\n    if ((vUV.x - 0.5f)*(vUV.x - 0.5f) + (vUV.y - 0.5f)*(vUV.y - 0.5f) < radiusSq)\n    {\n        finalAlpha = vFadeValue;\n    }\n    fragColor = vec4(bottomColor * perlinPercent, finalAlpha);\n}\n"
               ,&DAT_00526978,2,300,1);
  memcpy((void *)(param_1 + 0x658),auStack_150,0xf8);
  FUN_003400e0(param_1 + 0x18,param_1,(void *)(param_1 + 0x468),(void *)(param_1 + 0x560),
               (void *)(param_1 + 0x658));
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
               ,"GuardianPlayspaceScanRenderer::InitializeGlResources: Completed.");
  FUN_00340c48(0x4014000000000000,param_1 + 0x750);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

