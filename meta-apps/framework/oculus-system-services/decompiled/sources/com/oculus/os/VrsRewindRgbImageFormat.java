package com.oculus.os;

/* loaded from: classes.dex */
public enum VrsRewindRgbImageFormat {
    YUV("YUV"),
    RGBB("RGBB");

    private String mValue;

    VrsRewindRgbImageFormat(String str) {
        this.mValue = str;
    }

    public String getValue() {
        return this.mValue;
    }
}
