package com.facebook.video.heroplayer.remotecodec.client;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CodecSupplier {
    MediaCodecAdapter createMediaCodec(boolean z, String str) throws Exception;
}
