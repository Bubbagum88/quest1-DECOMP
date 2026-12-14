package com.facebook.advancedcryptotransport;

import X.C00710jJ;
import X.C0I7;

/* loaded from: classes2.dex */
public class ACTEfficiencyMetricsReporter {
    public static void addBytesReadCount(int i) {
        C0I7 c0i7 = C0I7.A01;
        long j = i;
        synchronized (c0i7) {
            C00710jJ c00710jJ = c0i7.A00;
            c00710jJ.receiveBytes += j;
            c00710jJ.receiveCount++;
            long now = C0I7.A03.now();
            C0I7.A02.A00(now - 5, now);
        }
    }

    public static void addBytesWrittenCount(int i) {
        C0I7 c0i7 = C0I7.A01;
        long j = i;
        synchronized (c0i7) {
            C00710jJ c00710jJ = c0i7.A00;
            c00710jJ.sendBytes += j;
            c00710jJ.sendCount++;
            long now = C0I7.A03.now();
            C0I7.A02.A00(now - 5, now);
        }
    }
}
