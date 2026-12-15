# 48: The home environment file — what is inside `scene.zip`

Source: Dome environment `com.oculus.environment.prod.dome` (versionCode 3), ShellEnv `com.oculus.shellenv` 455910949 (`libshellenv.so`, strings only) and VrShell `com.oculus.vrshell` 455911078 (`libshell.so`); firmware `user-49845030443200410` (v50), as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-14. Firmware `user-49845030443200410` (v50). Read from:

- the stock **Dome** environment, `com.oculus.environment.prod.dome`
  (versionCode 3), pulled from the v50 system image: its manifest, the
  `assets/scene.zip` inside, and every file inside that (opened and
  measured, not just listed);
- the strings of ShellEnv's `libshellenv.so` (arm64, from the v50
  `ShellEnv.apk`), which is the program that loads the home (spec 36,
  spec 41) — strings only, its code was not followed here;
- VrShell's own glTF loader in `libshell.so` (full decompile, index
  `meta-apps/com.oculus.vrshell/native/libshell/functions-index.tsv`), which
  VrShell uses for its controller, laser and guardian models. Its checks
  tell us which parts of glTF the Oculus loader family accepts.

Our own words; file names, JSON keys and extension names are exact because
a replacement must produce or read them. No Meta asset is copied into this
repository: only sizes, formats and names are given. Spec 41 has how an
environment is chosen and handed to ShellEnv; this spec is the file itself.

## 1. The environment package

An environment is an ordinary APK with **no code that matters and no
meta-data**: package name `com.oculus.environment.prod.<name>`, a bare
`<application>`, min/target SDK 25, and one asset, `assets/scene.zip`
(Dome: 30,762,509 bytes). Its `versionName` is just a note of the source
files it was built from. ShellEnv finds it by package name through the URI
`apk://<package>/assets/scene.zip` (spec 41). Nothing in the package
declares it an environment; being named `com.oculus.environment.prod.*`
and holding that asset is enough on the loading side (whether the
selection screen also filters by name is in spec 41).

## 2. `scene.zip`

A normal zip (entries stored, not compressed) with **two fixed names**:

| Entry | What it is |
| --- | --- |
| `_WORLD_MODEL.gltf.ovrscene` | the 3D world (section 3) |
| `_BACKGROUND_LOOP.ogg` | the ambient sound: Ogg Vorbis, **4 channels, 44.1 kHz** — first-order ambisonics. The stock system sounds next to it in ShellEnv are named `…_ambix.ogg`, so the channel order is very likely AmbiX (ACN/SN3D) |

ShellEnv's strings show both fixed names and log
"EnvironmentSystem: Loading '%s' as gltf.ovrscene". It also accepts a
`.glb.ovrscene` (binary glTF) and, separately, a **Clay scene** (`*.scene`
files, logged "Loading '%s' in package '%s' as Clay scene") — that second
format is Meta's own scene description and was not read. The Dome uses the
glTF route.

## 3. `.gltf.ovrscene`: a zip of a glTF 2.0 model

`_WORLD_MODEL.gltf.ovrscene` is itself a zip (entries stored or deflated)
holding a plain **glTF 2.0** model split into files:

| Dome entry | Size | Kind |
| --- | --- | --- |
| `models.gltf` | 93,708 | the glTF JSON (`asset.generator` = `Oculus::FBX2glTF2.0`, `version` 2.0) |
| `buffer.bin` | 12,594,576 | the single binary buffer |
| 4 × `*.ktx` | 2.8–7.5 MB each | textures |

Rules the loader enforces (VrShell's copy of the loader, read (native);
the same named function `LoadModelFile_glTF_OvrScene` is in ShellEnv):

- Exactly **one `.gltf`** inside the zip; more is an error. The outer name
  must end in `.gltf.ovrscene`.
