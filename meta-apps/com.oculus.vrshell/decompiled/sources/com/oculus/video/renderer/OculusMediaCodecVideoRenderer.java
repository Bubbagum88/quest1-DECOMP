package com.oculus.video.renderer;

import android.annotation.TargetApi;
import android.graphics.Point;
import android.graphics.Rect;
import android.media.MediaFormat;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import android.util.Log;
import android.util.SparseIntArray;
import android.view.Surface;
import com.oculus.android.exoplayer2.BaseRenderer;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.FormatHolder;
import com.oculus.android.exoplayer2.decoder.DecoderCounters;
import com.oculus.android.exoplayer2.decoder.DecoderInputBuffer;
import com.oculus.android.exoplayer2.drm.DrmInitData;
import com.oculus.android.exoplayer2.drm.DrmSession;
import com.oculus.android.exoplayer2.drm.DrmSessionManager;
import com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.oculus.android.exoplayer2.mediacodec.MediaCodecInfo;
import com.oculus.android.exoplayer2.mediacodec.MediaCodecRenderer;
import com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector;
import com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.MimeTypes;
import com.oculus.android.exoplayer2.util.Util;
import com.oculus.android.exoplayer2.video.MediaCodecVideoRenderer;
import com.oculus.android.exoplayer2.video.VideoRendererEventListener;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.video.projection.ProjectionType;
import com.oculus.video.renderer.VideoDirectDecoder;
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
    private MediaCodecVideoRenderer.CodecMaxValues codecMaxValues;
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
    public ExoPlaybackException lastExoPlaybackException;
    private long lastPositionUs;
    private long lastReleaseTimeNs;
    private long lastReleasedFrameTimestampNs;
    private volatile long lastReleasedPresentationTimeUs;
    public long lastRenderTimeMs;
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
    public volatile boolean shouldReleaseNextFrame;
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

    @Override // com.oculus.android.exoplayer2.BaseRenderer, com.oculus.android.exoplayer2.RendererCapabilities
    public final int supportsMixedMimeTypeAdaptation() throws ExoPlaybackException {
        return 8;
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

        @Override // com.oculus.video.renderer.VideoDirectDecoder.EventListener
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
        final synchronized boolean equals(com.oculus.video.renderer.OculusMediaCodecVideoRenderer.VideoSizeParams r3) {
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
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.renderer.OculusMediaCodecVideoRenderer.VideoSizeParams.equals(com.oculus.video.renderer.OculusMediaCodecVideoRenderer$VideoSizeParams):boolean");
        }

        public final synchronized Rect getCropRect() {
            if (this.leftCrop != -1 && this.rightCrop != -1 && this.topCrop != -1 && this.bottomCrop != -1) {
                return new Rect(this.leftCrop, this.topCrop, this.rightCrop, this.bottomCrop);
            }
            return null;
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

    @Override // com.oculus.android.exoplayer2.RendererCapabilities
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
                MediaCodecInfo decoderInfo = mediaCodecSelector.getDecoderInfo(str, z);
                if (decoderInfo != null) {
                    if (!decoderInfo.isCodecSupported(format.codecs) || format.width <= 0 || format.height <= 0) {
                        i2 = 0;
                    }
                    i2 = (decoderInfo.adaptive ? 16 : 8) | (decoderInfo.tunneling ? 32 : 0) | (i2 != 0 ? 4 : 3);
                }
            } else {
                i2 = 0;
            }
            this.formatSupportMap.append(format.hashCode(), i2);
            return i2;
        } catch (MediaCodecUtil.DecoderQueryException e) {
            throw ExoPlaybackException.createForRenderer(e, getIndex());
        }
    }

    private static MediaCodecInfo getDecoderInfo(MediaCodecSelector mediaCodecSelector, Format format, boolean z) throws MediaCodecUtil.DecoderQueryException {
        return mediaCodecSelector.getDecoderInfo(format.sampleMimeType, z);
    }

    private void throwDecoderInitError(MediaCodecRenderer.DecoderInitializationException decoderInitializationException) throws ExoPlaybackException {
        throw ExoPlaybackException.createForRenderer(decoderInitializationException, getIndex());
    }

    private boolean shouldInitCodec() {
        return (this.videoDirectDecoder.isActive() || this.format == null || this.surface == null) ? false : true;
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer, com.oculus.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i == 1) {
            Surface surface = (Surface) obj;
            Surface surface2 = this.surface;
            if (surface2 == surface) {
                if (surface2 != null) {
                    maybeRenotifyVideoSizeChanged();
                    if (this.renderedFirstFrame) {
                        this.eventDispatcher.renderedFirstFrame(null);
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

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onEnabled(boolean z) throws ExoPlaybackException {
        this.decoderCounters = new DecoderCounters();
        this.eventDispatcher.enabled(this.decoderCounters);
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onStreamChanged(Format[] formatArr, long j) throws ExoPlaybackException {
        this.streamFormats = formatArr;
        super.onStreamChanged(formatArr, j);
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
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

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        this.joiningDeadlineMs = -9223372036854775807L;
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        this.lastPositionUs = -9223372036854775807L;
        this.lastElapsedRealtimeUs = -9223372036854775807L;
        maybeNotifyDroppedFrames();
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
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
                        this.videoDirectDecoder.releaseOutputSurface();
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
    /* JADX WARN: Removed duplicated region for block: B:51:0x0102  */
    @Override // com.oculus.android.exoplayer2.Renderer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void render(long r10, long r12) throws com.oculus.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 363
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.renderer.OculusMediaCodecVideoRenderer.render(long, long):void");
    }

    @Override // com.oculus.android.exoplayer2.Renderer
    public final boolean isEnded() {
        return this.outputStreamEnded;
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00b6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void maybeInitCodec() throws com.oculus.android.exoplayer2.ExoPlaybackException {
        /*
            r8 = this;
            boolean r0 = r8.shouldInitCodec()
            if (r0 != 0) goto L7
            return
        L7:
            com.oculus.android.exoplayer2.drm.DrmSession<com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto> r0 = r8.pendingDrmSession
            r8.drmSession = r0
            com.oculus.android.exoplayer2.Format r0 = r8.format
            java.lang.String r0 = r0.sampleMimeType
            com.oculus.android.exoplayer2.drm.DrmSession<com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto> r1 = r8.drmSession
            r2 = 0
            if (r1 == 0) goto L35
            com.oculus.android.exoplayer2.drm.ExoMediaCrypto r1 = r1.getMediaCrypto()
            com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto r1 = (com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto) r1
            if (r1 != 0) goto L2e
            com.oculus.android.exoplayer2.drm.DrmSession<com.oculus.android.exoplayer2.drm.FrameworkMediaCrypto> r0 = r8.drmSession
            com.oculus.android.exoplayer2.drm.DrmSession$DrmSessionException r0 = r0.getError()
            if (r0 != 0) goto L25
            return
        L25:
            int r1 = r8.getIndex()
            com.oculus.android.exoplayer2.ExoPlaybackException r0 = com.oculus.android.exoplayer2.ExoPlaybackException.createForRenderer(r0, r1)
            throw r0
        L2e:
            android.media.MediaCrypto r3 = r1.mediaCrypto
            boolean r1 = r1.requiresSecureDecoderComponent(r0)
            goto L36
        L35:
            r1 = 0
        L36:
            r3 = 0
            com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector r4 = r8.mediaCodecSelector     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L72
            com.oculus.android.exoplayer2.Format r5 = r8.format     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L72
            com.oculus.android.exoplayer2.mediacodec.MediaCodecInfo r4 = getDecoderInfo(r4, r5, r1)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L72
            if (r4 != 0) goto L81
            if (r1 == 0) goto L81
            com.oculus.android.exoplayer2.mediacodec.MediaCodecSelector r5 = r8.mediaCodecSelector     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            com.oculus.android.exoplayer2.Format r6 = r8.format     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            com.oculus.android.exoplayer2.mediacodec.MediaCodecInfo r4 = getDecoderInfo(r5, r6, r2)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            if (r4 == 0) goto L81
            java.lang.String r5 = "OculusVideoRenderer"
            java.lang.StringBuilder r6 = new java.lang.StringBuilder     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            java.lang.String r7 = "Drm session requires secure decoder for "
            r6.<init>(r7)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            r6.append(r0)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            java.lang.String r0 = ", but no secure decoder available. Trying to proceed with "
            r6.append(r0)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            java.lang.String r0 = r4.name     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            r6.append(r0)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            java.lang.String r0 = "."
            r6.append(r0)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            java.lang.String r0 = r6.toString()     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            android.util.Log.w(r5, r0)     // Catch: com.oculus.android.exoplayer2.mediacodec.MediaCodecUtil.DecoderQueryException -> L70
            goto L81
        L70:
            r0 = move-exception
            goto L74
        L72:
            r0 = move-exception
            r4 = r3
        L74:
            com.oculus.android.exoplayer2.mediacodec.MediaCodecRenderer$DecoderInitializationException r5 = new com.oculus.android.exoplayer2.mediacodec.MediaCodecRenderer$DecoderInitializationException
            com.oculus.android.exoplayer2.Format r6 = r8.format
            r7 = -49998(0xffffffffffff3cb2, float:NaN)
            r5.<init>(r6, r0, r1, r7)
            r8.throwDecoderInitError(r5)
        L81:
            if (r4 != 0) goto L90
            com.oculus.android.exoplayer2.mediacodec.MediaCodecRenderer$DecoderInitializationException r0 = new com.oculus.android.exoplayer2.mediacodec.MediaCodecRenderer$DecoderInitializationException
            com.oculus.android.exoplayer2.Format r5 = r8.format
            r6 = -49999(0xffffffffffff3cb1, float:NaN)
            r0.<init>(r5, r3, r1, r6)
            r8.throwDecoderInitError(r0)
        L90:
            java.lang.String r0 = r4.name
            boolean r3 = r4.adaptive
            r8.codecIsAdaptive = r3
            com.oculus.android.exoplayer2.Format r3 = r8.format     // Catch: java.lang.Exception -> L9c
            r8.configureCodec$315ceb32(r4, r3)     // Catch: java.lang.Exception -> L9c
            goto La7
        L9c:
            r3 = move-exception
            com.oculus.android.exoplayer2.mediacodec.MediaCodecRenderer$DecoderInitializationException r4 = new com.oculus.android.exoplayer2.mediacodec.MediaCodecRenderer$DecoderInitializationException
            com.oculus.android.exoplayer2.Format r5 = r8.format
            r4.<init>(r5, r3, r1, r0)
            r8.throwDecoderInitError(r4)
        La7:
            int r0 = r8.getState()
            r1 = 2
            if (r0 != r1) goto Lb6
            long r0 = android.os.SystemClock.elapsedRealtime()
            r3 = 1000(0x3e8, double:4.94E-321)
            long r0 = r0 + r3
            goto Lbb
        Lb6:
            r0 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
        Lbb:
            r8.codecHotswapDeadlineMs = r0
            r8.inputBufferSet = r2
            r0 = 1
            r8.waitingForFirstSyncFrame = r0
            com.oculus.android.exoplayer2.decoder.DecoderCounters r1 = r8.decoderCounters
            int r2 = r1.decoderInitCount
            int r2 = r2 + r0
            r1.decoderInitCount = r2
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.renderer.OculusMediaCodecVideoRenderer.maybeInitCodec():void");
    }

    private void configureCodec$315ceb32(MediaCodecInfo mediaCodecInfo, Format format) throws NoSuchFieldException, MediaCodecUtil.DecoderQueryException {
        MediaCodecVideoRenderer.CodecMaxValues codecMaxValues;
        Format[] formatArr = this.streamFormats;
        int i = format.width;
        int i2 = format.height;
        int maxInputSize = getMaxInputSize(format);
        if (formatArr == null || formatArr.length == 1) {
            codecMaxValues = new MediaCodecVideoRenderer.CodecMaxValues(i, i2, maxInputSize);
        } else {
            int iMax = i2;
            int iMax2 = maxInputSize;
            boolean z = false;
            int iMax3 = i;
            for (Format format2 : formatArr) {
                if (MediaCodecVideoRenderer.areAdaptationCompatible(mediaCodecInfo.adaptive, format, format2)) {
                    z |= format2.width == -1 || format2.height == -1;
                    iMax3 = Math.max(iMax3, format2.width);
                    iMax = Math.max(iMax, format2.height);
                    iMax2 = Math.max(iMax2, getMaxInputSize(format2));
                }
            }
            if (z) {
                Log.w("OculusVideoRenderer", "Resolutions unknown. Codec max resolution: " + iMax3 + "x" + iMax);
                Point codecMaxSize = MediaCodecVideoRenderer.getCodecMaxSize(mediaCodecInfo, format);
                if (codecMaxSize != null) {
                    iMax3 = Math.max(iMax3, codecMaxSize.x);
                    iMax = Math.max(iMax, codecMaxSize.y);
                    iMax2 = Math.max(iMax2, MediaCodecVideoRenderer.getMaxInputSize(format.sampleMimeType, iMax3, iMax));
                    Log.w("OculusVideoRenderer", "Codec max resolution adjusted to: " + iMax3 + "x" + iMax);
                }
            }
            codecMaxValues = new MediaCodecVideoRenderer.CodecMaxValues(iMax3, iMax, iMax2);
        }
        this.codecMaxValues = codecMaxValues;
        MediaCodecVideoRenderer.CodecMaxValues codecMaxValues2 = this.codecMaxValues;
        MediaFormat frameworkMediaFormatV16 = format.getFrameworkMediaFormatV16();
        frameworkMediaFormatV16.setInteger("max-width", codecMaxValues2.width);
        frameworkMediaFormatV16.setInteger("max-height", codecMaxValues2.height);
        if (codecMaxValues2.inputSize != -1) {
            frameworkMediaFormatV16.setInteger("max-input-size", codecMaxValues2.inputSize);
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
        this.videoDirectDecoder.setOutputSurface(this.surface);
        this.videoDirectDecoder.setVideoExtractorInfo(z2, this.codecIsAdaptive, frameworkMediaFormatV16.getString("mime"), frameworkMediaFormatV16.getInteger("max-input-size"), format.rotationDegrees, frameworkMediaFormatV16.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH), frameworkMediaFormatV16.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT), frameworkMediaFormatV16.getInteger("max-width"), frameworkMediaFormatV16.getInteger("max-height"), bArr2);
        String[] strArr = {"csd-0", "csd-1", "csd-2"};
        for (int i3 = 0; i3 < 3; i3++) {
            String str = strArr[i3];
            if (frameworkMediaFormatV16.containsKey(str)) {
                this.videoDirectDecoder.writeCsdBuffer(str, frameworkMediaFormatV16.getByteBuffer(str).array());
            }
        }
        this.videoDirectDecoder.start(this.currentVideoSizeParams);
    }

    private void releaseCodec() {
        if (this.videoDirectDecoder.isActive()) {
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
        if (this.videoDirectDecoder.isActive()) {
            this.codecHotswapDeadlineMs = -9223372036854775807L;
            this.inputBufferSet = false;
            this.waitingForFirstSyncFrame = true;
            this.waitingForKeys = false;
            if (this.codecReinitializationState != 0) {
                releaseCodec();
                maybeInitCodec();
            } else {
                this.decoderCounters.renderedOutputBufferCount -= this.videoDirectDecoder.onPositionReset();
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

    /* JADX WARN: Removed duplicated region for block: B:73:0x0144  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean maybeFeedInputBuffer() throws com.oculus.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 515
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.renderer.OculusMediaCodecVideoRenderer.maybeFeedInputBuffer():boolean");
    }

    private void onInputFormatChanged(Format format) throws ExoPlaybackException {
        Format format2 = this.format;
        this.format = format;
        if (!Util.areEqual(this.format.drmInitData, format2 == null ? null : format2.drmInitData)) {
            if (this.format.drmInitData != null) {
                DrmSessionManager<FrameworkMediaCrypto> drmSessionManager = this.drmSessionManager;
                if (drmSessionManager == null) {
                    throw ExoPlaybackException.createForRenderer(new IllegalStateException("Media requires a DrmSessionManager"), getIndex());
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
        if (this.pendingDrmSession == this.drmSession && this.videoDirectDecoder.isActive() && canReconfigureCodec$4df5b9bd(this.codecIsAdaptive, format2, this.format)) {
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
        float pixelWidthHeightRatio = MediaCodecVideoRenderer.getPixelWidthHeightRatio(format);
        int rotationDegrees = MediaCodecVideoRenderer.getRotationDegrees(format);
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

    private boolean canReconfigureCodec$4df5b9bd(boolean z, Format format, Format format2) {
        return MediaCodecVideoRenderer.areAdaptationCompatible(z, format, format2) && format2.width <= this.codecMaxValues.width && format2.height <= this.codecMaxValues.height && format2.maxInputSize <= this.codecMaxValues.inputSize;
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x00b1 A[PHI: r13
      0x00b1: PHI (r13v5 long) = (r13v4 long), (r13v4 long), (r13v4 long), (r13v7 long), (r13v7 long) binds: [B:25:0x007a, B:27:0x007e, B:29:0x0087, B:32:0x0095, B:34:0x009c] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00ba  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean maybeRequestVideoBufferRelease() throws com.oculus.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 230
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.renderer.OculusMediaCodecVideoRenderer.maybeRequestVideoBufferRelease():boolean");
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

    private static int getMaxInputSize(Format format) {
        if (format.maxInputSize != -1) {
            return format.maxInputSize;
        }
        return MediaCodecVideoRenderer.getMaxInputSize(format.sampleMimeType, format.width, format.height);
    }

    private void processEndOfStream() throws ExoPlaybackException {
        if (this.codecReinitializationState == 2) {
            releaseCodec();
            maybeInitCodec();
        } else {
            this.outputStreamEnded = true;
        }
    }

    @Override // com.oculus.video.renderer.FrameReleaser
    public final long getLastPresentationTimeUs() {
        return this.lastReleasedPresentationTimeUs;
    }

    @Override // com.oculus.android.exoplayer2.Renderer
    public final boolean isReady() {
        if (!this.renderedFirstFrame && this.releasedFirstFrame && System.nanoTime() - this.lastReleaseTimeNs > 1.6666666E7d) {
            this.renderedFirstFrame = true;
            this.shouldReleaseNextFrame = true;
            this.eventDispatcher.renderedFirstFrame(null);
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
