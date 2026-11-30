package com.oculus.video.renderer;

import android.annotation.TargetApi;
import android.media.MediaFormat;
import android.os.Handler;
import com.oculus.android.exoplayer2.BaseRenderer;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.FormatHolder;
import com.oculus.android.exoplayer2.audio.AudioRendererEventListener;
import com.oculus.android.exoplayer2.decoder.DecoderCounters;
import com.oculus.android.exoplayer2.decoder.DecoderInputBuffer;
import com.oculus.android.exoplayer2.decoder.SimpleOutputBuffer;
import com.oculus.android.exoplayer2.ext.opus.OpusDecoder;
import com.oculus.android.exoplayer2.ext.opus.OpusLibrary;
import com.oculus.video.audio.OutputBufferConsumer;
import java.util.concurrent.atomic.AtomicReference;

@TargetApi(16)
/* loaded from: classes.dex */
public abstract class OpusAudioRenderer extends BaseRenderer {
    public final DecoderCounters decoderCounters;
    final AudioRendererEventListener.EventDispatcher eventDispatcher;
    final AtomicReference<Format> mFormat;
    private OpusAudioProcessor mOpusAudioProcessor;
    final AtomicReference<SimpleOutputBuffer> mOutputBufferRef;

    protected abstract void onOutputFormatChanged(MediaFormat mediaFormat) throws ExoPlaybackException;

