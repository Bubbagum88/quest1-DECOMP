package com.google.android.exoplayer2.audio;

import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import com.google.android.exoplayer2.BaseRenderer;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.FormatHolder;
import com.google.android.exoplayer2.IllegalDrmException;
import com.google.android.exoplayer2.PlaybackParameters;
import com.google.android.exoplayer2.audio.AudioRendererEventListener;
import com.google.android.exoplayer2.audio.AudioSink;
import com.google.android.exoplayer2.decoder.DecoderCounters;
import com.google.android.exoplayer2.decoder.DecoderInputBuffer;
import com.google.android.exoplayer2.decoder.SimpleDecoder;
import com.google.android.exoplayer2.decoder.SimpleOutputBuffer;
import com.google.android.exoplayer2.drm.DrmSession;
import com.google.android.exoplayer2.drm.DrmSessionManager;
import com.google.android.exoplayer2.drm.ExoMediaCrypto;
import com.google.android.exoplayer2.util.MediaClock;
import com.google.android.exoplayer2.util.TraceUtil;
import com.google.android.exoplayer2.util.Util;

/* loaded from: classes.dex */
public abstract class SimpleDecoderAudioRenderer extends BaseRenderer implements MediaClock {
    private boolean allowFirstBufferPositionDiscontinuity;
    boolean allowPositionDiscontinuity;
    private final AudioSink audioSink;
    private boolean audioTrackNeedsConfigure;
    private long currentPositionUs;
    private SimpleDecoder<DecoderInputBuffer, ? extends SimpleOutputBuffer, ? extends AudioDecoderException> decoder;
    private DecoderCounters decoderCounters;
    private boolean decoderReceivedBuffers;
    private int decoderReinitializationState;
    private DrmSession<ExoMediaCrypto> drmSession;
    private final DrmSessionManager<ExoMediaCrypto> drmSessionManager;
    private int encoderDelay;
    private int encoderPadding;
    final AudioRendererEventListener.EventDispatcher eventDispatcher;
    private final DecoderInputBuffer flagsOnlyBuffer;
    private final FormatHolder formatHolder;
    private DecoderInputBuffer inputBuffer;
    private Format inputFormat;
    private boolean inputStreamEnded;
    private SimpleOutputBuffer outputBuffer;
    private boolean outputStreamEnded;
    private DrmSession<ExoMediaCrypto> pendingDrmSession;
    private final boolean playClearSamplesWithoutKeys;
    private boolean waitingForKeys;

    protected abstract SimpleDecoder<DecoderInputBuffer, ? extends SimpleOutputBuffer, ? extends AudioDecoderException> createDecoder(Format format, ExoMediaCrypto exoMediaCrypto) throws AudioDecoderException;

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.Renderer
    public final MediaClock getMediaClock() {
        return this;
    }

    protected abstract int supportsFormatInternal(DrmSessionManager<ExoMediaCrypto> drmSessionManager, Format format);

    public SimpleDecoderAudioRenderer(Handler handler, AudioRendererEventListener audioRendererEventListener, DrmSessionManager<ExoMediaCrypto> drmSessionManager, boolean z, AudioSink audioSink) {
        super(1);
        this.drmSessionManager = null;
        this.playClearSamplesWithoutKeys = false;
        this.eventDispatcher = new AudioRendererEventListener.EventDispatcher(handler, audioRendererEventListener);
        this.audioSink = audioSink;
        audioSink.setListener(new AudioSinkListener(this, (byte) 0));
        this.formatHolder = new FormatHolder();
        this.flagsOnlyBuffer = DecoderInputBuffer.newFlagsOnlyInstance();
        this.decoderReinitializationState = 0;
        this.audioTrackNeedsConfigure = true;
    }

    @Override // com.google.android.exoplayer2.RendererCapabilities
    public final int supportsFormat(Format format) {
        int iSupportsFormatInternal = supportsFormatInternal(this.drmSessionManager, format);
        if (iSupportsFormatInternal <= 2) {
            return iSupportsFormatInternal;
        }
        return iSupportsFormatInternal | (Util.SDK_INT >= 21 ? 32 : 0) | 8;
    }

