package com.facebook.cameracore.audio.encoder;

import android.media.MediaCodec;
import com.facebook.cameracore.audio.common.InputBuffer;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InputBufferImpl implements InputBuffer {
    public static final String TAG = "InputBufferImpl";
    public final ByteBuffer mInputBuffer;
    public final int mInputBufferIndex;
    public final MediaCodec mMediaCodec;
    public final AtomicBoolean mClosed = new AtomicBoolean(false);
    public int mBytesRead = 0;
    public long mPresentationTimeUs = 0;

    public InputBufferImpl(MediaCodec mediaCodec, int i, ByteBuffer byteBuffer) {
        this.mMediaCodec = mediaCodec;
        this.mInputBufferIndex = i;
        this.mInputBuffer = byteBuffer;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        int i;
        if (this.mClosed.compareAndSet(false, true) && (i = this.mInputBufferIndex) >= 0) {
            MediaCodec mediaCodec = this.mMediaCodec;
            int i2 = this.mBytesRead;
            long j = this.mPresentationTimeUs;
            mediaCodec.queueInputBuffer(i, 0, i2, j, 0);
            BLog.d(TAG, "queued input buffer %d with %d bytes at presentation time %d ms", Integer.valueOf(i), Integer.valueOf(i2), Long.valueOf(j));
        }
    }

    @Nullable
    public static InputBuffer dequeueInputBuffer(MediaCodec mediaCodec, int i) {
        int dequeueInputBuffer = mediaCodec.dequeueInputBuffer(i);
        if (dequeueInputBuffer < 0) {
            return null;
        }
        ByteBuffer byteBuffer = mediaCodec.getInputBuffers()[dequeueInputBuffer];
        byteBuffer.clear();
        return new InputBufferImpl(mediaCodec, dequeueInputBuffer, byteBuffer);
    }
}
