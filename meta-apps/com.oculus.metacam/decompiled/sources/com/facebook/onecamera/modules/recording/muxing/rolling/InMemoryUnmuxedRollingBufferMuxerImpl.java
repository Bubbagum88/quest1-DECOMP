package com.facebook.onecamera.modules.recording.muxing.rolling;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import androidx.annotation.VisibleForTesting;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.common.UnmuxedRollingBufferMuxerConfig;
import com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer;
import java.io.IOException;
import java.nio.ByteBuffer;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InMemoryUnmuxedRollingBufferMuxerImpl implements Muxer {
    public static final String TAG = "InMemoryUnmuxedRollingBufferMuxerImpl";
    public final ByteBuffer mBuffer;
    public UnmuxedRollingBufferMuxerConfig mConfig;
    public boolean mIsEmpty;
    public boolean mIsFull;
    public int mMostRecentSampleIndex;
    public int mOldestSampleIndex;

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void start() throws IOException {
    }

    public InMemoryUnmuxedRollingBufferMuxerImpl(UnmuxedRollingBufferMuxerConfig unmuxedRollingBufferMuxerConfig) {
        this.mConfig = unmuxedRollingBufferMuxerConfig;
        throw new NullPointerException("recordingDurationUs");
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public synchronized void configure(String str) throws IOException {
    }

    public static int readLengthAt(int i, ByteBuffer byteBuffer) {
        if (byteBuffer.limit() < 4) {
            return 0;
        }
        byteBuffer.position(i);
        int remaining = byteBuffer.remaining();
        if (byteBuffer.remaining() > 4) {
            return byteBuffer.getInt(i);
        }
        ByteBuffer allocate = ByteBuffer.allocate(4);
        byteBuffer.get(allocate.array(), 0, remaining);
        byteBuffer.position(0);
        byteBuffer.get(allocate.array(), remaining - 1, 4 - remaining);
        return allocate.getInt(0);
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setAudioMediaFormat(MediaFormat mediaFormat) {
        throw new NullPointerException("audioFormat");
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setOrientationHint(int i) {
        throw new NullPointerException("degrees");
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setVideoMediaFormat(MediaFormat mediaFormat) {
        throw new NullPointerException("videoFormat");
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public synchronized boolean stop(int[] iArr) throws IOException, IllegalStateException {
        writeToOutput();
        return true;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public synchronized void writeAudioSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        writeSampleData(byteBuffer, bufferInfo, false);
    }

    @VisibleForTesting
    public static void writeInt(int i, ByteBuffer byteBuffer) {
        int remaining = byteBuffer.remaining();
        if (remaining >= 4) {
            byteBuffer.putInt(i);
            return;
        }
        ByteBuffer allocate = ByteBuffer.allocate(4);
        allocate.putInt(i);
        byte[] array = allocate.array();
        byteBuffer.put(array, 0, remaining);
        byteBuffer.position(0);
        byteBuffer.put(array, remaining, 4 - remaining);
    }

    public synchronized void writeSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo, boolean z) {
        int i;
        if (this.mIsEmpty) {
            writeSampleDataAt(this.mMostRecentSampleIndex, this.mBuffer, byteBuffer, bufferInfo, z);
            this.mIsEmpty = false;
            return;
        }
        ByteBuffer byteBuffer2 = this.mBuffer;
        int capacity = byteBuffer2.capacity();
        int readLengthAt = readLengthAt(this.mMostRecentSampleIndex, byteBuffer2) + 24;
        int i2 = this.mMostRecentSampleIndex;
        int i3 = i2 + readLengthAt;
        int i4 = bufferInfo.size + 24;
        if (!this.mIsFull && i3 + i4 < capacity) {
            int i5 = i3 % capacity;
            this.mMostRecentSampleIndex = i5;
            writeSampleDataAt(i5, byteBuffer2, byteBuffer, bufferInfo, z);
            return;
        }
        this.mIsFull = true;
        int i6 = this.mOldestSampleIndex;
        if (i2 < i6) {
            i = i6 - i3;
        } else {
            i = (capacity - i3) + i6;
        }
        int i7 = i4 - i;
        while (i7 > 0) {
            int readLengthAt2 = readLengthAt(i6, byteBuffer2) + 24;
            i6 = (this.mOldestSampleIndex + readLengthAt2) % capacity;
            this.mOldestSampleIndex = i6;
            i7 -= readLengthAt2;
        }
        int i8 = (this.mMostRecentSampleIndex + readLengthAt) % capacity;
        this.mMostRecentSampleIndex = i8;
        writeSampleDataAt(i8, byteBuffer2, byteBuffer, bufferInfo, z);
    }

    public static void writeSampleDataAt(int i, ByteBuffer byteBuffer, ByteBuffer byteBuffer2, MediaCodec.BufferInfo bufferInfo, boolean z) {
        byteBuffer.position(i);
        writeInt(bufferInfo.size, byteBuffer);
        writeInt(bufferInfo.offset, byteBuffer);
        long j = bufferInfo.presentationTimeUs;
        int remaining = byteBuffer.remaining();
        if (remaining >= 8) {
            byteBuffer.putLong(j);
        } else {
            ByteBuffer allocate = ByteBuffer.allocate(8);
            allocate.putLong(j);
            byte[] array = allocate.array();
            byteBuffer.put(array, 0, remaining);
            byteBuffer.position(0);
            byteBuffer.put(array, remaining, 8 - remaining);
        }
        writeInt(bufferInfo.flags, byteBuffer);
        writeInt(z ? 1 : 0, byteBuffer);
        int remaining2 = byteBuffer.remaining();
        int remaining3 = byteBuffer2.remaining();
        if (remaining2 >= remaining3) {
            byteBuffer.put(byteBuffer2);
            return;
        }
        byte[] bArr = new byte[remaining3];
        byteBuffer2.get(bArr);
        byteBuffer.put(bArr, 0, remaining2);
        byteBuffer.position(0);
        byteBuffer.put(bArr, remaining2, remaining3 - remaining2);
    }

    public synchronized void writeToOutput() {
        if (this.mIsEmpty) {
            BLog.e(TAG, "buffer is empty");
        } else {
            throw new NullPointerException("tempFile");
        }
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public synchronized void writeVideoSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        if ((bufferInfo.flags & 2) != 0) {
            return;
        }
        writeSampleData(byteBuffer, bufferInfo, true);
    }
}
