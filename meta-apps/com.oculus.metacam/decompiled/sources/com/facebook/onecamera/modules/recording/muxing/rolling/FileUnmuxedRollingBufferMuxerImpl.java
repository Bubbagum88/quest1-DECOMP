package com.facebook.onecamera.modules.recording.muxing.rolling;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import com.facebook.onecamera.modules.recording.common.UnmuxedRollingBufferMuxerConfig;
import com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer;
import com.facebook.storage.ionic.IonicFile;
import java.io.DataOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public class FileUnmuxedRollingBufferMuxerImpl implements Muxer {
    public UnmuxedRollingBufferMuxerConfig mConfig;
    public IonicFile mCurrentBufferFile;
    public long mCurrentBufferStartTimeUs;
    public DataOutputStream mDataOutputStream;
    public boolean mUseBufferB;

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void start() throws IOException {
    }

    public FileUnmuxedRollingBufferMuxerImpl(UnmuxedRollingBufferMuxerConfig unmuxedRollingBufferMuxerConfig) {
        this.mConfig = unmuxedRollingBufferMuxerConfig;
    }

    private void changeBufferIfNeeded(long j) throws IOException {
        if (this.mCurrentBufferStartTimeUs == 0) {
            this.mCurrentBufferStartTimeUs = j;
            return;
        }
        throw new NullPointerException("recordingDurationUs");
    }

    private synchronized void closeDataOutputStream() throws IOException {
        DataOutputStream dataOutputStream = this.mDataOutputStream;
        if (dataOutputStream != null) {
            dataOutputStream.flush();
            dataOutputStream.close();
        }
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public synchronized void configure(String str) throws IOException {
        this.mUseBufferB = false;
        this.mCurrentBufferStartTimeUs = 0L;
        throw new NullPointerException("tempFolder");
    }

    private synchronized void initCurrentVideoBuffer(boolean z) throws IOException {
        closeDataOutputStream();
        throw new NullPointerException("tempFolder");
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
        closeDataOutputStream();
        return true;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public synchronized void writeAudioSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        UnmuxedRollingBufferMuxerHelper.writeSampleData(byteBuffer, bufferInfo, false, this.mDataOutputStream);
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public synchronized void writeVideoSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        if ((bufferInfo.flags & 2) != 0) {
            return;
        }
        changeBufferIfNeeded(bufferInfo.presentationTimeUs);
        UnmuxedRollingBufferMuxerHelper.writeSampleData(byteBuffer, bufferInfo, true, this.mDataOutputStream);
    }
}
