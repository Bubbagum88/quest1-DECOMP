package com.facebook.traffic.constants;

/* loaded from: classes.dex */
public enum BweAnnotationRequestType {
    UNKNOWN("unknown"),
    ANDROID_PREFETCH_VIDEO("android-prefetch-video"),
    ANDROID_PLAYING_VIDEO("android-playing-video");

    private final String value;

    BweAnnotationRequestType(String str) {
        this.value = str;
    }

    public final String getValue() {
        return this.value;
    }
}
