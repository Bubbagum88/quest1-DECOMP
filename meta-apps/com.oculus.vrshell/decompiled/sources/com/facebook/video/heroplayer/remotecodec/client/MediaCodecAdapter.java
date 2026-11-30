package com.facebook.video.heroplayer.remotecodec.client;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Handler;
import android.view.Surface;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public interface MediaCodecAdapter {
    void configure$7791aa10(MediaFormat mediaFormat, Surface surface, MediaCryptoAdapter mediaCryptoAdapter, int i);

    int dequeueInputBuffer(long j);

    int dequeueOutputBuffer(MediaCodec.BufferInfo bufferInfo, long j);

    void flush();

    ByteBuffer getInputBuffer(int i);

    ByteBuffer getOutputBuffer(int i);

    MediaFormat getOutputFormat();

    void processOutputBuffersChanged();

    void queueInputBuffer(int i, int i2, int i3, long j, int i4) throws MediaCodec.CryptoException;

    void queueSecureInputBuffer(int i, int i2, MediaCodec.CryptoInfo cryptoInfo, int i3, int i4, long j, int i5) throws MediaCodec.CryptoException;

    void release();

    void releaseOutputBuffer(int i, long j);

    void releaseOutputBuffer(int i, boolean z);

    void reset();

    void setOnFrameRenderedListener(MediaCodec.OnFrameRenderedListener onFrameRenderedListener, Handler handler);

    void setOutputSurface(Surface surface);

    void setVideoScalingMode(int i);

    void start();

    void stop();
}
