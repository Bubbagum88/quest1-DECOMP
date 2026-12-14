package com.oculus.common.vrshell;

import X.C000200j;
import X.C0H2;

/* loaded from: classes.dex */
public enum ServicePath {
    HAND_TRACKING_NUX("com.oculus.guidebook/com.oculus.guidebook.HandTrackingNuxService");

    public final String mPath;

    public String path() {
        return this.mPath;
    }

    ServicePath(String str) {
        this.mPath = str;
    }

    public static ServicePath fromPath(String str) {
        for (ServicePath servicePath : values()) {
            if (servicePath.path().equals(str)) {
                return servicePath;
            }
        }
        C0H2.A01("ServicePath", C000200j.A0H("Path ", str, " not found. Returning null"));
        return null;
    }

    @Override // java.lang.Enum
    public String toString() {
        return C000200j.A0J(name(), "(", path(), ")");
    }
}
