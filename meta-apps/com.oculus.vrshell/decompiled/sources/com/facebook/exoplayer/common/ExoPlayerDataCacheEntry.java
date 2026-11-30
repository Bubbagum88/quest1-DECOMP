package com.facebook.exoplayer.common;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ExoPlayerDataCacheEntry extends ExoPlayerCacheEntryBase {
    public final int predictedNumber;
    public final int trackType;
    public final String videoId;

    public ExoPlayerDataCacheEntry(String str, Uri uri, int i, int i2) {
        super(uri);
        this.videoId = str;
        this.predictedNumber = i;
        this.trackType = i2;
    }

    @Override // com.facebook.exoplayer.common.ExoPlayerCacheEntryBase
    public final String toString() {
        if (this.videoId != null) {
            return this.videoId + ", " + super.toString();
        }
        return super.toString();
    }
}
