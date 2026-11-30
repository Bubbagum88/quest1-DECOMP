package com.facebook.video.heroplayer.remotecodec.client;

import android.media.MediaCrypto;
import android.media.MediaCryptoException;
import com.facebook.infer.annotation.Nullsafe;
import java.util.UUID;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocalMediaCrypto implements MediaCryptoAdapter {
    public final MediaCrypto mMediaCrypto;

    public LocalMediaCrypto(UUID uuid, byte[] bArr) throws MediaCryptoException {
        this.mMediaCrypto = new MediaCrypto(uuid, bArr);
    }

    @Override // com.facebook.video.heroplayer.remotecodec.client.MediaCryptoAdapter
    public final boolean requiresSecureDecoderComponent(String str) {
        return this.mMediaCrypto.requiresSecureDecoderComponent(str);
    }
}