- Buffers must be `.bin` files inside the zip ("Loading buffers other then
  bin files currently unsupported"). Images must be files inside the zip;
  images from a bufferView fall back to a default image; non-KTX images
  load but are "not advised".
- `asset.version` must be 2.0.
- Primitives must be **triangles (mode 4)**; must have a material and
  POSITION with min/max. Index component types outside the supported set are refused (which ones
  exactly was not read).
- **A mesh may be used by only one node.** (Duplicate it if you need two.)
- Vertex attributes read: `POSITION`, `NORMAL`, `TANGENT`/`BINORMAL`,
  `COLOR` (note: the Dome files name it `COLOR`, not glTF's `COLOR_0`),
  `TEXCOORD_0`, `TEXCOORD_1`, `JOINTS_0`, `WEIGHTS_0`.
- Skins have a joint limit (the shaders are built with `JOINT_COUNT 32`,
  so very likely 32); animations move translation, rotation and scale with
  `LINEAR`, `CATMULLROMSPLINE` or `CUBICSPLINE` interpolation (a `STEP`
  string was not found next to them), and inputs must be floats.
- `.ktx2` textures are transcoded to ASTC on load ("ETC files not
  supported"), and only 2D ASTC is accepted.
- Materials: core PBR keys (`baseColorFactor`/`Texture`,
  `metallicRoughnessTexture`, `normalTexture`, `occlusionTexture`,
  `emissiveFactor`/`Texture`, `alphaMode` with `alphaCutoff`,
  `doubleSided`), plus these extensions:

| Extension / key | Where | Meaning (our reading) |
| --- | --- | --- |
| `oculus_write_alpha` | material `extensions`, `true` | the material writes alpha (all four Dome materials set it) |
| `oculus_material_technique` | material | picks a shader technique by name (values not read) |
| `FB_materials_modmap` | material, `modmapTexture` + `modmapFactor` | a second "modulation map" texture (purpose not read) |
| `KHR_texture_transform` | texture info | UV offset/scale/rotation (standard) |
| `KHR_texture_basisu` | texture | Basis Universal texture source (standard) |
| `oculus_tags` | scene `extensions`, a list | tags on the scene (empty in Dome; meaning not read) |

### What the Dome model contains

One scene ("Root Scene", tags `[]`), 37 nodes under `RootNode`, 23 meshes,
4 materials (sky, exterior, interior, furniture — each one baked texture,
`OPAQUE`), 2 animations (`Take 001` and a named take, 30 channels each,
linear: the falling stars and the fireplace embers), 0 cameras, 0 skins.
The lighting is **baked into the textures**; there are no lights. Vertex
colour and a second UV set are present. Node names are artists' names
(`skyA_geo`, `trees_geo`, `fireplace_NEW_03`, …); **no node name is
special** that we could find — no spawn point, floor or collision node.
(ShellEnv has a `GroundPlane` and spawn points for shared homes, but they
come from its own scenes, not from this file.)

### Textures

KTX version 1 (`«KTX 11»`), one face, a full mip chain (13 levels at
4096 px), compressed **ASTC LDR**, linear (not the sRGB ASTC formats):
6×6 for the aurora sky, 8×8 for the domes and furniture, 8×6 for the
interior, sizes 4096×2048 and 4096×4096. Each carries the standard
key/value `KTXOrientation` = `S=r,T=d,R=i`. VrShell's texture loader also
takes `.ktx2` and `.astc` (`.pkm` is refused).

## 4. Making an environment for Betta

Betta Home can use the same container without any Meta tool:

1. Build a glTF 2.0 model: triangles only, one node per mesh, baked
   lighting in the base colour texture, textures as ASTC LDR in KTX 1 with
   mips. Save it as `models.gltf` + `buffer.bin` + `*.ktx`.
2. Zip those into `_WORLD_MODEL.gltf.ovrscene`.
3. Add a 4-channel AmbiX Ogg Vorbis loop as `_BACKGROUND_LOOP.ogg`.
4. Zip both (stored) into `assets/scene.zip` of an APK named
   `com.oculus.environment.prod.<name>` (for stock ShellEnv) or any name
   Betta's own loader looks for.

Our own homes should use our own art; Meta's environments stay off public
repositories (project rule: Meta assets stay private).

## 5. Open points and checks

1. Read ShellEnv's loader code (decompile kept on the maintainer's PC) for
   the meaning of `oculus_tags`, `oculus_material_technique` values and the
   `FB_materials_modmap` maths, and whether ShellEnv honours the material
   `alphaMode`.
2. Whether ShellEnv plays the glTF animations automatically (the Dome's
   stars move on the headset, which suggests yes; not checked in code).
3. A test environment built with section 4, installed as
   `com.oculus.environment.prod.test`, selected the way spec 41 describes:
   does stock ShellEnv load it, and does the sound play in 3D?
4. The Clay `.scene` format (the second route in section 2).
