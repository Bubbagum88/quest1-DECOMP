package com.facebook.video.heroplayer.remotecodec.client;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Build;
import android.os.Handler;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.remotecodec.common.Utils;
import java.io.IOException;
import java.nio.ByteBuffer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocalMediaCodec implements MediaCodecAdapter {
    private final MediaCodec codec;
    private ByteBuffer[] inputBuffers;
    private ByteBuffer[] outputBuffers;

    public LocalMediaCodec(String str) throws IOException {
        this.codec = MediaCodec.createByCodecName(str);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void configure$7791aa10(MediaFormat mediaFormat, Surface surface, MediaCryptoAdapter mediaCryptoAdapter, int i) {
        LocalMediaCrypto localMediaCrypto;
        if (mediaCryptoAdapter == null) {
            localMediaCrypto = null;
        } else if (mediaCryptoAdapter instanceof LocalMediaCrypto) {
            localMediaCrypto = (LocalMediaCrypto) mediaCryptoAdapter;
        } else {
            throw new IllegalStateException("Local MediaCodec can only accept LocalMediaCrypto ");
        }
        this.codec.configure(mediaFormat, surface, localMediaCrypto != null ? localMediaCrypto.mMediaCrypto : null, 0);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void start() {
        this.codec.start();
        if (Build.VERSION.SDK_INT >= 21 || this.inputBuffers != null) {
            return;
        }
        this.inputBuffers = this.codec.getInputBuffers();
        this.outputBuffers = this.codec.getOutputBuffers();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void setVideoScalingMode(int i) {
        this.codec.setVideoScalingMode(i);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    @TargetApi(23)
    public final void setOutputSurface(Surface surface) {
        this.codec.setOutputSurface(surface);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    @TargetApi(23)
    public final void setOnFrameRenderedListener(MediaCodec.OnFrameRenderedListener onFrameRenderedListener, Handler handler) {
        this.codec.setOnFrameRenderedListener(onFrameRenderedListener, handler);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final int dequeueInputBuffer(long j) {
        return this.codec.dequeueInputBuffer(0L);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final ByteBuffer getInputBuffer(int i) {
        if (Build.VERSION.SDK_INT >= 21) {
            return this.codec.getInputBuffer(i);
        }
        return ((ByteBuffer[]) Utils.checkNotNull(this.inputBuffers, "Null inputBuffers"))[i];
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void queueInputBuffer(int i, int i2, int i3, long j, int i4) throws MediaCodec.CryptoException {
        this.codec.queueInputBuffer(i, 0, i3, j, i4);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void queueSecureInputBuffer(int i, int i2, MediaCodec.CryptoInfo cryptoInfo, int i3, int i4, long j, int i5) throws MediaCodec.CryptoException {
        this.codec.queueSecureInputBuffer(i, 0, cryptoInfo, j, 0);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final ByteBuffer getOutputBuffer(int i) {
        if (Build.VERSION.SDK_INT >= 21) {
            return this.codec.getOutputBuffer(i);
        }
        return ((ByteBuffer[]) Utils.checkNotNull(this.outputBuffers, "NUll outputBuffers"))[i];
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final int dequeueOutputBuffer(MediaCodec.BufferInfo bufferInfo, long j) {
        return this.codec.dequeueOutputBuffer(bufferInfo, j);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void releaseOutputBuffer(int i, boolean z) {
        this.codec.releaseOutputBuffer(i, z);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    @TargetApi(21)
    public final void releaseOutputBuffer(int i, long j) {
        this.codec.releaseOutputBuffer(i, j);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final MediaFormat getOutputFormat() {
        return this.codec.getOutputFormat();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void processOutputBuffersChanged() {
        if (Build.VERSION.SDK_INT < 21) {
            this.outputBuffers = this.codec.getOutputBuffers();
        }
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void flush() {
        this.codec.flush();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void stop() {
        this.codec.stop();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    @TargetApi(21)
    public final void reset() {
        this.codec.reset();
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCodecAdapter
    public final void release() {
        this.codec.release();
        if (Build.VERSION.SDK_INT < 21) {
            this.inputBuffers = null;
            this.outputBuffers = null;
        }
    }
}
