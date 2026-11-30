package com.google.android.exoplayer2.drm;

import android.annotation.TargetApi;
import com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter;
import com.google.android.exoplayer2.util.Assertions;

@TargetApi(16)
/* loaded from: classes.dex */
public final class FrameworkMediaCrypto implements ExoMediaCrypto {
    private final boolean forceAllowInsecureDecoderComponents;
    public final MediaCryptoAdapter mMediaCrypto;

    public FrameworkMediaCrypto(MediaCryptoAdapter mediaCryptoAdapter, boolean z) {
        this.mMediaCrypto = (MediaCryptoAdapter) Assertions.checkNotNull(mediaCryptoAdapter);
        this.forceAllowInsecureDecoderComponents = z;
    }

    public final boolean requiresSecureDecoderComponent(String str) {
        return !this.forceAllowInsecureDecoderComponents && this.mMediaCrypto.requiresSecureDecoderComponent(str);
    }
}
