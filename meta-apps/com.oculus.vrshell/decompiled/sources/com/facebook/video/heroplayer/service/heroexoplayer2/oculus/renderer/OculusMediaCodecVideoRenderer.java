package com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer;

import android.annotation.TargetApi;
import android.graphics.Point;
import android.graphics.Rect;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import android.util.Log;
import android.util.SparseIntArray;
import android.view.Surface;
import com.facebook.video.heroplayer.exocustom.vr.FrameReleaser;
import com.facebook.video.heroplayer.exocustom.vr.ProjectionType;
import com.google.android.exoplayer2.BaseRenderer;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.decoder.DecoderCounters;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.drm.DrmSession;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.google.android.exoplayer2.ext.oculus.VideoDirectDecoder;
import com.google.android.exoplayer2.mediacodec.MediaCodecInfo;
import com.google.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.google.android.exoplayer2.mediacodec.MediaFormatUtil;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.MimeTypes;
import com.google.android.exoplayer2.util.Util;
import com.google.android.exoplayer2.video.VideoRendererEventListener;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.lang.reflect.Field;
import java.nio.ByteBuffer;
import java.util.List;
import java.util.concurrent.locks.ReentrantLock;

@TargetApi(16)
/* loaded from: classes.dex */
public final class OculusMediaCodecVideoRenderer extends BaseRenderer implements FrameReleaser {
    private static final int[] STANDARD_LONG_EDGE_VIDEO_PX = {1920, 1600, 1440, 1280, 960, 854, 640, 540, 480};
    private final long allowedJoiningTimeMs;
    private final DecoderInputBuffer buffer;
    private long codecHotswapDeadlineMs;
    private boolean codecIsAdaptive;
    private CodecMaxValues codecMaxValues;
    private boolean codecReceivedBuffers;
    private boolean codecReceivedEos;
    private int codecReconfigurationState;
    private boolean codecReconfigured;
    private int codecReinitializationState;
    private int consecutiveDroppedFrameCount;
    private final VideoSizeParams currentVideoSizeParams;
    private DecoderCounters decoderCounters;
    private DrmSession<FrameworkMediaCrypto> drmSession;
    private final DrmSessionManager<FrameworkMediaCrypto> drmSessionManager;
    private long droppedFrameAccumulationStartTimeMs;
    private int droppedFrames;
    private final VideoRendererEventListener.EventDispatcher eventDispatcher;
    private final DecoderInputBuffer flagsOnlyBuffer;
    private Format format;
    private final FormatHolder formatHolder;
    private final SparseIntArray formatSupportMap;
    private ByteBuffer inputBuffer;
    private boolean inputBufferSet;
    private boolean inputStreamEnded;
    private long joiningDeadlineMs;
    private long lastElapsedRealtimeUs;
    private ExoPlaybackException lastExoPlaybackException;
    private long lastPositionUs;
    private long lastReleaseTimeNs;
    private long lastReleasedFrameTimestampNs;
    private volatile long lastReleasedPresentationTimeUs;
    private long lastRenderTimeMs;
    private final MediaCodecSelector mediaCodecSelector;
    public volatile long nextDisplayTimeNs;
    private boolean outputStreamEnded;
    private DrmSession<FrameworkMediaCrypto> pendingDrmSession;
    private final boolean playClearSamplesWithoutKeys;
    private final boolean releaseWithMediaTimestamp;
    private boolean releasedFirstFrame;
    private boolean renderedFirstFrame;
    private final Callback rendererCallback;
    public final VideoSizeParams reportedVideoSizeParams;
    private volatile boolean shouldReleaseNextFrame;
    private Format[] streamFormats;
    private Surface surface;
    private final boolean useEarlyFrameRelease;
    private final ReentrantLock videoBufferReleaseLock;
    private final VideoDirectDecoder videoDirectDecoder;
    private boolean waitingForDropToKey;
    private boolean waitingForFirstSyncFrame;
    private boolean waitingForKeys;

    public interface Callback extends VideoRendererEventListener {
        ProjectionType getProjectionType(Format format);
    }

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.RendererCapabilities
    public final int supportsMixedMimeTypeAdaptation() throws ExoPlaybackException {
        return 8;
    }

    public static class DecoderInitializationException extends Exception {
        public final String decoderName;
        public final String diagnosticInfo;
        public final String mimeType;
        public final boolean secureDecoderRequired;

        public DecoderInitializationException(Format format, Throwable th, boolean z, int i) {
            super("Decoder init failed: [" + i + "], " + format, th);
            this.mimeType = format.sampleMimeType;
            this.secureDecoderRequired = z;
            this.decoderName = null;
            this.diagnosticInfo = "com.google.android.exoplayer2.MediaCodecTrackRenderer_" + (i < 0 ? "neg_" : "") + Math.abs(i);
        }

