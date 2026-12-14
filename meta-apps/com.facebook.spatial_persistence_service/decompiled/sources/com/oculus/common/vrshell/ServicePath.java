package com.oculus.common.vrshell;

import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;

/* loaded from: classes.dex */
public enum ServicePath {
    HAND_TRACKING_NUX("com.oculus.guidebook/com.oculus.guidebook.HandTrackingNuxService");

    private final String mPath;

    ServicePath(String path) {
        this.mPath = path;
    }

    public String path() {
        return this.mPath;
    }

    @Nullable
    public static ServicePath fromPath(String path) {
        for (ServicePath servicePath : values()) {
            if (servicePath.path().equals(path)) {
                return servicePath;
            }
        }
        BLog.e("ServicePath", "Path " + path + " not found. Returning null");
        return null;
    }

    @Override // java.lang.Enum
    public String toString() {
        return name() + "(" + path() + ")";
    }
}
