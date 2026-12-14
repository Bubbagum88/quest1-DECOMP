package com.facebook.assistant;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public enum Modality {
    Speech(0);

    public final int value;

    Modality(int i) {
        this.value = i;
    }

    public static Modality from(int i) {
        for (Modality modality : values()) {
            if (modality.value == i) {
                return modality;
            }
        }
        throw AnonymousClass000.A09("Unsupported Modality");
    }
}
