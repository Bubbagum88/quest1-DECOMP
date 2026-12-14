package com.facebook.mediastreaming.opt.muxer;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public interface CodecMuxerFactory {
    @NotNull
    PlatformCodecMuxer createMuxer();
}
