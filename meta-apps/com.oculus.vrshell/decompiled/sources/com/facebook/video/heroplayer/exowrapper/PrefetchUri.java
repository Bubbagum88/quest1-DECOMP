package com.facebook.video.heroplayer.exowrapper;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.Util;
import com.google.android.exoplayer2.Format;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrefetchUri {
    public final String cacheKey;
    public final Format format;
    public final boolean isInit;
    public final int predictedNumber;
    public final int segmentDurationMs;
    public final int segmentStartMs;
    public final Util.StreamType streamType;
    public final Uri uri;

    public PrefetchUri(Uri uri, String str, Util.StreamType streamType, boolean z, int i, int i2, Format format, int i3) {
        this.uri = uri;
        this.cacheKey = str;
        this.streamType = streamType;
        this.isInit = z;
        this.segmentStartMs = i;
        this.segmentDurationMs = i2;
        this.format = format;
        this.predictedNumber = i3;
    }
}
