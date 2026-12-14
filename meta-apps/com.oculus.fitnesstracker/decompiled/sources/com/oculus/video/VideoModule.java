package com.oculus.video;

import X.AbstractC06960gs;
import X.AbstractC12000vi;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C0U5;
import X.C0U6;
import X.C0vC;
import X.C0vY;
import X.C0vd;
import android.view.View;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.video.EnvironmentModule;
import com.oculus.video.MediaApp;
import com.oculus.video.MediaConstants;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Scanner;
import java.util.function.BiConsumer;
import kotlin.jvm.internal.KtLambdaShape1S0000000;

/* loaded from: classes2.dex */
public final class VideoModule {
    public static final int CMD_BUFFER_SIZE = 131072;
    public static final Companion Companion = new Companion();
    public static final int DEFAULT_SELECTED_VIDEO_TRACK_IDX = -1;
    public static final String DEFAULT_SUBTITLE_FORMAT = "application/x-subrip";
    public static final String EMPTY = "";
    public static final String INLINE_VIDEO_SURFACE_NAME = "videos";
    public static final int MAX_DASH_MANIFEST_CHUNK = 114688;
    public final FrameCommandChannel channel;
    public final EnvironmentModule env;
    public boolean isInline;
    public final AndroidPanelLayer layer;
    public Options options;
    public Param param;
    public Source source;
    public VideoStatus status;
    public int syncDelay;
    public final String targetLayer;
    public boolean useTheaterImmersiveMode;
    public final View videoView;

    public final class Options {
        public final boolean autoPlay;
        public final float fov_x;
        public final float fov_y;
        public final boolean isSyncMedia;
        public final boolean overrideProjectionMetadata;
        public final int startPosition;
        public final MediaConstants.VideoFormat videoFormat;
        public final MediaConstants.VideoPresentationFormat videoLayout;
        public final float yawRotation;

        public final MediaConstants.VideoFormat component1() {
            return this.videoFormat;
        }

        public final MediaConstants.VideoPresentationFormat component2() {
            return this.videoLayout;
        }

        public final int component3() {
            return this.startPosition;
        }

        public final boolean component4() {
            return this.autoPlay;
        }

        public final float component5() {
            return this.yawRotation;
        }

        public final float component6() {
            return this.fov_x;
        }

        public final float component7() {
            return this.fov_y;
        }

        public final boolean component8() {
            return this.isSyncMedia;
        }

        public final boolean component9() {
            return this.overrideProjectionMetadata;
        }

