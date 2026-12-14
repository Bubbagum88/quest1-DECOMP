package com.oculus.metacam.casting.interfaces;

import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public enum DataChannelType {
    Unreliable(1),
    Reliable(2);

    public final int value;

    DataChannelType(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }
}
