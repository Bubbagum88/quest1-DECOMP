package com.google.android.exoplayer2.mediacodec;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Looper;
import android.os.SystemClock;
import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.facebook.video.heroplayer.exocustom.MediaCodecPool;
import com.facebook.video.heroplayer.exocustom.MediaCodecPoolTracker;
import com.facebook.video.heroplayer.exocustom.MediaCodecRendererMetaParameters;
import com.facebook.video.heroplayer.exocustom.MediaCodecSetting;
import com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter;
import com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter;
import com.google.android.exoplayer2.BaseRenderer;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.IllegalDrmException;
import com.google.android.exoplayer2.decoder.DecoderCounters;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.drm.DrmSession;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.DrmSessionStore;
import com.google.android.exoplayer2.drm.FrameworkMediaCrypto;
import com.google.android.exoplayer2.mediacodec.MediaCodecUtil;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.TraceUtil;
import com.google.android.exoplayer2.util.Util;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import java.nio.ByteBuffer;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public abstract class MediaCodecRenderer extends BaseRenderer {
    private static final byte[] ADAPTATION_WORKAROUND_BUFFER = {0, 0, 1, 103, 66, -64, 11, -38, 37, -112, 0, 0, 1, 104, -50, 15, 19, 32, 0, 0, 1, 101, -120, -124, 13, -50, 113, 24, -96, 0, 47, -65, 28, 49, -61, 39, 93, 120};
    private ArrayDeque<MediaCodecInfo> availableCodecInfos;
    private final DecoderInputBuffer buffer;
    private MediaCodecAdapter codec;
    private int codecAdaptationWorkaroundMode;
    private long codecHotswapDeadlineMs;
    private MediaCodecInfo codecInfo;
    private String codecName;
    private boolean codecNeedsAdaptationWorkaroundBuffer;
    private boolean codecNeedsDiscardToSpsWorkaround;
    private boolean codecNeedsEosFlushWorkaround;
    private boolean codecNeedsEosOutputExceptionWorkaround;
    private boolean codecNeedsEosPropagationWorkaround;
    private boolean codecNeedsFlushWorkaround;
    private boolean codecNeedsMonoChannelCountWorkaround;
    private boolean codecReceivedBuffers;
    private boolean codecReceivedEos;
    private int codecReconfigurationState;
    private boolean codecReconfigured;
    private int codecReinitializationState;
    private final List<Long> decodeOnlyPresentationTimestamps;
    protected DecoderCounters decoderCounters;
    private final int decoderDequeueRetryTimeMs;
    private final int decoderInitializationRetryTimeMs;
    private DrmSession<FrameworkMediaCrypto> drmSession;
    private final DrmSessionManager<FrameworkMediaCrypto> drmSessionManager;
    private final boolean enableDecoderFallback;
    private long firstCaughtDequeueErrorTimeMs;
    private long firstCaughtInitializationErrorTimeMs;
    private final DecoderInputBuffer flagsOnlyBuffer;
    protected Format format;
    private final FormatHolder formatHolder;
    private int inputIndex;
    private boolean inputStreamEnded;
    protected final MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters;
    private final MediaCodecSelector mediaCodecSelector;
    protected final MediaCodecSetting mediaCodecSetting;
    private ByteBuffer outputBuffer;
    private final MediaCodec.BufferInfo outputBufferInfo;
    private int outputIndex;
    private boolean outputStreamEnded;
    private DrmSession<FrameworkMediaCrypto> pendingDrmSession;
    private final boolean playClearSamplesWithoutKeys;
    private DecoderInitializationException preferredDecoderInitializationException;
    private boolean shouldSkipAdaptationWorkaroundOutputBuffer;
    private boolean shouldSkipOutputBuffer;
    protected long totalRenderTimeMs;
    protected boolean useDav1dMediaCodecForAV1;
    private boolean waitingForFirstSyncFrame;
    private boolean waitingForKeys;

    protected int canKeepCodec$77a6e8e(MediaCodecInfo mediaCodecInfo, Format format, Format format2) {
        return 0;
    }

    protected boolean codecNeedsFlushWorkaroundWhenSetSurface() {
        return false;
    }

    protected abstract void configureCodec(MediaCodecInfo mediaCodecInfo, MediaCodecAdapter mediaCodecAdapter, Format format, MediaCryptoAdapter mediaCryptoAdapter) throws MediaCodecUtil.DecoderQueryException;

    protected abstract List<MediaCodecInfo> getDecoderInfos(MediaCodecSelector mediaCodecSelector, Format format, boolean z) throws MediaCodecUtil.DecoderQueryException;

    protected abstract boolean isVideo();

    protected void onCodecInitialized(String str, long j, long j2) {
    }

    protected void onOutputFormatChanged(MediaCodecAdapter mediaCodecAdapter, MediaFormat mediaFormat) throws ExoPlaybackException {
    }

    protected void onProcessedOutputBuffer(long j) {
    }

    protected void onQueueInputBuffer(DecoderInputBuffer decoderInputBuffer) {
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public void onStarted() {
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public void onStopped() {
    }

    protected abstract boolean processOutputBuffer(long j, long j2, MediaCodecAdapter mediaCodecAdapter, ByteBuffer byteBuffer, int i, int i2, long j3, boolean z) throws ExoPlaybackException;

    protected void renderToEndOfStream() throws ExoPlaybackException {
    }

    protected boolean shouldInitCodec(MediaCodecInfo mediaCodecInfo) {
        return true;
    }

    protected abstract int supportsFormat(MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, Format format) throws MediaCodecUtil.DecoderQueryException;

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.RendererCapabilities
    public final int supportsMixedMimeTypeAdaptation() {
        return 8;
    }

    public static class DecoderInitializationException extends Exception {
        public final MediaCodecInfo codecInfo;
        public final String diagnosticInfo;
        public final DecoderInitializationException fallbackDecoderInitializationException;
        public final String mimeType;
        public final boolean secureDecoderRequired;

        public DecoderInitializationException(Format format, Throwable th, boolean z, int i) {
            this("Decoder init failed: [" + i + "], " + format, th, format.sampleMimeType, z, null, "com.google.android.exoplayer2.mediacodec.MediaCodecRenderer_" + (i < 0 ? "neg_" : "") + Math.abs(i), null);
        }

        public DecoderInitializationException(Format format, Throwable th, boolean z, MediaCodecInfo mediaCodecInfo) {
            this("Decoder init failed: " + mediaCodecInfo.name + ", " + format, th, format.sampleMimeType, z, mediaCodecInfo, (Util.SDK_INT < 21 || !(th instanceof MediaCodec.CodecException)) ? null : ((MediaCodec.CodecException) th).getDiagnosticInfo(), null);
        }

        DecoderInitializationException(String str, Throwable th, String str2, boolean z, MediaCodecInfo mediaCodecInfo, String str3, DecoderInitializationException decoderInitializationException) {
            super(str, th);
            this.mimeType = str2;
            this.secureDecoderRequired = z;
            this.codecInfo = mediaCodecInfo;
            this.diagnosticInfo = str3;
            this.fallbackDecoderInitializationException = decoderInitializationException;
        }
    }

    public MediaCodecRenderer(int i, MediaCodecSetting mediaCodecSetting, MediaCodecRendererMetaParameters mediaCodecRendererMetaParameters, MediaCodecSelector mediaCodecSelector, DrmSessionManager<FrameworkMediaCrypto> drmSessionManager, boolean z, boolean z2, int i2, int i3) {
        super(i);
        this.firstCaughtInitializationErrorTimeMs = -9223372036854775807L;
        this.firstCaughtDequeueErrorTimeMs = -9223372036854775807L;
        this.useDav1dMediaCodecForAV1 = false;
        Assertions.checkState(Util.SDK_INT >= 16);
        this.mediaCodecSetting = (MediaCodecSetting) Assertions.checkNotNull(mediaCodecSetting);
        this.mediaCodecRendererMetaParameters = (MediaCodecRendererMetaParameters) Assertions.checkNotNull(mediaCodecRendererMetaParameters);
        this.mediaCodecSelector = (MediaCodecSelector) Assertions.checkNotNull(mediaCodecSelector);
        this.drmSessionManager = drmSessionManager;
        this.playClearSamplesWithoutKeys = z;
        this.enableDecoderFallback = z2;
        this.decoderInitializationRetryTimeMs = i2;
        this.decoderDequeueRetryTimeMs = i3;
        this.buffer = new DecoderInputBuffer(0);
        this.flagsOnlyBuffer = DecoderInputBuffer.newFlagsOnlyInstance();
        this.formatHolder = new FormatHolder();
        this.decodeOnlyPresentationTimestamps = new ArrayList();
        this.outputBufferInfo = new MediaCodec.BufferInfo();
        this.codecReconfigurationState = 0;
        this.codecReinitializationState = 0;
    }

    @Override // com.google.android.exoplayer2.RendererCapabilities
    public final int supportsFormat(Format format) throws ExoPlaybackException {
        try {
            return supportsFormat(this.mediaCodecSelector, this.drmSessionManager, format);
        } catch (MediaCodecUtil.DecoderQueryException e) {
            throw createRendererException(e, format);
        }
    }

    protected final void maybeInitCodec() throws ExoPlaybackException {
        Format format;
        MediaCryptoAdapter mediaCryptoAdapter;
        boolean zRequiresSecureDecoderComponent;
        int i;
        if (this.codec != null || (format = this.format) == null) {
            return;
        }
        this.drmSession = this.pendingDrmSession;
        String str = format.sampleMimeType;
        DrmSession<FrameworkMediaCrypto> drmSession = this.drmSession;
        boolean z = false;
        if (drmSession == null) {
            mediaCryptoAdapter = null;
            zRequiresSecureDecoderComponent = false;
        } else {
            FrameworkMediaCrypto frameworkMediaCrypto = (FrameworkMediaCrypto) drmSession.getMediaCrypto();
            if (frameworkMediaCrypto == null) {
                if (this.drmSession.getError() == null) {
                    return;
                }
                mediaCryptoAdapter = null;
                zRequiresSecureDecoderComponent = false;
            } else {
                mediaCryptoAdapter = frameworkMediaCrypto.mMediaCrypto;
                zRequiresSecureDecoderComponent = frameworkMediaCrypto.requiresSecureDecoderComponent(str);
            }
        }
        try {
            if (initCodecWithFallback(mediaCryptoAdapter, zRequiresSecureDecoderComponent)) {
                String str2 = this.codecInfo.name;
                if (Util.SDK_INT <= 25 && "OMX.Exynos.avc.dec.secure".equals(str2) && (Util.MODEL.startsWith("SM-T585") || Util.MODEL.startsWith("SM-A510") || Util.MODEL.startsWith("SM-A520") || Util.MODEL.startsWith("SM-J700"))) {
                    i = 2;
                } else {
                    i = (Util.SDK_INT >= 24 || !(("OMX.Nvidia.h264.decode".equals(str2) || "OMX.Nvidia.h264.decode.secure".equals(str2)) && ("flounder".equals(Util.DEVICE) || "flounder_lte".equals(Util.DEVICE) || "grouper".equals(Util.DEVICE) || "tilapia".equals(Util.DEVICE)))) ? 0 : 1;
                }
                this.codecAdaptationWorkaroundMode = i;
                this.codecNeedsDiscardToSpsWorkaround = Util.SDK_INT < 21 && this.format.initializationData.isEmpty() && "OMX.MTK.VIDEO.DECODER.AVC".equals(str2);
                this.codecNeedsFlushWorkaround = Util.SDK_INT < 18 || (Util.SDK_INT == 18 && ("OMX.SEC.avc.dec".equals(str2) || "OMX.SEC.avc.dec.secure".equals(str2))) || (Util.SDK_INT == 19 && Util.MODEL.startsWith("SM-G800") && ("OMX.Exynos.avc.dec".equals(str2) || "OMX.Exynos.avc.dec.secure".equals(str2)));
                this.codecNeedsEosPropagationWorkaround = Util.SDK_INT <= 17 && ("OMX.rk.video_decoder.avc".equals(str2) || "OMX.allwinner.video.decoder.avc".equals(str2));
                this.codecNeedsEosFlushWorkaround = (Util.SDK_INT <= 23 && "OMX.google.vorbis.decoder".equals(str2)) || (Util.SDK_INT <= 19 && "hb2000".equals(Util.DEVICE) && ("OMX.amlogic.avc.decoder.awesome".equals(str2) || "OMX.amlogic.avc.decoder.awesome.secure".equals(str2)));
                this.codecNeedsEosOutputExceptionWorkaround = Util.SDK_INT == 21 && "OMX.google.aac.decoder".equals(str2);
                Format format2 = this.format;
                if (Util.SDK_INT <= 18 && format2.channelCount == 1 && "OMX.MTK.AUDIO.DECODER.MP3".equals(str2)) {
                    z = true;
                }
                this.codecNeedsMonoChannelCountWorkaround = z;
                this.codecHotswapDeadlineMs = getState() == 2 ? SystemClock.elapsedRealtime() + 1000 : -9223372036854775807L;
                resetInputBuffer();
                resetOutputBuffer();
                this.firstCaughtInitializationErrorTimeMs = -9223372036854775807L;
                this.waitingForFirstSyncFrame = true;
                this.decoderCounters.decoderInitCount++;
            }
        } catch (DecoderInitializationException e) {
            if (this.decoderInitializationRetryTimeMs > 0 && (this.firstCaughtInitializationErrorTimeMs == -9223372036854775807L || System.currentTimeMillis() - this.firstCaughtInitializationErrorTimeMs <= this.decoderInitializationRetryTimeMs)) {
                if (this.firstCaughtInitializationErrorTimeMs == -9223372036854775807L) {
                    Log.w("MediaCodecRenderer", "Decoder initialization failed, retry");
                    this.firstCaughtInitializationErrorTimeMs = System.currentTimeMillis();
                }
                ArrayDeque<MediaCodecInfo> arrayDeque = this.availableCodecInfos;
                if (arrayDeque == null || !arrayDeque.isEmpty()) {
                    return;
                }
                this.availableCodecInfos = null;
                return;
            }
            throw createRendererException(e, this.format);
        }
    }

    protected final MediaCodecAdapter getCodec() {
        return this.codec;
    }

    protected final MediaCodecInfo getCodecInfo() {
        return this.codecInfo;
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public void onEnabled(boolean z) throws ExoPlaybackException {
        this.decoderCounters = new DecoderCounters();
        this.totalRenderTimeMs = 0L;
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public void onPositionReset(long j, boolean z) throws ExoPlaybackException {
        this.inputStreamEnded = false;
        this.outputStreamEnded = false;
        if (this.codec != null) {
            flushCodec();
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public void onDisabled() {
        this.format = null;
        this.availableCodecInfos = null;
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
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void releaseCodec() {
        this.codecHotswapDeadlineMs = -9223372036854775807L;
        this.firstCaughtInitializationErrorTimeMs = -9223372036854775807L;
        this.firstCaughtDequeueErrorTimeMs = -9223372036854775807L;
        resetInputBuffer();
        resetOutputBuffer();
        this.waitingForKeys = false;
        this.shouldSkipOutputBuffer = false;
        this.decodeOnlyPresentationTimestamps.clear();
        this.codecInfo = null;
        this.codecReconfigured = false;
        this.codecReceivedBuffers = false;
        this.codecNeedsDiscardToSpsWorkaround = false;
        this.codecNeedsFlushWorkaround = false;
        this.codecAdaptationWorkaroundMode = 0;
        this.codecNeedsEosPropagationWorkaround = false;
        this.codecNeedsEosFlushWorkaround = false;
        this.codecNeedsMonoChannelCountWorkaround = false;
        this.codecNeedsAdaptationWorkaroundBuffer = false;
        this.shouldSkipAdaptationWorkaroundOutputBuffer = false;
        this.codecReceivedEos = false;
        this.codecReconfigurationState = 0;
        this.codecReinitializationState = 0;
        if (this.codec != null) {
            this.decoderCounters.decoderReleaseCount++;
            try {
                MediaCodecPool.sMediaCodecPool.release(isVideo(), this.mediaCodecSetting, this.mediaCodecRendererMetaParameters.mediaCodecPoolTracker, MediaCodecPoolTracker.Source.RENDERER, this.codecName, this.codec);
                this.codec = null;
                DrmSession<FrameworkMediaCrypto> drmSession = this.drmSession;
                if (drmSession == null || this.pendingDrmSession == drmSession) {
                    return;
                }
                try {
                    this.drmSessionManager.releaseSession(drmSession);
                } finally {
                }
            } catch (Throwable th) {
                this.codec = null;
                DrmSession<FrameworkMediaCrypto> drmSession2 = this.drmSession;
                if (drmSession2 != null && this.pendingDrmSession != drmSession2) {
                    try {
                        this.drmSessionManager.releaseSession(drmSession2);
                    } finally {
                    }
                }
                throw th;
            }
        }
    }

    @Override // com.google.android.exoplayer2.Renderer
    public void render(long j, long j2) throws ExoPlaybackException {
        if (this.outputStreamEnded) {
            renderToEndOfStream();
            return;
        }
        if (this.format == null) {
            this.flagsOnlyBuffer.clear();
            int source = readSource(this.formatHolder, this.flagsOnlyBuffer, true);
            if (source != -5) {
                if (source == -4) {
                    Assertions.checkState(this.flagsOnlyBuffer.isEndOfStream());
                    this.inputStreamEnded = true;
                    processEndOfStream();
                    return;
                }
                return;
            }
            onInputFormatChanged(this.formatHolder.format);
        }
        maybeInitCodec();
        try {
            if (this.codec != null) {
                try {
                    TraceUtil.beginSection("drainAndFeed");
                    while (drainOutputBuffer(j, j2)) {
                    }
                    while (feedInputBuffer()) {
                    }
                    this.firstCaughtDequeueErrorTimeMs = -9223372036854775807L;
                } catch (IllegalStateException e) {
                    if (!continueRetryingDequeue()) {
                        throw createRendererException(e, this.format);
                    }
                }
                return;
            }
            this.decoderCounters.skippedInputBufferCount += skipSource(j);
            this.flagsOnlyBuffer.clear();
            int source2 = readSource(this.formatHolder, this.flagsOnlyBuffer, false);
            if (source2 == -5) {
                onInputFormatChanged(this.formatHolder.format);
            } else if (source2 == -4) {
                Assertions.checkState(this.flagsOnlyBuffer.isEndOfStream());
                this.inputStreamEnded = true;
                processEndOfStream();
            }
        } finally {
            TraceUtil.endSection();
        }
    }

    public void flushCodec() throws ExoPlaybackException {
        this.codecHotswapDeadlineMs = -9223372036854775807L;
        resetInputBuffer();
        resetOutputBuffer();
        this.waitingForFirstSyncFrame = true;
        this.waitingForKeys = false;
        this.shouldSkipOutputBuffer = false;
        this.decodeOnlyPresentationTimestamps.clear();
        this.codecNeedsAdaptationWorkaroundBuffer = false;
        this.shouldSkipAdaptationWorkaroundOutputBuffer = false;
        if (this.codecNeedsFlushWorkaround || ((this.codecNeedsEosFlushWorkaround && this.codecReceivedEos) || codecNeedsFlushWorkaroundWhenSetSurface() || this.codecReinitializationState != 0)) {
            releaseCodec();
            maybeInitCodec();
        } else {
            this.codec.flush();
            this.codecReceivedBuffers = false;
        }
        if (!this.codecReconfigured || this.format == null) {
            return;
        }
        this.codecReconfigurationState = 1;
    }

    /* JADX WARN: Removed duplicated region for block: B:49:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0164  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean initCodecWithFallback(com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter r23, boolean r24) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.mediacodec.MediaCodecRenderer.initCodecWithFallback(com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter, boolean):boolean");
    }

    private boolean hasOutputBuffer() {
        return this.outputIndex >= 0;
    }

    private void resetInputBuffer() {
        this.inputIndex = -1;
        this.buffer.data = null;
    }

    private void resetOutputBuffer() {
        this.outputIndex = -1;
        this.outputBuffer = null;
    }

    /* JADX WARN: Removed duplicated region for block: B:84:0x0149  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean feedInputBuffer() throws com.google.android.exoplayer2.ExoPlaybackException, android.media.MediaCodec.CryptoException {
        /*
            Method dump skipped, instructions count: 542
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.mediacodec.MediaCodecRenderer.feedInputBuffer():boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void onInputFormatChanged(Format format) throws ExoPlaybackException {
        int iCanKeepCodec$77a6e8e;
        Format format2 = this.format;
        this.format = format;
        if (!Util.areEqual(this.format.drmInitData, format2 == null ? null : format2.drmInitData)) {
            if (this.format.drmInitData != null) {
                if (this.drmSessionManager == null) {
                    throw createRendererException(new IllegalDrmException("Media requires a DrmSessionManager"), this.format);
                }
                DrmSession drmSession = this.mediaCodecSetting.enableDrmSessionStore ? DrmSessionStore.getInstance().getDrmSession(this.format.drmInitData) : null;
                if (drmSession != null) {
                    this.pendingDrmSession = drmSession;
                } else {
                    this.pendingDrmSession = this.drmSessionManager.acquireSession(Looper.myLooper(), this.format.drmInitData);
                }
                DrmSession<FrameworkMediaCrypto> drmSession2 = this.pendingDrmSession;
                if (drmSession2 == this.drmSession) {
                    this.drmSessionManager.releaseSession(drmSession2);
                }
            } else {
                this.pendingDrmSession = null;
            }
        }
        boolean z = false;
        if (this.pendingDrmSession == this.drmSession && this.codec != null && (iCanKeepCodec$77a6e8e = canKeepCodec$77a6e8e(this.codecInfo, format2, this.format)) != 0) {
            if (iCanKeepCodec$77a6e8e != 1) {
                if (iCanKeepCodec$77a6e8e == 3) {
                    this.codecReconfigured = true;
                    this.codecReconfigurationState = 1;
                    int i = this.codecAdaptationWorkaroundMode;
                    if (i == 2 || (i == 1 && this.format.width == format2.width && this.format.height == format2.height)) {
                        z = true;
                    }
                    this.codecNeedsAdaptationWorkaroundBuffer = z;
                } else {
                    throw new IllegalStateException();
                }
            }
            z = true;
        }
        if (z) {
            return;
        }
        this.availableCodecInfos = null;
        if (this.codecReceivedBuffers) {
            this.codecReinitializationState = 1;
        } else {
            releaseCodec();
            maybeInitCodec();
        }
    }

    @Override // com.google.android.exoplayer2.Renderer
    public boolean isEnded() {
        return this.outputStreamEnded;
    }

    @Override // com.google.android.exoplayer2.Renderer
    public boolean isReady() {
        if (this.format == null) {
            this.startStallReason = HeroExoUtil.StartStallReason.NULL_FORMAT;
        } else if (this.waitingForKeys) {
            this.startStallReason = HeroExoUtil.StartStallReason.WAITING_FOR_KEYS;
        } else if (!isSourceReady() && !hasOutputBuffer()) {
            this.startStallReason = HeroExoUtil.StartStallReason.NO_OUTPUT_BUFFER;
        }
        if (this.format == null || this.waitingForKeys) {
            return false;
        }
        if (isSourceReady() || hasOutputBuffer()) {
            return true;
        }
        return this.codecHotswapDeadlineMs != -9223372036854775807L && SystemClock.elapsedRealtime() < this.codecHotswapDeadlineMs;
    }

    protected final boolean isDav1dMediaCodecAV1() {
        return isDav1dMediaCodecAV1(this.format);
    }

    protected final boolean isDav1dMediaCodecAV1(Format format) {
        return format != null && this.useDav1dMediaCodecForAV1 && "video/av01".equalsIgnoreCase(format.sampleMimeType);
    }

    private boolean drainOutputBuffer(long j, long j2) throws ExoPlaybackException {
        boolean zProcessOutputBuffer;
        int iDequeueOutputBuffer;
        boolean z;
        if (!hasOutputBuffer()) {
            if (this.codecNeedsEosOutputExceptionWorkaround && this.codecReceivedEos) {
                try {
                    iDequeueOutputBuffer = this.codec.dequeueOutputBuffer(this.outputBufferInfo, 0L);
                } catch (IllegalStateException unused) {
                    processEndOfStream();
                    if (this.outputStreamEnded) {
                        releaseCodec();
                    }
                    return false;
                }
            } else {
                iDequeueOutputBuffer = this.codec.dequeueOutputBuffer(this.outputBufferInfo, 0L);
            }
            if (iDequeueOutputBuffer < 0) {
                if (iDequeueOutputBuffer != -2) {
                    if (iDequeueOutputBuffer != -3) {
                        if (this.codecNeedsEosPropagationWorkaround && (this.inputStreamEnded || this.codecReinitializationState == 2)) {
                            processEndOfStream();
                        }
                        return false;
                    }
                    this.codec.processOutputBuffersChanged();
                    return true;
                }
                MediaFormat outputFormat = this.codec.getOutputFormat();
                if (this.codecAdaptationWorkaroundMode != 0 && outputFormat.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH) == 32 && outputFormat.getInteger(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT) == 32) {
                    this.shouldSkipAdaptationWorkaroundOutputBuffer = true;
                } else {
                    if (this.codecNeedsMonoChannelCountWorkaround) {
                        outputFormat.setInteger("channel-count", 1);
                    }
                    onOutputFormatChanged(this.codec, outputFormat);
                }
                return true;
            }
            if (this.shouldSkipAdaptationWorkaroundOutputBuffer) {
                this.shouldSkipAdaptationWorkaroundOutputBuffer = false;
                this.codec.releaseOutputBuffer(iDequeueOutputBuffer, false);
                return true;
            }
            if (this.outputBufferInfo.size == 0 && (this.outputBufferInfo.flags & 4) != 0) {
                processEndOfStream();
                return false;
            }
            this.outputIndex = iDequeueOutputBuffer;
            this.outputBuffer = this.codec.getOutputBuffer(iDequeueOutputBuffer);
            ByteBuffer byteBuffer = this.outputBuffer;
            if (byteBuffer != null) {
                byteBuffer.position(this.outputBufferInfo.offset);
                this.outputBuffer.limit(this.outputBufferInfo.offset + this.outputBufferInfo.size);
            }
            long j3 = this.outputBufferInfo.presentationTimeUs;
            int size = this.decodeOnlyPresentationTimestamps.size();
            int i = 0;
            while (true) {
                if (i >= size) {
                    z = false;
                    break;
                }
                if (this.decodeOnlyPresentationTimestamps.get(i).longValue() == j3) {
                    this.decodeOnlyPresentationTimestamps.remove(i);
                    z = true;
                    break;
                }
                i++;
            }
            this.shouldSkipOutputBuffer = z;
        }
        if (this.codecNeedsEosOutputExceptionWorkaround && this.codecReceivedEos) {
            try {
                zProcessOutputBuffer = processOutputBuffer(j, j2, this.codec, this.outputBuffer, this.outputIndex, this.outputBufferInfo.flags, this.outputBufferInfo.presentationTimeUs, this.shouldSkipOutputBuffer);
            } catch (IllegalStateException unused2) {
                processEndOfStream();
                if (this.outputStreamEnded) {
                    releaseCodec();
                }
                return false;
            }
        } else {
            zProcessOutputBuffer = processOutputBuffer(j, j2, this.codec, this.outputBuffer, this.outputIndex, this.outputBufferInfo.flags, this.outputBufferInfo.presentationTimeUs, this.shouldSkipOutputBuffer);
        }
        if (zProcessOutputBuffer) {
            onProcessedOutputBuffer(this.outputBufferInfo.presentationTimeUs);
            boolean z2 = (this.outputBufferInfo.flags & 4) != 0;
            resetOutputBuffer();
            if (!z2) {
                return true;
            }
            processEndOfStream();
        }
        return false;
    }

    private boolean continueRetryingDequeue() {
        if (this.decoderDequeueRetryTimeMs <= 0) {
            return false;
        }
        boolean z = this.firstCaughtDequeueErrorTimeMs == -9223372036854775807L || System.currentTimeMillis() - this.firstCaughtDequeueErrorTimeMs <= ((long) this.decoderDequeueRetryTimeMs);
        if (this.firstCaughtDequeueErrorTimeMs == -9223372036854775807L) {
            Log.w("MediaCodecRenderer", "Dequeue failed, retry");
            try {
                this.availableCodecInfos = null;
                releaseCodec();
            } catch (IllegalStateException unused) {
            }
            this.firstCaughtDequeueErrorTimeMs = System.currentTimeMillis();
        }
        return z;
    }

    private void processEndOfStream() throws ExoPlaybackException {
        if (this.codecReinitializationState == 2) {
            releaseCodec();
            maybeInitCodec();
        } else {
            this.outputStreamEnded = true;
            renderToEndOfStream();
        }
    }
}