        public final Options copy(MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3) {
            return new Options(videoFormat, videoPresentationFormat, i, z, f, f2, f3, z2, z3);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof Options) {
                    Options options = (Options) obj;
                    if (this.videoFormat != options.videoFormat || this.videoLayout != options.videoLayout || this.startPosition != options.startPosition || this.autoPlay != options.autoPlay || Float.compare(this.yawRotation, options.yawRotation) != 0 || Float.compare(this.fov_x, options.fov_x) != 0 || Float.compare(this.fov_y, options.fov_y) != 0 || this.isSyncMedia != options.isSyncMedia || this.overrideProjectionMetadata != options.overrideProjectionMetadata) {
                    }
                }
                return false;
            }
            return true;
        }

        public /* synthetic */ Options(MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3, int i2, C0U6 c0u6) {
            this((i2 & 1) != 0 ? null : videoFormat, (i2 & 2) == 0 ? videoPresentationFormat : null, (i2 & 4) != 0 ? 0 : i, (i2 & 8) != 0 ? true : z, (i2 & 16) != 0 ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : f, (i2 & 32) != 0 ? 360.0f : f2, (i2 & 64) != 0 ? 180.0f : f3, (i2 & 128) != 0 ? false : z2, (i2 & AbstractC06960gs.FLAG_TMP_DETACHED) == 0 ? z3 : false);
        }

        public static /* synthetic */ Options copy$default(Options options, MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3, int i2, Object obj) {
            boolean z4 = z3;
            boolean z5 = z2;
            float f4 = f3;
            float f5 = f2;
            float f6 = f;
            boolean z6 = z;
            int i3 = i;
            MediaConstants.VideoPresentationFormat videoPresentationFormat2 = videoPresentationFormat;
            MediaConstants.VideoFormat videoFormat2 = videoFormat;
            if ((i2 & 1) != 0) {
                videoFormat2 = options.videoFormat;
            }
            if ((i2 & 2) != 0) {
                videoPresentationFormat2 = options.videoLayout;
            }
            if ((i2 & 4) != 0) {
                i3 = options.startPosition;
            }
            if ((i2 & 8) != 0) {
                z6 = options.autoPlay;
            }
            if ((i2 & 16) != 0) {
                f6 = options.yawRotation;
            }
            if ((i2 & 32) != 0) {
                f5 = options.fov_x;
            }
            if ((i2 & 64) != 0) {
                f4 = options.fov_y;
            }
            if ((i2 & 128) != 0) {
                z5 = options.isSyncMedia;
            }
            if ((i2 & AbstractC06960gs.FLAG_TMP_DETACHED) != 0) {
                z4 = options.overrideProjectionMetadata;
            }
            return new Options(videoFormat2, videoPresentationFormat2, i3, z6, f6, f5, f4, z5, z4);
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            int A05 = AnonymousClass000.A05(this.videoFormat) * 31;
            MediaConstants.VideoPresentationFormat videoPresentationFormat = this.videoLayout;
            int hashCode = (((A05 + (videoPresentationFormat != null ? videoPresentationFormat.hashCode() : 0)) * 31) + this.startPosition) * 31;
            boolean z = this.autoPlay;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            int floatToIntBits = (((((((hashCode + i) * 31) + Float.floatToIntBits(this.yawRotation)) * 31) + Float.floatToIntBits(this.fov_x)) * 31) + Float.floatToIntBits(this.fov_y)) * 31;
            boolean z2 = this.isSyncMedia;
            int i2 = z2;
            if (z2 != 0) {
                i2 = 1;
            }
            return ((floatToIntBits + i2) * 31) + (this.overrideProjectionMetadata ? 1 : 0);
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Options(videoFormat=");
            A0h.append(this.videoFormat);
            A0h.append(", videoLayout=");
            A0h.append(this.videoLayout);
            A0h.append(", startPosition=");
            A0h.append(this.startPosition);
            A0h.append(", autoPlay=");
            A0h.append(this.autoPlay);
            A0h.append(", yawRotation=");
            A0h.append(this.yawRotation);
            A0h.append(", fov_x=");
            A0h.append(this.fov_x);
            A0h.append(", fov_y=");
            A0h.append(this.fov_y);
            A0h.append(", isSyncMedia=");
            A0h.append(this.isSyncMedia);
            A0h.append(", overrideProjectionMetadata=");
            A0h.append(this.overrideProjectionMetadata);
            return C06910gm.A0o(A0h, ')');
        }

        public final boolean getAutoPlay() {
            return this.autoPlay;
        }

        public final float getFov_x() {
            return this.fov_x;
        }

        public final float getFov_y() {
            return this.fov_y;
        }

        public final boolean getOverrideProjectionMetadata() {
            return this.overrideProjectionMetadata;
        }

        public final int getStartPosition() {
            return this.startPosition;
        }

        public final MediaConstants.VideoFormat getVideoFormat() {
            return this.videoFormat;
        }

        public final MediaConstants.VideoPresentationFormat getVideoLayout() {
            return this.videoLayout;
        }

        public final float getYawRotation() {
            return this.yawRotation;
        }

        public final boolean isSyncMedia() {
            return this.isSyncMedia;
        }

        public Options(MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3) {
            this.videoFormat = videoFormat;
            this.videoLayout = videoPresentationFormat;
            this.startPosition = i;
            this.autoPlay = z;
            this.yawRotation = f;
            this.fov_x = f2;
            this.fov_y = f3;
            this.isSyncMedia = z2;
            this.overrideProjectionMetadata = z3;
        }

        public Options() {
            this(null, null, 0, true, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 360.0f, 180.0f, false, false);
        }
    }

    public final class Param {
        public final Float fadeLevel;
        public final Float fadeSpeed;
        public final String fitPanel;
        public Boolean forceMono;
        public boolean letterbox;
        public final Boolean muted;
        public final Integer selectVideoTrack;
        public final Float setVolume;
        public final String subtitle;

        public static /* synthetic */ Param copy$default(Param param, Float f, Float f2, Float f3, Boolean bool, Boolean bool2, boolean z, String str, Integer num, String str2, int i, Object obj) {
            if ((i & 1) != 0) {
                f = param.setVolume;
            }
            if ((i & 2) != 0) {
                f2 = param.fadeLevel;
            }
            if ((i & 4) != 0) {
                f3 = param.fadeSpeed;
            }
            if ((i & 8) != 0) {
                bool = param.muted;
            }
            if ((i & 16) != 0) {
                bool2 = param.forceMono;
            }
            if ((i & 32) != 0) {
                z = param.letterbox;
            }
            if ((i & 64) != 0) {
                str = param.subtitle;
            }
            if ((i & 128) != 0) {
                num = param.selectVideoTrack;
            }
            if ((i & AbstractC06960gs.FLAG_TMP_DETACHED) != 0) {
                str2 = param.fitPanel;
            }
            return param.copy(f, f2, f3, bool, bool2, z, str, num, str2);
        }

        public final Float component1() {
            return this.setVolume;
        }

        public final Float component2() {
            return this.fadeLevel;
        }

        public final Float component3() {
            return this.fadeSpeed;
        }

        public final Boolean component4() {
            return this.muted;
        }

        public final Boolean component5() {
            return this.forceMono;
        }

        public final boolean component6() {
            return this.letterbox;
        }

        public final String component7() {
            return this.subtitle;
        }

        public final Integer component8() {
            return this.selectVideoTrack;
        }

        public final String component9() {
            return this.fitPanel;
        }

        public final Param copy(Float f, Float f2, Float f3, Boolean bool, Boolean bool2, boolean z, String str, Integer num, String str2) {
            C0U5.A04(str2, 8);
            return new Param(f, f2, f3, bool, bool2, z, str, num, str2);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof Param) {
                    Param param = (Param) obj;
                    if (!C0U5.A09(this.setVolume, param.setVolume) || !C0U5.A09(this.fadeLevel, param.fadeLevel) || !C0U5.A09(this.fadeSpeed, param.fadeSpeed) || !C0U5.A09(this.muted, param.muted) || !C0U5.A09(this.forceMono, param.forceMono) || this.letterbox != param.letterbox || !C0U5.A09(this.subtitle, param.subtitle) || !C0U5.A09(this.selectVideoTrack, param.selectVideoTrack) || !C0U5.A09(this.fitPanel, param.fitPanel)) {
                    }
                }
                return false;
            }
            return true;
        }

        public /* synthetic */ Param(Float f, Float f2, Float f3, Boolean bool, Boolean bool2, boolean z, String str, Integer num, String str2, int i, C0U6 c0u6) {
            this((i & 1) != 0 ? null : f, (i & 2) != 0 ? null : f2, (i & 4) != 0 ? null : f3, (i & 8) != 0 ? null : bool, (i & 16) != 0 ? null : bool2, (i & 32) != 0 ? true : z, (i & 64) != 0 ? null : str, (i & 128) == 0 ? num : null, (i & AbstractC06960gs.FLAG_TMP_DETACHED) != 0 ? "contain" : str2);
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            int A05 = ((((((((AnonymousClass000.A05(this.setVolume) * 31) + AnonymousClass000.A05(this.fadeLevel)) * 31) + AnonymousClass000.A05(this.fadeSpeed)) * 31) + AnonymousClass000.A05(this.muted)) * 31) + AnonymousClass000.A05(this.forceMono)) * 31;
            boolean z = this.letterbox;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            int A0C = (((A05 + i) * 31) + C06910gm.A0C(this.subtitle)) * 31;
            Integer num = this.selectVideoTrack;
            return ((A0C + (num != null ? num.hashCode() : 0)) * 31) + this.fitPanel.hashCode();
        }

        public final void setForceMono(Boolean bool) {
            this.forceMono = bool;
        }

        public final void setLetterbox(boolean z) {
            this.letterbox = z;
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Param(setVolume=");
            A0h.append(this.setVolume);
            A0h.append(", fadeLevel=");
            A0h.append(this.fadeLevel);
            A0h.append(", fadeSpeed=");
            A0h.append(this.fadeSpeed);
            A0h.append(", muted=");
            A0h.append(this.muted);
            A0h.append(", forceMono=");
            A0h.append(this.forceMono);
            A0h.append(", letterbox=");
            A0h.append(this.letterbox);
            A0h.append(", subtitle=");
            A0h.append(this.subtitle);
            A0h.append(", selectVideoTrack=");
            A0h.append(this.selectVideoTrack);
            A0h.append(", fitPanel=");
            A0h.append(this.fitPanel);
            return C06910gm.A0o(A0h, ')');
        }

        public final Float getFadeLevel() {
            return this.fadeLevel;
        }

        public final Float getFadeSpeed() {
            return this.fadeSpeed;
        }

        public final String getFitPanel() {
            return this.fitPanel;
        }

        public final Boolean getForceMono() {
            return this.forceMono;
        }

        public final boolean getLetterbox() {
            return this.letterbox;
        }

        public final Boolean getMuted() {
            return this.muted;
        }

        public final Integer getSelectVideoTrack() {
            return this.selectVideoTrack;
        }

        public final Float getSetVolume() {
            return this.setVolume;
        }

        public final String getSubtitle() {
            return this.subtitle;
        }

        public Param(Float f, Float f2, Float f3, Boolean bool, Boolean bool2, boolean z, String str, Integer num, String str2) {
            C0U5.A04(str2, 9);
            this.setVolume = f;
            this.fadeLevel = f2;
            this.fadeSpeed = f3;
            this.muted = bool;
            this.forceMono = bool2;
            this.letterbox = z;
            this.subtitle = str;
            this.selectVideoTrack = num;
            this.fitPanel = str2;
        }

        public Param() {
            this(null, null, null, null, null, true, null, null, "contain");
        }
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'P_2D' uses external variables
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
    public final class Projections {
        public static final /* synthetic */ Projections[] $VALUES;
        public static final Companion Companion;
        public static final Projections P_180_2D;
        public static final Projections P_180_3D;
        public static final Projections P_2D;
        public static final Projections P_360_2D;
        public static final Projections P_360_3D;
        public static final Projections P_3DLR;
        public static final Projections P_3DTB;
        public static final List supportedProjections;
        public final MediaConstants.VideoFormat format;
        public final float fox_x;
        public final MediaConstants.VideoPresentationFormat presentation;
        public final MediaConstants.Projection projection;

        public static final /* synthetic */ Projections[] $values() {
            return new Projections[]{P_2D, P_3DLR, P_3DTB, P_360_2D, P_360_3D, P_180_2D, P_180_3D};
        }

        public static Projections valueOf(String str) {
            return (Projections) Enum.valueOf(Projections.class, str);
        }

        public static Projections[] values() {
            return (Projections[]) $VALUES.clone();
        }

        public final class Companion {
            public final Projections valueFrom(MediaConstants.Projection projection) {
                C0U5.A04(projection, 0);
                for (Projections projections : Projections.values()) {
                    if (projections.getProjection() == projection) {
                        return projections;
                    }
                }
                return null;
            }

            public final List getSupportedProjections() {
                return Projections.supportedProjections;
            }

            public /* synthetic */ Companion(C0U6 c0u6) {
            }

            public Companion() {
            }

            public final Projections valueFrom(MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat) {
                C06910gm.A1D(videoFormat, videoPresentationFormat);
                for (Projections projections : Projections.values()) {
                    if (projections.getFormat() == videoFormat && projections.getPresentation() == videoPresentationFormat) {
                        return projections;
                    }
                }
                return null;
            }
        }

        static {
            MediaConstants.Projection projection = MediaConstants.Projection.P_2D;
            MediaConstants.VideoFormat videoFormat = MediaConstants.VideoFormat.VT_2D;
            MediaConstants.VideoPresentationFormat videoPresentationFormat = MediaConstants.VideoPresentationFormat.PF_RECT;
            float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            int i = 8;
            C0U6 c0u6 = null;
            P_2D = new Projections("P_2D", 0, projection, videoFormat, videoPresentationFormat, f, i, c0u6);
            MediaConstants.Projection projection2 = MediaConstants.Projection.P_3D_LR;
            MediaConstants.VideoFormat videoFormat2 = MediaConstants.VideoFormat.VT_LEFT_RIGHT_3D;
            P_3DLR = new Projections("P_3DLR", 1, projection2, videoFormat2, videoPresentationFormat, f, i, c0u6);
            MediaConstants.Projection projection3 = MediaConstants.Projection.P_3D_TB;
            MediaConstants.VideoFormat videoFormat3 = MediaConstants.VideoFormat.VT_TOP_BOTTOM_3D;
            P_3DTB = new Projections("P_3DTB", 2, projection3, videoFormat3, videoPresentationFormat, f, i, c0u6);
            MediaConstants.Projection projection4 = MediaConstants.Projection.P_360_2D;
            MediaConstants.VideoPresentationFormat videoPresentationFormat2 = MediaConstants.VideoPresentationFormat.PF_SPHERE;
            P_360_2D = new Projections("P_360_2D", 3, projection4, videoFormat, videoPresentationFormat2, f, i, c0u6);
            P_360_3D = new Projections("P_360_3D", 4, MediaConstants.Projection.P_360_3D, videoFormat3, videoPresentationFormat2, f, i, c0u6);
            P_180_2D = new Projections("P_180_2D", 5, MediaConstants.Projection.P_180_2D, videoFormat, videoPresentationFormat2, 180.0f);
            P_180_3D = new Projections("P_180_3D", 6, MediaConstants.Projection.P_180_3D, videoFormat2, videoPresentationFormat2, 180.0f);
            $VALUES = $values();
            Companion = new Companion();
            Projections[] values = values();
            ArrayList A0Q = AnonymousClass001.A0Q(values.length);
            for (Projections projections : values) {
                A0Q.add(projections.projection);
            }
            supportedProjections = A0Q;
        }

        public /* synthetic */ Projections(String str, int i, MediaConstants.Projection projection, MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, float f, int i2, C0U6 c0u6) {
            this(str, i, projection, videoFormat, videoPresentationFormat, (i2 & 8) != 0 ? 360.0f : f);
        }

        public final MediaConstants.VideoFormat getFormat() {
            return this.format;
        }

        public final float getFox_x() {
            return this.fox_x;
        }

        public final MediaConstants.VideoPresentationFormat getPresentation() {
            return this.presentation;
        }

        public final MediaConstants.Projection getProjection() {
            return this.projection;
        }

        public Projections(String str, int i, MediaConstants.Projection projection, MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, float f) {
            this.projection = projection;
            this.format = videoFormat;
            this.presentation = videoPresentationFormat;
            this.fox_x = f;
        }
    }

    public final class Source {
        public final String clientData;
        public final String dashManifest;
        public final String httpHeader;
        public final Map subtitleTracks;
        public final String title;
        public final String videoId;
        public final String videoProvider;
        public final String videoProxyUrl;
        public final String videoSecurityLevel;
        public final String videoUri;
        public final String viewPredictionDataUrl;

        public final String component1() {
            return this.videoId;
        }

        public final String component10() {
            return this.clientData;
        }

        public final Map component11() {
            return this.subtitleTracks;
        }

        public final String component2() {
            return this.videoProvider;
        }

        public final String component3() {
            return this.title;
        }

        public final String component4() {
            return this.videoUri;
        }

        public final String component5() {
            return this.viewPredictionDataUrl;
        }

        public final String component6() {
            return this.videoProxyUrl;
        }

        public final String component7() {
            return this.videoSecurityLevel;
        }

        public final String component8() {
            return this.dashManifest;
        }

        public final String component9() {
            return this.httpHeader;
        }

        public final Source copy(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, Map map) {
            return new Source(str, str2, str3, str4, str5, str6, str7, str8, str9, str10, map);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof Source) {
                    Source source = (Source) obj;
                    if (!C0U5.A09(this.videoId, source.videoId) || !C0U5.A09(this.videoProvider, source.videoProvider) || !C0U5.A09(this.title, source.title) || !C0U5.A09(this.videoUri, source.videoUri) || !C0U5.A09(this.viewPredictionDataUrl, source.viewPredictionDataUrl) || !C0U5.A09(this.videoProxyUrl, source.videoProxyUrl) || !C0U5.A09(this.videoSecurityLevel, source.videoSecurityLevel) || !C0U5.A09(this.dashManifest, source.dashManifest) || !C0U5.A09(this.httpHeader, source.httpHeader) || !C0U5.A09(this.clientData, source.clientData) || !C0U5.A09(this.subtitleTracks, source.subtitleTracks)) {
                    }
                }
                return false;
            }
            return true;
        }

        public int hashCode() {
            int A0C = ((((((((((((((((((C06910gm.A0C(this.videoId) * 31) + C06910gm.A0C(this.videoProvider)) * 31) + C06910gm.A0C(this.title)) * 31) + C06910gm.A0C(this.videoUri)) * 31) + C06910gm.A0C(this.viewPredictionDataUrl)) * 31) + C06910gm.A0C(this.videoProxyUrl)) * 31) + C06910gm.A0C(this.videoSecurityLevel)) * 31) + C06910gm.A0C(this.dashManifest)) * 31) + C06910gm.A0C(this.httpHeader)) * 31) + C06910gm.A0C(this.clientData)) * 31;
            Map map = this.subtitleTracks;
            return A0C + (map != null ? map.hashCode() : 0);
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Source(videoId=");
            A0h.append(this.videoId);
            A0h.append(", videoProvider=");
            A0h.append(this.videoProvider);
            A0h.append(", title=");
            A0h.append(this.title);
            A0h.append(", videoUri=");
            A0h.append(this.videoUri);
            A0h.append(", viewPredictionDataUrl=");
            A0h.append(this.viewPredictionDataUrl);
            A0h.append(", videoProxyUrl=");
            A0h.append(this.videoProxyUrl);
            A0h.append(", videoSecurityLevel=");
            A0h.append(this.videoSecurityLevel);
            A0h.append(", dashManifest=");
            A0h.append(this.dashManifest);
            A0h.append(", httpHeader=");
            A0h.append(this.httpHeader);
            A0h.append(", clientData=");
            A0h.append(this.clientData);
            A0h.append(", subtitleTracks=");
            A0h.append(this.subtitleTracks);
            return C06910gm.A0o(A0h, ')');
        }

        public Source(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, Map map) {
            this.videoId = str;
            this.videoProvider = str2;
            this.title = str3;
            this.videoUri = str4;
            this.viewPredictionDataUrl = str5;
            this.videoProxyUrl = str6;
            this.videoSecurityLevel = str7;
            this.dashManifest = str8;
            this.httpHeader = str9;
            this.clientData = str10;
            this.subtitleTracks = map;
        }

        public final String getClientData() {
            return this.clientData;
        }

        public final String getDashManifest() {
            return this.dashManifest;
        }

        public final String getHttpHeader() {
            return this.httpHeader;
        }

        public final Map getSubtitleTracks() {
            return this.subtitleTracks;
        }

        public final String getTitle() {
            return this.title;
        }

        public final String getVideoId() {
            return this.videoId;
        }

        public final String getVideoProvider() {
            return this.videoProvider;
        }

        public final String getVideoProxyUrl() {
            return this.videoProxyUrl;
        }

        public final String getVideoSecurityLevel() {
            return this.videoSecurityLevel;
        }

        public final String getVideoUri() {
            return this.videoUri;
        }

        public final String getViewPredictionDataUrl() {
            return this.viewPredictionDataUrl;
        }

        public static /* synthetic */ Source copy$default(Source source, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, Map map, int i, Object obj) {
            Map map2 = map;
            String str11 = str10;
            String str12 = str9;
            String str13 = str8;
            String str14 = str7;
            String str15 = str6;
            String str16 = str5;
            String str17 = str4;
            String str18 = str3;
            String str19 = str2;
            String str20 = str;
            if ((i & 1) != 0) {
                str20 = source.videoId;
            }
            if ((i & 2) != 0) {
                str19 = source.videoProvider;
            }
            if ((i & 4) != 0) {
                str18 = source.title;
            }
            if ((i & 8) != 0) {
                str17 = source.videoUri;
            }
            if ((i & 16) != 0) {
                str16 = source.viewPredictionDataUrl;
            }
            if ((i & 32) != 0) {
                str15 = source.videoProxyUrl;
            }
            if ((i & 64) != 0) {
                str14 = source.videoSecurityLevel;
            }
            if ((i & 128) != 0) {
                str13 = source.dashManifest;
            }
            if ((i & AbstractC06960gs.FLAG_TMP_DETACHED) != 0) {
                str12 = source.httpHeader;
            }
            if ((i & AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN) != 0) {
                str11 = source.clientData;
            }
            if ((i & 1024) != 0) {
                map2 = source.subtitleTracks;
            }
            return new Source(str20, str19, str18, str17, str16, str15, str14, str13, str12, str11, map2);
        }

        public /* synthetic */ Source(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, Map map, int i, C0U6 c0u6) {
            this((i & 1) != 0 ? null : str, (i & 2) != 0 ? null : str2, (i & 4) != 0 ? null : str3, (i & 8) != 0 ? null : str4, (i & 16) != 0 ? null : str5, (i & 32) != 0 ? null : str6, (i & 64) != 0 ? null : str7, (i & 128) != 0 ? null : str8, (i & AbstractC06960gs.FLAG_TMP_DETACHED) != 0 ? null : str9, (i & AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN) != 0 ? null : str10, (i & 1024) == 0 ? map : null);
        }

        public Source() {
            this(null, null, null, null, null, null, null, null, null, null, null);
        }
    }

    public final class VideoStatus {
        public static final Companion Companion = new Companion();
        public int bufferedPosition;
        public boolean buffering;
        public int duration;
        public boolean muted;
        public int position;
        public boolean seekable;
        public MediaConstants.VideoPlayerState state;
        public String subtitle;
        public int trackIdx;
        public float volume;

        public VideoStatus(MediaConstants.VideoPlayerState videoPlayerState, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, String str, int i4) {
            C0U5.A04(videoPlayerState, 1);
            this.state = videoPlayerState;
            this.position = i;
            this.duration = i2;
            this.muted = z;
            this.volume = f;
            this.buffering = z2;
            this.seekable = z3;
            this.trackIdx = i3;
            this.subtitle = str;
            this.bufferedPosition = i4;
        }

        public static /* synthetic */ VideoStatus copy$default(VideoStatus videoStatus, MediaConstants.VideoPlayerState videoPlayerState, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, String str, int i4, int i5, Object obj) {
            if ((i5 & 1) != 0) {
                videoPlayerState = videoStatus.state;
            }
            if ((i5 & 2) != 0) {
                i = videoStatus.position;
            }
            if ((i5 & 4) != 0) {
                i2 = videoStatus.duration;
            }
            if ((i5 & 8) != 0) {
                z = videoStatus.muted;
            }
            if ((i5 & 16) != 0) {
                f = videoStatus.volume;
            }
            if ((i5 & 32) != 0) {
                z2 = videoStatus.buffering;
            }
            if ((i5 & 64) != 0) {
                z3 = videoStatus.seekable;
            }
            if ((i5 & 128) != 0) {
                i3 = videoStatus.trackIdx;
            }
            if ((i5 & AbstractC06960gs.FLAG_TMP_DETACHED) != 0) {
                str = videoStatus.subtitle;
            }
            if ((i5 & AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN) != 0) {
                i4 = videoStatus.bufferedPosition;
            }
            return videoStatus.copy(videoPlayerState, i, i2, z, f, z2, z3, i3, str, i4);
        }

        public final MediaConstants.VideoPlayerState component1() {
            return this.state;
        }

        public final int component10() {
            return this.bufferedPosition;
        }

        public final int component2() {
            return this.position;
        }

        public final int component3() {
            return this.duration;
        }

        public final boolean component4() {
            return this.muted;
        }

        public final float component5() {
            return this.volume;
        }

        public final boolean component6() {
            return this.buffering;
        }

        public final boolean component7() {
            return this.seekable;
        }

        public final int component8() {
            return this.trackIdx;
        }

        public final String component9() {
            return this.subtitle;
        }

        public final VideoStatus copy(MediaConstants.VideoPlayerState videoPlayerState, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, String str, int i4) {
            C0U5.A04(videoPlayerState, 0);
            return new VideoStatus(videoPlayerState, i, i2, z, f, z2, z3, i3, str, i4);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof VideoStatus) {
                    VideoStatus videoStatus = (VideoStatus) obj;
                    if (this.state != videoStatus.state || this.position != videoStatus.position || this.duration != videoStatus.duration || this.muted != videoStatus.muted || Float.compare(this.volume, videoStatus.volume) != 0 || this.buffering != videoStatus.buffering || this.seekable != videoStatus.seekable || this.trackIdx != videoStatus.trackIdx || !C0U5.A09(this.subtitle, videoStatus.subtitle) || this.bufferedPosition != videoStatus.bufferedPosition) {
                    }
                }
                return false;
            }
            return true;
        }

        public final void setState(MediaConstants.VideoPlayerState videoPlayerState) {
            C0U5.A04(videoPlayerState, 0);
            this.state = videoPlayerState;
        }

        public final VideoStatus updateFrom(MediaApp.Command command) {
            C0U5.A04(command, 0);
            try {
                Scanner scanner = new Scanner(command.data);
                MediaConstants.VideoPlayerState.Companion companion = MediaConstants.VideoPlayerState.Companion;
                String next = scanner.next();
                C0U5.A01(next);
                this.state = companion.valueFrom(next);
                this.position = scanner.nextInt();
                this.duration = scanner.nextInt();
                this.muted = AnonymousClass000.A1S(scanner.nextInt(), 1);
                this.volume = scanner.nextFloat();
                this.buffering = AnonymousClass000.A1S(scanner.nextInt(), 1);
                this.seekable = scanner.nextInt() == 1;
                this.bufferedPosition = scanner.nextInt();
                this.trackIdx = scanner.nextInt();
                this.subtitle = scanner.next();
                scanner.close();
                return this;
            } catch (RuntimeException e) {
                StringBuilder A0h = AnonymousClass000.A0h("Illegal command: ");
                A0h.append(command);
                A0h.append(";\n ");
                throw new IllegalArgumentException(AnonymousClass000.A0P(e.getMessage(), A0h), e);
            }
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            int hashCode = ((((this.state.hashCode() * 31) + this.position) * 31) + this.duration) * 31;
            boolean z = this.muted;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            int floatToIntBits = (((hashCode + i) * 31) + Float.floatToIntBits(this.volume)) * 31;
            boolean z2 = this.buffering;
            int i2 = z2;
            if (z2 != 0) {
                i2 = 1;
            }
            return ((((((((floatToIntBits + i2) * 31) + (this.seekable ? 1 : 0)) * 31) + this.trackIdx) * 31) + C06910gm.A0C(this.subtitle)) * 31) + this.bufferedPosition;
        }

        public final void setBufferedPosition(int i) {
            this.bufferedPosition = i;
        }

        public final void setBuffering(boolean z) {
            this.buffering = z;
        }

        public final void setDuration(int i) {
            this.duration = i;
        }

        public final void setMuted(boolean z) {
            this.muted = z;
        }

        public final void setPosition(int i) {
            this.position = i;
        }

        public final void setSeekable(boolean z) {
            this.seekable = z;
        }

        public final void setSubtitle(String str) {
            this.subtitle = str;
        }

        public final void setTrackIdx(int i) {
            this.trackIdx = i;
        }

        public final void setVolume(float f) {
            this.volume = f;
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("VideoStatus(state=");
            A0h.append(this.state);
            A0h.append(", position=");
            A0h.append(this.position);
            A0h.append(", duration=");
            A0h.append(this.duration);
            A0h.append(", muted=");
            A0h.append(this.muted);
            A0h.append(", volume=");
            A0h.append(this.volume);
            A0h.append(", buffering=");
            A0h.append(this.buffering);
            A0h.append(", seekable=");
            A0h.append(this.seekable);
            A0h.append(", trackIdx=");
            A0h.append(this.trackIdx);
            A0h.append(", subtitle=");
            A0h.append(this.subtitle);
            A0h.append(", bufferedPosition=");
            A0h.append(this.bufferedPosition);
            return C06910gm.A0o(A0h, ')');
        }

        public final int getBufferedPosition() {
            return this.bufferedPosition;
        }

        public final boolean getBuffering() {
            return this.buffering;
        }

        public final int getDuration() {
            return this.duration;
        }

        public final boolean getMuted() {
            return this.muted;
        }

        public final int getPosition() {
            return this.position;
        }

        public final boolean getSeekable() {
            return this.seekable;
        }

        public final MediaConstants.VideoPlayerState getState() {
            return this.state;
        }

        public final String getSubtitle() {
            return this.subtitle;
        }

        public final int getTrackIdx() {
            return this.trackIdx;
        }

        public final float getVolume() {
            return this.volume;
        }

        public final class Companion {
            public final VideoStatus fromCommand(MediaApp.Command command) {
                C0U5.A04(command, 0);
                VideoStatus videoStatus = new VideoStatus(MediaConstants.VideoPlayerState.Initializing, 0, 0, false, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, false, false, -1, null, 0);
                videoStatus.updateFrom(command);
                return videoStatus;
            }

            public /* synthetic */ Companion(C0U6 c0u6) {
            }

            public Companion() {
            }
        }

        public /* synthetic */ VideoStatus(MediaConstants.VideoPlayerState videoPlayerState, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, String str, int i4, int i5, C0U6 c0u6) {
            this((i5 & 1) != 0 ? MediaConstants.VideoPlayerState.Initializing : videoPlayerState, (i5 & 2) != 0 ? 0 : i, (i5 & 4) != 0 ? 0 : i2, (i5 & 8) != 0 ? false : z, (i5 & 16) != 0 ? BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER : f, (i5 & 32) != 0 ? false : z2, (i5 & 64) != 0 ? false : z3, (i5 & 128) != 0 ? -1 : i3, (i5 & AbstractC06960gs.FLAG_TMP_DETACHED) != 0 ? null : str, (i5 & AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN) == 0 ? i4 : 0);
        }

        public VideoStatus() {
            this(MediaConstants.VideoPlayerState.Initializing, 0, 0, false, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, false, false, -1, null, 0);
        }
    }

    public final void forceProjection(Projections projections) {
        boolean z;
        String str;
        C0U5.A04(projections, 0);
        stop();
        Source source = this.source;
        if (source == null) {
            str = "source";
        } else {
            Options options = this.options;
            if (options == null) {
                str = "options";
            } else {
                float fox_x = projections.getFox_x();
                MediaConstants.VideoFormat format = projections.getFormat();
                Options options2 = new Options(format, projections.getPresentation(), options.startPosition, options.autoPlay, options.yawRotation, fox_x, options.fov_y, options.isSyncMedia, true);
                Param param = this.param;
                if (param != null) {
                    EnvironmentModule environmentModule = this.env;
                    EnvironmentModule.Spec spec = environmentModule.spec;
                    environmentModule.screenSurface(spec.copy(spec.posX, spec.posY, spec.width, spec.height, spec.shape, format.getMode()), true, true);
                    switch (projections.getFormat().getMode()) {
                        case MONO:
                            z = true;
                            break;
                        case LEFT_RIGHT:
                        case TOP_BOTTOM:
                            z = false;
                            break;
                    }
                    param = Param.copy$default(param, null, null, null, null, z, false, null, null, null, 495, null);
                    presentation(projections.getPresentation());
                    play(source, options2, param);
                    return;
                }
                str = "param";
            }
        }
        C0U5.A07(str);
        throw null;
    }

    public final void showSimple(String str) {
        C0U5.A04(str, 0);
        this.isInline = true;
        stop();
        play(new Source(null, null, null, str, null, null, null, null, null, null, null), new Options(null, MediaConstants.VideoPresentationFormat.PF_RECT, 0, true, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 360.0f, 180.0f, false, false), new Param(null, null, null, null, null, true, null, null, "contain"));
    }

    public final void statusChanged(MediaApp.Command command) {
        C0U5.A04(command, 0);
        this.status.updateFrom(command);
    }

    public final /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[EnvironmentModule.StereoMode.values().length];
            try {
                C06910gm.A1C(EnvironmentModule.StereoMode.MONO, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(EnvironmentModule.StereoMode.LEFT_RIGHT, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(EnvironmentModule.StereoMode.TOP_BOTTOM, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[MediaConstants.VideoPresentationFormat.values().length];
            try {
                C06910gm.A1C(MediaConstants.VideoPresentationFormat.PF_SPHERE, iArr2, 1);
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    public /* synthetic */ VideoModule(String str, View view, AndroidPanelLayer androidPanelLayer, FrameCommandChannel frameCommandChannel, boolean z, int i, int i2, C0U6 c0u6) {
        this((i2 & 1) != 0 ? INLINE_VIDEO_SURFACE_NAME : str, view, androidPanelLayer, frameCommandChannel, (i2 & 16) != 0 ? true : z, (i2 & 32) != 0 ? 100 : i);
    }

    public static /* synthetic */ void changeVolume$default(VideoModule videoModule, Float f, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            f = null;
        }
        if ((i & 2) != 0) {
            z = false;
        }
        videoModule.changeVolume(f, z);
    }

    private final void sendOptions(FrameCommandChannel frameCommandChannel, Options options) {
        sendSetParam(frameCommandChannel, "overrideProjectionMetadata", Integer.valueOf(options.overrideProjectionMetadata ? 1 : 0));
        MediaConstants.VideoFormat videoFormat = options.videoFormat;
        sendSetParam(frameCommandChannel, "videoFormat", videoFormat != null ? videoFormat.getStr() : null);
        sendSetParam(frameCommandChannel, "yawRotation", Float.valueOf(options.yawRotation));
        MediaConstants.VideoPresentationFormat videoPresentationFormat = options.videoLayout;
        sendSetParam(frameCommandChannel, "videoLayout", videoPresentationFormat != null ? videoPresentationFormat.getStr() : null);
        if (options.videoLayout == MediaConstants.VideoPresentationFormat.PF_RECT && this.isInline) {
            sendSetParam(frameCommandChannel, "targetLayer", this.targetLayer);
        }
        if (options.isSyncMedia) {
            sendSetParam(frameCommandChannel, "isSyncMedia", "true");
        }
        StringBuilder A0h = AnonymousClass000.A0h("video setParam fov ");
        A0h.append(options.fov_x);
        A0h.append(' ');
        C06910gm.A19(frameCommandChannel, A0h, options.fov_y);
        boolean z = options.autoPlay;
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(z ? "video start play " : "video start pause ");
        frameCommandChannel.sendCommand(C06910gm.A0p(A0e, options.startPosition));
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final void sendParam(FrameCommandChannel frameCommandChannel, Param param) {
        Float f = param.setVolume;
        if (f != null) {
            frameCommandChannel.sendCommand(AnonymousClass000.A0O("video setVolume ", f));
        }
        Integer num = param.selectVideoTrack;
        if (num != null) {
            frameCommandChannel.sendCommand(AnonymousClass000.A0O("video selectVideoTrack ", num));
        }
        String str = param.fitPanel;
        C0U5.A04(str, 0);
        if (str.length() != 0) {
            C0vd c0vd = new C0vd(0, str.length() - 1);
            if (!(c0vd instanceof Collection) || !((Collection) c0vd).isEmpty()) {
                Iterator it = c0vd.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    }
                    char charAt = str.charAt(((AbstractC12000vi) it).A00());
                    if (!Character.isWhitespace(charAt) && !Character.isSpaceChar(charAt)) {
                        frameCommandChannel.sendCommand(C000200j.A0E("video fitPanel ", param.fitPanel));
                        break;
                    }
                }
            }
        }
        Float f2 = param.fadeLevel;
        if (f2 != null) {
            Float f3 = param.fadeSpeed;
            float floatValue = f3 != null ? f3.floatValue() : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
            StringBuilder A0h = AnonymousClass000.A0h("video fade ");
            A0h.append(f2);
            A0h.append(' ');
            C06910gm.A19(frameCommandChannel, A0h, floatValue);
        }
        Boolean bool = param.muted;
        if (bool != null) {
            frameCommandChannel.sendCommand(C000200j.A0E("video ", bool.booleanValue() ? "mute" : "unmute"));
        }
        String str2 = param.subtitle;
        if (str2 != null) {
            frameCommandChannel.sendCommand(str2.length() > 0 ? C000200j.A0E("video selectSubtitle 1 ", str2) : "video selectSubtitle 0");
        }
        Boolean bool2 = param.forceMono;
        boolean z = param.letterbox;
        if (bool2 != null) {
            frameCommandChannel.sendCommand(C000200j.A0C("video forceMono ", bool2.booleanValue() ? 1 : 0));
        }
        frameCommandChannel.sendCommand(C000200j.A0C("video setLetterbox ", z ? 1 : 0));
    }

    private final void sendSetParam(FrameCommandChannel frameCommandChannel, String str, Object obj) {
        if (obj != null) {
            StringBuilder A0h = AnonymousClass000.A0h("video setParam ");
            A0h.append(str);
            A0h.append(' ');
            frameCommandChannel.sendCommand(AnonymousClass000.A0M(obj, A0h));
        }
    }

    private final void sendSource(final FrameCommandChannel frameCommandChannel, Source source) {
        sendSetParam(frameCommandChannel, "videoId", source.videoId);
        sendSetParam(frameCommandChannel, "videoProvider", source.videoProvider);
        sendSetParam(frameCommandChannel, "title", source.title);
        sendSetParam(frameCommandChannel, "videoUri", source.videoUri);
        sendSetParam(frameCommandChannel, "viewPredictionDataUrl", source.viewPredictionDataUrl);
        sendSetParam(frameCommandChannel, "videoProxyUrl", source.videoProxyUrl);
        sendSetParam(frameCommandChannel, "videoSecurityLevel", source.videoSecurityLevel);
        sendSetParam(frameCommandChannel, "httpHeader", source.httpHeader);
        sendSetParam(frameCommandChannel, "clientData", source.clientData);
        String str = source.dashManifest;
        if (str != null) {
            KtLambdaShape1S0000000 ktLambdaShape1S0000000 = new KtLambdaShape1S0000000(0);
            int length = str.length();
            ArrayList A0Q = AnonymousClass001.A0Q((length / MAX_DASH_MANIFEST_CHUNK) + (length % MAX_DASH_MANIFEST_CHUNK == 0 ? 0 : 1));
            int i = 0;
            while (i < length) {
                int i2 = i + MAX_DASH_MANIFEST_CHUNK;
                if (i2 < 0 || i2 > length) {
                    i2 = length;
                }
                A0Q.add(ktLambdaShape1S0000000.invoke(str.subSequence(i, i2)));
                i += MAX_DASH_MANIFEST_CHUNK;
                if (i < 0) {
                    break;
                }
            }
            int i3 = 0;
            for (Object obj : A0Q) {
                int i4 = i3 + 1;
                if (i3 < 0) {
                    throw new ArithmeticException("Index overflow has happened.");
                }
                String str2 = (String) obj;
                StringBuilder A0h = AnonymousClass000.A0h("video setParam ");
                A0h.append(i3 == 0 ? "dashManifest" : "dashManifestExtra");
                A0h.append(' ');
                frameCommandChannel.sendCommand(AnonymousClass000.A0P(str2, A0h));
                i3 = i4;
            }
        }
        Map map = source.subtitleTracks;
        if (map != null) {
            map.forEach(new BiConsumer() { // from class: com.oculus.video.VideoModule$sendSource$2
                @Override // java.util.function.BiConsumer
                public final void accept(String str3, String str4) {
                    C06910gm.A1D(str3, str4);
                    FrameCommandChannel.this.sendCommand(C000200j.A0J("video setParam subtitleTracks ", str4, " application/x-subrip ", str3));
                }
            });
        }
    }

    public final void changeTheaterMode(boolean z) {
        this.useTheaterImmersiveMode = z;
        if (z && isImmersive()) {
            this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
        }
    }

    public final void changeVolume(Float f, boolean z) {
        Param param = this.param;
        if (param != null) {
            Param copy = param.copy(f, param.fadeLevel, param.fadeSpeed, Boolean.valueOf(z), param.forceMono, param.letterbox, param.subtitle, param.selectVideoTrack, param.fitPanel);
            this.param = copy;
            VideoStatus videoStatus = this.status;
            videoStatus.muted = z;
            if (f != null) {
                videoStatus.volume = f.floatValue();
            }
            FrameCommandChannel frameCommandChannel = this.channel;
            if (copy != null) {
                sendParam(frameCommandChannel, copy);
                return;
            }
        }
        C0U5.A07("param");
        throw null;
    }

    public final void controlsVisibility(boolean z) {
        this.env.cursorVisibility(z);
    }

    public final void forceMono(boolean z) {
        Param param = this.param;
        if (param == null) {
            C0U5.A07("param");
            throw null;
        }
        param.forceMono = Boolean.valueOf(z);
        sendParam(this.channel, param);
    }

    public final boolean isImmersive() {
        Options options = this.options;
        if (options != null) {
            return AnonymousClass000.A1W(options.videoLayout, MediaConstants.VideoPresentationFormat.PF_SPHERE);
        }
        C0U5.A07("options");
        throw null;
    }

    public final boolean muted() {
        return this.status.muted;
    }

    public final void pause() {
        this.channel.sendCommand("video pause");
        this.status.setState(MediaConstants.VideoPlayerState.Paused);
    }

    public final C0vY progress() {
        VideoStatus videoStatus = this.status;
        return C0vY.A00(Integer.valueOf(videoStatus.position), videoStatus.duration);
    }

    public final void resize(int i, int i2, int i3, int i4) {
        this.env.resize(i, i2, i3, i4);
    }

    public final void resume() {
        String str;
        if (!C0vC.A00(this.status.state, new MediaConstants.VideoPlayerState[]{MediaConstants.VideoPlayerState.Finished, MediaConstants.VideoPlayerState.Closed})) {
            this.channel.sendCommand("video resume");
            this.status.setState(MediaConstants.VideoPlayerState.Playing);
            return;
        }
        Source source = this.source;
        if (source == null) {
            str = "source";
        } else {
            Options options = this.options;
            if (options == null) {
                str = "options";
            } else {
                Param param = this.param;
                if (param != null) {
                    play(source, options, param);
                    return;
                }
                str = "param";
            }
        }
        C0U5.A07(str);
        throw null;
    }

    public final void seek(int i) {
        if (this.status.seekable) {
            this.channel.sendCommand(C000200j.A0C("video seek ", i));
        }
    }

    public final void skip(int i) {
        VideoStatus videoStatus = this.status;
        seek(Math.min(Math.max(0, videoStatus.position + i), videoStatus.duration));
    }

    public final MediaConstants.VideoPlayerState state() {
        return this.status.state;
    }

    public final void stop() {
        this.channel.sendCommand("video stop");
        presentation(MediaConstants.VideoPresentationFormat.PF_RECT);
        this.status.setState(MediaConstants.VideoPlayerState.Stopped);
    }

    public final void syncDelay(int i) {
        if (i > 0) {
            this.syncDelay = i;
            this.channel.sendCommand(C000200j.A0C("video positionUpdateThreshold ", i));
        }
    }

    public final float volume() {
        return this.status.volume;
    }

    private final void presentation(MediaConstants.VideoPresentationFormat videoPresentationFormat) {
        if (videoPresentationFormat.ordinal() == 8) {
            if (this.useTheaterImmersiveMode) {
                this.env.theaterScreenAction(true, EnvironmentModule.CooperativeState.IMMERSIVE);
            }
            this.env.sceneType(EnvironmentModule.SceneType.BLACK, EnvironmentModule.CooperativeState.EXCLUSIVE);
            this.env.layerVisibility(this.targetLayer, false);
            this.videoView.setVisibility(8);
            return;
        }
        this.env.sceneType(EnvironmentModule.SceneType.CLEARED, EnvironmentModule.CooperativeState.COOPERATIVE);
        EnvironmentModule environmentModule = this.env;
        environmentModule.screenSurface(environmentModule.spec, true, false);
        if (this.useTheaterImmersiveMode) {
            this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
        }
        this.videoView.setVisibility(0);
    }

    public final void destroy() {
        stop();
        this.env.layerVisibility(this.targetLayer, false);
        this.env.cursorVisibility(true);
    }

    public final EnvironmentModule getEnv() {
        return this.env;
    }

    public final void play(Source source, Options options, Param param) {
        C06910gm.A1D(source, options);
        C0U5.A04(param, 2);
        this.source = source;
        this.options = options;
        this.param = param;
        this.channel.sendCommand("video new");
        sendSource(this.channel, source);
        sendParam(this.channel, param);
        sendOptions(this.channel, options);
        syncDelay(this.syncDelay);
    }

    public final class Companion {
        public /* synthetic */ Companion(C0U6 c0u6) {
        }

        public Companion() {
        }
    }

    public VideoModule(String str, View view, AndroidPanelLayer androidPanelLayer, FrameCommandChannel frameCommandChannel, boolean z, int i) {
        C06910gm.A1F(str, view, androidPanelLayer, frameCommandChannel);
        this.targetLayer = str;
        this.videoView = view;
        this.layer = androidPanelLayer;
        this.channel = frameCommandChannel;
        this.useTheaterImmersiveMode = z;
        this.syncDelay = i;
        this.status = new VideoStatus(MediaConstants.VideoPlayerState.Initializing, 0, 0, false, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, false, false, -1, null, 0);
        this.env = new EnvironmentModule(str, androidPanelLayer, frameCommandChannel);
    }

    public final void statusChanged(VideoStatus videoStatus) {
        C0U5.A04(videoStatus, 0);
        this.status = videoStatus;
    }
}
