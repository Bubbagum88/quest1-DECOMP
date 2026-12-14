package com.oculus.common.vrshell;

import androidx.annotation.Nullable;
import kotlin.C03K;
import kotlin.C0P1;

/* loaded from: classes2.dex */
public enum ServicePath {
    HAND_TRACKING_NUX("com.oculus.guidebook/com.oculus.guidebook.HandTrackingNuxService");

    public final String mPath;

    public String path() {
        return this.mPath;
    }

    ServicePath(String str) {
        this.mPath = str;
    }

    @Nullable
    public static ServicePath fromPath(String str) {
        for (ServicePath servicePath : values()) {
            if (servicePath.path().equals(str)) {
                return servicePath;
            }
        }
        C0P1.A01("ServicePath", C03K.A0C("Path ", str, " not found. Returning null"));
        return null;
    }

    @Override // java.lang.Enum
    public String toString() {
        return C03K.A0E(name(), "(", path(), ")");
    }
}
