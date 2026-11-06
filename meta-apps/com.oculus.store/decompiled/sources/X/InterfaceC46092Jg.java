package X;

import java.util.concurrent.TimeUnit;

/* renamed from: X.2Jg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC46092Jg {
    short A5J();

    short A5K();

    short A5L();

    int A6l();

    C1CI AOJ(int i, int i2);

    boolean isMarkerOn(int i, int i2);

    void markerAnnotate(int i, int i2, String str, long j);

    void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit);

    void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit);

    void markerStart(int i, int i2, long j, TimeUnit timeUnit);

    int sampleRateForMarker(int i);
}
