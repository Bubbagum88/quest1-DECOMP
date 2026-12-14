package com.facebook.mediastreaming.opt.encoder.video.encoding;

import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class DefaultVideoEncodingHandler implements VideoEncodingHandler {
    @Override // com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler
    public int getRequiredAlignment() {
        return 16;
    }

    @Override // com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler
    @NotNull
    public ByteBuffer handleEncodedConfigOutput(@NotNull ByteBuffer byteBuffer) {
        Intrinsics.$WrCheckParameter_V1_4(byteBuffer, 0);
        return byteBuffer;
    }

    @Override // com.facebook.mediastreaming.opt.encoder.video.encoding.VideoEncodingHandler
    @NotNull
    public VideoEncoderConfig handleVideoEncoderConfig(@NotNull VideoEncoderConfig videoEncoderConfig) {
        Intrinsics.$WrCheckParameter_V1_4(videoEncoderConfig, 0);
        return videoEncoderConfig;
    }
}
