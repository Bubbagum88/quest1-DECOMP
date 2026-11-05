package com.oculus.common.vrshell;

import androidx.annotation.Nullable;
import kotlin.C003303x;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public enum ServicePath {
    HAND_TRACKING_NUX("com.oculus.guidebook/com.oculus.guidebook.HandTrackingNuxService");

    public final String mPath;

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
        C0Qr.A0D("ServicePath", C003303x.A09("Path ", str, " not found. Returning null"));
        return null;
    }

    public String path() {
        return this.mPath;
    }

    @Override // java.lang.Enum
    public String toString() {
        return C003303x.A0B(name(), "(", path(), ")");
    }
}
