package com.oculus.video;

import android.view.View;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.video.EnvironmentModule;
import com.oculus.video.MediaApp;
import com.oculus.video.MediaConstants;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.Scanner;
import java.util.function.BiConsumer;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.TuplesKt;
import kotlin.collections.ArraysKt;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VideoModule.kt */
@Metadata
/* loaded from: classes2.dex */
public final class VideoModule {
    public static final int CMD_BUFFER_SIZE = 131072;

    @NotNull
    public static final Companion Companion = new Companion(null);
    public static final int DEFAULT_SELECTED_VIDEO_TRACK_IDX = -1;

    @NotNull
    public static final String DEFAULT_SUBTITLE_FORMAT = "application/x-subrip";

    @NotNull
    public static final String EMPTY = "";

    @NotNull
    public static final String INLINE_VIDEO_SURFACE_NAME = "videos";
    public static final int MAX_DASH_MANIFEST_CHUNK = 114688;

    @NotNull
    private final FrameCommandChannel channel;

    @NotNull
    private final EnvironmentModule env;
    private boolean isInline;

    @NotNull
    private final AndroidPanelLayer layer;
    private Options options;
    private Param param;
    private Source source;

    @NotNull
    private VideoStatus status;
    private int syncDelay;

    @NotNull
    private final String targetLayer;
    private boolean useTheaterImmersiveMode;

    @NotNull
    private final View videoView;

