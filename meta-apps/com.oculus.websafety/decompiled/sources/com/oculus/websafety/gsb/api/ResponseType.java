package com.oculus.websafety.gsb.api;

/* loaded from: classes.dex */
public enum ResponseType {
    UNSPECIFIED(0),
    PARTIAL_UPDATE(1),
    FULL_UPDATE(2);

    private final int responseTypeId;

    ResponseType(int i) {
        this.responseTypeId = i;
    }

    public int getValue() {
        return this.responseTypeId;
    }
}
