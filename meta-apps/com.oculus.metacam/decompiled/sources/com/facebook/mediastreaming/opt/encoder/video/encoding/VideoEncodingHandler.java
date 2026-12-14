package com.facebook.mediastreaming.opt.encoder.video.encoding;

import java.nio.ByteBuffer;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public interface VideoEncodingHandler {
    int getRequiredAlignment();

    @NotNull
    ByteBuffer handleEncodedConfigOutput(@NotNull ByteBuffer byteBuffer);

    @NotNull
    VideoEncoderConfig handleVideoEncoderConfig(@NotNull VideoEncoderConfig videoEncoderConfig);
}
