package com.oculus.video;

import X.C0U5;
import X.C0U6;
import X.C0vC;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.video.EnvironmentModule;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes2.dex */
public final class MediaConstants {
    public static final String STREAMING_TYPE_DASH = "DASH";
    public static final String STREAMING_TYPE_DS_DASH = "DYNAMIC_STREAMING_DASH";
    public static final String STREAMING_TYPE_HLS = "HLS";
    public static final String STREAMING_TYPE_MP4 = "mp4";
    public static final String VIDEO_FORMAT_3D = "3D";
    public static final MediaConstants INSTANCE = new MediaConstants();
    public static final String VIDEO_LAYOUT_CUBE = "CUBE";
    public static final String VIDEO_LAYOUT_CUBE_32 = "CUBE32";
    public static final String VIDEO_LAYOUT_CUBEMAP_32 = "CUBEMAP_32";
    public static final String[] VIDEO_CUBES = {VIDEO_LAYOUT_CUBE, VIDEO_LAYOUT_CUBE_32, VIDEO_LAYOUT_CUBEMAP_32};

    public enum Projection {
        P_2D,
        P_3D_LR,
        P_3D_TB,
        P_360_2D,
        P_360_3D,
        P_180_2D,
        P_180_3D;

        public final boolean isImmersive() {
            return !C0vC.A00(this, new Projection[]{P_2D, P_3D_LR, P_3D_TB});
        }
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r8v0 com.oculus.video.MediaConstants$ShellCommands, still in use, count: 1, list:
      (r8v0 com.oculus.video.MediaConstants$ShellCommands) from 0x005f: IGET (r8v0 com.oculus.video.MediaConstants$ShellCommands) A[WRAPPED] (LINE:95) com.oculus.video.MediaConstants.ShellCommands.str java.lang.String
    	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
    	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
    	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
    	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
    	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
    	at jadx.core.utils.InsnRemover.removeAllAndUnbind(InsnRemover.java:252)
    	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:180)
    	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
     */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public final class ShellCommands {
        VIDEO_STATUS("videoStatus"),
        VIDEO_SUBTITLE_INFO("videoSubtitleInfo"),
        VIDEO_TRACK_INFO("videoTrackInfo"),
        VIDEO_ANALYTICS("videoAnalytics"),
        PANEL_RESIZE(AndroidPanelApp.IPC_COMMAND_EXTERNAL_PANEL_RESIZE),
        MEDIA_STATUS_CHANGED("mediaStatusChanged");

        public static final Companion Companion = new Companion();
        public static final String[] systems = {new ShellCommands(AndroidPanelApp.IPC_COMMAND_EXTERNAL_PANEL_RESIZE).str, new ShellCommands("mediaStatusChanged").str};
        public static final String[] videos = {new ShellCommands("videoStatus").str, new ShellCommands("videoSubtitleInfo").str, new ShellCommands("videoTrackInfo").str, new ShellCommands("videoAnalytics").str};
        public final String str;

        public static ShellCommands valueOf(String str) {
            return (ShellCommands) Enum.valueOf(ShellCommands.class, str);
        }

        public static ShellCommands[] values() {
            return (ShellCommands[]) $VALUES.clone();
        }

        public final class Companion {
            public final ShellCommands valueFrom(String str) {
                C0U5.A04(str, 0);
                for (ShellCommands shellCommands : ShellCommands.values()) {
                    if (C0U5.A09(shellCommands.getStr(), str)) {
                        return shellCommands;
                    }
                }
                return null;
            }

            public final String[] getSystems() {
                return ShellCommands.systems;
            }

            public final String[] getVideos() {
                return ShellCommands.videos;
            }

            public /* synthetic */ Companion(C0U6 c0u6) {
            }

            public Companion() {
            }
        }

        static {
        }

        public ShellCommands(String str) {
            this.str = str;
        }

        public final String getStr() {
            return this.str;
        }
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'VT_UNKNOWN_LAYOUT' uses external variables
    	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
    	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByField(EnumVisitor.java:372)
    	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByWrappedInsn(EnumVisitor.java:337)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:322)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInvoke(EnumVisitor.java:293)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:266)
    	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
    	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
     */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public final class VideoFormat {
        public static final /* synthetic */ VideoFormat[] $VALUES;
        public static final Companion Companion;
        public static final VideoFormat VT_2D;
        public static final VideoFormat VT_BOTTOM_TOP_3D;
        public static final VideoFormat VT_BOTTOM_TOP_3D_FULL;
        public static final VideoFormat VT_LEFT_RIGHT_3D;
        public static final VideoFormat VT_LEFT_RIGHT_3D_FULL;
        public static final VideoFormat VT_RIGHT_LEFT_3D;
        public static final VideoFormat VT_RIGHT_LEFT_3D_FULL;
        public static final VideoFormat VT_TOP_BOTTOM_3D;
        public static final VideoFormat VT_TOP_BOTTOM_3D_FULL;
        public static final VideoFormat VT_UNKNOWN_LAYOUT;
        public final EnvironmentModule.StereoMode mode;
        public final String str;

        public static final /* synthetic */ VideoFormat[] $values() {
            return new VideoFormat[]{VT_UNKNOWN_LAYOUT, VT_2D, VT_LEFT_RIGHT_3D, VT_LEFT_RIGHT_3D_FULL, VT_RIGHT_LEFT_3D, VT_RIGHT_LEFT_3D_FULL, VT_TOP_BOTTOM_3D, VT_TOP_BOTTOM_3D_FULL, VT_BOTTOM_TOP_3D, VT_BOTTOM_TOP_3D_FULL};
        }

        public static VideoFormat valueOf(String str) {
            return (VideoFormat) Enum.valueOf(VideoFormat.class, str);
        }

        public static VideoFormat[] values() {
            return (VideoFormat[]) $VALUES.clone();
        }

        static {
            EnvironmentModule.StereoMode stereoMode = EnvironmentModule.StereoMode.MONO;
            float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            int i = 4;
            C0U6 c0u6 = null;
            VT_UNKNOWN_LAYOUT = new VideoFormat("VT_UNKNOWN_LAYOUT", 0, "UNKNOWN", stereoMode, f, i, c0u6);
            VT_2D = new VideoFormat("VT_2D", 1, "2D", stereoMode, f, i, c0u6);
            EnvironmentModule.StereoMode stereoMode2 = EnvironmentModule.StereoMode.LEFT_RIGHT;
            VT_LEFT_RIGHT_3D = new VideoFormat("VT_LEFT_RIGHT_3D", 2, "3DLR", stereoMode2, f, i, c0u6);
            VT_LEFT_RIGHT_3D_FULL = new VideoFormat("VT_LEFT_RIGHT_3D_FULL", 3, "3DLRF", stereoMode2, f, i, c0u6);
            int i2 = 4;
            VT_RIGHT_LEFT_3D = new VideoFormat("VT_RIGHT_LEFT_3D", 4, "3DRL", stereoMode2, 180.0f);
            VT_RIGHT_LEFT_3D_FULL = new VideoFormat("VT_RIGHT_LEFT_3D_FULL", 5, "3DRLF", stereoMode2, 180.0f);
            EnvironmentModule.StereoMode stereoMode3 = EnvironmentModule.StereoMode.TOP_BOTTOM;
            VT_TOP_BOTTOM_3D = new VideoFormat("VT_TOP_BOTTOM_3D", 6, "3DTB", stereoMode3, f, i2, c0u6);
            VT_TOP_BOTTOM_3D_FULL = new VideoFormat("VT_TOP_BOTTOM_3D_FULL", 7, "3DTBF", stereoMode3, f, i2, c0u6);
            VT_BOTTOM_TOP_3D = new VideoFormat("VT_BOTTOM_TOP_3D", 8, "3DBT", stereoMode3, 180.0f);
            VT_BOTTOM_TOP_3D_FULL = new VideoFormat("VT_BOTTOM_TOP_3D_FULL", 9, "3DBTF", stereoMode3, 180.0f);
            $VALUES = $values();
            Companion = new Companion();
        }

        public VideoFormat(String str, int i, String str2, EnvironmentModule.StereoMode stereoMode, float f) {
            this.str = str2;
            this.mode = stereoMode;
        }

        public final EnvironmentModule.StereoMode getMode() {
            return this.mode;
        }

        public final String getStr() {
            return this.str;
        }

        public final class Companion {
            public final VideoFormat valueOf(String str) {
                C0U5.A04(str, 0);
                if (MediaConstants.VIDEO_FORMAT_3D.contentEquals(str)) {
                    return VideoFormat.VT_LEFT_RIGHT_3D;
                }
                for (VideoFormat videoFormat : VideoFormat.values()) {
                    if (videoFormat.getStr().contentEquals(str)) {
                        return videoFormat;
                    }
                }
                return VideoFormat.VT_UNKNOWN_LAYOUT;
            }

            public /* synthetic */ Companion(C0U6 c0u6) {
            }

            public Companion() {
            }
        }

        public /* synthetic */ VideoFormat(String str, int i, String str2, EnvironmentModule.StereoMode stereoMode, float f, int i2, C0U6 c0u6) {
            this(str, i, str2, stereoMode, (i2 & 4) != 0 ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : f);
        }
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r6v0 com.oculus.video.MediaConstants$VideoPlayerState, still in use, count: 1, list:
      (r6v0 com.oculus.video.MediaConstants$VideoPlayerState) from 0x0073: FILLED_NEW_ARRAY (r6v0 com.oculus.video.MediaConstants$VideoPlayerState), (r1v7 com.oculus.video.MediaConstants$VideoPlayerState) A[WRAPPED] (LINE:115) elemType: com.oculus.video.MediaConstants$VideoPlayerState
    	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
    	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
    	at jadx.core.utils.InsnRemover.lambda$unbindInsns$1(InsnRemover.java:99)
    	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
    	at jadx.core.utils.InsnRemover.unbindInsns(InsnRemover.java:98)
    	at jadx.core.utils.InsnRemover.removeAllAndUnbind(InsnRemover.java:252)
    	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:180)
    	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
     */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public final class VideoPlayerState {
        Closed(0, "closed"),
        Initializing(1, "initializing"),
        Ready(2, "ready"),
        Playing(3, "playing"),
        Paused(4, "paused"),
        Finished(5, "finished"),
        Stopped(6, "stopped"),
        Failed(7, "failed");

        public final String str;
        public final int value;
        public static final Companion Companion = new Companion();
        public static final VideoPlayerState[] playingStates = {new VideoPlayerState(1, "initializing"), new VideoPlayerState(2, "ready"), new VideoPlayerState(3, "playing")};
        public static final VideoPlayerState[] nonPlayableStates = {new VideoPlayerState(0, "closed"), new VideoPlayerState(7, "failed")};

        public static VideoPlayerState valueOf(String str) {
            return (VideoPlayerState) Enum.valueOf(VideoPlayerState.class, str);
        }

        public static VideoPlayerState[] values() {
            return (VideoPlayerState[]) $VALUES.clone();
        }

        public final class Companion {
            public final VideoPlayerState valueFrom(String str) {
                C0U5.A04(str, 0);
                for (VideoPlayerState videoPlayerState : VideoPlayerState.values()) {
                    if (videoPlayerState.getStr().contentEquals(str)) {
                        return videoPlayerState;
                    }
                }
                return VideoPlayerState.Failed;
            }

            public final VideoPlayerState[] getNonPlayableStates() {
                return VideoPlayerState.nonPlayableStates;
            }

            public final VideoPlayerState[] getPlayingStates() {
                return VideoPlayerState.playingStates;
            }

            public /* synthetic */ Companion(C0U6 c0u6) {
            }

            public Companion() {
            }
        }

        static {
        }

        public final boolean isNotPlayable() {
            return C0vC.A00(this, nonPlayableStates);
        }

        public final boolean isPlaying() {
            return C0vC.A00(this, playingStates);
        }

        public VideoPlayerState(int i, String str) {
            this.value = i;
            this.str = str;
        }

        public final String getStr() {
            return this.str;
        }

        public final int getValue() {
            return this.value;
        }
    }

    public enum VideoPresentationFormat {
        PF_RECT("RECT"),
        PF_CUBEMAP_32(MediaConstants.VIDEO_LAYOUT_CUBE),
        PF_UNPADDED_CUBEMAP_32("UNPADDED_CUBEMAP_32"),
        PF_ROTATED_CUBEMAP_23("ROTATED_CUBEMAP_23"),
        PF_OFFSET_CUBEMAP_23("OFFSET_CUBEMAP_23"),
        PF_ROTATED_OFFSET_CUBEMAP_23("ROTATED_OFFSET_CUBEMAP_23"),
        PF_ROLLED_OFFSET_CUBEMAP_23("ROLLED_OFFSET_CUBEMAP_23"),
        PF_STRETCHED_OFFSET_CUBEMAP_32("STRETCHED_OFFSET_CUBEMAP_32"),
        PF_SPHERE("SPHERICAL"),
        PF_PYRAMID("PYRAMID");

        public static final Companion Companion = new Companion();
        public final String str;

        VideoPresentationFormat(String str) {
            this.str = str;
        }

        public final String getStr() {
            return this.str;
        }

        public final class Companion {
            public final VideoPresentationFormat valueOf(String str) {
                C0U5.A04(str, 0);
                if (C0vC.A00(str, MediaConstants.VIDEO_CUBES)) {
                    return VideoPresentationFormat.PF_CUBEMAP_32;
                }
                for (VideoPresentationFormat videoPresentationFormat : VideoPresentationFormat.values()) {
                    if (videoPresentationFormat.getStr().contentEquals(str)) {
                        return videoPresentationFormat;
                    }
                }
                return VideoPresentationFormat.PF_RECT;
            }

            public /* synthetic */ Companion(C0U6 c0u6) {
            }

            public Companion() {
            }
        }
    }

    public final String[] getVIDEO_CUBES() {
        return VIDEO_CUBES;
    }
}
