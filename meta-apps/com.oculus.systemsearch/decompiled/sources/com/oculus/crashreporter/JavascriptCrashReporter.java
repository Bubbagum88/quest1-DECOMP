package com.oculus.crashreporter;

import android.os.Handler;
import android.util.Log;
import java.lang.ref.WeakReference;

/* loaded from: classes.dex */
public class JavascriptCrashReporter {
    public static final String TAG = "JavascriptCrashReporter";
    private static WeakReference mHandler;

    public static class a extends RuntimeException {
        public a(String str) {
            super(str);
        }
    }

    static {
        nativeInit();
    }

    public static void init(Handler handler) {
        if (mHandler != null) {
            Log.d(TAG, "JavascriptCrashReporter has been already initialized.");
        }
        if (com.facebook.acra.a.a() == null) {
            throw new RuntimeException("ACRA hasn't been initialized, and is needed by JavascriptCrashReporter to work properly.");
        }
        mHandler = new WeakReference(handler);
    }

    private static native void nativeInit();

    public static boolean reportJSCrash(String str) {
        Handler handler = (Handler) mHandler.get();
        if (handler == null) {
            Log.d(TAG, "Panel Service hasn't initialized JS crash reporter.");
            return false;
        }
        handler.post(new com.oculus.crashreporter.a(str));
        return true;
    }

    public static void shutdown() {
        mHandler = null;
    }
}
