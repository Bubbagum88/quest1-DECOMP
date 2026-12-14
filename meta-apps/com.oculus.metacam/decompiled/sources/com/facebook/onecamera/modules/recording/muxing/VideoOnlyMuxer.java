package com.facebook.onecamera.modules.recording.muxing;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer;
import java.io.IOException;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoOnlyMuxer implements Muxer {

    @Nullable
    public MediaMuxer mMediaMuxer;
    public volatile boolean mVideoDataWritten;
    public volatile boolean mVideoTrackAdded;
    public int mVideoTrackIndex;

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void configure(String str) throws IOException {
        this.mMediaMuxer = new MediaMuxer(str, 0);
        this.mVideoDataWritten = false;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setAudioMediaFormat(MediaFormat mediaFormat) {
        throw new RuntimeException("VideoOnlyMuxer does not accept an audio format.");
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setOrientationHint(int i) {
        MediaMuxer mediaMuxer = this.mMediaMuxer;
        if (mediaMuxer != null) {
            mediaMuxer.setOrientationHint(i);
        }
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void setVideoMediaFormat(MediaFormat mediaFormat) {
        MediaMuxer mediaMuxer = this.mMediaMuxer;
        if (mediaMuxer != null) {
            this.mVideoTrackIndex = mediaMuxer.addTrack(mediaFormat);
            this.mVideoTrackAdded = true;
        }
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void start() throws IOException {
        MediaMuxer mediaMuxer = this.mMediaMuxer;
        if (mediaMuxer != null) {
            mediaMuxer.start();
        }
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public boolean stop(int[] iArr) throws IOException, IllegalStateException {
        boolean z;
        if (this.mMediaMuxer != null && (!this.mVideoTrackAdded || this.mVideoDataWritten)) {
            z = true;
            this.mMediaMuxer.stop();
            this.mMediaMuxer.release();
        } else {
            z = false;
        }
        this.mVideoDataWritten = false;
        this.mMediaMuxer = null;
        this.mVideoTrackIndex = 0;
        return z;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void writeAudioSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        throw new RuntimeException("VideoOnlyMuxer does not have audio to write.");
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer
    public void writeVideoSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException {
        MediaMuxer mediaMuxer;
        if ((bufferInfo.flags & 2) == 0 && (mediaMuxer = this.mMediaMuxer) != null) {
            mediaMuxer.writeSampleData(this.mVideoTrackIndex, byteBuffer, bufferInfo);
            this.mVideoDataWritten = true;
        }
    }
}
