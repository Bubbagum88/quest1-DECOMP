package com.facebook.mediastreaming.opt.muxer;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class PlatformBasedCodecMuxerFactory implements CodecMuxerFactory {
    @Override // com.facebook.mediastreaming.opt.muxer.CodecMuxerFactory
    @NotNull
    public PlatformCodecMuxer createMuxer() {
        return new PlatformCodecMuxer();
    }
}
