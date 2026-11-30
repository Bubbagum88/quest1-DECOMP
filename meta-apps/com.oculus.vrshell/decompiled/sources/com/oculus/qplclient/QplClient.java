package com.oculus.qplclient;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;

/* loaded from: classes.dex */
public class QplClient {
    public static final String TAG = "QplClient";

    @SuppressLint({"StaticFieldLeak"})
    public static QplClient sInstance;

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

    public QplClient(Context context) {
        initNative(context.getApplicationContext(), context.getApplicationContext().getPackageName());
    }

    public final void markerStartWithTimeout(int i, int i2, int i3) {
        maybeMarkerStart(i, i2, System.currentTimeMillis(), 0);
    }

    public final void markerEnd(int i, short s, int i2) {
        maybeMarkerEnd(i, s, 0, System.currentTimeMillis());
    }

    public final void markerAnnotation(int i, String str, String str2) {
        markerAnnotation(i, str, str2, 0);
    }

    private void markerAnnotation(int i, String str, String str2, int i2) {
        maybeMarkerAnnotation(i, str, str2, 0);
    }

    private void maybeMarkerStart(int i, int i2, long j, int i3) {
        markerStartNative(i, i2, j, i3);
    }

    private void maybeMarkerEnd(int i, short s, int i2, long j) {
        markerEndNative(i, s, i2, j);
    }

    private void maybeMarkerAnnotation(int i, String str, String str2, int i2) {
        if (str2 != null) {
            markerAnnotationNative(i, str, str2, i2);
        }
    }

    public final void markerStart(int i) {
        markerStartWithTimeout(i, 0, 0);
    }

    public final void markerPoint(int i, String str) {
        markerPointNative(422451884, str, 0, System.currentTimeMillis());
    }
}
