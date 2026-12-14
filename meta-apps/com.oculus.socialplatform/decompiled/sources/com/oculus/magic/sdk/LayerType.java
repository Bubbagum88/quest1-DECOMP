package com.oculus.magic.sdk;

/* loaded from: classes2.dex */
public enum LayerType {
    PANEL_APP(0),
    EYE_BUFFER(1);

    public static final LayerType[] VALUES = values();
    public final int value;

    LayerType(int i) {
        this.value = i;
    }

    public static LayerType valueOf(int i) {
        return VALUES[i];
    }
}
