# Open-source head trackers for the Quest 1: OpenVINS, HybVIO, SVO Pro (and Basalt)

Written 2026-12-14. Research only: nothing here was built or run on the
Quest 1, and no tracker has been timed on a Snapdragon 835 by us or, as far
as we found, by anyone.

Marks: **[read]** seen in the project's own page, repo or paper;
**[inferred]** our conclusion, not stated by a source.

What we are matching (from [tracking-map.md](tracking-map.md) and the binary
survey in PR #61): Meta's tracker is an **MSCKF** with IMU preintegration,
four 640x480 global-shutter mono cameras (OV7251), frames alternating
HEADSET/CONTROLLER at 2 x 30 Hz, calibration in the **Fisheye62** model,
image kernels offloaded to the aDSP.

## The short answer

1. **The best evidence on headset data goes against OpenVINS and HybVIO.**
   The Monado SLAM Dataset paper (TUM/Collabora, Section IV) tried OpenVINS,
   HybVIO and DPVO on easy sequences recorded on Index, Reverb G2 and
   Odyssey+ headsets and dropped all three: they "either failed to run or
   ran without reasonable accuracy". The authors blame missing reference
   datasets for headsets, not the methods, and they do not say how much
   tuning was tried. SVO was not tested. **[read]**
2. In the same paper, **Basalt** was the fastest system and, with OKVIS2, the
   most accurate; it tracked every frame of every run. **[read]**
3. So "OpenVINS matches Meta's design, so it will work best" is **not
   supported**. Same filter family does not mean Meta's tuning carries over:
   Meta's noise values are 4 standard IMU parameters any of these trackers
   takes. **[inferred]**
4. Recommendation: **Basalt first** (already in Monado, already fed Rift S
   style Fisheye62 calibration), **HybVIO second** (only one with published
   real-time numbers on a weak ARM CPU), OpenVINS third, SVO Pro last.
   **[inferred]** Settle it by running all of them offline on a recorded
   Quest 1 dataset before writing any integration code.

## Comparison

| | OpenVINS | HybVIO | SVO Pro | Basalt (baseline) |
|---|---|---|---|---|
| Repo | rpng/open_vins | SpectacularAI/HybVIO (AaltoML/HybVIO is a fork) | uzh-rpg/rpg_svo_pro_open | gitlab.com/VladyslavUsenko/basalt; Monado uses Collabora's fork |
| License | GPL-3.0 **[read]** | GPL-3.0; commercial licence sold by Spectacular AI **[read]** | GPL-3.0; back end carries OKVIS's licence in its files; "contact the authors" for commercial use **[read]** | BSD-3-Clause **[read]** |
| Design | Sliding-window MSCKF on an EKF core; online calibration of extrinsics, time offset, intrinsics, IMU intrinsics **[read]** | EKF in the MSCKF family (stereo extension of PIVO) + optional loosely-coupled ORB SLAM with local bundle adjustment **[read]** | Semi-direct front end; Ceres sliding-window back end modified from OKVIS; optional iSAM2 global map; DBoW2 loop closure **[read]** | Optimization (sliding-window bundle adjustment) **[inferred from Basalt's paper, not re-read today]** |
| Closest to Meta's design | Yes (same filter family) **[read + inferred]** | Partly (same family, own SLAM) | No | No |
| Cameras | Mono, stereo, "binocular"; simulator supports any number **[read]**; >2 real cameras not stated | Mono and stereo only **[read]** | Mono, stereo; "multiple cameras" claimed on the SVO pages **[read]**, not described in the open repo's README **[read]** | Stereo upstream; Monado added >2-camera plumbing (MR 1665, merged); Basalt-side multi-camera MR exists, status not confirmed **[read]** |
| Fisheye | Equidistant (KB) and radtan **[read: CamEqui, CamRadtan]** | Kannala–Brandt with 4 radial params, and radtan **[read]** | "Fisheye/catadioptric", model not named **[read]** | KB4 used for Rift S; Monado's `rift_s_util.cpp` already fits KB4 to Fisheye62 (per Quest1-SteamOS's study) **[read]** |
| Speed on ARM | Only figure found: ILLIXR says its VIO (OpenVINS) misses some 15 Hz deadlines on a Jetson Xavier at half clocks **[read]**; no ms figure in the text | R-Pi 4: stereo "Fast VIO" 49 ms/frame, mono 33 ms; paper counts <50 ms as real-time. Desktop: 8.3 ms stereo fast, 32 ms stereo normal **[read]** | Old SVO 2.0 page: "up to 100 fps on a smartphone processor (Odroid XU4)" for the front end **[read]**; no figure for the full SVO Pro pipeline | No SD835 numbers; aarch64 guides exist for RPi 4/5 **[read: Quest1-SteamOS study]**; fastest of five on a laptop in the Monado paper **[read]** |
| Accuracy | Well benchmarked on EuRoC/TUM-VI by its authors; not in HybVIO's tables; failed on headset data (above) | EuRoC stereo online ATE 0.061 m vs Basalt 0.072, VINS-Fusion 0.18 **[read]**; failed on headset data | Not in either comparison we read | Among the best on headset data **[read]** |
| Build | ROS optional (ROS-free build since v2.0) **[read]** | Plain CMake, no ROS; "not intended for production use" **[read]** | ROS1 catkin only (Melodic/Noetic), needs GTSAM 4.0.3 **[read]** | Plain CMake; already built into Monado **[read]** |
| Android | Nothing found | No Android target; an Android recorder app exists **[read]** | Nothing found | Nothing found for Android; Linux aarch64 only |
| Maintenance | Large (3.2k stars); newest release note v2.7, May 2023 **[read]** | 9 commits, 551 stars; no dates visible **[read]**; looks dormant **[inferred]** | No activity info found | Active inside Monado **[inferred]** |

## Per tracker, bluntly

**OpenVINS.** The most complete and best documented filter, and the only
one that calibrates camera/IMU extrinsics and time offset online, which a
headset with no lab calibration rig would want. Against it: on headset data
it did not produce usable results out of the box, there is no ARM timing,
and four-camera use would need work. Worth a test, not a default.

**HybVIO.** The only one designed and measured for weak CPUs: it reaches
real time on a Raspberry Pi 4 (Cortex-A72; the 835's big cores are of the
same class, **[inferred]**). Its online accuracy on EuRoC beat Basalt in its
own paper. Against it: stereo only (two of the four cameras), apparently
unmaintained, and it also failed on headset data in the Monado paper.

**SVO Pro.** Fastest front end historically, and the SVO pages claim
multi-camera and fisheye. Against it: ROS1/catkin plus GTSAM is a heavy
port to Android, no published SVO Pro (with back end) numbers on ARM, no
headset evaluation at all. Lowest priority.

**Basalt (baseline).** Not in the three asked about, but it is what Monado
ships, what Rift S (same calibration schema as Quest 1) already feeds, and
the best performer on headset data. Its BSD licence puts no GPL terms on
Monado (BSL-1.0) or anything linked with it; the other three would.
**[inferred]**

## Corrections to the earlier table (chat, 2026-12-14)

- "OpenVINS: closest match, so Meta's tuning maps over": the tuning is four
  standard IMU noise values every tracker takes; it is no advantage.
  **[inferred]**
- "HybVIO runs in real time on mobile CPUs": true for a Raspberry Pi 4 in
  "Fast" settings at 49 ms/frame stereo **[read]**; no phone numbers given.
- "SVO Pro open since 2022": date not confirmed. "SVO 2.0 binaries were
  non-commercial": not confirmed (the page states no licence).
- "SVO Pro: fisheye and multi-camera yes": multi-camera is claimed on the
  SVO 2.0 page; the open repo's README only says mono or stereo.

## Next step (proposed, not started)

Record a short Quest 1 dataset (4 cameras HEADSET frames + IMU, EuRoC
format) with Quest1-SteamOS's `src/qcam` capture or the sensors HAL, convert
`camera_calibration_v2.json` (Fisheye62) to KB4, and run Basalt, HybVIO
(stereo pair) and OpenVINS offline on a PC, then the winner on the headset
CPU. Data stays on the maintainer's PC (it shows the room).

## Sources

- Monado SLAM Dataset paper: https://arxiv.org/html/2508.00088v1 (Section IV)
- OpenVINS: https://github.com/rpng/open_vins, https://docs.openvins.com/,
  https://docs.openvins.com/classov__core_1_1CamBase.html
- HybVIO: https://github.com/SpectacularAI/HybVIO,
  WACV 2022 paper https://openaccess.thecvf.com/content/WACV2022/papers/Seiskari_HybVIO_Pushing_the_Limits_of_Real-Time_Visual-Inertial_Odometry_WACV_2022_paper.pdf
  (Tables 2, 3, 4)
- SVO Pro: https://github.com/uzh-rpg/rpg_svo_pro_open,
  https://rpg.ifi.uzh.ch/svo_pro.html, https://rpg.ifi.uzh.ch/svo2.html
- Basalt: https://gitlab.com/VladyslavUsenko/basalt; Monado MR 1665
  https://gitlab.freedesktop.org/monado/monado/merge_requests/1665;
  Collabora, "State of Monado visual-inertial tracking" (2022)
- ILLIXR: https://arxiv.org/abs/2004.04643
- Quest1-SteamOS (nicolas-riera), docs/tracking-6dof.md: camera format,
  timestamps, calibration file and the KB4-from-Fisheye62 pointer. Credit
  them for any of this used.
