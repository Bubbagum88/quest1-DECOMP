package com.google.android.exoplayer2.video;

import android.annotation.TargetApi;
import android.content.Context;
import android.graphics.Point;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Build;
import android.os.Handler;
import android.os.SystemClock;
import android.view.Surface;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter;
import com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.google.android.exoplayer2.mediacodec.MediaCodecInfo;
import com.google.android.exoplayer2.mediacodec.MediaCodecRenderer;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.google.android.exoplayer2.mediacodec.MediaFormatUtil;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.TraceUtil;
import com.google.android.exoplayer2.util.Util;
import com.google.android.exoplayer2.video.VideoFrameReleaseTimeHelper;
import com.google.android.exoplayer2.video.VideoRendererEventListener;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class MediaCodecVideoRenderer extends MediaCodecRenderer {
    private static final int[] STANDARD_LONG_EDGE_VIDEO_PX = {1920, 1600, 1440, 1280, 960, 854, 640, 540, 480};
    private static boolean deviceNeedsSetOutputSurfaceWorkaround;
    private static boolean evaluatedDeviceNeedsSetOutputSurfaceWorkaround;
    private boolean allowInvalidSurface;
    private final long allowedJoiningTimeMs;
    private int buffersInCodecCount;
    private CodecMaxValues codecMaxValues;
    private boolean codecNeedsFlushWorkaroundWhenSetSurface;
    private boolean codecNeedsSetOutputSurfaceWorkaround;
    private int consecutiveDroppedFrameCount;
    private final Context context;
    private int currentHeight;
    private MediaFormat currentMediaFormat;
    private float currentPixelWidthHeightRatio;
    private int currentUnappliedRotationDegrees;
    private int currentWidth;
    private boolean decoderPerfReported;
    private final boolean deviceNeedsAutoFrcWorkaround;
    private long droppedFrameAccumulationStartTimeMs;
    private int droppedFrames;
    private Surface dummySurface;
    private final VideoRendererEventListener.EventDispatcher eventDispatcher;
    private long firstCaughtRenderErrorTimeMs;
    private VideoFrameMetadataListener frameMetadataListener;
    private final VideoFrameReleaseTimeHelper frameReleaseTimeHelper;
    private boolean ignoreEmptyProfileLevels;
    private long initialPositionUs;
    private boolean isDummySurfaceEnabled;
    private boolean isExo2AggresiveMicrostallFixEnabled;
    private long joiningDeadlineMs;
    private int lastCapturedPositionMs;
    private int lastCapturedPresentationGapMs;
    private long lastInputTimeUs;
    private long lastRenderTimeUs;
    private long lastSurfaceSetTime;
    private final int maxDroppedFramesToNotify;
    private Object mediaCodecAdapterSetting;
    private long outputStreamOffsetUs;
    private int pendingOutputStreamOffsetCount;
    private final long[] pendingOutputStreamOffsetsUs;
    private final long[] pendingOutputStreamSwitchTimesUs;
    private float pendingPixelWidthHeightRatio;
    private int pendingRotationDegrees;
    private final int renderRetryTimeMs;
    private boolean renderedFirstFrame;
    private int reportedHeight;
    private float reportedPixelWidthHeightRatio;
    private int reportedUnappliedRotationDegrees;
    private int reportedWidth;
    private int scalingMode;
    private Surface surface;
    private boolean tunneling;
    private int tunnelingAudioSessionId;
    OnFrameRenderedListenerV23 tunnelingOnFrameRenderedListener;
    private boolean useOutputSurfaceWorkaround;

    private static boolean isBufferLate(long j) {
        return j < -30000;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final boolean isVideo() {
        return true;
    }

    public MediaCodecVideoRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, long j, boolean z, DrmSessionManager drmSessionManager, boolean z2, Handler handler, VideoRendererEventListener videoRendererEventListener, int i, boolean z3, boolean z4, boolean z5, int i2, int i3, int i4, boolean z6) {
        this(context, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, j, drmSessionManager, z2, true, handler, videoRendererEventListener, i, i2, i3, i4);
        this.isDummySurfaceEnabled = z3;
        this.allowInvalidSurface = false;
        this.isExo2AggresiveMicrostallFixEnabled = z4;
        this.ignoreEmptyProfileLevels = z5;
        this.useOutputSurfaceWorkaround = z6;
    }

    public MediaCodecVideoRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, long j, boolean z, DrmSessionManager drmSessionManager, boolean z2, Handler handler, VideoRendererEventListener videoRendererEventListener, int i, boolean z3, boolean z4, boolean z5, int i2, int i3, int i4, boolean z6, Object obj, boolean z7) {
        this(context, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, j, drmSessionManager, true, true, handler, videoRendererEventListener, 0, i2, i3, i4);
        this.isDummySurfaceEnabled = z3;
        this.allowInvalidSurface = false;
        this.isExo2AggresiveMicrostallFixEnabled = z4;
        this.ignoreEmptyProfileLevels = z5;
        this.useOutputSurfaceWorkaround = z6;
        this.mediaCodecAdapterSetting = obj;
        this.useDav1dMediaCodecForAV1 = z7;
    }

    public MediaCodecVideoRenderer(Context context, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, long j, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, boolean z2, Handler handler, VideoRendererEventListener videoRendererEventListener, int i, int i2, int i3, int i4) {
        super(2, mediaCodecSetting, mediaCodecRendererMetaParameters, mediaCodecSelector, drmSessionManager, z, z2, i2, i3);
        this.isDummySurfaceEnabled = true;
        this.allowInvalidSurface = true;
        boolean z3 = false;
        this.isExo2AggresiveMicrostallFixEnabled = false;
        this.firstCaughtRenderErrorTimeMs = -9223372036854775807L;
        this.ignoreEmptyProfileLevels = false;
        this.useOutputSurfaceWorkaround = false;
        this.decoderPerfReported = false;
        this.allowedJoiningTimeMs = j;
        this.maxDroppedFramesToNotify = i;
        this.context = context.getApplicationContext();
        this.renderRetryTimeMs = i4;
        this.frameReleaseTimeHelper = new VideoFrameReleaseTimeHelper(context);
        this.eventDispatcher = new VideoRendererEventListener.EventDispatcher(handler, videoRendererEventListener);
        this.deviceNeedsAutoFrcWorkaround = Util.SDK_INT <= 22 && "foster".equals(Util.DEVICE) && "NVIDIA".equals(Util.MANUFACTURER);
        if (Util.SDK_INT == 29 && Util.MODEL.startsWith("Pixel ")) {
            z3 = true;
        }
        this.codecNeedsFlushWorkaroundWhenSetSurface = z3;
        this.pendingOutputStreamOffsetsUs = new long[10];
        this.pendingOutputStreamSwitchTimesUs = new long[10];
        this.outputStreamOffsetUs = -9223372036854775807L;
        this.lastInputTimeUs = -9223372036854775807L;
        this.joiningDeadlineMs = -9223372036854775807L;
        this.currentWidth = -1;
        this.currentHeight = -1;
        this.currentPixelWidthHeightRatio = -1.0f;
        this.pendingPixelWidthHeightRatio = -1.0f;
        this.scalingMode = 1;
        clearReportedVideoSize();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final int supportsFormat(MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, Format format) throws MediaCodecUtil.DecoderQueryException {
        if (isDav1dMediaCodecAV1(format)) {
            return 20;
        }
        return rendererSupportsFormat(mediaCodecSelector, drmSessionManager, format, this.ignoreEmptyProfileLevels);
    }

    public static int rendererSupportsFormat(MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, Format format, boolean z) throws MediaCodecUtil.DecoderQueryException {
        boolean z2;
        if (!MimeTypes.isVideo(format.sampleMimeType)) {
            return 0;
        }
        DrmInitData drmInitData = format.drmInitData;
        if (drmInitData != null) {
            z2 = false;
            for (int i = 0; i < drmInitData.schemeDataCount; i++) {
                z2 |= drmInitData.schemeDatas[i].requiresSecureDecryption;
            }
        } else {
            z2 = false;
        }
        List<MediaCodecInfo> decoderInfos = mediaCodecSelector.getDecoderInfos(format.sampleMimeType, z2, false);
        if (decoderInfos.isEmpty()) {
            return (!z2 || mediaCodecSelector.getDecoderInfos(format.sampleMimeType, false, false).isEmpty()) ? 1 : 2;
        }
        if (!supportsFormatDrm(drmSessionManager, drmInitData)) {
            return 2;
        }
        MediaCodecInfo mediaCodecInfo = decoderInfos.get(0);
        boolean zIsCodecSupported = mediaCodecInfo.isCodecSupported(format, z);
        if (zIsCodecSupported && format.width > 0 && format.height > 0) {
            if (Util.SDK_INT >= 21) {
                zIsCodecSupported = mediaCodecInfo.isVideoSizeAndRateSupportedV21(format.width, format.height, format.frameRate);
            } else {
                zIsCodecSupported = format.width * format.height <= MediaCodecUtil.maxH264DecodableFrameSize();
                if (!zIsCodecSupported) {
                    Log.d("MediaCodecVideoRenderer", "FalseCheck [legacyFrameSize, " + format.width + "x" + format.height + "] [" + Util.DEVICE_DEBUG_INFO + "]");
                }
            }
        }
        return (zIsCodecSupported ? 4 : 3) | (mediaCodecInfo.adaptive ? 16 : 8) | (mediaCodecInfo.tunneling ? 32 : 0);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final List<MediaCodecInfo> getDecoderInfos(MediaCodecSelector mediaCodecSelector, Format format, boolean z) throws MediaCodecUtil.DecoderQueryException {
        String str = format.sampleMimeType;
        if (str == null) {
            return Collections.emptyList();
        }
        return Collections.unmodifiableList(mediaCodecSelector.getDecoderInfos(str, z, false));
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onEnabled(boolean z) throws ExoPlaybackException {
        super.onEnabled(z);
        this.tunnelingAudioSessionId = getConfiguration().tunnelingAudioSessionId;
        this.tunneling = this.tunnelingAudioSessionId != 0;
        this.eventDispatcher.enabled(this.decoderCounters);
        VideoFrameReleaseTimeHelper videoFrameReleaseTimeHelper = this.frameReleaseTimeHelper;
        videoFrameReleaseTimeHelper.haveSync = false;
        if (videoFrameReleaseTimeHelper.windowManager != null) {
            videoFrameReleaseTimeHelper.vsyncSampler.handler.sendEmptyMessage(1);
            if (videoFrameReleaseTimeHelper.displayListener != null) {
                VideoFrameReleaseTimeHelper.DefaultDisplayListener defaultDisplayListener = videoFrameReleaseTimeHelper.displayListener;
                defaultDisplayListener.displayManager.registerDisplayListener(defaultDisplayListener, null);
            }
            videoFrameReleaseTimeHelper.updateDefaultDisplayRefreshRateParams();
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onStreamChanged(Format[] formatArr, long j) throws ExoPlaybackException {
        if (this.outputStreamOffsetUs == -9223372036854775807L) {
            this.outputStreamOffsetUs = j;
        } else {
            int i = this.pendingOutputStreamOffsetCount;
            if (i == this.pendingOutputStreamOffsetsUs.length) {
                Log.w("MediaCodecVideoRenderer", "Too many stream changes, so dropping offset: " + this.pendingOutputStreamOffsetsUs[this.pendingOutputStreamOffsetCount - 1]);
            } else {
                this.pendingOutputStreamOffsetCount = i + 1;
            }
            long[] jArr = this.pendingOutputStreamOffsetsUs;
            int i2 = this.pendingOutputStreamOffsetCount;
            jArr[i2 - 1] = j;
            this.pendingOutputStreamSwitchTimesUs[i2 - 1] = this.lastInputTimeUs;
        }
        super.onStreamChanged(formatArr, j);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) throws ExoPlaybackException {
        super.onPositionReset(j, z);
        clearRenderedFirstFrame();
        this.initialPositionUs = -9223372036854775807L;
        this.consecutiveDroppedFrameCount = 0;
        this.lastInputTimeUs = -9223372036854775807L;
        this.lastCapturedPositionMs = 0;
        this.lastCapturedPresentationGapMs = 0;
        int i = this.pendingOutputStreamOffsetCount;
        if (i != 0) {
            this.outputStreamOffsetUs = this.pendingOutputStreamOffsetsUs[i - 1];
            this.pendingOutputStreamOffsetCount = 0;
        }
        if (z) {
            setJoiningDeadlineMs();
        } else {
            this.joiningDeadlineMs = -9223372036854775807L;
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.Renderer
    public final boolean isReady() {
        Surface surface;
        Surface surface2;
        if (super.isReady() && !this.renderedFirstFrame && (((surface2 = this.dummySurface) == null || this.surface != surface2) && getCodec() != null && !this.tunneling)) {
            this.startStallReason = HeroExoUtil.StartStallReason.SURFACE_NOT_READY;
        }
        if (super.isReady() && (this.renderedFirstFrame || (((surface = this.dummySurface) != null && this.surface == surface) || getCodec() == null || this.tunneling))) {
            this.joiningDeadlineMs = -9223372036854775807L;
            return true;
        }
        if (this.joiningDeadlineMs == -9223372036854775807L) {
            return false;
        }
        if (SystemClock.elapsedRealtime() < this.joiningDeadlineMs) {
            return true;
        }
        this.joiningDeadlineMs = -9223372036854775807L;
        return false;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        super.onStarted();
        this.droppedFrames = 0;
        this.lastCapturedPositionMs = 0;
        this.lastCapturedPresentationGapMs = 0;
        this.droppedFrameAccumulationStartTimeMs = SystemClock.elapsedRealtime();
        this.lastRenderTimeUs = SystemClock.elapsedRealtime() * 1000;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        this.joiningDeadlineMs = -9223372036854775807L;
        maybeNotifyDroppedFrames();
        super.onStopped();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer, com.google.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        this.currentWidth = -1;
        this.currentHeight = -1;
        this.currentPixelWidthHeightRatio = -1.0f;
        this.pendingPixelWidthHeightRatio = -1.0f;
        this.outputStreamOffsetUs = -9223372036854775807L;
        this.lastInputTimeUs = -9223372036854775807L;
        this.pendingOutputStreamOffsetCount = 0;
        clearReportedVideoSize();
        clearRenderedFirstFrame();
        VideoFrameReleaseTimeHelper videoFrameReleaseTimeHelper = this.frameReleaseTimeHelper;
        if (videoFrameReleaseTimeHelper.windowManager != null) {
            if (videoFrameReleaseTimeHelper.displayListener != null) {
                VideoFrameReleaseTimeHelper.DefaultDisplayListener defaultDisplayListener = videoFrameReleaseTimeHelper.displayListener;
                defaultDisplayListener.displayManager.unregisterDisplayListener(defaultDisplayListener);
            }
            videoFrameReleaseTimeHelper.vsyncSampler.handler.sendEmptyMessage(2);
        }
        this.tunnelingOnFrameRenderedListener = null;
        this.tunneling = false;
        this.lastCapturedPositionMs = 0;
        this.lastCapturedPresentationGapMs = 0;
        try {
            super.onDisabled();
        } finally {
            this.eventDispatcher.disabled(this.decoderCounters);
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i != 1) {
            if (i != 4) {
                if (i == 7) {
                    this.frameMetadataListener = (VideoFrameMetadataListener) obj;
                    return;
                } else {
                    super.handleMessage(i, obj);
                    return;
                }
            }
            this.scalingMode = ((Integer) obj).intValue();
            MediaCodecAdapter codec = getCodec();
            if (codec != null) {
                codec.setVideoScalingMode(this.scalingMode);
                return;
            }
            return;
        }
        Surface surface = (Surface) obj;
        if (surface == null) {
            Surface surface2 = this.dummySurface;
            if (surface2 != null) {
                surface = surface2;
            } else {
                MediaCodecInfo codecInfo = getCodecInfo();
                if (codecInfo != null && shouldUseDummySurface(codecInfo)) {
                    this.dummySurface = DummySurface.newInstanceV17(this.context, codecInfo.secure);
                    surface = this.dummySurface;
                }
            }
        }
        if (this.surface != surface) {
            this.surface = surface;
            this.lastSurfaceSetTime = SystemClock.elapsedRealtime();
            int state = getState();
            boolean z = this.isExo2AggresiveMicrostallFixEnabled && isReady();
            if (state == 1 || state == 2) {
                MediaCodecAdapter codec2 = getCodec();
                if (Util.SDK_INT < 23 || codec2 == null || surface == null || this.codecNeedsSetOutputSurfaceWorkaround) {
                    releaseCodec();
                    maybeInitCodec();
                } else {
                    codec2.setOutputSurface(surface);
                }
            }
            if (surface != null && surface != this.dummySurface) {
                maybeRenotifyVideoSizeChanged();
                clearRenderedFirstFrame();
                if (state == 2 || z) {
                    setJoiningDeadlineMs();
                    return;
                }
                return;
            }
            clearReportedVideoSize();
            clearRenderedFirstFrame();
            return;
        }
        if (surface == null || surface == this.dummySurface) {
            return;
        }
        maybeRenotifyVideoSizeChanged();
        if (this.renderedFirstFrame) {
            this.eventDispatcher.renderedFirstFrame(this.surface);
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final boolean codecNeedsFlushWorkaroundWhenSetSurface() {
        return this.codecNeedsFlushWorkaroundWhenSetSurface && SystemClock.elapsedRealtime() - this.lastSurfaceSetTime < 500;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final boolean shouldInitCodec(MediaCodecInfo mediaCodecInfo) {
        Surface surface = this.surface;
        return (surface != null && (this.allowInvalidSurface || surface.isValid())) || shouldUseDummySurface(mediaCodecInfo);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void configureCodec(MediaCodecInfo mediaCodecInfo, MediaCodecAdapter mediaCodecAdapter, Format format, MediaCryptoAdapter mediaCryptoAdapter) throws MediaCodecUtil.DecoderQueryException {
        CodecMaxValues codecMaxValues;
        Format[] streamFormats = getStreamFormats();
        int i = format.width;
        int i2 = format.height;
        int maxInputSize = getMaxInputSize(format);
        byte b = 0;
        if (streamFormats.length == 1) {
            codecMaxValues = new CodecMaxValues(i, i2, maxInputSize);
        } else {
            int iMax = i2;
            int iMax2 = maxInputSize;
            boolean z = false;
            int iMax3 = i;
            for (Format format2 : streamFormats) {
                if (areAdaptationCompatible(mediaCodecInfo.adaptive, format, format2)) {
                    z |= format2.width == -1 || format2.height == -1;
                    iMax3 = Math.max(iMax3, format2.width);
                    iMax = Math.max(iMax, format2.height);
                    iMax2 = Math.max(iMax2, getMaxInputSize(format2));
                }
            }
            if (z) {
                Log.w("MediaCodecVideoRenderer", "Resolutions unknown. Codec max resolution: " + iMax3 + "x" + iMax);
                Point codecMaxSize = getCodecMaxSize(mediaCodecInfo, format);
                if (codecMaxSize != null) {
                    iMax3 = Math.max(iMax3, codecMaxSize.x);
                    iMax = Math.max(iMax, codecMaxSize.y);
                    iMax2 = Math.max(iMax2, getMaxInputSize(format.sampleMimeType, iMax3, iMax));
                    Log.w("MediaCodecVideoRenderer", "Codec max resolution adjusted to: " + iMax3 + "x" + iMax);
                }
            }
            codecMaxValues = new CodecMaxValues(iMax3, iMax, iMax2);
        }
        this.codecMaxValues = codecMaxValues;
        CodecMaxValues codecMaxValues2 = this.codecMaxValues;
        boolean z2 = this.deviceNeedsAutoFrcWorkaround;
        int i3 = this.tunnelingAudioSessionId;
        MediaFormat mediaFormat = new MediaFormat();
        mediaFormat.setString("mime", format.sampleMimeType);
        mediaFormat.setInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, format.width);
        mediaFormat.setInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, format.height);
        MediaFormatUtil.setCsdBuffers(mediaFormat, format.initializationData);
        MediaFormatUtil.maybeSetFloat(mediaFormat, "frame-rate", format.frameRate);
        MediaFormatUtil.maybeSetInteger(mediaFormat, "rotation-degrees", format.rotationDegrees);
        MediaFormatUtil.maybeSetColorInfo(mediaFormat, format.colorInfo);
        mediaFormat.setInteger("max-width", codecMaxValues2.width);
        mediaFormat.setInteger("max-height", codecMaxValues2.height);
        MediaFormatUtil.maybeSetInteger(mediaFormat, "max-input-size", codecMaxValues2.inputSize);
        if (Util.SDK_INT >= 23) {
            mediaFormat.setInteger("priority", 0);
        }
        if (z2) {
            mediaFormat.setInteger("auto-frc", 0);
        }
        if (i3 != 0) {
            mediaFormat.setFeatureEnabled("tunneled-playback", true);
            mediaFormat.setInteger("audio-session-id", i3);
        }
        if (this.surface == null) {
            Assertions.checkState(shouldUseDummySurface(mediaCodecInfo));
            if (this.dummySurface == null) {
                this.dummySurface = DummySurface.newInstanceV17(this.context, mediaCodecInfo.secure);
            }
            this.surface = this.dummySurface;
        }
        if ((Util.SDK_INT >= 30 || this.mediaCodecSetting.enableLowLatencyDecodingDecodingOverrideSDKGating) && this.mediaCodecSetting.enableLowLatencyDecoding && mediaCodecInfo.capabilities != null && mediaCodecInfo.capabilities.isFeatureSupported("low-latency") && Build.VERSION.SDK_INT >= 21) {
            mediaFormat.setFeatureEnabled("low-latency", true);
            mediaFormat.setInteger("low-latency", 1);
        }
        mediaCodecAdapter.configure$7791aa10(mediaFormat, this.surface, mediaCryptoAdapter, 0);
        if (Util.SDK_INT < 23 || !this.tunneling) {
            return;
        }
        this.tunnelingOnFrameRenderedListener = new OnFrameRenderedListenerV23(this, mediaCodecAdapter, b);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final int canKeepCodec$77a6e8e(MediaCodecInfo mediaCodecInfo, Format format, Format format2) {
        if (isDav1dMediaCodecAV1() && format.sampleMimeType.equals(format2.sampleMimeType) && format.rotationDegrees == format2.rotationDegrees) {
            return 1;
        }
        if (!areAdaptationCompatible(mediaCodecInfo.adaptive, format, format2) || format2.width > this.codecMaxValues.width || format2.height > this.codecMaxValues.height || getMaxInputSize(format2) > this.codecMaxValues.inputSize) {
            return 0;
        }
        return format.initializationDataEquals(format2) ? 1 : 3;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void releaseCodec() {
        try {
            super.releaseCodec();
        } finally {
            this.buffersInCodecCount = 0;
            Surface surface = this.dummySurface;
            if (surface != null) {
                if (this.surface == surface) {
                    this.surface = null;
                }
                this.dummySurface.release();
                this.dummySurface = null;
            }
        }
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void flushCodec() throws ExoPlaybackException {
        super.flushCodec();
        this.buffersInCodecCount = 0;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onCodecInitialized(String str, long j, long j2) {
        this.eventDispatcher.decoderInitialized(str, j, j2);
        this.codecNeedsSetOutputSurfaceWorkaround = codecNeedsSetOutputSurfaceWorkaround(str);
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onInputFormatChanged(Format format) throws ExoPlaybackException {
        super.onInputFormatChanged(format);
        this.eventDispatcher.inputFormatChanged(format);
        this.pendingPixelWidthHeightRatio = format.pixelWidthHeightRatio;
        this.pendingRotationDegrees = format.rotationDegrees;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public void onQueueInputBuffer(DecoderInputBuffer decoderInputBuffer) {
        this.buffersInCodecCount++;
        this.lastInputTimeUs = Math.max(decoderInputBuffer.timeUs, this.lastInputTimeUs);
        if (Util.SDK_INT >= 23 || !this.tunneling) {
            return;
        }
        maybeNotifyRenderedFirstFrame();
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public final void onOutputFormatChanged(MediaCodecAdapter mediaCodecAdapter, MediaFormat mediaFormat) {
        int integer;
        int integer2;
        this.currentMediaFormat = mediaFormat;
        boolean z = mediaFormat.containsKey("crop-right") && mediaFormat.containsKey("crop-left") && mediaFormat.containsKey("crop-bottom") && mediaFormat.containsKey("crop-top");
        if (z) {
            integer = (mediaFormat.getInteger("crop-right") - mediaFormat.getInteger("crop-left")) + 1;
        } else {
            integer = mediaFormat.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH);
        }
        this.currentWidth = integer;
        if (z) {
            integer2 = (mediaFormat.getInteger("crop-bottom") - mediaFormat.getInteger("crop-top")) + 1;
        } else {
            integer2 = mediaFormat.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT);
        }
        this.currentHeight = integer2;
        this.currentPixelWidthHeightRatio = this.pendingPixelWidthHeightRatio;
        if (Util.SDK_INT >= 21) {
            int i = this.pendingRotationDegrees;
            if (i == 90 || i == 270) {
                int i2 = this.currentWidth;
                this.currentWidth = this.currentHeight;
                this.currentHeight = i2;
                this.currentPixelWidthHeightRatio = 1.0f / this.currentPixelWidthHeightRatio;
            }
        } else {
            this.currentUnappliedRotationDegrees = this.pendingRotationDegrees;
        }
        mediaCodecAdapter.setVideoScalingMode(this.scalingMode);
    }

    private boolean shouldContinueRetryingRender() {
        if (this.renderRetryTimeMs <= 0) {
            return false;
        }
        boolean z = this.firstCaughtRenderErrorTimeMs == -9223372036854775807L || System.currentTimeMillis() - this.firstCaughtRenderErrorTimeMs <= ((long) this.renderRetryTimeMs);
        if (this.firstCaughtRenderErrorTimeMs == -9223372036854775807L) {
            Log.w("MediaCodecVideoRenderer", "Render output failed");
            this.firstCaughtRenderErrorTimeMs = System.currentTimeMillis();
        }
        return z;
    }

    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    public void onProcessedOutputBuffer(long j) {
        this.buffersInCodecCount--;
        while (true) {
            int i = this.pendingOutputStreamOffsetCount;
            if (i == 0 || j < this.pendingOutputStreamSwitchTimesUs[0]) {
                return;
            }
            long[] jArr = this.pendingOutputStreamOffsetsUs;
            this.outputStreamOffsetUs = jArr[0];
            this.pendingOutputStreamOffsetCount = i - 1;
            System.arraycopy(jArr, 1, jArr, 0, this.pendingOutputStreamOffsetCount);
            long[] jArr2 = this.pendingOutputStreamSwitchTimesUs;
            System.arraycopy(jArr2, 1, jArr2, 0, this.pendingOutputStreamOffsetCount);
        }
    }

    private void skipOutputBuffer$37937398(MediaCodecAdapter mediaCodecAdapter, int i) {
        TraceUtil.beginSection("skipVideoBuffer");
        mediaCodecAdapter.releaseOutputBuffer(i, false);
        TraceUtil.endSection();
        this.decoderCounters.skippedOutputBufferCount++;
    }

    private void updateDroppedBufferCounters(int i) {
        this.decoderCounters.droppedBufferCount += i;
        this.droppedFrames += i;
        this.consecutiveDroppedFrameCount += i;
        this.decoderCounters.maxConsecutiveDroppedBufferCount = Math.max(this.consecutiveDroppedFrameCount, this.decoderCounters.maxConsecutiveDroppedBufferCount);
        if (this.droppedFrames >= this.maxDroppedFramesToNotify) {
            maybeNotifyDroppedFrames();
        }
    }

    public void renderOutputBuffer(MediaCodecAdapter mediaCodecAdapter, int i, long j) {
        maybeNotifyVideoSizeChanged();
        try {
            TraceUtil.beginSection("releaseOutputBuffer");
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            mediaCodecAdapter.releaseOutputBuffer(i, true);
            this.totalRenderTimeMs += SystemClock.elapsedRealtime() - jElapsedRealtime;
            this.lastRenderTimeUs = SystemClock.elapsedRealtime() * 1000;
            this.decoderCounters.renderedOutputBufferCount++;
            this.consecutiveDroppedFrameCount = 0;
            maybeNotifyRenderedFirstFrame();
            updateRenderTimeStatisticsAfterRender();
        } finally {
            TraceUtil.endSection();
        }
    }

    @TargetApi(21)
    public void renderOutputBufferV21(MediaCodecAdapter mediaCodecAdapter, int i, long j, long j2) {
        maybeNotifyVideoSizeChanged();
        Format format = this.format;
        MediaFormat mediaFormat = this.currentMediaFormat;
        VideoFrameMetadataListener videoFrameMetadataListener = this.frameMetadataListener;
        if (videoFrameMetadataListener != null) {
            videoFrameMetadataListener.onVideoFrameAboutToBeRendered$408a54a(j, j2, format);
        }
        try {
            TraceUtil.beginSection("releaseOutputBuffer");
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            mediaCodecAdapter.releaseOutputBuffer(i, j2);
            this.totalRenderTimeMs += SystemClock.elapsedRealtime() - jElapsedRealtime;
            this.lastRenderTimeUs = SystemClock.elapsedRealtime() * 1000;
            this.decoderCounters.renderedOutputBufferCount++;
            this.consecutiveDroppedFrameCount = 0;
            maybeNotifyRenderedFirstFrame();
            updateRenderTimeStatisticsAfterRender();
        } finally {
            TraceUtil.endSection();
        }
    }

    private boolean shouldUseDummySurface(MediaCodecInfo mediaCodecInfo) {
        if (Util.SDK_INT < 23 || !this.isDummySurfaceEnabled || this.tunneling || codecNeedsSetOutputSurfaceWorkaround(mediaCodecInfo.name)) {
            return false;
        }
        return !mediaCodecInfo.secure || DummySurface.isSecureSupported(this.context);
    }

    private void setJoiningDeadlineMs() {
        this.joiningDeadlineMs = this.allowedJoiningTimeMs > 0 ? SystemClock.elapsedRealtime() + this.allowedJoiningTimeMs : -9223372036854775807L;
    }

    private void clearRenderedFirstFrame() {
        MediaCodecAdapter codec;
        byte b = 0;
        this.renderedFirstFrame = false;
        if (Util.SDK_INT < 23 || !this.tunneling || (codec = getCodec()) == null) {
            return;
        }
        this.tunnelingOnFrameRenderedListener = new OnFrameRenderedListenerV23(this, codec, b);
    }

    final void maybeNotifyRenderedFirstFrame() {
        if (this.renderedFirstFrame) {
            return;
        }
        this.renderedFirstFrame = true;
        this.eventDispatcher.renderedFirstFrame(this.surface);
    }

    private void clearReportedVideoSize() {
        this.reportedWidth = -1;
        this.reportedHeight = -1;
        this.reportedPixelWidthHeightRatio = -1.0f;
        this.reportedUnappliedRotationDegrees = -1;
    }

    private void maybeNotifyVideoSizeChanged() {
        if (this.currentWidth == -1 && this.currentHeight == -1) {
            return;
        }
        if (this.reportedWidth == this.currentWidth && this.reportedHeight == this.currentHeight && this.reportedUnappliedRotationDegrees == this.currentUnappliedRotationDegrees && this.reportedPixelWidthHeightRatio == this.currentPixelWidthHeightRatio) {
            return;
        }
        this.eventDispatcher.videoSizeChanged(this.currentWidth, this.currentHeight, this.currentUnappliedRotationDegrees, this.currentPixelWidthHeightRatio);
        this.reportedWidth = this.currentWidth;
        this.reportedHeight = this.currentHeight;
        this.reportedUnappliedRotationDegrees = this.currentUnappliedRotationDegrees;
        this.reportedPixelWidthHeightRatio = this.currentPixelWidthHeightRatio;
    }

    private void maybeRenotifyVideoSizeChanged() {
        if (this.reportedWidth == -1 && this.reportedHeight == -1) {
            return;
        }
        this.eventDispatcher.videoSizeChanged(this.reportedWidth, this.reportedHeight, this.reportedUnappliedRotationDegrees, this.reportedPixelWidthHeightRatio);
    }

    private void maybeNotifyDroppedFrames() {
        if (this.droppedFrames > 0) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            this.eventDispatcher.droppedFrames(this.droppedFrames, jElapsedRealtime - this.droppedFrameAccumulationStartTimeMs);
            this.droppedFrames = 0;
            this.droppedFrameAccumulationStartTimeMs = jElapsedRealtime;
        }
    }

    private static Point getCodecMaxSize(MediaCodecInfo mediaCodecInfo, Format format) throws MediaCodecUtil.DecoderQueryException {
        boolean z = format.height > format.width;
        int i = z ? format.height : format.width;
        int i2 = z ? format.width : format.height;
        float f = i2 / i;
        for (int i3 : STANDARD_LONG_EDGE_VIDEO_PX) {
            int i4 = (int) (i3 * f);
            if (i3 <= i || i4 <= i2) {
                break;
            }
            if (Util.SDK_INT >= 21) {
                int i5 = z ? i4 : i3;
                if (!z) {
                    i3 = i4;
                }
                Point pointAlignVideoSizeV21 = mediaCodecInfo.alignVideoSizeV21(i5, i3);
                if (mediaCodecInfo.isVideoSizeAndRateSupportedV21(pointAlignVideoSizeV21.x, pointAlignVideoSizeV21.y, format.frameRate)) {
                    return pointAlignVideoSizeV21;
                }
            } else {
                int i6 = (((i3 + 16) - 1) / 16) * 16;
                int i7 = (((i4 + 16) - 1) / 16) * 16;
                if (i6 * i7 <= MediaCodecUtil.maxH264DecodableFrameSize()) {
                    int i8 = z ? i7 : i6;
                    if (z) {
                        i7 = i6;
                    }
                    return new Point(i8, i7);
                }
            }
        }
        return null;
    }

    private static int getMaxInputSize(Format format) {
        if (format.maxInputSize != -1) {
            int size = format.initializationData.size();
            int length = 0;
            for (int i = 0; i < size; i++) {
                length += format.initializationData.get(i).length;
            }
            return format.maxInputSize + length;
        }
        return getMaxInputSize(format.sampleMimeType, format.width, format.height);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0050  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int getMaxInputSize(java.lang.String r7, int r8, int r9) {
        /*
            r0 = -1
            if (r8 == r0) goto L86
            if (r9 != r0) goto L7
            goto L86
        L7:
            int r1 = r7.hashCode()
            r2 = 5
            r3 = 4
            r4 = 3
            r5 = 1
            r6 = 2
            switch(r1) {
                case -1664118616: goto L46;
                case -1662541442: goto L3c;
                case 1187890754: goto L32;
                case 1331836730: goto L28;
                case 1599127256: goto L1e;
                case 1599127257: goto L14;
                default: goto L13;
            }
        L13:
            goto L50
        L14:
            java.lang.String r1 = "video/x-vnd.on2.vp9"
            boolean r7 = r7.equals(r1)
            if (r7 == 0) goto L50
            r7 = 5
            goto L51
        L1e:
            java.lang.String r1 = "video/x-vnd.on2.vp8"
            boolean r7 = r7.equals(r1)
            if (r7 == 0) goto L50
            r7 = 3
            goto L51
        L28:
            java.lang.String r1 = "video/avc"
            boolean r7 = r7.equals(r1)
            if (r7 == 0) goto L50
            r7 = 2
            goto L51
        L32:
            java.lang.String r1 = "video/mp4v-es"
            boolean r7 = r7.equals(r1)
            if (r7 == 0) goto L50
            r7 = 1
            goto L51
        L3c:
            java.lang.String r1 = "video/hevc"
            boolean r7 = r7.equals(r1)
            if (r7 == 0) goto L50
            r7 = 4
            goto L51
        L46:
            java.lang.String r1 = "video/3gpp"
            boolean r7 = r7.equals(r1)
            if (r7 == 0) goto L50
            r7 = 0
            goto L51
        L50:
            r7 = -1
        L51:
            if (r7 == 0) goto L7d
            if (r7 == r5) goto L7d
            if (r7 == r6) goto L61
            if (r7 == r4) goto L7d
            if (r7 == r3) goto L5e
            if (r7 == r2) goto L5e
            return r0
        L5e:
            int r8 = r8 * r9
            goto L80
        L61:
            java.lang.String r7 = com.google.android.exoplayer2.util.Util.MODEL
            java.lang.String r1 = "BRAVIA 4K 2015"
            boolean r7 = r1.equals(r7)
            if (r7 == 0) goto L6c
            return r0
        L6c:
            int r8 = r8 + 16
            int r8 = r8 - r5
            int r8 = r8 / 16
            int r9 = r9 + 16
            int r9 = r9 - r5
            int r9 = r9 / 16
            int r8 = r8 * r9
            int r8 = r8 * 16
            int r8 = r8 * 16
            goto L7f
        L7d:
            int r8 = r8 * r9
        L7f:
            r3 = 2
        L80:
            int r8 = r8 * 3
            int r3 = r3 * 2
            int r8 = r8 / r3
            return r8
        L86:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.video.MediaCodecVideoRenderer.getMaxInputSize(java.lang.String, int, int):int");
    }

    private static boolean areAdaptationCompatible(boolean z, Format format, Format format2) {
        if (format.sampleMimeType.equals(format2.sampleMimeType) && format.rotationDegrees == format2.rotationDegrees) {
            return (z || (format.width == format2.width && format.height == format2.height)) && Util.areEqual(format.colorInfo, format2.colorInfo);
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:401:0x0630  */
    /* JADX WARN: Removed duplicated region for block: B:489:0x0775  */
    /* JADX WARN: Removed duplicated region for block: B:493:0x077d A[Catch: all -> 0x0785, TryCatch #0 {, blocks: (B:10:0x0017, B:12:0x001b, B:14:0x0025, B:16:0x002b, B:18:0x0035, B:20:0x0039, B:21:0x0054, B:402:0x0631, B:405:0x0637, B:406:0x063d, B:490:0x0776, B:492:0x077a, B:408:0x0642, B:411:0x064e, B:414:0x065a, B:417:0x0665, B:420:0x0671, B:423:0x067c, B:426:0x0688, B:429:0x0694, B:432:0x06a0, B:435:0x06ab, B:438:0x06b7, B:441:0x06c3, B:444:0x06cf, B:447:0x06da, B:450:0x06e5, B:453:0x06f1, B:456:0x06fc, B:459:0x0708, B:462:0x0714, B:465:0x071e, B:468:0x0729, B:471:0x0734, B:474:0x073f, B:477:0x074a, B:480:0x0755, B:483:0x0760, B:486:0x076a, B:404:0x0635, B:23:0x0059, B:26:0x0065, B:29:0x0071, B:32:0x007d, B:35:0x0089, B:38:0x0095, B:41:0x00a1, B:44:0x00ad, B:47:0x00b9, B:50:0x00c5, B:53:0x00d1, B:56:0x00dd, B:59:0x00e9, B:62:0x00f5, B:65:0x0101, B:68:0x010d, B:71:0x0119, B:74:0x0125, B:77:0x0131, B:80:0x013d, B:83:0x0149, B:86:0x0155, B:89:0x0161, B:92:0x016d, B:95:0x0179, B:98:0x0185, B:101:0x0191, B:104:0x019d, B:107:0x01a9, B:110:0x01b5, B:113:0x01c1, B:116:0x01cd, B:119:0x01d9, B:122:0x01e5, B:125:0x01f1, B:128:0x01fd, B:131:0x0209, B:134:0x0215, B:137:0x0220, B:140:0x022c, B:143:0x0238, B:146:0x0244, B:149:0x0250, B:152:0x025c, B:155:0x0268, B:158:0x0274, B:161:0x0280, B:164:0x028c, B:167:0x0298, B:170:0x02a4, B:173:0x02b0, B:176:0x02bc, B:179:0x02c8, B:182:0x02d4, B:185:0x02e0, B:188:0x02eb, B:191:0x02f7, B:194:0x0303, B:197:0x030f, B:200:0x031b, B:203:0x0327, B:206:0x0333, B:209:0x033f, B:212:0x034b, B:215:0x0357, B:218:0x0363, B:221:0x036e, B:224:0x0379, B:227:0x0384, B:230:0x0390, B:233:0x039c, B:236:0x03a8, B:239:0x03b4, B:242:0x03c0, B:245:0x03cc, B:248:0x03d8, B:251:0x03e4, B:254:0x03f0, B:257:0x03fc, B:260:0x0408, B:263:0x0414, B:266:0x0420, B:269:0x042c, B:272:0x0438, B:275:0x0444, B:278:0x0450, B:281:0x045c, B:284:0x0468, B:287:0x0474, B:290:0x0480, B:293:0x048c, B:296:0x0498, B:299:0x04a4, B:302:0x04b0, B:305:0x04bc, B:308:0x04c8, B:311:0x04d4, B:314:0x04df, B:317:0x04eb, B:320:0x04f7, B:323:0x0503, B:326:0x050f, B:329:0x051a, B:332:0x0525, B:335:0x0531, B:338:0x053d, B:341:0x0549, B:344:0x0555, B:347:0x0561, B:350:0x056d, B:353:0x0579, B:356:0x0585, B:359:0x0591, B:362:0x059d, B:365:0x05a9, B:368:0x05b5, B:371:0x05c1, B:374:0x05cd, B:377:0x05d8, B:380:0x05e3, B:383:0x05ee, B:386:0x05f9, B:389:0x0604, B:392:0x060f, B:395:0x061a, B:398:0x0625, B:494:0x077f, B:493:0x077d, B:495:0x0781), top: B:501:0x0017 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean codecNeedsSetOutputSurfaceWorkaround(java.lang.String r20) {
        /*
            Method dump skipped, instructions count: 2858
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.video.MediaCodecVideoRenderer.codecNeedsSetOutputSurfaceWorkaround(java.lang.String):boolean");
    }

    protected static final class CodecMaxValues {
        public final int height;
        public final int inputSize;
        public final int width;

        public CodecMaxValues(int i, int i2, int i3) {
            this.width = i;
            this.height = i2;
            this.inputSize = i3;
        }
    }

    @TargetApi(23)
    final class OnFrameRenderedListenerV23 implements MediaCodec.OnFrameRenderedListener {
        /* synthetic */ OnFrameRenderedListenerV23(MediaCodecVideoRenderer mediaCodecVideoRenderer, MediaCodecAdapter mediaCodecAdapter, byte b) {
            this(mediaCodecAdapter);
        }

        private OnFrameRenderedListenerV23(MediaCodecAdapter mediaCodecAdapter) {
            mediaCodecAdapter.setOnFrameRenderedListener(this, new Handler());
        }

        @Override // android.media.MediaCodec.OnFrameRenderedListener
        public final void onFrameRendered(MediaCodec mediaCodec, long j, long j2) {
            if (this != MediaCodecVideoRenderer.this.tunnelingOnFrameRenderedListener) {
                return;
            }
            MediaCodecVideoRenderer.this.maybeNotifyRenderedFirstFrame();
        }
    }

    private void updateRenderTimeStatisticsAfterRender() {
        this.decoderCounters.updateRenderTimeStats(this.totalRenderTimeMs);
    }

    /* JADX WARN: Removed duplicated region for block: B:71:0x0127  */
    @Override // com.google.android.exoplayer2.mediacodec.MediaCodecRenderer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean processOutputBuffer(long r27, long r29, com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter r31, java.nio.ByteBuffer r32, int r33, int r34, long r35, boolean r37) throws com.google.android.exoplayer2.ExoPlaybackException, java.lang.InterruptedException {
        /*
            Method dump skipped, instructions count: 643
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.video.MediaCodecVideoRenderer.processOutputBuffer(long, long, com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter, java.nio.ByteBuffer, int, int, long, boolean):boolean");
    }
}
