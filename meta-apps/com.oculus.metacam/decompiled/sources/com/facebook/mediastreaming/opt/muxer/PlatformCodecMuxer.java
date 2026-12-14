package com.facebook.mediastreaming.opt.muxer;

import android.annotation.TargetApi;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public final class PlatformCodecMuxer {
    public int audioTrackIndex;

    @Nullable
    public MediaMuxer mediaMuxer;
    public int videoTrackIndex;

    public void setAudioMediaFormat(@NotNull MediaFormat mediaFormat) {
        MediaMuxer mediaMuxer = this.mediaMuxer;
        if (mediaMuxer == null) {
            throw new IllegalStateException("Required value was null.".toString());
        }
        this.audioTrackIndex = mediaMuxer.addTrack(mediaFormat);
    }

    public void setOrientationHint(int i) {
        MediaMuxer mediaMuxer = this.mediaMuxer;
        if (mediaMuxer == null) {
            throw new IllegalStateException("Required value was null.".toString());
        }
        mediaMuxer.setOrientationHint(i);
    }

    public void setVideoMediaFormat(@NotNull MediaFormat mediaFormat) {
        MediaMuxer mediaMuxer = this.mediaMuxer;
        if (mediaMuxer == null) {
            throw new IllegalStateException("Required value was null.".toString());
        }
        this.videoTrackIndex = mediaMuxer.addTrack(mediaFormat);
    }

    public void start() {
        MediaMuxer mediaMuxer = this.mediaMuxer;
        if (mediaMuxer == null) {
            throw new IllegalStateException("Required value was null.".toString());
        }
        mediaMuxer.start();
    }

    public void stop() {
        MediaMuxer mediaMuxer = this.mediaMuxer;
        if (mediaMuxer != null) {
            mediaMuxer.stop();
            MediaMuxer mediaMuxer2 = this.mediaMuxer;
            if (mediaMuxer2 == null) {
                throw new IllegalStateException("Required value was null.".toString());
            }
            mediaMuxer2.release();
            return;
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    public void writeAudioSampleData(@NotNull MediaBaseCodecBuffer mediaBaseCodecBuffer) {
        ByteBuffer byteBuffer = mediaBaseCodecBuffer.getByteBuffer();
        if (byteBuffer != null) {
            MediaMuxer mediaMuxer = this.mediaMuxer;
            if (mediaMuxer == null) {
                throw new IllegalStateException("Required value was null.".toString());
            }
            mediaMuxer.writeSampleData(this.audioTrackIndex, byteBuffer, mediaBaseCodecBuffer.bufferInfo);
        }
    }

    public void writeVideoSampleData(@NotNull MediaBaseCodecBuffer mediaBaseCodecBuffer) {
        ByteBuffer byteBuffer = mediaBaseCodecBuffer.getByteBuffer();
        if (byteBuffer != null) {
            MediaMuxer mediaMuxer = this.mediaMuxer;
            if (mediaMuxer == null) {
                throw new IllegalStateException("Required value was null.".toString());
            }
            mediaMuxer.writeSampleData(this.videoTrackIndex, byteBuffer, mediaBaseCodecBuffer.bufferInfo);
        }
    }
}