        public DecoderInitializationException(Format format, Throwable th, boolean z, String str) {
            super("Decoder init failed: " + str + ", " + format, th);
            this.mimeType = format.sampleMimeType;
            this.secureDecoderRequired = z;
            this.decoderName = str;
            String diagnosticInfo = null;
            if (Util.SDK_INT >= 21 && (th instanceof MediaCodec.CodecException)) {
                diagnosticInfo = ((MediaCodec.CodecException) th).getDiagnosticInfo();
            }
            this.diagnosticInfo = diagnosticInfo;
        }
    }

    public static class VideoSizeParams implements VideoDirectDecoder.EventListener {
        public int bottomCrop;
        public int height;
        public int leftCrop;
        public float pixelWidthHeightRatio;
        public long presentationTimeUs;
        public int rightCrop;
        public int rotationDegrees;
        public int topCrop;
        public int width;

        VideoSizeParams() {
            clear();
        }

        final synchronized void set(int i, int i2, int i3, float f) {
            this.width = i;
            this.height = i2;
            this.rotationDegrees = i3;
            this.pixelWidthHeightRatio = f;
            this.presentationTimeUs = -1L;
            this.topCrop = -1;
            this.leftCrop = -1;
            this.bottomCrop = -1;
            this.rightCrop = -1;
        }

        @Override // com.google.android.exoplayer2.ext.oculus.VideoDirectDecoder.EventListener
        public final synchronized void onRenderTextureSizeChange(int i, int i2, int i3, int i4, int i5, int i6, long j) {
            if (this.presentationTimeUs == -1) {
                return;
            }
            boolean z = true;
            boolean z2 = (this.width == i && this.height == i2) ? false : true;
            if (i3 != 0 || i4 != 0 || i5 != 0 || i6 != 0) {
                z = false;
            }
            if (z2 && z) {
                if (i < this.width || i2 < this.height) {
                    i = this.width;
                    i2 = this.height;
                }
                i6 = i - this.width;
                i5 = i2 - this.height;
                i3 = 0;
                i4 = 0;
            }
            this.width = i - (i6 + i4);
            this.height = i2 - (i5 + i3);
            this.topCrop = i3;
            this.leftCrop = i4;
            this.bottomCrop = i5;
            this.rightCrop = i6;
            this.presentationTimeUs = j;
        }

        final synchronized void clear() {
            set(-1, -1, -1, -1.0f);
        }

        final synchronized void copy(VideoSizeParams videoSizeParams) {
            set(videoSizeParams.width, videoSizeParams.height, videoSizeParams.rotationDegrees, videoSizeParams.pixelWidthHeightRatio);
            this.topCrop = videoSizeParams.topCrop;
            this.leftCrop = videoSizeParams.leftCrop;
            this.bottomCrop = videoSizeParams.bottomCrop;
            this.rightCrop = videoSizeParams.rightCrop;
            this.presentationTimeUs = videoSizeParams.presentationTimeUs;
        }

