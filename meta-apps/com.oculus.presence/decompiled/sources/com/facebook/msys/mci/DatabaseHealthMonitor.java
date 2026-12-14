package com.facebook.msys.mci;

import X.AnonymousClass003;
import X.C0Sb;
import com.facebook.simplejni.NativeHolder;

/* loaded from: classes.dex */
public class DatabaseHealthMonitor {
    public final NativeHolder mNativeHolder;

    public class FatalErrorCallback {
        public void onError(Throwable th) {
        }
    }

    private native void fixAllNative();

    public static native NativeHolder initNativeHolder(String str, String str2, FatalErrorCallback fatalErrorCallback);

    static {
        C0Sb.A00();
    }

    public DatabaseHealthMonitor(String str, String str2, FatalErrorCallback fatalErrorCallback) {
        this.mNativeHolder = initNativeHolder(str, str2, fatalErrorCallback);
    }

    public void fixAll() {
        if (Execution.getExecutionContext() != 2) {
            throw AnonymousClass003.A0P("fixAll must be called in disk IO thread");
        }
        fixAllNative();
    }
}