    /* compiled from: VideoModule.kt */
    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[EnvironmentModule.StereoMode.values().length];
            try {
                iArr[EnvironmentModule.StereoMode.MONO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[EnvironmentModule.StereoMode.LEFT_RIGHT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[EnvironmentModule.StereoMode.TOP_BOTTOM.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[MediaConstants.VideoPresentationFormat.values().length];
            try {
                iArr2[MediaConstants.VideoPresentationFormat.PF_SPHERE.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    public VideoModule(@NotNull String targetLayer, @NotNull View videoView, @NotNull AndroidPanelLayer layer, @NotNull FrameCommandChannel channel, boolean z, int i) {
        Intrinsics.checkNotNullParameter(targetLayer, "targetLayer");
        Intrinsics.checkNotNullParameter(videoView, "videoView");
        Intrinsics.checkNotNullParameter(layer, "layer");
        Intrinsics.checkNotNullParameter(channel, "channel");
        this.targetLayer = targetLayer;
        this.videoView = videoView;
        this.layer = layer;
        this.channel = channel;
        this.useTheaterImmersiveMode = z;
        this.syncDelay = i;
        this.status = new VideoStatus(null, 0, 0, false, 0.0f, false, false, 0, null, 0, 1023, null);
        this.env = new EnvironmentModule(this.targetLayer, this.layer, this.channel);
    }

    public /* synthetic */ VideoModule(String str, View view, AndroidPanelLayer androidPanelLayer, FrameCommandChannel frameCommandChannel, boolean z, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this((i2 & 1) != 0 ? INLINE_VIDEO_SURFACE_NAME : str, view, androidPanelLayer, frameCommandChannel, (i2 & 16) != 0 ? true : z, (i2 & 32) != 0 ? 100 : i);
    }

    @NotNull
    public final EnvironmentModule getEnv() {
        return this.env;
    }

    @NotNull
    public final MediaConstants.VideoPlayerState state() {
        return this.status.getState();
    }

    @NotNull
    public final Pair<Integer, Integer> progress() {
        return TuplesKt.to(Integer.valueOf(this.status.getPosition()), Integer.valueOf(this.status.getDuration()));
    }

    public final float volume() {
        return this.status.getVolume();
    }

    public final boolean muted() {
        return this.status.getMuted();
    }

    public final void changeTheaterMode(boolean z) {
        this.useTheaterImmersiveMode = z;
        if (z && isImmersive()) {
            this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void showSimple(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        this.isInline = true;
        stop();
        String str = null;
        String str2 = null;
        play(new Source(null, null, null, uri, null, null, null, str, null, str2, null, 2039, null), new Options(null, MediaConstants.VideoPresentationFormat.PF_RECT, 0, true, 0.0f, 0.0f, 0.0f, false, false, 501, null), new Param(0 == true ? 1 : 0, 0 == true ? 1 : 0, null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, false, str, 0 == true ? 1 : 0, str2, 511, null));
    }

    public final void statusChanged(@NotNull MediaApp.Command command) throws IllegalArgumentException {
        Intrinsics.checkNotNullParameter(command, "command");
        this.status.updateFrom(command);
    }

    public final void statusChanged(@NotNull VideoStatus status) {
        Intrinsics.checkNotNullParameter(status, "status");
        this.status = status;
    }

    public final void play(@NotNull Source source, @NotNull Options options, @NotNull Param param) {
        Intrinsics.checkNotNullParameter(source, "source");
        Intrinsics.checkNotNullParameter(options, "options");
        Intrinsics.checkNotNullParameter(param, "param");
        this.source = source;
        this.options = options;
        this.param = param;
        this.channel.sendCommand("video new");
        sendSource(this.channel, source);
        sendParam(this.channel, param);
        sendOptions(this.channel, options);
        syncDelay(this.syncDelay);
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

    public final void changeVolume(@Nullable Float f, boolean z) {
        Param param;
        Param param2 = this.param;
        Param param3 = null;
        if (param2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("param");
            param = null;
        } else {
            param = param2;
        }
        this.param = Param.copy$default(param, f, null, null, Boolean.valueOf(z), null, false, null, null, null, 502, null);
        this.status.setMuted(z);
        if (f != null) {
            this.status.setVolume(f.floatValue());
        }
        FrameCommandChannel frameCommandChannel = this.channel;
        Param param4 = this.param;
        if (param4 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("param");
        } else {
            param3 = param4;
        }
        sendParam(frameCommandChannel, param3);
    }

    public final void pause() {
        this.channel.sendCommand("video pause");
        this.status.setState(MediaConstants.VideoPlayerState.Paused);
    }

    public final void resume() {
        if (ArraysKt.contains(new MediaConstants.VideoPlayerState[]{MediaConstants.VideoPlayerState.Finished, MediaConstants.VideoPlayerState.Closed}, state())) {
            Source source = this.source;
            Param param = null;
            if (source == null) {
                Intrinsics.throwUninitializedPropertyAccessException("source");
                source = null;
            }
            Options options = this.options;
            if (options == null) {
                Intrinsics.throwUninitializedPropertyAccessException("options");
                options = null;
            }
            Param param2 = this.param;
            if (param2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("param");
            } else {
                param = param2;
            }
            play(source, options, param);
            return;
        }
        this.channel.sendCommand("video resume");
        this.status.setState(MediaConstants.VideoPlayerState.Playing);
    }

    public final void stop() {
        this.channel.sendCommand("video stop");
        presentation(MediaConstants.VideoPresentationFormat.PF_RECT);
        this.status.setState(MediaConstants.VideoPlayerState.Stopped);
    }

    public final void destroy() {
        stop();
        this.env.layerVisibility(this.targetLayer, false);
        this.env.cursorVisibility(true);
    }

    public final void seek(int i) {
        if (this.status.getSeekable()) {
            this.channel.sendCommand("video seek " + i);
        }
    }

    public final void skip(int i) {
        seek(Math.min(Math.max(0, this.status.getPosition() + i), this.status.getDuration()));
    }

    private final void sendSetParam(FrameCommandChannel frameCommandChannel, String str, Object obj) {
        if (obj == null) {
            return;
        }
        frameCommandChannel.sendCommand("video setParam " + str + ' ' + obj);
    }

    private final void sendSource(final FrameCommandChannel frameCommandChannel, Source source) {
        List<String> listChunked;
        sendSetParam(frameCommandChannel, "videoId", source.getVideoId());
        sendSetParam(frameCommandChannel, "videoProvider", source.getVideoProvider());
        sendSetParam(frameCommandChannel, "title", source.getTitle());
        sendSetParam(frameCommandChannel, "videoUri", source.getVideoUri());
        sendSetParam(frameCommandChannel, "viewPredictionDataUrl", source.getViewPredictionDataUrl());
        sendSetParam(frameCommandChannel, "videoProxyUrl", source.getVideoProxyUrl());
        sendSetParam(frameCommandChannel, "videoSecurityLevel", source.getVideoSecurityLevel());
        sendSetParam(frameCommandChannel, "httpHeader", source.getHttpHeader());
        sendSetParam(frameCommandChannel, "clientData", source.getClientData());
        String dashManifest = source.getDashManifest();
        if (dashManifest != null && (listChunked = StringsKt.chunked(dashManifest, MAX_DASH_MANIFEST_CHUNK)) != null) {
            int i = 0;
            for (Object obj : listChunked) {
                int i2 = i + 1;
                if (i < 0) {
                    CollectionsKt.throwIndexOverflow();
                }
                String str = (String) obj;
                StringBuilder sb = new StringBuilder();
                sb.append("video setParam ");
                sb.append(i == 0 ? "dashManifest" : "dashManifestExtra");
                sb.append(' ');
                sb.append(str);
                frameCommandChannel.sendCommand(sb.toString());
                i = i2;
            }
        }
        Map<String, String> subtitleTracks = source.getSubtitleTracks();
        if (subtitleTracks != null) {
            subtitleTracks.forEach(new BiConsumer() { // from class: com.oculus.video.VideoModule.sendSource.2
                @Override // java.util.function.BiConsumer
                public final void accept(@NotNull String url, @NotNull String locale) {
                    Intrinsics.checkNotNullParameter(url, "url");
                    Intrinsics.checkNotNullParameter(locale, "locale");
                    frameCommandChannel.sendCommand("video setParam subtitleTracks " + locale + " application/x-subrip " + url);
                }
            });
        }
    }

    private final void sendOptions(FrameCommandChannel frameCommandChannel, Options options) {
        sendSetParam(frameCommandChannel, "overrideProjectionMetadata", Integer.valueOf(options.getOverrideProjectionMetadata() ? 1 : 0));
        MediaConstants.VideoFormat videoFormat = options.getVideoFormat();
        sendSetParam(frameCommandChannel, "videoFormat", videoFormat != null ? videoFormat.getStr() : null);
        sendSetParam(frameCommandChannel, "yawRotation", Float.valueOf(options.getYawRotation()));
        MediaConstants.VideoPresentationFormat videoLayout = options.getVideoLayout();
        sendSetParam(frameCommandChannel, "videoLayout", videoLayout != null ? videoLayout.getStr() : null);
        if (options.getVideoLayout() == MediaConstants.VideoPresentationFormat.PF_RECT && this.isInline) {
            sendSetParam(frameCommandChannel, "targetLayer", this.targetLayer);
        }
        if (options.isSyncMedia()) {
            sendSetParam(frameCommandChannel, "isSyncMedia", SocialBundleConstants.FB_UPSELL_MUST_INTERACT);
        }
        frameCommandChannel.sendCommand("video setParam fov " + options.getFov_x() + ' ' + options.getFov_y());
        if (options.getAutoPlay()) {
            frameCommandChannel.sendCommand("video start play " + options.getStartPosition());
            return;
        }
        frameCommandChannel.sendCommand("video start pause " + options.getStartPosition());
    }

    private final void sendParam(FrameCommandChannel frameCommandChannel, Param param) {
        if (param.getSetVolume() != null) {
            frameCommandChannel.sendCommand("video setVolume " + param.getSetVolume());
        }
        if (param.getSelectVideoTrack() != null) {
            frameCommandChannel.sendCommand("video selectVideoTrack " + param.getSelectVideoTrack());
        }
        if (!StringsKt.isBlank(param.getFitPanel())) {
            frameCommandChannel.sendCommand("video fitPanel " + param.getFitPanel());
        }
        if (param.getFadeLevel() != null) {
            Float fadeSpeed = param.getFadeSpeed();
            frameCommandChannel.sendCommand("video fade " + param.getFadeLevel() + ' ' + (fadeSpeed != null ? fadeSpeed.floatValue() : 0.0f));
        }
        if (param.getMuted() != null) {
            StringBuilder sb = new StringBuilder();
            sb.append("video ");
            sb.append(param.getMuted().booleanValue() ? "mute" : "unmute");
            frameCommandChannel.sendCommand(sb.toString());
        }
        if (param.getSubtitle() != null) {
            if (param.getSubtitle().length() > 0) {
                frameCommandChannel.sendCommand("video selectSubtitle 1 " + param.getSubtitle());
            } else {
                frameCommandChannel.sendCommand("video selectSubtitle 0");
            }
        }
        Boolean forceMono = param.getForceMono();
        boolean letterbox = param.getLetterbox();
        if (forceMono != null) {
            frameCommandChannel.sendCommand("video forceMono " + (forceMono.booleanValue() ? 1 : 0));
        }
        frameCommandChannel.sendCommand("video setLetterbox " + (letterbox ? 1 : 0));
    }

    public final void forceProjection(@NotNull Projections value) {
        Options options;
        Param paramCopy$default;
        Intrinsics.checkNotNullParameter(value, "value");
        stop();
        Source source = this.source;
        if (source == null) {
            Intrinsics.throwUninitializedPropertyAccessException("source");
            source = null;
        }
        Options options2 = this.options;
        if (options2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("options");
            options = null;
        } else {
            options = options2;
        }
        Options optionsCopy$default = Options.copy$default(options, value.getFormat(), value.getPresentation(), 0, false, 0.0f, value.getFox_x(), 0.0f, false, true, 220, null);
        Param param = this.param;
        if (param == null) {
            Intrinsics.throwUninitializedPropertyAccessException("param");
            paramCopy$default = null;
        } else {
            paramCopy$default = param;
        }
        EnvironmentModule environmentModule = this.env;
        EnvironmentModule.screenSurface$default(environmentModule, EnvironmentModule.Spec.copy$default(environmentModule.spec(), 0, 0, 0, 0, null, value.getFormat().getMode(), 31, null), false, true, 2, null);
        int i = WhenMappings.$EnumSwitchMapping$0[value.getFormat().getMode().ordinal()];
        if (i == 1) {
            paramCopy$default = Param.copy$default(paramCopy$default, null, null, null, null, true, false, null, null, null, 495, null);
        } else if (i == 2 || i == 3) {
            paramCopy$default = Param.copy$default(paramCopy$default, null, null, null, null, false, false, null, null, null, 495, null);
        }
        presentation(value.getPresentation());
        play(source, optionsCopy$default, paramCopy$default);
    }

    private final void presentation(MediaConstants.VideoPresentationFormat videoPresentationFormat) {
        if (WhenMappings.$EnumSwitchMapping$1[videoPresentationFormat.ordinal()] == 1) {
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
        EnvironmentModule.screenSurface$default(environmentModule, environmentModule.spec(), false, false, 6, null);
        if (this.useTheaterImmersiveMode) {
            this.env.theaterScreenAction(false, EnvironmentModule.CooperativeState.IMMERSIVE);
        }
        this.videoView.setVisibility(0);
    }

    public final void syncDelay(int i) {
        if (i <= 0) {
            return;
        }
        this.syncDelay = i;
        this.channel.sendCommand("video positionUpdateThreshold " + i);
    }

    public final void controlsVisibility(boolean z) {
        this.env.cursorVisibility(z);
    }

    public final boolean isImmersive() {
        Options options = this.options;
        if (options == null) {
            Intrinsics.throwUninitializedPropertyAccessException("options");
            options = null;
        }
        return options.getVideoLayout() == MediaConstants.VideoPresentationFormat.PF_SPHERE;
    }

    public final void forceMono(boolean z) {
        Param param = this.param;
        if (param == null) {
            Intrinsics.throwUninitializedPropertyAccessException("param");
            param = null;
        }
        param.setForceMono(Boolean.valueOf(z));
        FrameCommandChannel frameCommandChannel = this.channel;
        Param param2 = this.param;
        if (param2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("param");
            param2 = null;
        }
        sendParam(frameCommandChannel, param2);
    }

    public final void resize(int i, int i2, int i3, int i4) {
        this.env.resize(i, i2, i3, i4);
    }

    /* compiled from: VideoModule.kt */
    @Metadata
    @DataClassGenerate
    public static final class Source {

        @Nullable
        private final String clientData;

        @Nullable
        private final String dashManifest;

        @Nullable
        private final String httpHeader;

        @Nullable
        private final Map<String, String> subtitleTracks;

        @Nullable
        private final String title;

        @Nullable
        private final String videoId;

        @Nullable
        private final String videoProvider;

        @Nullable
        private final String videoProxyUrl;

        @Nullable
        private final String videoSecurityLevel;

        @Nullable
        private final String videoUri;

        @Nullable
        private final String viewPredictionDataUrl;

        public Source() {
            this(null, null, null, null, null, null, null, null, null, null, null, 2047, null);
        }

        @Nullable
        public final String component1() {
            return this.videoId;
        }

        @Nullable
        public final String component10() {
            return this.clientData;
        }

        @Nullable
        public final Map<String, String> component11() {
            return this.subtitleTracks;
        }

        @Nullable
        public final String component2() {
            return this.videoProvider;
        }

        @Nullable
        public final String component3() {
            return this.title;
        }

        @Nullable
        public final String component4() {
            return this.videoUri;
        }

        @Nullable
        public final String component5() {
            return this.viewPredictionDataUrl;
        }

        @Nullable
        public final String component6() {
            return this.videoProxyUrl;
        }

        @Nullable
        public final String component7() {
            return this.videoSecurityLevel;
        }

        @Nullable
        public final String component8() {
            return this.dashManifest;
        }

        @Nullable
        public final String component9() {
            return this.httpHeader;
        }

        @NotNull
        public final Source copy(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9, @Nullable String str10, @Nullable Map<String, String> map) {
            return new Source(str, str2, str3, str4, str5, str6, str7, str8, str9, str10, map);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Source)) {
                return false;
            }
            Source source = (Source) obj;
            return Intrinsics.areEqual(this.videoId, source.videoId) && Intrinsics.areEqual(this.videoProvider, source.videoProvider) && Intrinsics.areEqual(this.title, source.title) && Intrinsics.areEqual(this.videoUri, source.videoUri) && Intrinsics.areEqual(this.viewPredictionDataUrl, source.viewPredictionDataUrl) && Intrinsics.areEqual(this.videoProxyUrl, source.videoProxyUrl) && Intrinsics.areEqual(this.videoSecurityLevel, source.videoSecurityLevel) && Intrinsics.areEqual(this.dashManifest, source.dashManifest) && Intrinsics.areEqual(this.httpHeader, source.httpHeader) && Intrinsics.areEqual(this.clientData, source.clientData) && Intrinsics.areEqual(this.subtitleTracks, source.subtitleTracks);
        }

        public int hashCode() {
            String str = this.videoId;
            int iHashCode = (str == null ? 0 : str.hashCode()) * 31;
            String str2 = this.videoProvider;
            int iHashCode2 = (iHashCode + (str2 == null ? 0 : str2.hashCode())) * 31;
            String str3 = this.title;
            int iHashCode3 = (iHashCode2 + (str3 == null ? 0 : str3.hashCode())) * 31;
            String str4 = this.videoUri;
            int iHashCode4 = (iHashCode3 + (str4 == null ? 0 : str4.hashCode())) * 31;
            String str5 = this.viewPredictionDataUrl;
            int iHashCode5 = (iHashCode4 + (str5 == null ? 0 : str5.hashCode())) * 31;
            String str6 = this.videoProxyUrl;
            int iHashCode6 = (iHashCode5 + (str6 == null ? 0 : str6.hashCode())) * 31;
            String str7 = this.videoSecurityLevel;
            int iHashCode7 = (iHashCode6 + (str7 == null ? 0 : str7.hashCode())) * 31;
            String str8 = this.dashManifest;
            int iHashCode8 = (iHashCode7 + (str8 == null ? 0 : str8.hashCode())) * 31;
            String str9 = this.httpHeader;
            int iHashCode9 = (iHashCode8 + (str9 == null ? 0 : str9.hashCode())) * 31;
            String str10 = this.clientData;
            int iHashCode10 = (iHashCode9 + (str10 == null ? 0 : str10.hashCode())) * 31;
            Map<String, String> map = this.subtitleTracks;
            return iHashCode10 + (map != null ? map.hashCode() : 0);
        }

        @NotNull
        public String toString() {
            return "Source(videoId=" + this.videoId + ", videoProvider=" + this.videoProvider + ", title=" + this.title + ", videoUri=" + this.videoUri + ", viewPredictionDataUrl=" + this.viewPredictionDataUrl + ", videoProxyUrl=" + this.videoProxyUrl + ", videoSecurityLevel=" + this.videoSecurityLevel + ", dashManifest=" + this.dashManifest + ", httpHeader=" + this.httpHeader + ", clientData=" + this.clientData + ", subtitleTracks=" + this.subtitleTracks + ')';
        }

        public Source(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9, @Nullable String str10, @Nullable Map<String, String> map) {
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

        public /* synthetic */ Source(String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, String str10, Map map, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this((i & 1) != 0 ? null : str, (i & 2) != 0 ? null : str2, (i & 4) != 0 ? null : str3, (i & 8) != 0 ? null : str4, (i & 16) != 0 ? null : str5, (i & 32) != 0 ? null : str6, (i & 64) != 0 ? null : str7, (i & 128) != 0 ? null : str8, (i & 256) != 0 ? null : str9, (i & 512) != 0 ? null : str10, (i & 1024) == 0 ? map : null);
        }

        @Nullable
        public final String getVideoId() {
            return this.videoId;
        }

        @Nullable
        public final String getVideoProvider() {
            return this.videoProvider;
        }

        @Nullable
        public final String getTitle() {
            return this.title;
        }

        @Nullable
        public final String getVideoUri() {
            return this.videoUri;
        }

        @Nullable
        public final String getViewPredictionDataUrl() {
            return this.viewPredictionDataUrl;
        }

        @Nullable
        public final String getVideoProxyUrl() {
            return this.videoProxyUrl;
        }

        @Nullable
        public final String getVideoSecurityLevel() {
            return this.videoSecurityLevel;
        }

        @Nullable
        public final String getDashManifest() {
            return this.dashManifest;
        }

        @Nullable
        public final String getHttpHeader() {
            return this.httpHeader;
        }

        @Nullable
        public final String getClientData() {
            return this.clientData;
        }

        @Nullable
        public final Map<String, String> getSubtitleTracks() {
            return this.subtitleTracks;
        }
    }

    /* compiled from: VideoModule.kt */
    @Metadata
    @DataClassGenerate
    public static final class Options {
        private final boolean autoPlay;
        private final float fov_x;
        private final float fov_y;
        private final boolean isSyncMedia;
        private final boolean overrideProjectionMetadata;
        private final int startPosition;

        @Nullable
        private final MediaConstants.VideoFormat videoFormat;

        @Nullable
        private final MediaConstants.VideoPresentationFormat videoLayout;
        private final float yawRotation;

        public Options() {
            this(null, null, 0, false, 0.0f, 0.0f, 0.0f, false, false, 511, null);
        }

        public static /* synthetic */ Options copy$default(Options options, MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3, int i2, Object obj) {
            return options.copy((i2 & 1) != 0 ? options.videoFormat : videoFormat, (i2 & 2) != 0 ? options.videoLayout : videoPresentationFormat, (i2 & 4) != 0 ? options.startPosition : i, (i2 & 8) != 0 ? options.autoPlay : z, (i2 & 16) != 0 ? options.yawRotation : f, (i2 & 32) != 0 ? options.fov_x : f2, (i2 & 64) != 0 ? options.fov_y : f3, (i2 & 128) != 0 ? options.isSyncMedia : z2, (i2 & 256) != 0 ? options.overrideProjectionMetadata : z3);
        }

        @Nullable
        public final MediaConstants.VideoFormat component1() {
            return this.videoFormat;
        }

        @Nullable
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

        @NotNull
        public final Options copy(@Nullable MediaConstants.VideoFormat videoFormat, @Nullable MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3) {
            return new Options(videoFormat, videoPresentationFormat, i, z, f, f2, f3, z2, z3);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Options)) {
                return false;
            }
            Options options = (Options) obj;
            return this.videoFormat == options.videoFormat && this.videoLayout == options.videoLayout && this.startPosition == options.startPosition && this.autoPlay == options.autoPlay && Float.compare(this.yawRotation, options.yawRotation) == 0 && Float.compare(this.fov_x, options.fov_x) == 0 && Float.compare(this.fov_y, options.fov_y) == 0 && this.isSyncMedia == options.isSyncMedia && this.overrideProjectionMetadata == options.overrideProjectionMetadata;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            MediaConstants.VideoFormat videoFormat = this.videoFormat;
            int iHashCode = (videoFormat == null ? 0 : videoFormat.hashCode()) * 31;
            MediaConstants.VideoPresentationFormat videoPresentationFormat = this.videoLayout;
            int iHashCode2 = (((iHashCode + (videoPresentationFormat != null ? videoPresentationFormat.hashCode() : 0)) * 31) + Integer.valueOf(this.startPosition).hashCode()) * 31;
            boolean z = this.autoPlay;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            int iHashCode3 = (((((((iHashCode2 + i) * 31) + Float.valueOf(this.yawRotation).hashCode()) * 31) + Float.valueOf(this.fov_x).hashCode()) * 31) + Float.valueOf(this.fov_y).hashCode()) * 31;
            boolean z2 = this.isSyncMedia;
            int i2 = z2;
            if (z2 != 0) {
                i2 = 1;
            }
            int i3 = (iHashCode3 + i2) * 31;
            boolean z3 = this.overrideProjectionMetadata;
            int i4 = z3;
            if (z3 != 0) {
                i4 = 1;
            }
            return i3 + i4;
        }

        @NotNull
        public String toString() {
            return "Options(videoFormat=" + this.videoFormat + ", videoLayout=" + this.videoLayout + ", startPosition=" + this.startPosition + ", autoPlay=" + this.autoPlay + ", yawRotation=" + this.yawRotation + ", fov_x=" + this.fov_x + ", fov_y=" + this.fov_y + ", isSyncMedia=" + this.isSyncMedia + ", overrideProjectionMetadata=" + this.overrideProjectionMetadata + ')';
        }

        public Options(@Nullable MediaConstants.VideoFormat videoFormat, @Nullable MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3) {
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

        public /* synthetic */ Options(MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, int i, boolean z, float f, float f2, float f3, boolean z2, boolean z3, int i2, DefaultConstructorMarker defaultConstructorMarker) {
            this((i2 & 1) != 0 ? null : videoFormat, (i2 & 2) == 0 ? videoPresentationFormat : null, (i2 & 4) != 0 ? 0 : i, (i2 & 8) != 0 ? true : z, (i2 & 16) != 0 ? 0.0f : f, (i2 & 32) != 0 ? 360.0f : f2, (i2 & 64) != 0 ? 180.0f : f3, (i2 & 128) != 0 ? false : z2, (i2 & 256) == 0 ? z3 : false);
        }

        @Nullable
        public final MediaConstants.VideoFormat getVideoFormat() {
            return this.videoFormat;
        }

        @Nullable
        public final MediaConstants.VideoPresentationFormat getVideoLayout() {
            return this.videoLayout;
        }

        public final int getStartPosition() {
            return this.startPosition;
        }

        public final boolean getAutoPlay() {
            return this.autoPlay;
        }

        public final float getYawRotation() {
            return this.yawRotation;
        }

        public final float getFov_x() {
            return this.fov_x;
        }

        public final float getFov_y() {
            return this.fov_y;
        }

        public final boolean isSyncMedia() {
            return this.isSyncMedia;
        }

        public final boolean getOverrideProjectionMetadata() {
            return this.overrideProjectionMetadata;
        }
    }

    /* compiled from: VideoModule.kt */
    @Metadata
    @DataClassGenerate
    public static final class Param {

        @Nullable
        private final Float fadeLevel;

        @Nullable
        private final Float fadeSpeed;

        @NotNull
        private final String fitPanel;

        @Nullable
        private Boolean forceMono;
        private boolean letterbox;

        @Nullable
        private final Boolean muted;

        @Nullable
        private final Integer selectVideoTrack;

        @Nullable
        private final Float setVolume;

        @Nullable
        private final String subtitle;

        public Param() {
            this(null, null, null, null, null, false, null, null, null, 511, null);
        }

        public static /* synthetic */ Param copy$default(Param param, Float f, Float f2, Float f3, Boolean bool, Boolean bool2, boolean z, String str, Integer num, String str2, int i, Object obj) {
            return param.copy((i & 1) != 0 ? param.setVolume : f, (i & 2) != 0 ? param.fadeLevel : f2, (i & 4) != 0 ? param.fadeSpeed : f3, (i & 8) != 0 ? param.muted : bool, (i & 16) != 0 ? param.forceMono : bool2, (i & 32) != 0 ? param.letterbox : z, (i & 64) != 0 ? param.subtitle : str, (i & 128) != 0 ? param.selectVideoTrack : num, (i & 256) != 0 ? param.fitPanel : str2);
        }

        @Nullable
        public final Float component1() {
            return this.setVolume;
        }

        @Nullable
        public final Float component2() {
            return this.fadeLevel;
        }

        @Nullable
        public final Float component3() {
            return this.fadeSpeed;
        }

        @Nullable
        public final Boolean component4() {
            return this.muted;
        }

        @Nullable
        public final Boolean component5() {
            return this.forceMono;
        }

        public final boolean component6() {
            return this.letterbox;
        }

        @Nullable
        public final String component7() {
            return this.subtitle;
        }

        @Nullable
        public final Integer component8() {
            return this.selectVideoTrack;
        }

        @NotNull
        public final String component9() {
            return this.fitPanel;
        }

        @NotNull
        public final Param copy(@Nullable Float f, @Nullable Float f2, @Nullable Float f3, @Nullable Boolean bool, @Nullable Boolean bool2, boolean z, @Nullable String str, @Nullable Integer num, @NotNull String fitPanel) {
            Intrinsics.checkNotNullParameter(fitPanel, "fitPanel");
            return new Param(f, f2, f3, bool, bool2, z, str, num, fitPanel);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Param)) {
                return false;
            }
            Param param = (Param) obj;
            return Intrinsics.areEqual(this.setVolume, param.setVolume) && Intrinsics.areEqual(this.fadeLevel, param.fadeLevel) && Intrinsics.areEqual(this.fadeSpeed, param.fadeSpeed) && Intrinsics.areEqual(this.muted, param.muted) && Intrinsics.areEqual(this.forceMono, param.forceMono) && this.letterbox == param.letterbox && Intrinsics.areEqual(this.subtitle, param.subtitle) && Intrinsics.areEqual(this.selectVideoTrack, param.selectVideoTrack) && Intrinsics.areEqual(this.fitPanel, param.fitPanel);
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            Float f = this.setVolume;
            int iHashCode = (f == null ? 0 : f.hashCode()) * 31;
            Float f2 = this.fadeLevel;
            int iHashCode2 = (iHashCode + (f2 == null ? 0 : f2.hashCode())) * 31;
            Float f3 = this.fadeSpeed;
            int iHashCode3 = (iHashCode2 + (f3 == null ? 0 : f3.hashCode())) * 31;
            Boolean bool = this.muted;
            int iHashCode4 = (iHashCode3 + (bool == null ? 0 : bool.hashCode())) * 31;
            Boolean bool2 = this.forceMono;
            int iHashCode5 = (iHashCode4 + (bool2 == null ? 0 : bool2.hashCode())) * 31;
            boolean z = this.letterbox;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            int i2 = (iHashCode5 + i) * 31;
            String str = this.subtitle;
            int iHashCode6 = (i2 + (str == null ? 0 : str.hashCode())) * 31;
            Integer num = this.selectVideoTrack;
            return ((iHashCode6 + (num != null ? num.hashCode() : 0)) * 31) + this.fitPanel.hashCode();
        }

        @NotNull
        public String toString() {
            return "Param(setVolume=" + this.setVolume + ", fadeLevel=" + this.fadeLevel + ", fadeSpeed=" + this.fadeSpeed + ", muted=" + this.muted + ", forceMono=" + this.forceMono + ", letterbox=" + this.letterbox + ", subtitle=" + this.subtitle + ", selectVideoTrack=" + this.selectVideoTrack + ", fitPanel=" + this.fitPanel + ')';
        }

        public Param(@Nullable Float f, @Nullable Float f2, @Nullable Float f3, @Nullable Boolean bool, @Nullable Boolean bool2, boolean z, @Nullable String str, @Nullable Integer num, @NotNull String fitPanel) {
            Intrinsics.checkNotNullParameter(fitPanel, "fitPanel");
            this.setVolume = f;
            this.fadeLevel = f2;
            this.fadeSpeed = f3;
            this.muted = bool;
            this.forceMono = bool2;
            this.letterbox = z;
            this.subtitle = str;
            this.selectVideoTrack = num;
            this.fitPanel = fitPanel;
        }

        public /* synthetic */ Param(Float f, Float f2, Float f3, Boolean bool, Boolean bool2, boolean z, String str, Integer num, String str2, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this((i & 1) != 0 ? null : f, (i & 2) != 0 ? null : f2, (i & 4) != 0 ? null : f3, (i & 8) != 0 ? null : bool, (i & 16) != 0 ? null : bool2, (i & 32) != 0 ? true : z, (i & 64) != 0 ? null : str, (i & 128) == 0 ? num : null, (i & 256) != 0 ? "contain" : str2);
        }

        @Nullable
        public final Float getSetVolume() {
            return this.setVolume;
        }

        @Nullable
        public final Float getFadeLevel() {
            return this.fadeLevel;
        }

        @Nullable
        public final Float getFadeSpeed() {
            return this.fadeSpeed;
        }

        @Nullable
        public final Boolean getMuted() {
            return this.muted;
        }

        @Nullable
        public final Boolean getForceMono() {
            return this.forceMono;
        }

        public final void setForceMono(@Nullable Boolean bool) {
            this.forceMono = bool;
        }

        public final boolean getLetterbox() {
            return this.letterbox;
        }

        public final void setLetterbox(boolean z) {
            this.letterbox = z;
        }

        @Nullable
        public final String getSubtitle() {
            return this.subtitle;
        }

        @Nullable
        public final Integer getSelectVideoTrack() {
            return this.selectVideoTrack;
        }

        @NotNull
        public final String getFitPanel() {
            return this.fitPanel;
        }
    }

    /* compiled from: VideoModule.kt */
    @Metadata
    @DataClassGenerate
    public static final class VideoStatus {

        @NotNull
        public static final Companion Companion = new Companion(null);
        private int bufferedPosition;
        private boolean buffering;
        private int duration;
        private boolean muted;
        private int position;
        private boolean seekable;

        @NotNull
        private MediaConstants.VideoPlayerState state;

        @Nullable
        private String subtitle;
        private int trackIdx;
        private float volume;

        public VideoStatus() {
            this(null, 0, 0, false, 0.0f, false, false, 0, null, 0, 1023, null);
        }

        @NotNull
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

        @Nullable
        public final String component9() {
            return this.subtitle;
        }

        @NotNull
        public final VideoStatus copy(@NotNull MediaConstants.VideoPlayerState state, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, @Nullable String str, int i4) {
            Intrinsics.checkNotNullParameter(state, "state");
            return new VideoStatus(state, i, i2, z, f, z2, z3, i3, str, i4);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof VideoStatus)) {
                return false;
            }
            VideoStatus videoStatus = (VideoStatus) obj;
            return this.state == videoStatus.state && this.position == videoStatus.position && this.duration == videoStatus.duration && this.muted == videoStatus.muted && Float.compare(this.volume, videoStatus.volume) == 0 && this.buffering == videoStatus.buffering && this.seekable == videoStatus.seekable && this.trackIdx == videoStatus.trackIdx && Intrinsics.areEqual(this.subtitle, videoStatus.subtitle) && this.bufferedPosition == videoStatus.bufferedPosition;
        }

        /* JADX WARN: Multi-variable type inference failed */
        public int hashCode() {
            int iHashCode = ((((this.state.hashCode() * 31) + Integer.valueOf(this.position).hashCode()) * 31) + Integer.valueOf(this.duration).hashCode()) * 31;
            boolean z = this.muted;
            int i = z;
            if (z != 0) {
                i = 1;
            }
            int iHashCode2 = (((iHashCode + i) * 31) + Float.valueOf(this.volume).hashCode()) * 31;
            boolean z2 = this.buffering;
            int i2 = z2;
            if (z2 != 0) {
                i2 = 1;
            }
            int i3 = (iHashCode2 + i2) * 31;
            boolean z3 = this.seekable;
            int i4 = z3;
            if (z3 != 0) {
                i4 = 1;
            }
            int iHashCode3 = (((i3 + i4) * 31) + Integer.valueOf(this.trackIdx).hashCode()) * 31;
            String str = this.subtitle;
            return ((iHashCode3 + (str == null ? 0 : str.hashCode())) * 31) + Integer.valueOf(this.bufferedPosition).hashCode();
        }

        @NotNull
        public String toString() {
            return "VideoStatus(state=" + this.state + ", position=" + this.position + ", duration=" + this.duration + ", muted=" + this.muted + ", volume=" + this.volume + ", buffering=" + this.buffering + ", seekable=" + this.seekable + ", trackIdx=" + this.trackIdx + ", subtitle=" + this.subtitle + ", bufferedPosition=" + this.bufferedPosition + ')';
        }

        public VideoStatus(@NotNull MediaConstants.VideoPlayerState state, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, @Nullable String str, int i4) {
            Intrinsics.checkNotNullParameter(state, "state");
            this.state = state;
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

        public /* synthetic */ VideoStatus(MediaConstants.VideoPlayerState videoPlayerState, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, String str, int i4, int i5, DefaultConstructorMarker defaultConstructorMarker) {
            this((i5 & 1) != 0 ? MediaConstants.VideoPlayerState.Initializing : videoPlayerState, (i5 & 2) != 0 ? 0 : i, (i5 & 4) != 0 ? 0 : i2, (i5 & 8) != 0 ? false : z, (i5 & 16) != 0 ? 0.0f : f, (i5 & 32) != 0 ? false : z2, (i5 & 64) != 0 ? false : z3, (i5 & 128) != 0 ? -1 : i3, (i5 & 256) != 0 ? null : str, (i5 & 512) == 0 ? i4 : 0);
        }

        @NotNull
        public final MediaConstants.VideoPlayerState getState() {
            return this.state;
        }

        public final void setState(@NotNull MediaConstants.VideoPlayerState videoPlayerState) {
            Intrinsics.checkNotNullParameter(videoPlayerState, "<set-?>");
            this.state = videoPlayerState;
        }

        public final int getPosition() {
            return this.position;
        }

        public final void setPosition(int i) {
            this.position = i;
        }

        public final int getDuration() {
            return this.duration;
        }

        public final void setDuration(int i) {
            this.duration = i;
        }

        public final boolean getMuted() {
            return this.muted;
        }

        public final void setMuted(boolean z) {
            this.muted = z;
        }

        public final float getVolume() {
            return this.volume;
        }

        public final void setVolume(float f) {
            this.volume = f;
        }

        public final boolean getBuffering() {
            return this.buffering;
        }

        public final void setBuffering(boolean z) {
            this.buffering = z;
        }

        public final boolean getSeekable() {
            return this.seekable;
        }

        public final void setSeekable(boolean z) {
            this.seekable = z;
        }

        public final int getTrackIdx() {
            return this.trackIdx;
        }

        public final void setTrackIdx(int i) {
            this.trackIdx = i;
        }

        @Nullable
        public final String getSubtitle() {
            return this.subtitle;
        }

        public final void setSubtitle(@Nullable String str) {
            this.subtitle = str;
        }

        public final int getBufferedPosition() {
            return this.bufferedPosition;
        }

        public final void setBufferedPosition(int i) {
            this.bufferedPosition = i;
        }

        @NotNull
        public final VideoStatus updateFrom(@NotNull MediaApp.Command command) throws IllegalArgumentException {
            Intrinsics.checkNotNullParameter(command, "command");
            try {
                Scanner scanner = new Scanner(command.getData());
                MediaConstants.VideoPlayerState.Companion companion = MediaConstants.VideoPlayerState.Companion;
                String next = scanner.next();
                Intrinsics.checkNotNullExpressionValue(next, "s.next()");
                this.state = companion.valueFrom(next);
                this.position = scanner.nextInt();
                this.duration = scanner.nextInt();
                this.muted = scanner.nextInt() == 1;
                this.volume = scanner.nextFloat();
                this.buffering = scanner.nextInt() == 1;
                this.seekable = scanner.nextInt() == 1;
                this.bufferedPosition = scanner.nextInt();
                this.trackIdx = scanner.nextInt();
                this.subtitle = scanner.next();
                scanner.close();
                return this;
            } catch (RuntimeException e) {
                throw new IllegalArgumentException("Illegal command: " + command + ";\n " + e.getMessage(), e);
            }
        }

        /* compiled from: VideoModule.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @NotNull
            public final VideoStatus fromCommand(@NotNull MediaApp.Command command) throws IllegalArgumentException {
                Intrinsics.checkNotNullParameter(command, "command");
                return new VideoStatus(null, 0, 0, false, 0.0f, false, false, 0, null, 0, 1023, null).updateFrom(command);
            }
        }
    }

    /* compiled from: VideoModule.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'P_3DLR' uses external variables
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
    /* compiled from: VideoModule.kt */
    @Metadata
    public static final class Projections {
        public static final Projections P_360_2D;
        public static final Projections P_360_3D;
        public static final Projections P_3DLR;
        public static final Projections P_3DTB;

        @NotNull
        private static final List<MediaConstants.Projection> supportedProjections;

        @NotNull
        private final MediaConstants.VideoFormat format;
        private final float fox_x;

        @NotNull
        private final MediaConstants.VideoPresentationFormat presentation;

        @NotNull
        private final MediaConstants.Projection projection;
        public static final Projections P_2D = new Projections("P_2D", 0, MediaConstants.Projection.P_2D, MediaConstants.VideoFormat.VT_2D, MediaConstants.VideoPresentationFormat.PF_RECT, 0.0f, 8, null);
        public static final Projections P_180_2D = new Projections("P_180_2D", 5, MediaConstants.Projection.P_180_2D, MediaConstants.VideoFormat.VT_2D, MediaConstants.VideoPresentationFormat.PF_SPHERE, 180.0f);
        public static final Projections P_180_3D = new Projections("P_180_3D", 6, MediaConstants.Projection.P_180_3D, MediaConstants.VideoFormat.VT_LEFT_RIGHT_3D, MediaConstants.VideoPresentationFormat.PF_SPHERE, 180.0f);
        private static final /* synthetic */ Projections[] $VALUES = $values();

        @NotNull
        public static final Companion Companion = new Companion(null);

        private static final /* synthetic */ Projections[] $values() {
            return new Projections[]{P_2D, P_3DLR, P_3DTB, P_360_2D, P_360_3D, P_180_2D, P_180_3D};
        }

        public static Projections valueOf(String str) {
            return (Projections) Enum.valueOf(Projections.class, str);
        }

        public static Projections[] values() {
            return (Projections[]) $VALUES.clone();
        }

        private Projections(String str, int i, MediaConstants.Projection projection, MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, float f) {
            this.projection = projection;
            this.format = videoFormat;
            this.presentation = videoPresentationFormat;
            this.fox_x = f;
        }

        /* synthetic */ Projections(String str, int i, MediaConstants.Projection projection, MediaConstants.VideoFormat videoFormat, MediaConstants.VideoPresentationFormat videoPresentationFormat, float f, int i2, DefaultConstructorMarker defaultConstructorMarker) {
            this(str, i, projection, videoFormat, videoPresentationFormat, (i2 & 8) != 0 ? 360.0f : f);
        }

        @NotNull
        public final MediaConstants.Projection getProjection() {
            return this.projection;
        }

        @NotNull
        public final MediaConstants.VideoFormat getFormat() {
            return this.format;
        }

        @NotNull
        public final MediaConstants.VideoPresentationFormat getPresentation() {
            return this.presentation;
        }

        public final float getFox_x() {
            return this.fox_x;
        }

        static {
            float f = 0.0f;
            int i = 8;
            DefaultConstructorMarker defaultConstructorMarker = null;
            P_3DLR = new Projections("P_3DLR", 1, MediaConstants.Projection.P_3D_LR, MediaConstants.VideoFormat.VT_LEFT_RIGHT_3D, MediaConstants.VideoPresentationFormat.PF_RECT, f, i, defaultConstructorMarker);
            float f2 = 0.0f;
            int i2 = 8;
            DefaultConstructorMarker defaultConstructorMarker2 = null;
            P_3DTB = new Projections("P_3DTB", 2, MediaConstants.Projection.P_3D_TB, MediaConstants.VideoFormat.VT_TOP_BOTTOM_3D, MediaConstants.VideoPresentationFormat.PF_RECT, f2, i2, defaultConstructorMarker2);
            P_360_2D = new Projections("P_360_2D", 3, MediaConstants.Projection.P_360_2D, MediaConstants.VideoFormat.VT_2D, MediaConstants.VideoPresentationFormat.PF_SPHERE, f, i, defaultConstructorMarker);
            P_360_3D = new Projections("P_360_3D", 4, MediaConstants.Projection.P_360_3D, MediaConstants.VideoFormat.VT_TOP_BOTTOM_3D, MediaConstants.VideoPresentationFormat.PF_SPHERE, f2, i2, defaultConstructorMarker2);
            Projections[] projectionsArrValues = values();
            ArrayList arrayList = new ArrayList(projectionsArrValues.length);
            for (Projections projections : projectionsArrValues) {
                arrayList.add(projections.projection);
            }
            supportedProjections = arrayList;
        }

        /* compiled from: VideoModule.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            @NotNull
            public final List<MediaConstants.Projection> getSupportedProjections() {
                return Projections.supportedProjections;
            }

            @Nullable
            public final Projections valueFrom(@NotNull MediaConstants.Projection projection) {
                Intrinsics.checkNotNullParameter(projection, "projection");
                for (Projections projections : Projections.values()) {
                    if (projections.getProjection() == projection) {
                        return projections;
                    }
                }
                return null;
            }

            @Nullable
            public final Projections valueFrom(@NotNull MediaConstants.VideoFormat format, @NotNull MediaConstants.VideoPresentationFormat presentation) {
                Intrinsics.checkNotNullParameter(format, "format");
                Intrinsics.checkNotNullParameter(presentation, "presentation");
                for (Projections projections : Projections.values()) {
                    if (projections.getFormat() == format && projections.getPresentation() == presentation) {
                        return projections;
                    }
                }
                return null;
            }
        }
    }
}
