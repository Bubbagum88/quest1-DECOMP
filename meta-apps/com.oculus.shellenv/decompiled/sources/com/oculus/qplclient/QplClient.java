package com.oculus.qplclient;

import android.content.Context;
import android.util.Log;

/* loaded from: classes.dex */
public class QplClient {

    /* renamed from: a, reason: collision with root package name */
    private static final String f176a = "QplClient";
    private static QplClient b;

    static {
        System.loadLibrary("qplserviceclientjni");
    }

    private QplClient(Context context) {
        initNative(context.getApplicationContext(), context.getApplicationContext().getPackageName());
    }

    public static void a(Context context) {
        if (b != null) {
            Log.e(f176a, context.getApplicationContext().getPackageName() + ": init() called multiple times.");
            return;
        }
        synchronized (QplClient.class) {
            if (b == null) {
                b = new QplClient(context);
            } else {
                Log.e(f176a, context.getApplicationContext().getPackageName() + ": init() called multiple times.");
            }
        }
    }

    private native void initNative(Context context, String str);

    private native void markerAnnotationNative(int i, String str, String str2, int i2);

    private native void markerEndNative(int i, short s, int i2, long j);

    private native void markerPointNative(int i, String str, int i2, long j);

    private native void markerStartNative(int i, int i2, long j, int i3);
}
