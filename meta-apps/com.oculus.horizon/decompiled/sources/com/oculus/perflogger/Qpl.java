package com.oculus.perflogger;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C05750kR;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Qpl {
    @DoNotStrip
    private native void markerAnnotateBooleanNative(int i, String str, boolean z, int i2);

    @DoNotStrip
    private native void markerAnnotateDoubleNative(int i, String str, double d, int i2);

    @DoNotStrip
    private native void markerAnnotateLongNative(int i, String str, long j, int i2);

    @DoNotStrip
    private native void markerAnnotateStringNative(int i, String str, String str2, int i2);

    @DoNotStrip
    private native void markerEndNative(int i, short s, int i2, long j);

    @DoNotStrip
    private native void markerPointNative(int i, String str, int i2, long j);

    @DoNotStrip
    private native void markerStartNative(int i, int i2, long j);

    static {
        C05750kR.A04("vrperfloggerjni");
    }

    public void markerAnnotate(int i, String str, long j) {
        markerAnnotateLongNative(1071582939, "revision", 2L, 0);
    }

    public void markerEnd(int i, short s) {
        markerEndNative(1071582939, (short) 3, 0, System.currentTimeMillis());
    }

    public void markerStart(int i) {
        markerStartNative(1071582939, 0, System.currentTimeMillis());
    }

    public void markerAnnotate(int i, String str, String str2) {
        markerAnnotateStringNative(1071582939, str, str2, 0);
    }

    public void markerEnd(int i) {
        markerEndNative(1071582939, (short) 2, 0, System.currentTimeMillis());
    }

    public void markerAnnotate(int i, String str, boolean z) {
        markerAnnotateBooleanNative(1071582939, "is_metacam", false, 0);
    }
}
