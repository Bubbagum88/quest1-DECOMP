package com.oculus.qplclient;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.Log;
import androidx.annotation.MainThread;
import androidx.annotation.Nullable;
import com.facebook.proguard.annotations.DoNotStrip;

@MainThread
/* loaded from: classes.dex */
public class QplClient {
    private static final String TAG = "QplClient";

    @Nullable
    @SuppressLint({"StaticFieldLeak"})
    private static QplClient sInstance;

    @DoNotStrip
    private native void initNative(Context context, String str);

    @DoNotStrip
    private native void markerAnnotationNative(int i, String str, String str2, int i2);

    @DoNotStrip
    private native void markerEndNative(int i, short s, int i2, long j);

    @DoNotStrip
    private native void markerPointNative(int i, String str, int i2, long j);

    @DoNotStrip
    private native void markerStartNative(int i, int i2, long j, int i3);

    static {
        System.loadLibrary("qplserviceclientjni");
    }

    public static QplClient getInstance() {
        QplClient qplClient = sInstance;
        if (qplClient != null) {
            return qplClient;
        }
        throw new RuntimeException("QplClient instance is not initialized. Need to call QplClient.init(Context) first.");
    }

    public static void init(Context context) {
        if (sInstance != null) {
            Log.e(TAG, context.getApplicationContext().getPackageName() + ": init() called multiple times.");
            return;
        }
        synchronized (QplClient.class) {
            if (sInstance == null) {
                sInstance = new QplClient(context);
            } else {
                Log.e(TAG, context.getApplicationContext().getPackageName() + ": init() called multiple times.");
            }
        }
    }

    private QplClient(Context context) {
        initNative(context.getApplicationContext(), context.getApplicationContext().getPackageName());
    }

    public void markerStart(int i) {
        markerStart(i, 0);
    }

    public void markerStart(int i, int i2) {
        markerStartWithTimeout(i, i2, 0);
    }

    public void markerStartWithTimeout(int i, int i2) {
        markerStartWithTimeout(i, 0, i2);
    }

    public void markerStartWithTimeout(int i, int i2, int i3) {
        maybeMarkerStart(i, i2, System.currentTimeMillis(), i3);
    }

    public void markerEnd(int i) {
        markerEnd(i, (short) 2, 0);
    }

    public void markerEnd(int i, short s) {
        markerEnd(i, s, 0);
    }

    public void markerEnd(int i, short s, int i2) {
        maybeMarkerEnd(i, s, i2, System.currentTimeMillis());
    }

    public void markerPoint(int i, String str) {
        markerPoint(i, str, 0);
    }

    public void markerPoint(int i, String str, int i2) {
        maybeMarkerPoint(i, str, i2, System.currentTimeMillis());
    }

    public void markerAnnotation(int i, String str, String str2) {
        markerAnnotation(i, str, str2, 0);
    }

    public void markerAnnotation(int i, String str, String str2, int i2) {
        maybeMarkerAnnotation(i, str, str2, i2);
    }

    private void maybeMarkerStart(int i, int i2, long j, int i3) {
        markerStartNative(i, i2, j, i3);
    }

    private void maybeMarkerEnd(int i, short s, int i2, long j) {
        markerEndNative(i, s, i2, j);
    }

    private void maybeMarkerPoint(int i, String str, int i2, long j) {
        markerPointNative(i, str, i2, j);
    }

    private void maybeMarkerAnnotation(int i, String str, String str2, int i2) {
        if (str2 != null) {
            markerAnnotationNative(i, str, str2, i2);
        }
    }
}
