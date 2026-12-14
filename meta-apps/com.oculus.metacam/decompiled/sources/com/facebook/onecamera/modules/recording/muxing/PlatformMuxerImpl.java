package com.facebook.onecamera.modules.recording.muxing;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.config.DebugStaticConfig;
import com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer;
import java.io.IOException;
import java.nio.ByteBuffer;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PlatformMuxerImpl implements Muxer {
    public volatile boolean mAudioDataWritten;
    public volatile boolean mAudioTrackAdded;
    public int mAudioTrackIndex;
    public MediaMuxer mMediaMuxer;
    public volatile boolean mVideoDataWritten;
    public volatile boolean mVideoTrackAdded;
    public int mVideoTrackIndex;

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void configure(String str) throws IOException {
        this.mMediaMuxer = new MediaMuxer(str, 0);
        this.mAudioDataWritten = false;
        this.mVideoDataWritten = false;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setAudioMediaFormat(MediaFormat mediaFormat) {
        this.mAudioTrackIndex = this.mMediaMuxer.addTrack(mediaFormat);
        this.mAudioTrackAdded = true;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setOrientationHint(int i) {
        this.mMediaMuxer.setOrientationHint(i);
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setVideoMediaFormat(MediaFormat mediaFormat) {
        this.mVideoTrackIndex = this.mMediaMuxer.addTrack(mediaFormat);
        this.mVideoTrackAdded = true;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void start() throws IOException {
        this.mMediaMuxer.start();
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public boolean stop(int[] iArr) throws IOException, IllegalStateException {
        try {
            boolean z = true;
            if (this.mMediaMuxer != null) {
                boolean z2 = false;
                if ((!this.mAudioTrackAdded || this.mAudioDataWritten) && (!this.mVideoTrackAdded || this.mVideoDataWritten)) {
                    z2 = true;
                }
                if (z2) {
                    iArr[0] = 1;
                    int i = DebugStaticConfig.sMuxerStopTimeoutCounter;
                    DebugStaticConfig.sMuxerStopTimeoutCounter = i - 1;
                    if (i > 0) {
                        try {
                            Thread.sleep(StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS);
                        } catch (InterruptedException unused) {
                        }
                    }
                    this.mMediaMuxer.stop();
                    iArr[0] = 2;
                    this.mMediaMuxer.release();
                    iArr[0] = 3;
                    return z;
                }
            }
            z = false;
            return z;
        } finally {
            this.mAudioDataWritten = false;
            this.mVideoDataWritten = false;
            this.mMediaMuxer = null;
            this.mAudioTrackIndex = 0;
            this.mVideoTrackIndex = 0;
        }
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void writeAudioSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        this.mMediaMuxer.writeSampleData(this.mAudioTrackIndex, byteBuffer, bufferInfo);
        this.mAudioDataWritten = true;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void writeVideoSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        if ((bufferInfo.flags & 2) != 0) {
            return;
        }
        this.mMediaMuxer.writeSampleData(this.mVideoTrackIndex, byteBuffer, bufferInfo);
        this.mVideoDataWritten = true;
    }
}
