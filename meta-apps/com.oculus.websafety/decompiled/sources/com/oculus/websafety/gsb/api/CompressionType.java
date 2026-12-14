package com.oculus.websafety.gsb.api;

/* loaded from: classes.dex */
public enum CompressionType {
    UNSPECIFIED(0),
    RAW(1),
    RICE(2);

    private final int compressionTypeId;

    CompressionType(int i) {
        this.compressionTypeId = i;
    }

    public int getValue() {
        return this.compressionTypeId;
    }
}
