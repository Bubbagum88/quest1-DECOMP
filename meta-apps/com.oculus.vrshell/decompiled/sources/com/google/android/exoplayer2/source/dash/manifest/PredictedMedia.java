package com.google.android.exoplayer2.source.dash.manifest;

/* loaded from: classes.dex */
public final class PredictedMedia {
    public final int averageDurationMs;
    public final int endNumber;
    public final int startNumber;
    public final UrlTemplate urlTemplate;

    public PredictedMedia(UrlTemplate urlTemplate, int i, int i2, int i3) {
        this.urlTemplate = urlTemplate;
        this.endNumber = i;
        this.startNumber = i2;
        this.averageDurationMs = i3;
    }
}