    protected abstract void onOutputStreamEnded();

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public void onStarted() {
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public void onStopped() {
    }

    protected abstract boolean renderOutputBuffer(SimpleOutputBuffer simpleOutputBuffer) throws ExoPlaybackException;

    static /* synthetic */ int access$600(OpusAudioRenderer opusAudioRenderer, FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) {
        return opusAudioRenderer.readSource(formatHolder, decoderInputBuffer, true);
    }

    static /* synthetic */ int access$700(OpusAudioRenderer opusAudioRenderer, FormatHolder formatHolder, DecoderInputBuffer decoderInputBuffer, boolean z) {
        return opusAudioRenderer.readSource(formatHolder, decoderInputBuffer, false);
    }

    final class OpusAudioProcessor extends OutputBufferConsumer<ExoPlaybackException> {
        volatile long mCurrentPositionUs;
        private OpusDecoder mDecoder;
        private final DecoderInputBuffer mFlagsOnlyBuffer;
        private final FormatHolder mFormatHolder;
        private DecoderInputBuffer mInputBuffer;
        private volatile boolean mInputStreamEnded;
        volatile boolean mOutputStreamEnded;

        OpusAudioProcessor(boolean z) {
            super(z, true);
            this.mFlagsOnlyBuffer = DecoderInputBuffer.newFlagsOnlyInstance();
            this.mFormatHolder = new FormatHolder();
            this.mCurrentPositionUs = 0L;
        }

        /* JADX WARN: Removed duplicated region for block: B:35:0x00e9 A[Catch: OpusDecoderException -> 0x0138, TryCatch #2 {OpusDecoderException -> 0x0138, blocks: (B:24:0x00bb, B:26:0x00bf, B:27:0x00d2, B:30:0x00d8, B:32:0x00dc, B:35:0x00e9, B:39:0x00ff, B:42:0x0119, B:43:0x012b), top: B:66:0x00bb }] */
        @Override // com.oculus.video.audio.OutputBufferConsumer
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void consumeSynchronously() throws com.oculus.android.exoplayer2.ExoPlaybackException {
            /*
                Method dump skipped, instructions count: 380
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.video.renderer.OpusAudioRenderer.OpusAudioProcessor.consumeSynchronously():void");
        }

        private SimpleOutputBuffer renderAndGetRemaining(SimpleOutputBuffer simpleOutputBuffer) throws ExoPlaybackException {
            if (simpleOutputBuffer == null) {
                return null;
            }
            if (simpleOutputBuffer.isEndOfStream()) {
                this.mOutputStreamEnded = true;
                OpusAudioRenderer.this.onOutputStreamEnded();
                simpleOutputBuffer.release();
                return null;
            }
            if (!simpleOutputBuffer.isDecodeOnly() && !OpusAudioRenderer.this.renderOutputBuffer(simpleOutputBuffer)) {
                return simpleOutputBuffer;
            }
            simpleOutputBuffer.release();
            return null;
        }

        private void flushInternal() {
            this.mInputStreamEnded = false;
            this.mOutputStreamEnded = false;
            if (this.mDecoder == null) {
                return;
            }
            this.mInputBuffer = null;
            SimpleOutputBuffer simpleOutputBuffer = OpusAudioRenderer.this.mOutputBufferRef.get();
            if (simpleOutputBuffer == null) {
                return;
            }
            simpleOutputBuffer.release();
            OpusAudioRenderer.this.mOutputBufferRef.set(null);
            OpusAudioRenderer.this.mFormat.set(null);
            this.mCurrentPositionUs = 0L;
            this.mDecoder.flush();
        }

        void flush() throws InterruptedException {
            super.disable();
            synchronized (this) {
                flushInternal();
            }
            super.enable();
        }

        @Override // com.oculus.video.audio.OutputBufferConsumer
        public final void disable() throws InterruptedException {
            super.disable();
            synchronized (this) {
                flushInternal();
                if (this.mDecoder != null) {
                    this.mDecoder.release();
                    this.mDecoder = null;
                    OpusAudioRenderer.this.decoderCounters.decoderReleaseCount++;
                }
            }
        }
    }

    public OpusAudioRenderer(boolean z, Handler handler, AudioRendererEventListener audioRendererEventListener) {
        super(1);
        this.decoderCounters = new DecoderCounters();
        this.mOutputBufferRef = new AtomicReference<>();
        this.mFormat = new AtomicReference<>();
        this.mOpusAudioProcessor = new OpusAudioProcessor(true);
        this.eventDispatcher = new AudioRendererEventListener.EventDispatcher(handler, audioRendererEventListener);
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onEnabled(boolean z) throws ExoPlaybackException {
        this.eventDispatcher.enabled(this.decoderCounters);
        this.mOpusAudioProcessor.enable();
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public void onDisabled() {
        try {
            this.mOpusAudioProcessor.disable();
        } finally {
            super.onDisabled();
            this.eventDispatcher.disabled(this.decoderCounters);
        }
    }

    @Override // com.oculus.android.exoplayer2.Renderer
    public boolean isEnded() {
        return this.mOpusAudioProcessor.mOutputStreamEnded;
    }

    @Override // com.oculus.android.exoplayer2.Renderer
    public boolean isReady() {
        if (this.mFormat.get() != null) {
            return isSourceReady() || this.mOutputBufferRef.get() != null;
        }
        return false;
    }

    @Override // com.oculus.android.exoplayer2.Renderer
    public void render(long j, long j2) throws Exception {
        if (this.mOpusAudioProcessor.mOutputStreamEnded) {
            return;
        }
        OpusAudioProcessor opusAudioProcessor = this.mOpusAudioProcessor;
        Exception exc = (Exception) opusAudioProcessor.mAsyncConsumerException.get();
        if (exc == null) {
            OpusAudioProcessor opusAudioProcessor2 = this.mOpusAudioProcessor;
            opusAudioProcessor2.mCurrentPositionUs = j;
            opusAudioProcessor2.consume();
            return;
        }
        opusAudioProcessor.disable();
        throw exc;
    }

    @Override // com.oculus.android.exoplayer2.BaseRenderer
    public final void onPositionReset(long j, boolean z) throws InterruptedException {
        onDiscontinuity(j);
    }

    protected void onDiscontinuity(long j) throws InterruptedException {
        this.mOpusAudioProcessor.flush();
        this.mOpusAudioProcessor.mCurrentPositionUs = j;
    }

    @Override // com.oculus.android.exoplayer2.RendererCapabilities
    public int supportsFormat(Format format) {
        return (OpusLibrary.LOADER.isAvailable() && "audio/opus".equalsIgnoreCase(format.sampleMimeType)) ? 4 : 0;
    }
}
