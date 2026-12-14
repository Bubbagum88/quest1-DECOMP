package com.oculus.qplclient;

import X.AnonymousClass000;
import X.AnonymousClass003;
import android.content.Context;
import android.util.Log;

/* loaded from: classes.dex */
public class QplClient {
    public static final String TAG = "QplClient";
    public static QplClient sInstance;

    private native void initNative(Context context, String str);

    private native void markerAnnotationNative(int i, String str, String str2, int i2);

    private native void markerEndNative(int i, short s, int i2, long j);

    private native void markerPointNative(int i, String str, int i2, long j);

    private native void markerStartNative(int i, int i2, long j, int i3);

    public void markerAnnotation(int i, String str, String str2, int i2) {
        if (str2 != null) {
            markerAnnotationNative(i, str, str2, 0);
        }
    }

    public void markerEnd(int i, short s, int i2) {
        markerEndNative(i, s, 0, System.currentTimeMillis());
    }

    public void markerPoint(int i, String str, int i2) {
        markerPointNative(i, str, 0, System.currentTimeMillis());
    }

    public void markerStartWithTimeout(int i, int i2, int i3) {
        markerStartNative(i, 0, System.currentTimeMillis(), i3);
    }

    static {
        System.loadLibrary("qplserviceclientjni");
    }

    public static QplClient getInstance() {
        QplClient qplClient = sInstance;
        if (qplClient != null) {
            return qplClient;
        }
        throw AnonymousClass003.A0P("QplClient instance is not initialized. Need to call QplClient.init(Context) first.");
    }

    public static void init(Context context) {
        if (sInstance != null) {
            Log.e(TAG, AnonymousClass000.A0k(": init() called multiple times.", AnonymousClass000.A0n(context.getApplicationContext().getPackageName())));
            return;
        }
        synchronized (QplClient.class) {
            if (sInstance == null) {
                sInstance = new QplClient(context);
            } else {
                Log.e(TAG, AnonymousClass000.A0k(": init() called multiple times.", AnonymousClass000.A0n(context.getApplicationContext().getPackageName())));
            }
        }
    }

    public QplClient(Context context) {
        initNative(context.getApplicationContext(), context.getApplicationContext().getPackageName());
    }
}