    protected final boolean supportsOutput(int i, int i2) {
        return this.audioSink.supportsOutput(i, i2);
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0075 A[Catch: WriteException -> 0x01aa, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, ConfigurationException -> 0x01ae, AudioDecoderException -> 0x01b0, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, blocks: (B:19:0x0048, B:20:0x004d, B:22:0x0054, B:24:0x0062, B:39:0x00cb, B:41:0x00cf, B:43:0x00d3, B:46:0x00d9, B:48:0x00dd, B:51:0x00eb, B:53:0x00f0, B:54:0x0102, B:62:0x0117, B:94:0x01a6, B:64:0x0121, B:66:0x0129, B:67:0x0136, B:70:0x0142, B:73:0x0147, B:80:0x0161, B:83:0x0168, B:85:0x0173, B:87:0x0179, B:89:0x0189, B:90:0x018d, B:91:0x018f, B:77:0x0153, B:78:0x015f, B:57:0x0108, B:25:0x006d, B:27:0x0075, B:29:0x0079, B:30:0x0082, B:31:0x008d, B:33:0x0091, B:34:0x00a8, B:36:0x00b8), top: B:108:0x0048 }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x008d A[Catch: WriteException -> 0x01aa, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, ConfigurationException -> 0x01ae, AudioDecoderException -> 0x01b0, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, blocks: (B:19:0x0048, B:20:0x004d, B:22:0x0054, B:24:0x0062, B:39:0x00cb, B:41:0x00cf, B:43:0x00d3, B:46:0x00d9, B:48:0x00dd, B:51:0x00eb, B:53:0x00f0, B:54:0x0102, B:62:0x0117, B:94:0x01a6, B:64:0x0121, B:66:0x0129, B:67:0x0136, B:70:0x0142, B:73:0x0147, B:80:0x0161, B:83:0x0168, B:85:0x0173, B:87:0x0179, B:89:0x0189, B:90:0x018d, B:91:0x018f, B:77:0x0153, B:78:0x015f, B:57:0x0108, B:25:0x006d, B:27:0x0075, B:29:0x0079, B:30:0x0082, B:31:0x008d, B:33:0x0091, B:34:0x00a8, B:36:0x00b8), top: B:108:0x0048 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00eb A[Catch: WriteException -> 0x01aa, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, ConfigurationException -> 0x01ae, AudioDecoderException -> 0x01b0, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, blocks: (B:19:0x0048, B:20:0x004d, B:22:0x0054, B:24:0x0062, B:39:0x00cb, B:41:0x00cf, B:43:0x00d3, B:46:0x00d9, B:48:0x00dd, B:51:0x00eb, B:53:0x00f0, B:54:0x0102, B:62:0x0117, B:94:0x01a6, B:64:0x0121, B:66:0x0129, B:67:0x0136, B:70:0x0142, B:73:0x0147, B:80:0x0161, B:83:0x0168, B:85:0x0173, B:87:0x0179, B:89:0x0189, B:90:0x018d, B:91:0x018f, B:77:0x0153, B:78:0x015f, B:57:0x0108, B:25:0x006d, B:27:0x0075, B:29:0x0079, B:30:0x0082, B:31:0x008d, B:33:0x0091, B:34:0x00a8, B:36:0x00b8), top: B:108:0x0048 }] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0167  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0168 A[Catch: WriteException -> 0x01aa, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, ConfigurationException -> 0x01ae, AudioDecoderException -> 0x01b0, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01ac, blocks: (B:19:0x0048, B:20:0x004d, B:22:0x0054, B:24:0x0062, B:39:0x00cb, B:41:0x00cf, B:43:0x00d3, B:46:0x00d9, B:48:0x00dd, B:51:0x00eb, B:53:0x00f0, B:54:0x0102, B:62:0x0117, B:94:0x01a6, B:64:0x0121, B:66:0x0129, B:67:0x0136, B:70:0x0142, B:73:0x0147, B:80:0x0161, B:83:0x0168, B:85:0x0173, B:87:0x0179, B:89:0x0189, B:90:0x018d, B:91:0x018f, B:77:0x0153, B:78:0x015f, B:57:0x0108, B:25:0x006d, B:27:0x0075, B:29:0x0079, B:30:0x0082, B:31:0x008d, B:33:0x0091, B:34:0x00a8, B:36:0x00b8), top: B:108:0x0048 }] */
    @Override // com.google.android.exoplayer2.Renderer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void render(long r12, long r14) throws com.google.android.exoplayer2.ExoPlaybackException, java.lang.InterruptedException {
        /*
            Method dump skipped, instructions count: 441
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.audio.SimpleDecoderAudioRenderer.render(long, long):void");
    }

    protected Format getOutputFormat() {
        return Format.createAudioSampleFormat(null, "audio/raw", null, -1, -1, this.inputFormat.channelCount, this.inputFormat.sampleRate, 2, null, null, 0, null);
    }

    private void processEndOfStream() throws ExoPlaybackException {
        this.outputStreamEnded = true;
        try {
            this.audioSink.playToEndOfStream();
        } catch (AudioSink.WriteException e) {
            throw createRendererException(e, this.inputFormat);
        }
    }

    @Override // com.google.android.exoplayer2.Renderer
    public final boolean isEnded() {
        return this.outputStreamEnded && this.audioSink.isEnded();
    }

    @Override // com.google.android.exoplayer2.Renderer
    public final boolean isReady() {
        if (this.audioSink.hasPendingData()) {
            return true;
        }
        if (this.inputFormat == null || this.waitingForKeys) {
            return false;
        }
        return isSourceReady() || this.outputBuffer != null;
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final long getPositionUs() {
        if (getState() == 2) {
            updateCurrentPosition();
        }
        return this.currentPositionUs;
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final PlaybackParameters setPlaybackParameters(PlaybackParameters playbackParameters) {
        return this.audioSink.setPlaybackParameters(playbackParameters);
    }

    @Override // com.google.android.exoplayer2.util.MediaClock
    public final PlaybackParameters getPlaybackParameters() {
        return this.audioSink.getPlaybackParameters();
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onEnabled(boolean z) throws ExoPlaybackException {
        this.decoderCounters = new DecoderCounters();
        this.eventDispatcher.enabled(this.decoderCounters);
        int i = getConfiguration().tunnelingAudioSessionId;
        if (i != 0) {
            this.audioSink.enableTunnelingV21(i);
        } else {
            this.audioSink.disableTunneling();
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) throws ExoPlaybackException, InterruptedException {
        this.audioSink.flush();
        this.currentPositionUs = j;
        this.allowFirstBufferPositionDiscontinuity = true;
        this.allowPositionDiscontinuity = true;
        this.inputStreamEnded = false;
        this.outputStreamEnded = false;
        if (this.decoder != null) {
            this.waitingForKeys = false;
            if (this.decoderReinitializationState != 0) {
                releaseDecoder();
                maybeInitDecoder();
                return;
            }
            this.inputBuffer = null;
            SimpleOutputBuffer simpleOutputBuffer = this.outputBuffer;
            if (simpleOutputBuffer != null) {
                simpleOutputBuffer.release();
                this.outputBuffer = null;
            }
            this.decoder.flush();
            this.decoderReceivedBuffers = false;
        }
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        this.audioSink.play();
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        updateCurrentPosition();
        this.audioSink.pause();
    }

    @Override // com.google.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        this.inputFormat = null;
        this.audioTrackNeedsConfigure = true;
        this.waitingForKeys = false;
        try {
            releaseDecoder();
            this.audioSink.reset();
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

    @Override // com.google.android.exoplayer2.BaseRenderer, com.google.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i == 2) {
            this.audioSink.setVolume(((Float) obj).floatValue());
            return;
        }
        if (i == 3) {
            this.audioSink.setAudioAttributes((AudioAttributes) obj);
        } else if (i == 6) {
            this.audioSink.setAuxEffectInfo((AuxEffectInfo) obj);
        } else {
            super.handleMessage(i, obj);
        }
    }

    private void maybeInitDecoder() throws ExoPlaybackException {
        if (this.decoder != null) {
            return;
        }
        this.drmSession = this.pendingDrmSession;
        ExoMediaCrypto mediaCrypto = null;
        DrmSession<ExoMediaCrypto> drmSession = this.drmSession;
        if (drmSession != null && (mediaCrypto = drmSession.getMediaCrypto()) == null && this.drmSession.getError() == null) {
            return;
        }
        try {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            TraceUtil.beginSection("createAudioDecoder");
            this.decoder = createDecoder(this.inputFormat, mediaCrypto);
            TraceUtil.endSection();
            long jElapsedRealtime2 = SystemClock.elapsedRealtime();
            this.eventDispatcher.decoderInitialized(this.decoder.getName(), jElapsedRealtime2, jElapsedRealtime2 - jElapsedRealtime);
            this.decoderCounters.decoderInitCount++;
        } catch (AudioDecoderException e) {
            throw createRendererException(e, this.inputFormat);
        }
    }

    private void releaseDecoder() throws InterruptedException {
        SimpleDecoder<DecoderInputBuffer, ? extends SimpleOutputBuffer, ? extends AudioDecoderException> simpleDecoder = this.decoder;
        if (simpleDecoder == null) {
            return;
        }
        this.inputBuffer = null;
        this.outputBuffer = null;
        simpleDecoder.release();
        this.decoder = null;
        this.decoderCounters.decoderReleaseCount++;
        this.decoderReinitializationState = 0;
        this.decoderReceivedBuffers = false;
    }

    private void onInputFormatChanged(Format format) throws ExoPlaybackException, InterruptedException {
        Format format2 = this.inputFormat;
        this.inputFormat = format;
        if (!Util.areEqual(this.inputFormat.drmInitData, format2 == null ? null : format2.drmInitData)) {
            if (this.inputFormat.drmInitData != null) {
                DrmSessionManager<ExoMediaCrypto> drmSessionManager = this.drmSessionManager;
                if (drmSessionManager == null) {
                    throw createRendererException(new IllegalDrmException("Media requires a DrmSessionManager"), this.inputFormat);
                }
                this.pendingDrmSession = drmSessionManager.acquireSession(Looper.myLooper(), this.inputFormat.drmInitData);
                DrmSession<ExoMediaCrypto> drmSession = this.pendingDrmSession;
                if (drmSession == this.drmSession) {
                    this.drmSessionManager.releaseSession(drmSession);
                }
            } else {
                this.pendingDrmSession = null;
            }
        }
        if (this.decoderReceivedBuffers) {
            this.decoderReinitializationState = 1;
        } else {
            releaseDecoder();
            maybeInitDecoder();
            this.audioTrackNeedsConfigure = true;
        }
        this.encoderDelay = format.encoderDelay;
        this.encoderPadding = format.encoderPadding;
        this.eventDispatcher.inputFormatChanged(format);
    }

    private void updateCurrentPosition() {
        long currentPositionUs = this.audioSink.getCurrentPositionUs(isEnded());
        if (currentPositionUs != Long.MIN_VALUE) {
            if (!this.allowPositionDiscontinuity) {
                currentPositionUs = Math.max(this.currentPositionUs, currentPositionUs);
            }
            this.currentPositionUs = currentPositionUs;
            this.allowPositionDiscontinuity = false;
        }
    }

    final class AudioSinkListener implements AudioSink.Listener {
        private AudioSinkListener() {
        }

        /* synthetic */ AudioSinkListener(SimpleDecoderAudioRenderer simpleDecoderAudioRenderer, byte b) {
            this();
        }

        @Override // com.google.android.exoplayer2.audio.AudioSink.Listener
        public final void onAudioSessionId(int i) {
            SimpleDecoderAudioRenderer.this.eventDispatcher.audioSessionId(i);
        }

        @Override // com.google.android.exoplayer2.audio.AudioSink.Listener
        public final void onPositionDiscontinuity() {
            SimpleDecoderAudioRenderer.this.allowPositionDiscontinuity = true;
        }

        @Override // com.google.android.exoplayer2.audio.AudioSink.Listener
        public final void onUnderrun(int i, long j, long j2) {
            SimpleDecoderAudioRenderer.this.eventDispatcher.audioTrackUnderrun(i, j, j2);
        }
    }
}
