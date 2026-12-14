package com.oculus.os;

/* loaded from: classes.dex */
public enum VrsRewindDepthProjectorMode {
    OFF("OFF"),
    SCAN("SCAN"),
    MR("MR"),
    INTERLACED("INTERLACED");

    private String mValue;

    VrsRewindDepthProjectorMode(String str) {
        this.mValue = str;
    }

    public String getValue() {
        return this.mValue;
    }
}
