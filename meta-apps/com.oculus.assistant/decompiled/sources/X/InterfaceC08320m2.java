package X;

import com.facebook.quicklog.QuickPerformanceLogger;

/* renamed from: X.0m2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC08320m2 {
    QuickPerformanceLogger A30();

    void markerAnnotate(int i, int i2, String str, double d);

    void markerAnnotate(int i, int i2, String str, int i3);

    void markerAnnotate(int i, int i2, String str, String str2);

    void markerAnnotate(int i, int i2, String str, boolean z);

    void markerEnd(int i, int i2, short s);

    void markerPoint(int i, int i2, String str);

    void markerStart(int i, int i2);

    static void A00(EnumC09130ol enumC09130ol, InterfaceC08320m2 interfaceC08320m2, int i) {
        interfaceC08320m2.markerPoint(50805863, i, enumC09130ol.getPointName());
    }
}
