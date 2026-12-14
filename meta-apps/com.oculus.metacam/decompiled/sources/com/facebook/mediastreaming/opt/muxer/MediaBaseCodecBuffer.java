package com.facebook.mediastreaming.opt.muxer;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import java.lang.ref.WeakReference;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@TargetApi(16)
/* loaded from: classes.dex */
public final class MediaBaseCodecBuffer {

    @NotNull
    public final WeakReference<ByteBuffer> buffer;
    public final int bufferIndex = -1;

    @NotNull
    public final MediaCodec.BufferInfo bufferInfo;

    public MediaBaseCodecBuffer(@NotNull ByteBuffer byteBuffer, @Nullable MediaCodec.BufferInfo bufferInfo) {
        this.buffer = new WeakReference<>(byteBuffer);
        this.bufferInfo = bufferInfo == null ? new MediaCodec.BufferInfo() : bufferInfo;
    }

    @Nullable
    public final ByteBuffer getByteBuffer() {
        return this.buffer.get();
    }
}
