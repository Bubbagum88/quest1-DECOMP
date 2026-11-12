package com.oculus.common.vrshell;

import androidx.annotation.Nullable;
import kotlin.AnonymousClass008;
import kotlin.C0LP;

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
        C0LP.A0H("ServicePath", AnonymousClass008.A0C("Path ", str, " not found. Returning null"));
        return null;
    }

    public String path() {
        return this.mPath;
    }

    @Override // java.lang.Enum
    public String toString() {
        return AnonymousClass008.A0D(name(), "(", path(), ")");
    }
}