        /* JADX WARN: Removed duplicated region for block: B:14:0x001e  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        final synchronized boolean equals(com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.VideoSizeParams r3) {
            /*
                r2 = this;
                monitor-enter(r2)
                int r0 = r2.width     // Catch: java.lang.Throwable -> L20
                int r1 = r3.width     // Catch: java.lang.Throwable -> L20
                if (r0 != r1) goto L1e
                int r0 = r2.height     // Catch: java.lang.Throwable -> L20
                int r1 = r3.height     // Catch: java.lang.Throwable -> L20
                if (r0 != r1) goto L1e
                float r0 = r2.pixelWidthHeightRatio     // Catch: java.lang.Throwable -> L20
                float r1 = r3.pixelWidthHeightRatio     // Catch: java.lang.Throwable -> L20
                int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
                if (r0 != 0) goto L1e
                int r0 = r2.rotationDegrees     // Catch: java.lang.Throwable -> L20
                int r3 = r3.rotationDegrees     // Catch: java.lang.Throwable -> L20
                if (r0 != r3) goto L1e
                r3 = 1
            L1c:
                monitor-exit(r2)
                return r3
            L1e:
                r3 = 0
                goto L1c
            L20:
                r3 = move-exception
                monitor-exit(r2)
                goto L24
            L23:
                throw r3
            L24:
                goto L23
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.VideoSizeParams.equals(com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer$VideoSizeParams):boolean");
        }

        public final synchronized Rect getCropRect() {
            if (this.leftCrop != -1 && this.rightCrop != -1 && this.topCrop != -1 && this.bottomCrop != -1) {
                return new Rect(this.leftCrop, this.topCrop, this.rightCrop, this.bottomCrop);
            }
            return null;
        }
    }

    static final class CodecMaxValues {
        public final int height;
        public final int inputSize;
        public final int width;

        public CodecMaxValues(int i, int i2, int i3) {
            this.width = i;
            this.height = i2;
            this.inputSize = i3;
        }
    }

    public OculusMediaCodecVideoRenderer(MediaCodecSelector mediaCodecSelector, long j, boolean z, boolean z2, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z3, Handler handler, VideoRendererEventListener videoRendererEventListener) {
        super(2);
        this.formatSupportMap = new SparseIntArray();
        this.videoDirectDecoder = new VideoDirectDecoder();
        this.currentVideoSizeParams = new VideoSizeParams();
        this.reportedVideoSizeParams = new VideoSizeParams();
        this.shouldReleaseNextFrame = false;
        this.lastPositionUs = -9223372036854775807L;
        this.lastElapsedRealtimeUs = -9223372036854775807L;
        this.lastReleaseTimeNs = -9223372036854775807L;
        this.lastRenderTimeMs = -9223372036854775807L;
        this.lastReleasedPresentationTimeUs = -9223372036854775807L;
        this.lastReleasedFrameTimestampNs = -9223372036854775807L;
        this.nextDisplayTimeNs = -9223372036854775807L;
        this.videoBufferReleaseLock = new ReentrantLock();
        this.lastExoPlaybackException = null;
        Assertions.checkState(Util.SDK_INT >= 16);
        this.mediaCodecSelector = (MediaCodecSelector) Assertions.checkNotNull(mediaCodecSelector);
        this.drmSessionManager = drmSessionManager;
        this.playClearSamplesWithoutKeys = false;
        this.buffer = new DecoderInputBuffer(2);
        this.flagsOnlyBuffer = DecoderInputBuffer.newFlagsOnlyInstance();
        this.formatHolder = new FormatHolder();
        this.codecReconfigurationState = 0;
        this.codecReinitializationState = 0;
        this.allowedJoiningTimeMs = 5000L;
        this.releaseWithMediaTimestamp = z;
        this.useEarlyFrameRelease = z2 && !z;
        this.rendererCallback = videoRendererEventListener instanceof Callback ? (Callback) videoRendererEventListener : null;
        this.eventDispatcher = new VideoRendererEventListener.EventDispatcher(handler, videoRendererEventListener);
        this.joiningDeadlineMs = -9223372036854775807L;
        this.waitingForDropToKey = false;
    }

    @Override // com.google.android.exoplayer2.RendererCapabilities
    public final int supportsFormat(Format format) throws ExoPlaybackException {
        boolean z;
        try {
            int i = this.formatSupportMap.get(format.hashCode());
            if (i != 0) {
                return i;
            }
            MediaCodecSelector mediaCodecSelector = this.mediaCodecSelector;
            String str = format.sampleMimeType;
            int i2 = 1;
            if (MimeTypes.isVideo(str)) {
                DrmInitData drmInitData = format.drmInitData;
                if (drmInitData != null) {
                    z = false;
                    for (int i3 = 0; i3 < drmInitData.schemeDataCount; i3++) {
                        z |= drmInitData.schemeDatas[i3].requiresSecureDecryption;
                    }
                } else {
                    z = false;
                }
                List<MediaCodecInfo> decoderInfos = mediaCodecSelector.getDecoderInfos(str, z, false);
                MediaCodecInfo mediaCodecInfo = decoderInfos.isEmpty() ? null : decoderInfos.get(0);
                if (mediaCodecInfo != null) {
                    if (!mediaCodecInfo.isCodecSupported(format, false) || format.width <= 0 || format.height <= 0) {
                        i2 = 0;
                    }
                    i2 = (mediaCodecInfo.adaptive ? 16 : 8) | (mediaCodecInfo.tunneling ? 32 : 0) | (i2 != 0 ? 4 : 3);
                }
            } else {
                i2 = 0;
            }
            this.formatSupportMap.append(format.hashCode(), i2);
            return i2;
        } catch (MediaCodecUtil.DecoderQueryException e) {
            throw ExoPlaybackException.createForRenderer(e, getIndex(), null, this.formatSupportMap.get(format.hashCode()));
        }
    }

    private static MediaCodecInfo getDecoderInfo(MediaCodecSelector mediaCodecSelector, Format format, boolean z) throws MediaCodecUtil.DecoderQueryException {
        List<MediaCodecInfo> decoderInfos = mediaCodecSelector.getDecoderInfos(format.sampleMimeType, z, false);
        if (decoderInfos.isEmpty()) {
            return null;
        }
        return decoderInfos.get(0);
    }

    private void throwDecoderInitError(DecoderInitializationException decoderInitializationException) throws ExoPlaybackException {
        throw ExoPlaybackException.createForRenderer(decoderInitializationException, getIndex(), null, 4);
    }

    private boolean shouldInitCodec() {
        return (this.videoDirectDecoder.isActive || this.format == null || this.surface == null) ? false : true;
    }

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i == 1) {
            Surface surface = (Surface) obj;
            Surface surface2 = this.surface;
            if (surface2 == surface) {
                if (surface2 != null) {
                    maybeRenotifyVideoSizeChanged();
                    if (this.renderedFirstFrame) {
                        this.eventDispatcher.renderedFirstFrame(this.surface);
                        return;
                    }
                    return;
                }
                return;
            }
            this.surface = surface;
            int state = getState();
            if ((state == 1 || state == 2) && Util.SDK_INT < 23) {
                releaseCodec();
                maybeInitCodec();
            }
            if (this.surface != null) {
                maybeRenotifyVideoSizeChanged();
                clearRenderedFirstFrame();
                if (state == 2) {
                    setJoiningDeadlineMs();
                    return;
                }
                return;
            }
            this.reportedVideoSizeParams.clear();
            clearRenderedFirstFrame();
            return;
        }
        super.handleMessage(i, obj);
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onEnabled(boolean z) throws ExoPlaybackException {
        this.decoderCounters = new DecoderCounters();
        this.eventDispatcher.enabled(this.decoderCounters);
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onStreamChanged(Format[] formatArr, long j) throws ExoPlaybackException {
        this.streamFormats = formatArr;
        super.onStreamChanged(formatArr, j);
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) throws ExoPlaybackException {
        this.inputStreamEnded = false;
        this.outputStreamEnded = false;
        this.consecutiveDroppedFrameCount = 0;
        flushCodec();
        if (z) {
            setJoiningDeadlineMs();
        } else {
            this.joiningDeadlineMs = -9223372036854775807L;
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        this.joiningDeadlineMs = -9223372036854775807L;
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        this.lastPositionUs = -9223372036854775807L;
        this.lastElapsedRealtimeUs = -9223372036854775807L;
        maybeNotifyDroppedFrames();
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        this.currentVideoSizeParams.clear();
        this.reportedVideoSizeParams.clear();
        clearRenderedFirstFrame();
        try {
            this.format = null;
            try {
                releaseCodec();
                try {
                    if (this.drmSession != null) {
                        this.drmSessionManager.releaseSession(this.drmSession);
                    }
                    try {
                        if (this.pendingDrmSession != null && this.pendingDrmSession != this.drmSession) {
                            this.drmSessionManager.releaseSession(this.pendingDrmSession);
                        }
                        this.drmSession = null;
                        this.pendingDrmSession = null;
                        VideoDirectDecoder videoDirectDecoder = this.videoDirectDecoder;
                        if (videoDirectDecoder.decoderStateAccessLock.tryLock()) {
                            try {
                                if (videoDirectDecoder.isActive) {
                                    videoDirectDecoder.needToReleaseOutputSurface = true;
                                } else {
                                    VideoDirectDecoder.nativeReleaseOutputSurface(videoDirectDecoder.mNativePtr);
                                    videoDirectDecoder.needToReleaseOutputSurface = false;
                                }
                                videoDirectDecoder.decoderStateAccessLock.unlock();
                            } finally {
                            }
                        } else if (videoDirectDecoder.isActive) {
                            videoDirectDecoder.needToReleaseOutputSurface = true;
                        } else {
                            videoDirectDecoder.decoderStateAccessLock.lock();
                            try {
                                VideoDirectDecoder.nativeReleaseOutputSurface(videoDirectDecoder.mNativePtr);
                                videoDirectDecoder.needToReleaseOutputSurface = false;
                                videoDirectDecoder.decoderStateAccessLock.unlock();
                            } finally {
                            }
                        }
                    } finally {
                    }
                } catch (Throwable th) {
                    try {
                        if (this.pendingDrmSession != null && this.pendingDrmSession != this.drmSession) {
                            this.drmSessionManager.releaseSession(this.pendingDrmSession);
                        }
                        throw th;
                    } finally {
                    }
                }
            } catch (Throwable th2) {
                try {
                    if (this.drmSession != null) {
                        this.drmSessionManager.releaseSession(this.drmSession);
                    }
                    try {
                        if (this.pendingDrmSession != null && this.pendingDrmSession != this.drmSession) {
                            this.drmSessionManager.releaseSession(this.pendingDrmSession);
                        }
                        throw th2;
                    } finally {
                    }
                } catch (Throwable th3) {
                    try {
                        if (this.pendingDrmSession != null && this.pendingDrmSession != this.drmSession) {
                            this.drmSessionManager.releaseSession(this.pendingDrmSession);
                        }
                        throw th3;
                    } finally {
                    }
                }
            }
        } finally {
            this.eventDispatcher.disabled(this.decoderCounters);
        }
    }

    private void clearRenderedFirstFrame() {
        this.renderedFirstFrame = false;
        this.releasedFirstFrame = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0104  */
    @Override // com.google.android.exoplayer2.Renderer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void render(long r10, long r12) throws com.google.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 365
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.render(long, long):void");
    }

