package com.oculus.horizon.service_media;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum SurfaceSource {
    FIRSTPERSON(1),
    VRCAMERA(2);

    public final int value;

    SurfaceSource(int i) {
        this.value = i;
    }

    public static SurfaceSource fromValue(int i) {
        for (SurfaceSource surfaceSource : values()) {
            if (surfaceSource.getValue() == i) {
                return surfaceSource;
            }
        }
        throw AnonymousClass000.A0H("");
    }

    public int getValue() {
        return this.value;
    }
}
