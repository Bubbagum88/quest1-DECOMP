package X;

import android.os.SystemClock;
import android.util.StatsEvent;
import android.util.StatsLog;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.1Xu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28121Xu {
    public static final ConcurrentHashMap<C1Y1, C28111Xt> A00 = new ConcurrentHashMap<>();
    public static final ConcurrentHashMap<C1Y1, C28111Xt> A01 = new ConcurrentHashMap<>();
    public static final AtomicLong A02 = new AtomicLong(SystemClock.uptimeMillis());

    public static final void A00() {
        long jUptimeMillis = SystemClock.uptimeMillis();
        AtomicLong atomicLong = A02;
        long j = atomicLong.get();
        if (jUptimeMillis - j < 60000 || !atomicLong.compareAndSet(j, jUptimeMillis)) {
            return;
        }
        for (Map.Entry<C1Y1, C28111Xt> entry : A00.entrySet()) {
            C1Y1 key = entry.getKey();
            long[] jArrA00 = entry.getValue().A00();
            if (jArrA00 != null) {
                String str = key.A01;
                String str2 = key.A00;
                long j2 = jArrA00[0];
                long j3 = jArrA00[1];
                long j4 = jArrA00[2];
                long j5 = jArrA00[3];
                long j6 = jArrA00[4];
                long j7 = jArrA00[5];
                long j8 = jArrA00[6];
                long j9 = jArrA00[7];
                try {
                    StatsEvent.Builder builderNewBuilder = StatsEvent.newBuilder();
                    builderNewBuilder.setAtomId(113756);
                    builderNewBuilder.writeString(str);
                    builderNewBuilder.writeString(str2);
                    builderNewBuilder.writeInt(1);
                    builderNewBuilder.writeLong(60000L);
                    builderNewBuilder.writeLong(j2);
                    builderNewBuilder.writeLong(j3);
                    builderNewBuilder.writeLong(j4);
                    builderNewBuilder.writeLong(j5);
                    builderNewBuilder.writeLong(j6);
                    builderNewBuilder.writeLong(j7);
                    builderNewBuilder.writeLong(j8);
                    builderNewBuilder.writeLong(j9);
                    builderNewBuilder.usePooledBuffer();
                    StatsLog.write(builderNewBuilder.build());
                } catch (RuntimeException unused) {
                }
            }
        }
        for (Map.Entry<C1Y1, C28111Xt> entry2 : A01.entrySet()) {
            C1Y1 key2 = entry2.getKey();
            long[] jArrA002 = entry2.getValue().A00();
            if (jArrA002 != null) {
                String str3 = key2.A01;
                String str4 = key2.A00;
                long j10 = jArrA002[0];
                long j11 = jArrA002[1];
                long j12 = jArrA002[2];
                long j13 = jArrA002[3];
                long j14 = jArrA002[4];
                long j15 = jArrA002[5];
                long j16 = jArrA002[6];
                long j17 = jArrA002[7];
                try {
                    StatsEvent.Builder builderNewBuilder2 = StatsEvent.newBuilder();
                    builderNewBuilder2.setAtomId(113756);
                    builderNewBuilder2.writeString(str3);
                    builderNewBuilder2.writeString(str4);
                    builderNewBuilder2.writeInt(2);
                    builderNewBuilder2.writeLong(60000L);
                    builderNewBuilder2.writeLong(j10);
                    builderNewBuilder2.writeLong(j11);
                    builderNewBuilder2.writeLong(j12);
                    builderNewBuilder2.writeLong(j13);
                    builderNewBuilder2.writeLong(j14);
                    builderNewBuilder2.writeLong(j15);
                    builderNewBuilder2.writeLong(j16);
                    builderNewBuilder2.writeLong(j17);
                    builderNewBuilder2.usePooledBuffer();
                    StatsLog.write(builderNewBuilder2.build());
                } catch (RuntimeException unused2) {
                }
            }
        }
    }
}