    @Override // com.google.android.exoplayer2.Renderer
    public final boolean isEnded() {
        return this.outputStreamEnded;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00b1  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00b9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void maybeInitCodec() throws com.google.android.exoplayer2.ExoPlaybackException {
        /*
            r8 = this;
            boolean r0 = r8.shouldInitCodec()
            if (r0 != 0) goto L7
            return
        L7:
            com.google.android.exoplayer2.drm.DrmSession<com.google.android.exoplayer2.drm.FrameworkMediaCrypto> r0 = r8.pendingDrmSession
            r8.drmSession = r0
            com.google.android.exoplayer2.Format r0 = r8.format
            java.lang.String r0 = r0.sampleMimeType
            com.google.android.exoplayer2.drm.DrmSession<com.google.android.exoplayer2.drm.FrameworkMediaCrypto> r1 = r8.drmSession
            r2 = 0
            if (r1 == 0) goto L38
            com.google.android.exoplayer2.drm.ExoMediaCrypto r1 = r1.getMediaCrypto()
            com.google.android.exoplayer2.drm.FrameworkMediaCrypto r1 = (com.google.android.exoplayer2.drm.FrameworkMediaCrypto) r1
            if (r1 != 0) goto L31
            com.google.android.exoplayer2.drm.DrmSession<com.google.android.exoplayer2.drm.FrameworkMediaCrypto> r0 = r8.drmSession
            com.google.android.exoplayer2.drm.DrmSession$DrmSessionException r0 = r0.getError()
            if (r0 != 0) goto L25
            return
        L25:
            int r1 = r8.getIndex()
            com.google.android.exoplayer2.Format r2 = r8.format
            r3 = 4
            com.google.android.exoplayer2.ExoPlaybackException r0 = com.google.android.exoplayer2.ExoPlaybackException.createForRenderer(r0, r1, r2, r3)
            throw r0
        L31:
            com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter r3 = r1.mMediaCrypto
            boolean r1 = r1.requiresSecureDecoderComponent(r0)
            goto L39
        L38:
            r1 = 0
        L39:
            r3 = 0
            com.google.android.exoplayer2.mediacodec.MediaCodecSelector r4 = r8.mediaCodecSelector     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L75
            com.google.android.exoplayer2.Format r5 = r8.format     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L75
            com.google.android.exoplayer2.mediacodec.MediaCodecInfo r4 = getDecoderInfo(r4, r5, r1)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L75
            if (r4 != 0) goto L84
            if (r1 == 0) goto L84
            com.google.android.exoplayer2.mediacodec.MediaCodecSelector r5 = r8.mediaCodecSelector     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            com.google.android.exoplayer2.Format r6 = r8.format     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            com.google.android.exoplayer2.mediacodec.MediaCodecInfo r4 = getDecoderInfo(r5, r6, r2)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            if (r4 == 0) goto L84
            java.lang.String r5 = "OculusVideoRenderer"
            java.lang.StringBuilder r6 = new java.lang.StringBuilder     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            java.lang.String r7 = "Drm session requires secure decoder for "
            r6.<init>(r7)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            r6.append(r0)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            java.lang.String r0 = ", but no secure decoder available. Trying to proceed with "
            r6.append(r0)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            java.lang.String r0 = r4.name     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            r6.append(r0)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            java.lang.String r0 = "."
            r6.append(r0)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            java.lang.String r0 = r6.toString()     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            android.util.Log.w(r5, r0)     // Catch: com.google.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L73
            goto L84
        L73:
            r0 = move-exception
            goto L77
        L75:
            r0 = move-exception
            r4 = r3
        L77:
            com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer$DecoderInitializationException r5 = new com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer$DecoderInitializationException
            com.google.android.exoplayer2.Format r6 = r8.format
            r7 = -49998(0xffffffffffff3cb2, float:NaN)
            r5.<init>(r6, r0, r1, r7)
            r8.throwDecoderInitError(r5)
        L84:
            if (r4 != 0) goto L93
            com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer$DecoderInitializationException r0 = new com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer$DecoderInitializationException
            com.google.android.exoplayer2.Format r5 = r8.format
            r6 = -49999(0xffffffffffff3cb1, float:NaN)
            r0.<init>(r5, r3, r1, r6)
            r8.throwDecoderInitError(r0)
        L93:
            java.lang.String r0 = r4.name
            boolean r3 = r4.adaptive
            r8.codecIsAdaptive = r3
            com.google.android.exoplayer2.Format r3 = r8.format     // Catch: java.lang.Exception -> L9f
            r8.configureCodec$3cf9b002(r4, r3)     // Catch: java.lang.Exception -> L9f
            goto Laa
        L9f:
            r3 = move-exception
            com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer$DecoderInitializationException r4 = new com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer$DecoderInitializationException
            com.google.android.exoplayer2.Format r5 = r8.format
            r4.<init>(r5, r3, r1, r0)
            r8.throwDecoderInitError(r4)
        Laa:
            int r0 = r8.getState()
            r1 = 2
            if (r0 != r1) goto Lb9
            long r0 = android.os.SystemClock.elapsedRealtime()
            r3 = 1000(0x3e8, double:4.94E-321)
            long r0 = r0 + r3
            goto Lbe
        Lb9:
            r0 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
        Lbe:
            r8.codecHotswapDeadlineMs = r0
            r8.inputBufferSet = r2
            r0 = 1
            r8.waitingForFirstSyncFrame = r0
            com.google.android.exoplayer2.decoder.DecoderCounters r1 = r8.decoderCounters
            int r2 = r1.decoderInitCount
            int r2 = r2 + r0
            r1.decoderInitCount = r2
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.maybeInitCodec():void");
    }

    private void configureCodec$3cf9b002(MediaCodecInfo mediaCodecInfo, Format format) throws MediaCodecUtil.DecoderQueryException, NoSuchFieldException {
        CodecMaxValues codecMaxValues;
        Format[] formatArr = this.streamFormats;
        int i = format.width;
        int i2 = format.height;
        int maxInputSize = getMaxInputSize(format);
        if (formatArr == null || formatArr.length == 1) {
            codecMaxValues = new CodecMaxValues(i, i2, maxInputSize);
        } else {
            int iMax = i2;
            int iMax2 = maxInputSize;
            boolean z = false;
            int iMax3 = i;
            for (Format format2 : formatArr) {
                if (areAdaptationCompatible(mediaCodecInfo.adaptive, format, format2)) {
                    z |= format2.width == -1 || format2.height == -1;
                    iMax3 = Math.max(iMax3, format2.width);
                    iMax = Math.max(iMax, format2.height);
                    iMax2 = Math.max(iMax2, getMaxInputSize(format2));
                }
            }
            if (z) {
                Log.w("OculusVideoRenderer", "Resolutions unknown. Codec max resolution: " + iMax3 + "x" + iMax);
                Point codecMaxSize = getCodecMaxSize(mediaCodecInfo, format);
                if (codecMaxSize != null) {
                    iMax3 = Math.max(iMax3, codecMaxSize.x);
                    iMax = Math.max(iMax, codecMaxSize.y);
                    iMax2 = Math.max(iMax2, getMaxInputSize(format.sampleMimeType, iMax3, iMax));
                    Log.w("OculusVideoRenderer", "Codec max resolution adjusted to: " + iMax3 + "x" + iMax);
                }
            }
            codecMaxValues = new CodecMaxValues(iMax3, iMax, iMax2);
        }
        this.codecMaxValues = codecMaxValues;
        CodecMaxValues codecMaxValues2 = this.codecMaxValues;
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
        if (Util.SDK_INT >= 23) {
            mediaFormat.setInteger("priority", 0);
        }
        if (codecMaxValues2.inputSize != -1) {
            mediaFormat.setInteger("max-input-size", codecMaxValues2.inputSize);
        }
        byte[] bArr = null;
        DrmSessionManager<FrameworkMediaCrypto> drmSessionManager = this.drmSessionManager;
        if (drmSessionManager != null) {
            try {
                Field declaredField = drmSessionManager.getClass().getDeclaredField("sessions");
                declaredField.setAccessible(true);
                List list = (List) declaredField.get(this.drmSessionManager);
                if (list != null && list.size() > 0) {
                    Object obj = list.get(0);
                    Field declaredField2 = obj.getClass().getDeclaredField("sessionId");
                    declaredField2.setAccessible(true);
                    bArr = (byte[]) declaredField2.get(obj);
                }
            } catch (IllegalAccessException | NoSuchFieldException unused) {
            }
            if (bArr == null) {
                Log.w("OculusVideoRenderer", "Failed to get DRM sessionId. Proceed w/o MediaCrypto");
            }
        }
        byte[] bArr2 = bArr;
        boolean z2 = this.drmSessionManager != null;
        if (!z2) {
            this.codecReconfigurationState = 1;
        }
        this.inputBuffer = ByteBuffer.allocateDirect(this.codecMaxValues.inputSize);
        VideoDirectDecoder.nativeSetOutputSurface(this.videoDirectDecoder.mNativePtr, this.surface);
        VideoDirectDecoder.nativeSetFormat(this.videoDirectDecoder.mNativePtr, z2, this.codecIsAdaptive, mediaFormat.getString("mime"), mediaFormat.getInteger("max-input-size"), format.rotationDegrees, mediaFormat.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH), mediaFormat.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT), mediaFormat.getInteger("max-width"), mediaFormat.getInteger("max-height"), bArr2);
        String[] strArr = {"csd-0", "csd-1", "csd-2"};
        for (int i3 = 0; i3 < 3; i3++) {
            String str = strArr[i3];
            if (mediaFormat.containsKey(str)) {
                VideoDirectDecoder.nativeWriteCsdBuffer(this.videoDirectDecoder.mNativePtr, str, mediaFormat.getByteBuffer(str).array());
            }
        }
        VideoDirectDecoder videoDirectDecoder = this.videoDirectDecoder;
        videoDirectDecoder.listener = this.currentVideoSizeParams;
        videoDirectDecoder.decoderStateAccessLock.lock();
        try {
            videoDirectDecoder.isActive = true;
            VideoDirectDecoder.nativeStart(videoDirectDecoder.mNativePtr);
        } finally {
            videoDirectDecoder.decoderStateAccessLock.unlock();
        }
    }

    private void releaseCodec() {
        if (this.videoDirectDecoder.isActive) {
            this.decoderCounters.renderedOutputBufferCount -= this.videoDirectDecoder.stop();
            this.codecHotswapDeadlineMs = -9223372036854775807L;
            this.inputBufferSet = false;
            this.waitingForKeys = false;
            this.codecReconfigured = false;
            this.codecReceivedBuffers = false;
            this.codecIsAdaptive = false;
            this.codecReceivedEos = false;
            this.codecReconfigurationState = 0;
            this.codecReinitializationState = 0;
            this.decoderCounters.decoderReleaseCount++;
            this.buffer.data = null;
            DrmSession<FrameworkMediaCrypto> drmSession = this.drmSession;
            if (drmSession == null || this.pendingDrmSession == drmSession) {
                return;
            }
            try {
                this.drmSessionManager.releaseSession(drmSession);
            } finally {
                this.drmSession = null;
            }
        }
    }

    private void flushCodec() throws ExoPlaybackException {
        if (this.videoDirectDecoder.isActive) {
            this.codecHotswapDeadlineMs = -9223372036854775807L;
            this.inputBufferSet = false;
            this.waitingForFirstSyncFrame = true;
            this.waitingForKeys = false;
            if (this.codecReinitializationState != 0) {
                releaseCodec();
                maybeInitCodec();
            } else {
                this.decoderCounters.renderedOutputBufferCount -= VideoDirectDecoder.nativeOnPositionReset(this.videoDirectDecoder.mNativePtr);
                this.codecReceivedBuffers = false;
            }
            if (this.codecReconfigured && this.format != null) {
                this.codecReconfigurationState = 1;
            }
        }
        clearRenderedFirstFrame();
    }

    private int getLayoutID(Format format) {
        ProjectionType projectionType;
        Callback callback = this.rendererCallback;
        if (callback != null) {
            projectionType = callback.getProjectionType(format);
        } else {
            projectionType = ProjectionType.UNKNOWN;
        }
        return projectionType.getLayoutID();
    }

    /* JADX WARN: Removed duplicated region for block: B:72:0x014a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean maybeFeedInputBuffer() throws com.google.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 534
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.maybeFeedInputBuffer():boolean");
    }

    private void onInputFormatChanged(Format format) throws ExoPlaybackException {
        Format format2 = this.format;
        this.format = format;
        if (!Util.areEqual(this.format.drmInitData, format2 == null ? null : format2.drmInitData)) {
            if (this.format.drmInitData != null) {
                DrmSessionManager<FrameworkMediaCrypto> drmSessionManager = this.drmSessionManager;
                if (drmSessionManager == null) {
                    throw ExoPlaybackException.createForRenderer(new IllegalStateException("Media requires a DrmSessionManager"), getIndex(), this.format, 4);
                }
                this.pendingDrmSession = drmSessionManager.acquireSession(Looper.myLooper(), this.format.drmInitData);
                DrmSession<FrameworkMediaCrypto> drmSession = this.pendingDrmSession;
                if (drmSession == this.drmSession) {
                    this.drmSessionManager.releaseSession(drmSession);
                }
            } else {
                this.pendingDrmSession = null;
            }
        }
        if (this.pendingDrmSession == this.drmSession && this.videoDirectDecoder.isActive && canReconfigureCodec$31bd423(this.codecIsAdaptive, format2, this.format)) {
            this.codecReconfigured = true;
            this.codecReconfigurationState = 1;
        } else if (this.codecReceivedBuffers) {
            this.codecReinitializationState = 1;
        } else {
            releaseCodec();
            maybeInitCodec();
        }
        this.eventDispatcher.inputFormatChanged(format);
        int i = format.width;
        int i2 = format.height;
        float pixelWidthHeightRatio = getPixelWidthHeightRatio(format);
        int rotationDegrees = getRotationDegrees(format);
        if (Util.SDK_INT >= 21) {
            if (rotationDegrees == 90 || rotationDegrees == 270) {
                pixelWidthHeightRatio = 1.0f / pixelWidthHeightRatio;
                i2 = i;
                i = i2;
            }
            rotationDegrees = 0;
        }
        this.currentVideoSizeParams.set(i, i2, rotationDegrees, pixelWidthHeightRatio);
    }

    private boolean canReconfigureCodec$31bd423(boolean z, Format format, Format format2) {
        return areAdaptationCompatible(z, format, format2) && format2.width <= this.codecMaxValues.width && format2.height <= this.codecMaxValues.height && format2.maxInputSize <= this.codecMaxValues.inputSize;
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x00b1 A[PHI: r13
      0x00b1: PHI (r13v5 long) = (r13v4 long), (r13v4 long), (r13v4 long), (r13v7 long), (r13v7 long) binds: [B:25:0x007a, B:27:0x007e, B:29:0x0087, B:32:0x0095, B:34:0x009c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00ba  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean maybeRequestVideoBufferRelease() throws com.google.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 230
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.maybeRequestVideoBufferRelease():boolean");
    }

    private void releaseVideoBufferToRender(long j, long j2) {
        this.lastReleasedPresentationTimeUs = j;
        this.lastReleasedFrameTimestampNs = j2;
        maybeNotifyVideoSizeChanged(j);
        this.videoDirectDecoder.requestVideoBufferRelease(j2);
        this.decoderCounters.renderedOutputBufferCount++;
        this.shouldReleaseNextFrame = false;
        this.lastReleaseTimeNs = System.nanoTime();
        this.releasedFirstFrame = true;
        this.consecutiveDroppedFrameCount = 0;
    }

    private void maybeNotifyDroppedFrames() {
        if (this.droppedFrames > 0) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            this.eventDispatcher.droppedFrames(this.droppedFrames, jElapsedRealtime - this.droppedFrameAccumulationStartTimeMs);
            this.droppedFrames = 0;
            this.droppedFrameAccumulationStartTimeMs = jElapsedRealtime;
        }
    }

    private void setJoiningDeadlineMs() {
        this.joiningDeadlineMs = this.allowedJoiningTimeMs > 0 ? SystemClock.elapsedRealtime() + this.allowedJoiningTimeMs : -9223372036854775807L;
    }

    private void maybeNotifyVideoSizeChanged(long j) {
        this.videoDirectDecoder.checkRenderTextureSizeChange();
        if (this.currentVideoSizeParams.presentationTimeUs == -1 || j < this.currentVideoSizeParams.presentationTimeUs || this.reportedVideoSizeParams.equals(this.currentVideoSizeParams)) {
            return;
        }
        this.eventDispatcher.videoSizeChanged(this.currentVideoSizeParams.width, this.currentVideoSizeParams.height, this.currentVideoSizeParams.rotationDegrees, this.currentVideoSizeParams.pixelWidthHeightRatio);
        this.reportedVideoSizeParams.copy(this.currentVideoSizeParams);
    }

    private void maybeRenotifyVideoSizeChanged() {
        if (this.reportedVideoSizeParams.width == -1 && this.reportedVideoSizeParams.height == -1) {
            return;
        }
        this.eventDispatcher.videoSizeChanged(this.currentVideoSizeParams.width, this.currentVideoSizeParams.height, this.currentVideoSizeParams.rotationDegrees, this.currentVideoSizeParams.pixelWidthHeightRatio);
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
            return format.maxInputSize;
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
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.heroexoplayer2.oculus.renderer.OculusMediaCodecVideoRenderer.getMaxInputSize(java.lang.String, int, int):int");
    }

    private static boolean areAdaptationCompatible(boolean z, Format format, Format format2) {
        if (!format.sampleMimeType.equals(format2.sampleMimeType) || getRotationDegrees(format) != getRotationDegrees(format2)) {
            return false;
        }
        if (z) {
            return true;
        }
        return format.width == format2.width && format.height == format2.height;
    }

    private static float getPixelWidthHeightRatio(Format format) {
        if (format.pixelWidthHeightRatio == -1.0f) {
            return 1.0f;
        }
        return format.pixelWidthHeightRatio;
    }

    private static int getRotationDegrees(Format format) {
        if (format.rotationDegrees == -1) {
            return 0;
        }
        return format.rotationDegrees;
    }

    public final void onRender(boolean z) {
        this.shouldReleaseNextFrame = z || this.shouldReleaseNextFrame;
        do {
            try {
            } catch (ExoPlaybackException e) {
                this.lastExoPlaybackException = e;
            }
        } while (maybeRequestVideoBufferRelease());
        this.lastRenderTimeMs = SystemClock.elapsedRealtime();
    }

    private void processEndOfStream() throws ExoPlaybackException {
        if (this.codecReinitializationState == 2) {
            releaseCodec();
            maybeInitCodec();
        } else {
            this.outputStreamEnded = true;
        }
    }

    @Override // com.facebook.video.heroplayer.exocustom.vr.FrameReleaser
    public final long getLastPresentationTimeUs() {
        return this.lastReleasedPresentationTimeUs;
    }

    @Override // com.google.android.exoplayer2.Renderer
    public final boolean isReady() {
        if (!this.renderedFirstFrame && this.releasedFirstFrame && System.nanoTime() - this.lastReleaseTimeNs > 1.6666666E7d) {
            this.renderedFirstFrame = true;
            this.shouldReleaseNextFrame = true;
            this.eventDispatcher.renderedFirstFrame(this.surface);
        }
        if ((this.renderedFirstFrame || shouldInitCodec()) && this.format != null && !this.waitingForKeys && (isSourceReady() || (this.codecHotswapDeadlineMs != -9223372036854775807L && SystemClock.elapsedRealtime() < this.codecHotswapDeadlineMs))) {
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
}
