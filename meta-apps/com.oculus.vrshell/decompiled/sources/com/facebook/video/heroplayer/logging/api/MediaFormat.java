package com.facebook.video.heroplayer.logging.api;

import kotlin.jvm.internal.Intrinsics;

/* compiled from: MediaFormat.kt */
/* loaded from: classes.dex */
public final class MediaFormat {
    public final int bitrate;
    public final int height;
    public final String id;
    public final String mimeType;
    public final String qualityLabel;
    public final int width;

    public MediaFormat(String str, String mimeType, int i, String str2, int i2, int i3) {
        Intrinsics.checkNotNullParameter(mimeType, "mimeType");
        this.id = str;
        this.mimeType = mimeType;
        this.bitrate = i;
        this.qualityLabel = str2;
        this.height = i2;
        this.width = i3;
    }
}
