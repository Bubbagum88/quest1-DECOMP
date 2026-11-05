package com.oculus.video;

import com.oculus.video.EnvironmentModule;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MediaConstants.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MediaConstants {

    @NotNull
    public static final String STREAMING_TYPE_DASH = "DASH";

    @NotNull
    public static final String STREAMING_TYPE_DS_DASH = "DYNAMIC_STREAMING_DASH";

    @NotNull
    public static final String STREAMING_TYPE_HLS = "HLS";

    @NotNull
    public static final String STREAMING_TYPE_MP4 = "mp4";

    @NotNull
    public static final String VIDEO_FORMAT_3D = "3D";

    @NotNull
    public static final MediaConstants INSTANCE = new MediaConstants();

    @NotNull
    public static final String VIDEO_LAYOUT_CUBE = "CUBE";

    @NotNull
    public static final String VIDEO_LAYOUT_CUBE_32 = "CUBE32";

    @NotNull
    public static final String VIDEO_LAYOUT_CUBEMAP_32 = "CUBEMAP_32";

    @NotNull
    private static final String[] VIDEO_CUBES = {VIDEO_LAYOUT_CUBE, VIDEO_LAYOUT_CUBE_32, VIDEO_LAYOUT_CUBEMAP_32};

    private MediaConstants() {
    }

    /* compiled from: MediaConstants.kt */
    @Metadata
    public enum ShellCommands {
        VIDEO_STATUS("videoStatus"),
        VIDEO_SUBTITLE_INFO("videoSubtitleInfo"),
        VIDEO_TRACK_INFO("videoTrackInfo"),
        VIDEO_ANALYTICS("videoAnalytics"),
        PANEL_RESIZE("externalPanelResize"),
        MEDIA_STATUS_CHANGED("mediaStatusChanged");


        @NotNull
        private final String str;

        @NotNull
        public static final Companion Companion = new Companion(null);

        @NotNull
        private static final String[] systems = {PANEL_RESIZE.str, MEDIA_STATUS_CHANGED.str};

        @NotNull
        private static final String[] videos = {VIDEO_STATUS.str, VIDEO_SUBTITLE_INFO.str, VIDEO_TRACK_INFO.str, VIDEO_ANALYTICS.str};

        ShellCommands(String str) {
            this.str = str;
        }

        @NotNull
        public final String getStr() {
            return this.str;
        }

        /* compiled from: MediaConstants.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @Nullable
            public final ShellCommands valueFrom(@NotNull String command) {
                Intrinsics.checkNotNullParameter(command, "command");
                for (ShellCommands shellCommands : ShellCommands.values()) {
                    if (Intrinsics.areEqual(shellCommands.getStr(), command)) {
                        return shellCommands;
                    }
                }
                return null;
            }

            @NotNull
            public final String[] getSystems() {
                return ShellCommands.systems;
            }

            @NotNull
            public final String[] getVideos() {
                return ShellCommands.videos;
            }
        }
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'VT_2D' uses external variables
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
    /* compiled from: MediaConstants.kt */
    @Metadata
    public static final class VideoFormat {
        public static final VideoFormat VT_2D;
        public static final VideoFormat VT_LEFT_RIGHT_3D_FULL;

        @NotNull
        private final EnvironmentModule.StereoMode mode;

        @NotNull
        private final String str;
        public static final VideoFormat VT_UNKNOWN_LAYOUT = new VideoFormat("VT_UNKNOWN_LAYOUT", 0, "UNKNOWN", EnvironmentModule.StereoMode.MONO, 0.0f, 4, null);
        public static final VideoFormat VT_LEFT_RIGHT_3D = new VideoFormat("VT_LEFT_RIGHT_3D", 2, "3DLR", EnvironmentModule.StereoMode.LEFT_RIGHT, 0.0f, 4, null);
        public static final VideoFormat VT_RIGHT_LEFT_3D = new VideoFormat("VT_RIGHT_LEFT_3D", 4, "3DRL", EnvironmentModule.StereoMode.LEFT_RIGHT, 180.0f);
        public static final VideoFormat VT_RIGHT_LEFT_3D_FULL = new VideoFormat("VT_RIGHT_LEFT_3D_FULL", 5, "3DRLF", EnvironmentModule.StereoMode.LEFT_RIGHT, 180.0f);
        public static final VideoFormat VT_TOP_BOTTOM_3D = new VideoFormat("VT_TOP_BOTTOM_3D", 6, "3DTB", EnvironmentModule.StereoMode.TOP_BOTTOM, 0.0f, 4, null);
        public static final VideoFormat VT_TOP_BOTTOM_3D_FULL = new VideoFormat("VT_TOP_BOTTOM_3D_FULL", 7, "3DTBF", EnvironmentModule.StereoMode.TOP_BOTTOM, 0.0f, 4, null);
        public static final VideoFormat VT_BOTTOM_TOP_3D = new VideoFormat("VT_BOTTOM_TOP_3D", 8, "3DBT", EnvironmentModule.StereoMode.TOP_BOTTOM, 180.0f);
        public static final VideoFormat VT_BOTTOM_TOP_3D_FULL = new VideoFormat("VT_BOTTOM_TOP_3D_FULL", 9, "3DBTF", EnvironmentModule.StereoMode.TOP_BOTTOM, 180.0f);
        private static final /* synthetic */ VideoFormat[] $VALUES = $values();

        @NotNull
        public static final Companion Companion = new Companion(null);

        private static final /* synthetic */ VideoFormat[] $values() {
            return new VideoFormat[]{VT_UNKNOWN_LAYOUT, VT_2D, VT_LEFT_RIGHT_3D, VT_LEFT_RIGHT_3D_FULL, VT_RIGHT_LEFT_3D, VT_RIGHT_LEFT_3D_FULL, VT_TOP_BOTTOM_3D, VT_TOP_BOTTOM_3D_FULL, VT_BOTTOM_TOP_3D, VT_BOTTOM_TOP_3D_FULL};
        }

        public static VideoFormat valueOf(String str) {
            return (VideoFormat) Enum.valueOf(VideoFormat.class, str);
        }

        public static VideoFormat[] values() {
            return (VideoFormat[]) $VALUES.clone();
        }

        private VideoFormat(String str, int i, String str2, EnvironmentModule.StereoMode stereoMode, float f) {
            this.str = str2;
            this.mode = stereoMode;
        }

        /* synthetic */ VideoFormat(String str, int i, String str2, EnvironmentModule.StereoMode stereoMode, float f, int i2, DefaultConstructorMarker defaultConstructorMarker) {
            this(str, i, str2, stereoMode, (i2 & 4) != 0 ? 0.0f : f);
        }

        @NotNull
        public final String getStr() {
            return this.str;
        }

        @NotNull
        public final EnvironmentModule.StereoMode getMode() {
            return this.mode;
        }

        static {
            float f = 0.0f;
            int i = 4;
            DefaultConstructorMarker defaultConstructorMarker = null;
            VT_2D = new VideoFormat("VT_2D", 1, "2D", EnvironmentModule.StereoMode.MONO, f, i, defaultConstructorMarker);
            VT_LEFT_RIGHT_3D_FULL = new VideoFormat("VT_LEFT_RIGHT_3D_FULL", 3, "3DLRF", EnvironmentModule.StereoMode.LEFT_RIGHT, f, i, defaultConstructorMarker);
        }

        /* compiled from: MediaConstants.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @NotNull
            public final VideoFormat valueOf(@NotNull String value) {
                VideoFormat videoFormat;
                Intrinsics.checkNotNullParameter(value, "value");
                String str = value;
                if (MediaConstants.VIDEO_FORMAT_3D.contentEquals(str)) {
                    return VideoFormat.VT_LEFT_RIGHT_3D;
                }
                VideoFormat[] videoFormatArrValues = VideoFormat.values();
                int i = 0;
                int length = videoFormatArrValues.length;
                while (true) {
                    if (i >= length) {
                        videoFormat = null;
                        break;
                    }
                    videoFormat = videoFormatArrValues[i];
                    if (videoFormat.getStr().contentEquals(str)) {
                        break;
                    }
                    i++;
                }
                return videoFormat == null ? VideoFormat.VT_UNKNOWN_LAYOUT : videoFormat;
            }
        }
    }

    @NotNull
    public final String[] getVIDEO_CUBES() {
        return VIDEO_CUBES;
    }

    /* compiled from: MediaConstants.kt */
    @Metadata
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


        @NotNull
        public static final Companion Companion = new Companion(null);

        @NotNull
        private final String str;

        VideoPresentationFormat(String str) {
            this.str = str;
        }

        @NotNull
        public final String getStr() {
            return this.str;
        }

        /* compiled from: MediaConstants.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @NotNull
            public final VideoPresentationFormat valueOf(@NotNull String value) {
                VideoPresentationFormat videoPresentationFormat;
                Intrinsics.checkNotNullParameter(value, "value");
                if (ArraysKt.contains(MediaConstants.INSTANCE.getVIDEO_CUBES(), value)) {
                    return VideoPresentationFormat.PF_CUBEMAP_32;
                }
                VideoPresentationFormat[] videoPresentationFormatArrValues = VideoPresentationFormat.values();
                int i = 0;
                int length = videoPresentationFormatArrValues.length;
                while (true) {
                    if (i >= length) {
                        videoPresentationFormat = null;
                        break;
                    }
                    videoPresentationFormat = videoPresentationFormatArrValues[i];
                    if (videoPresentationFormat.getStr().contentEquals(value)) {
                        break;
                    }
                    i++;
                }
                return videoPresentationFormat == null ? VideoPresentationFormat.PF_RECT : videoPresentationFormat;
            }
        }
    }

    /* compiled from: MediaConstants.kt */
    @Metadata
    public enum VideoPlayerState {
        Closed(0, "closed"),
        Initializing(1, "initializing"),
        Ready(2, "ready"),
        Playing(3, "playing"),
        Paused(4, "paused"),
        Finished(5, "finished"),
        Stopped(6, "stopped"),
        Failed(7, "failed");


        @NotNull
        private final String str;
        private final int value;

        @NotNull
        public static final Companion Companion = new Companion(null);

        @NotNull
        private static final VideoPlayerState[] playingStates = {Initializing, Ready, Playing};

        @NotNull
        private static final VideoPlayerState[] nonPlayableStates = {Closed, Failed};

        VideoPlayerState(int i, String str) {
            this.value = i;
            this.str = str;
        }

        @NotNull
        public final String getStr() {
            return this.str;
        }

        public final int getValue() {
            return this.value;
        }

        public final boolean isPlaying() {
            return ArraysKt.contains(playingStates, this);
        }

        public final boolean isNotPlayable() {
            return ArraysKt.contains(nonPlayableStates, this);
        }

        /* compiled from: MediaConstants.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @NotNull
            public final VideoPlayerState[] getPlayingStates() {
                return VideoPlayerState.playingStates;
            }

            @NotNull
            public final VideoPlayerState[] getNonPlayableStates() {
                return VideoPlayerState.nonPlayableStates;
            }

            @NotNull
            public final VideoPlayerState valueFrom(@NotNull String value) {
                VideoPlayerState videoPlayerState;
                Intrinsics.checkNotNullParameter(value, "value");
                VideoPlayerState[] videoPlayerStateArrValues = VideoPlayerState.values();
                int length = videoPlayerStateArrValues.length;
                int i = 0;
                while (true) {
                    if (i >= length) {
                        videoPlayerState = null;
                        break;
                    }
                    videoPlayerState = videoPlayerStateArrValues[i];
                    if (videoPlayerState.getStr().contentEquals(value)) {
                        break;
                    }
                    i++;
                }
                return videoPlayerState == null ? VideoPlayerState.Failed : videoPlayerState;
            }
        }
    }

    /* compiled from: MediaConstants.kt */
    @Metadata
    public enum Projection {
        P_2D,
        P_3D_LR,
        P_3D_TB,
        P_360_2D,
        P_360_3D,
        P_180_2D,
        P_180_3D;

        public final boolean isImmersive() {
            return !ArraysKt.contains(new Projection[]{P_2D, P_3D_LR, P_3D_TB}, this);
        }
    }
}
