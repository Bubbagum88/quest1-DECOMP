package com.facebook.advancedcryptotransport;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C2vH;
import kotlin.C2vJ;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ACTEfficiencyMetricsReporter {
    @DoNotStrip
    public static void addBytesReadCount(int i) {
        C2vH c2vH = C2vH.A01;
        long j = i;
        synchronized (c2vH) {
            C2vJ c2vJ = c2vH.A00;
            c2vJ.receiveBytes += j;
            c2vJ.receiveCount++;
            long now = C2vH.A03.now();
            C2vH.A02.A00(now - 5, now);
        }
    }

    @DoNotStrip
    public static void addBytesWrittenCount(int i) {
        C2vH c2vH = C2vH.A01;
        long j = i;
        synchronized (c2vH) {
            C2vJ c2vJ = c2vH.A00;
            c2vJ.sendBytes += j;
            c2vJ.sendCount++;
            long now = C2vH.A03.now();
            C2vH.A02.A00(now - 5, now);
        }
    }
}
