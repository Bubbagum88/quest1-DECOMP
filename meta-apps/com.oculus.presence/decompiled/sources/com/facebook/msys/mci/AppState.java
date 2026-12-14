package com.facebook.msys.mci;

import X.C0Sc;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class AppState {
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder();

    private native void notifyAppEnterBackgroundNative(NotificationCenter notificationCenter);

    private native void notifyAppEnterForegroundNative(NotificationCenter notificationCenter);

    static {
        C0Sc.A00();
    }

    public AppState(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public void notifyAppEnterBackground(NotificationCenter notificationCenter) {
        notifyAppEnterBackgroundNative(notificationCenter);
    }

    public void notifyAppEnterForeground(NotificationCenter notificationCenter) {
        notifyAppEnterForegroundNative(notificationCenter);
    }

    public AppState() {
        this.mNativeHolder = initNativeHolder();
    }
}
