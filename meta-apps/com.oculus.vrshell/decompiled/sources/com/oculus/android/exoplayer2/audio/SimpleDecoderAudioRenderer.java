package com.oculus.android.exoplayer2.audio;

import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import com.oculus.android.exoplayer2.BaseRenderer;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.FormatHolder;
import com.oculus.android.exoplayer2.PlaybackParameters;
import com.oculus.android.exoplayer2.audio.AudioRendererEventListener;
import com.oculus.android.exoplayer2.audio.AudioSink;
import com.oculus.android.exoplayer2.decoder.DecoderCounters;
import com.oculus.android.exoplayer2.decoder.DecoderInputBuffer;
import com.oculus.android.exoplayer2.decoder.SimpleDecoder;
import com.oculus.android.exoplayer2.decoder.SimpleOutputBuffer;
import com.oculus.android.exoplayer2.drm.DrmSession;
import com.oculus.android.exoplayer2.drm.DrmSessionManager;
import com.oculus.android.exoplayer2.drm.ExoMediaCrypto;
import com.oculus.android.exoplayer2.util.MediaClock;
import com.oculus.android.exoplayer2.util.TraceUtil;
import com.oculus.android.exoplayer2.util.Util;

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

    @Override // com.oculus.android.exoplayer2.BaseRenderer, com.oculus.android.exoplayer2.Renderer
    public final MediaClock getMediaClock() {
        return this;
    }

    protected abstract int supportsFormatInternal(DrmSessionManager<ExoMediaCrypto> drmSessionManager, Format format);

    public SimpleDecoderAudioRenderer(Handler handler, AudioRendererEventListener audioRendererEventListener, AudioProcessor... audioProcessorArr) {
        this(handler, audioRendererEventListener, null, null, false, audioProcessorArr);
    }

    private SimpleDecoderAudioRenderer(Handler handler, AudioRendererEventListener audioRendererEventListener, AudioCapabilities audioCapabilities, DrmSessionManager<ExoMediaCrypto> drmSessionManager, boolean z, AudioProcessor... audioProcessorArr) {
        this(handler, audioRendererEventListener, null, false, new DefaultAudioSink(null, audioProcessorArr));
    }

    public SimpleDecoderAudioRenderer(Handler handler, AudioRendererEventListener audioRendererEventListener, DrmSessionManager<ExoMediaCrypto> drmSessionManager, boolean z, AudioSink audioSink) {
        super(1);
        this.drmSessionManager = drmSessionManager;
        this.playClearSamplesWithoutKeys = z;
        this.eventDispatcher = new AudioRendererEventListener.EventDispatcher(handler, audioRendererEventListener);
        this.audioSink = audioSink;
        audioSink.setListener(new AudioSinkListener(this, (byte) 0));
        this.formatHolder = new FormatHolder();
        this.flagsOnlyBuffer = DecoderInputBuffer.newFlagsOnlyInstance();
        this.decoderReinitializationState = 0;
        this.audioTrackNeedsConfigure = true;
    }

    @Override // com.oculus.android.exoplayer2.RendererCapabilities
    public final int supportsFormat(Format format) {
        int iSupportsFormatInternal = supportsFormatInternal(this.drmSessionManager, format);
        if (iSupportsFormatInternal <= 2) {
            return iSupportsFormatInternal;
        }
        return iSupportsFormatInternal | (Util.SDK_INT >= 21 ? 32 : 0) | 8;
    }

    protected final boolean supportsOutputEncoding(int i) {
        return this.audioSink.isEncodingSupported(i);
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0077 A[Catch: WriteException -> 0x01ae, InitializationException -> 0x01b0, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, AudioDecoderException -> 0x01b4, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, blocks: (B:19:0x004a, B:20:0x004f, B:22:0x0056, B:24:0x0064, B:39:0x00cd, B:41:0x00d1, B:43:0x00d5, B:46:0x00db, B:48:0x00df, B:51:0x00ed, B:53:0x00f2, B:54:0x0104, B:62:0x0119, B:94:0x01aa, B:64:0x0123, B:66:0x012b, B:67:0x0138, B:70:0x0144, B:73:0x0149, B:80:0x0165, B:83:0x016c, B:85:0x0177, B:87:0x017d, B:89:0x018d, B:90:0x0191, B:91:0x0193, B:77:0x0155, B:78:0x0163, B:57:0x010a, B:25:0x006f, B:27:0x0077, B:29:0x007b, B:30:0x0084, B:31:0x008f, B:33:0x0093, B:34:0x00aa, B:36:0x00ba), top: B:108:0x004a }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x008f A[Catch: WriteException -> 0x01ae, InitializationException -> 0x01b0, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, AudioDecoderException -> 0x01b4, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, blocks: (B:19:0x004a, B:20:0x004f, B:22:0x0056, B:24:0x0064, B:39:0x00cd, B:41:0x00d1, B:43:0x00d5, B:46:0x00db, B:48:0x00df, B:51:0x00ed, B:53:0x00f2, B:54:0x0104, B:62:0x0119, B:94:0x01aa, B:64:0x0123, B:66:0x012b, B:67:0x0138, B:70:0x0144, B:73:0x0149, B:80:0x0165, B:83:0x016c, B:85:0x0177, B:87:0x017d, B:89:0x018d, B:90:0x0191, B:91:0x0193, B:77:0x0155, B:78:0x0163, B:57:0x010a, B:25:0x006f, B:27:0x0077, B:29:0x007b, B:30:0x0084, B:31:0x008f, B:33:0x0093, B:34:0x00aa, B:36:0x00ba), top: B:108:0x004a }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00ed A[Catch: WriteException -> 0x01ae, InitializationException -> 0x01b0, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, AudioDecoderException -> 0x01b4, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, blocks: (B:19:0x004a, B:20:0x004f, B:22:0x0056, B:24:0x0064, B:39:0x00cd, B:41:0x00d1, B:43:0x00d5, B:46:0x00db, B:48:0x00df, B:51:0x00ed, B:53:0x00f2, B:54:0x0104, B:62:0x0119, B:94:0x01aa, B:64:0x0123, B:66:0x012b, B:67:0x0138, B:70:0x0144, B:73:0x0149, B:80:0x0165, B:83:0x016c, B:85:0x0177, B:87:0x017d, B:89:0x018d, B:90:0x0191, B:91:0x0193, B:77:0x0155, B:78:0x0163, B:57:0x010a, B:25:0x006f, B:27:0x0077, B:29:0x007b, B:30:0x0084, B:31:0x008f, B:33:0x0093, B:34:0x00aa, B:36:0x00ba), top: B:108:0x004a }] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0164  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x016b  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x016c A[Catch: WriteException -> 0x01ae, InitializationException -> 0x01b0, AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, AudioDecoderException -> 0x01b4, TryCatch #3 {AudioDecoderException | ConfigurationException | InitializationException | WriteException -> 0x01b2, blocks: (B:19:0x004a, B:20:0x004f, B:22:0x0056, B:24:0x0064, B:39:0x00cd, B:41:0x00d1, B:43:0x00d5, B:46:0x00db, B:48:0x00df, B:51:0x00ed, B:53:0x00f2, B:54:0x0104, B:62:0x0119, B:94:0x01aa, B:64:0x0123, B:66:0x012b, B:67:0x0138, B:70:0x0144, B:73:0x0149, B:80:0x0165, B:83:0x016c, B:85:0x0177, B:87:0x017d, B:89:0x018d, B:90:0x0191, B:91:0x0193, B:77:0x0155, B:78:0x0163, B:57:0x010a, B:25:0x006f, B:27:0x0077, B:29:0x007b, B:30:0x0084, B:31:0x008f, B:33:0x0093, B:34:0x00aa, B:36:0x00ba), top: B:108:0x004a }] */
    @Override // com.oculus.android.exoplayer2.Renderer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void render(long r12, long r14) throws java.lang.InterruptedException, com.oculus.android.exoplayer2.ExoPlaybackException {
        /*
            Method dump skipped, instructions count: 447
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.audio.SimpleDecoderAudioRenderer.render(long, long):void");
    }

    protected Format getOutputFormat() {
        return Format.createAudioSampleFormat(null, "audio/raw", null, -1, -1, this.inputFormat.channelCount, this.inputFormat.sampleRate, 2, null, null, 0, null);
    }

    private void processEndOfStream() throws ExoPlaybackException {
        this.outputStreamEnded = true;
        try {
            this.audioSink.playToEndOfStream();
        } catch (AudioSink.WriteException e) {
            throw ExoPlaybackException.createForRenderer(e, getIndex());
        }
    }

    @Override // com.oculus.android.exoplayer2.Renderer
    public final boolean isEnded() {
        return this.outputStreamEnded && this.audioSink.isEnded();
    }

    @Override // com.oculus.android.exoplayer2.Renderer
    public final boolean isReady() {
        if (this.audioSink.hasPendingData()) {
            return true;
        }
        if (this.inputFormat == null || this.waitingForKeys) {
            return false;
        }
        return isSourceReady() || this.outputBuffer != null;
    }

    @Override // com.oculus.android.exoplayer2.util.MediaClock
    public final long getPositionUs() {
        if (getState() == 2) {
            updateCurrentPosition();
        }
        return this.currentPositionUs;
    }

    @Override // com.oculus.android.exoplayer2.util.MediaClock
    public final PlaybackParameters setPlaybackParameters(PlaybackParameters playbackParameters) {
        return this.audioSink.setPlaybackParameters(playbackParameters);
    }

    @Override // com.oculus.android.exoplayer2.util.MediaClock
    public final PlaybackParameters getPlaybackParameters() {
        return this.audioSink.getPlaybackParameters();
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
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

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) throws InterruptedException, ExoPlaybackException {
        this.audioSink.reset();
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

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onStarted() {
        this.audioSink.play();
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onStopped() {
        this.audioSink.pause();
        updateCurrentPosition();
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onDisabled() {
        this.inputFormat = null;
        this.audioTrackNeedsConfigure = true;
        this.waitingForKeys = false;
        try {
            releaseDecoder();
            this.audioSink.release();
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

    @Override // com.oculus.android.exoplayer2.BaseRenderer, com.oculus.android.exoplayer2.PlayerMessage.Target
    public final void handleMessage(int i, Object obj) throws ExoPlaybackException {
        if (i == 2) {
            this.audioSink.setVolume(((Float) obj).floatValue());
        } else if (i == 3) {
            this.audioSink.setAudioAttributes((AudioAttributes) obj);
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
            throw ExoPlaybackException.createForRenderer(e, getIndex());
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

    private void onInputFormatChanged(Format format) throws InterruptedException, ExoPlaybackException {
        Format format2 = this.inputFormat;
        this.inputFormat = format;
        if (!Util.areEqual(this.inputFormat.drmInitData, format2 == null ? null : format2.drmInitData)) {
            if (this.inputFormat.drmInitData != null) {
                DrmSessionManager<ExoMediaCrypto> drmSessionManager = this.drmSessionManager;
                if (drmSessionManager == null) {
                    throw ExoPlaybackException.createForRenderer(new IllegalStateException("Media requires a DrmSessionManager"), getIndex());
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
        this.encoderDelay = format.encoderDelay == -1 ? 0 : format.encoderDelay;
        this.encoderPadding = format.encoderPadding != -1 ? format.encoderPadding : 0;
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

        @Override // com.oculus.android.exoplayer2.audio.AudioSink.Listener
        public final void onAudioSessionId(int i) {
            SimpleDecoderAudioRenderer.this.eventDispatcher.audioSessionId(i);
        }

        @Override // com.oculus.android.exoplayer2.audio.AudioSink.Listener
        public final void onPositionDiscontinuity() {
            SimpleDecoderAudioRenderer.this.allowPositionDiscontinuity = true;
        }

        @Override // com.oculus.android.exoplayer2.audio.AudioSink.Listener
        public final void onUnderrun(int i, long j, long j2) {
            SimpleDecoderAudioRenderer.this.eventDispatcher.audioTrackUnderrun(i, j, j2);
        }
    }
}
