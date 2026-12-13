// libguardian.so  003cc4b0  depth=0
// calls FUN_002dc054
// refs "
#extension GL_OES_standard_derivatives : enable

uniform sampler2D      Texture0;
varying highp vec2     oTexCoord;
varying highp vec4     oWorldPos;
uniform lowp vec4      UniformColor1;
uniform low..."

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cc4b0(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_130 [248];
  long local_38;
  
  uVar2 = _DAT_0020f2f0;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar3 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(param_1 + 0x16c) = _UNK_0020f2f8;
  *(undefined8 *)(param_1 + 0x164) = uVar2;
  *(long *)(param_1 + 0x17c) = auVar3._8_8_;
  *(long *)(param_1 + 0x174) = auVar3._0_8_;
  FUN_002dc054(auStack_130,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nuniform sampler2D      Texture0;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      UniformColor2;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform lowp vec2      UniformValues; // crosshairValue, maxWallheight\nuniform highp vec4     RemotePos1;\nuniform highp vec4     RemotePos2;\nuniform highp vec4     RemotePos3;\n\n#define RADIUS1        0.2\n#define RADIUS2        0.22\n#define RADIUS3        0.4\n#define RADIUS4        0.45\n#define HEIGHT_FADE_FINAL    0.2\n#define HEIGHT_FADE_INITIAL    10.0\n\nfloat linstep(float edge0, float edge1, float x) {\n    if (edge1 <= edge0) {\n        return 0.0;\n    }\n    return clamp((x - edge0) / (edge1 - edge0), 0.0, 1.0);\n}\n\nvoid main()\n{\n    // len is the distance, in world units (meters), from the guardian surface to the nearest\n    // controller or the headset.\n    highp float len1 = distance(oWorldPos.xyz, RemotePos1.xyz);\n    highp float len2 = distance(oWorldPos.xyz, RemotePos2.xyz);\n    highp float len3 = distance(oWorldPos.xyz, RemotePos3.xyz);\n    highp float len = min(min(len1, len2), len3);\n\n    // Procedurally fade the grid edges.\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy));\n    highp float minAlpha = linstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y));\n    highp float maxAlpha = linstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y));\n\n    highp float wallLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) *\n        max(minAlpha, maxAlpha);\n\n    // Fade out more at the bounds of the crosses as they grow towards each other.\n    highp float lent = distance(vec2(0.0), fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float crossDelta = length(fwidth(lent));\n    lowp float crosshairValue = UniformVal..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UniformColor1_00526e58,7,300,1);
  memcpy((void *)(param_1 + 0x184),auStack_130,0xf8);
  FUN_002dc054(auStack_130,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos1;\nuniform highp vec4     RemotePos2;\nuniform highp vec4     RemotePos3;\n\n#define RADIUS1        0.2\n#define RADIUS2        0.22\n#define RADIUS3        0.4\n#define RADIUS4        0.45\n#define HEIGHT_FADE    0.2\n\nvoid main()\n{\n    highp float lent = distance(vec2(0.0), fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float len1 = distance(oWorldPos.xyz, RemotePos1.xyz);\n    highp float len2 = distance(oWorldPos.xyz, RemotePos2.xyz);\n    highp float len3 = distance(oWorldPos.xyz, RemotePos3.xyz);\n    highp float len = min(min(len1, len2), len3);\n    highp float globalFade = UniformColor1.w * 2.0;\n    highp float crossThreshold = UniformColor1.w / 1.5;\n    highp float crossScale = lent <= crossThreshold ? 1.0 : 0.0;\n    highp float redScale = 0.0;\n\n    if (len <= RADIUS3) {\n        redScale = 1.0;\n    } else if (len > RADIUS3 && len < RADIUS4) {\n        redScale = 1.0 - ((len - RADIUS3) / (RADIUS4 - RADIUS3));\n    } else if (len >= RADIUS4) {\n        redScale = 0.0;\n    }\n\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float wallLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    highp vec4 red = vec4(1.0, 1.0, 1.0, wallLineAlpha) * vec4( 1.0, 0.0, 0.0, globalFade );\n    highp vec4 normal = vec4(1.0, 1.0, 1.0, wallLineAlpha) * vec4( UniformColor1.xyz, globalFade );\n    gl_FragColor = normal + (red - normal) * redScale;\n\n    if (len > RADIUS1 && len < RADIUS2) {\n        gl_FragColor = ..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UniformColor1_00526ec8,5,300,1);
  memcpy((void *)(param_1 + 0x27c),auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

