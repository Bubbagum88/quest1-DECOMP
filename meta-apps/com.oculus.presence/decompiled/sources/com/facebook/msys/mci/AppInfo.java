package com.facebook.msys.mci;

import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class AppInfo {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(String str, String str2, String str3, String str4, String str5, String str6);

    private native boolean nativeEquals(Object obj);

    public native String getAppDisplayName();

    public native String getAppID();

    public native String getClientToken();

    public native String getIdfa();

    public native String getLocale();

    public native String getNonHumanReadableAppName();

    public native int hashCode();

    public native String toString();

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !(obj instanceof AppInfo)) {
            return false;
        }
        return nativeEquals(obj);
    }

    static {
        C0Sc.A00();
    }

    public AppInfo(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public AppInfo(String str, String str2, String str3, String str4, String str5, String str6) {
        if (str != null && str2 != null && str3 != null && str4 != null) {
            this.mNativeHolder = initNativeHolder(str, str2, str3, str4, str5, str6);
            return;
        }
        throw null;
    }
}
