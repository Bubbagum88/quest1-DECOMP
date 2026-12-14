package com.facebook.onecamera.modules.recording.muxing.interfaces;

import android.media.MediaCodec;
import android.media.MediaFormat;
import java.io.IOException;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public interface Muxer {
    void configure(String str) throws IOException;

    void setAudioMediaFormat(MediaFormat mediaFormat);

    void setOrientationHint(int i);

    void setVideoMediaFormat(MediaFormat mediaFormat);

    void start() throws IOException;

    boolean stop(int[] iArr) throws IOException, IllegalStateException;

    void writeAudioSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException;

    void writeVideoSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo) throws IOException;
}
