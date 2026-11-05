package kotlin;

import android.os.Process;
import com.facebook.acra.LogCatCollector;
import com.facebook.common.util.TriState;
import com.facebook.privacy.datacollection.DisallowSensitive;
import com.facebook.quicklog.EventLevel;
import com.facebook.quicklog.PivotData;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.inject.Provider;

/* renamed from: X.1sQ, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1sQ extends QuickPerformanceLogger {

    @Nullable
    public C1sR A00;
    public final C0Q1 A01;
    public final C0Q6 A02;
    public final C1S7 A03;
    public final C1tC A04;
    public final InterfaceC09211su A05;
    public final C09171sm A06;
    public final C1sT A07;
    public final C08781fR A08;

    @GuardedBy("mMissingConfigSampleRatesLock")
    public final C1tD A09;
    public final C1sh<PivotData> A0A;
    public final Random A0B;
    public final Provider<C1nB> A0C;

    @Nullable
    public final Provider<C1tF[]> A0D;
    public final Provider<C0Xu> A0E;
    public final C0XX A0F;
    public final C1jq A0G;
    public final C1S8 A0H;
    public volatile TriState A0I;
    public volatile TriState A0J;
    public volatile TriState A0K;

    /* JADX WARN: Removed duplicated region for block: B:36:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00d4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final default void A0J(java.lang.String r23, java.util.concurrent.TimeUnit r24, int r25, int r26, long r27, short r29) {
        /*
            Method dump skipped, instructions count: 313
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sQ.A0J(java.lang.String, java.util.concurrent.TimeUnit, int, int, long, short):void");
    }

    @Override // kotlin.InterfaceC02850Xe
    final default void A4q(int i, int i2, short s) {
        A4r(null, i, i2, s);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default int sampleRateForMarker(int i) {
        int i2 = 3;
        int iA00 = (int) C02890Xw.A00(1, 3);
        boolean zA1R = AnonymousClass000.A1R(iA00, -1);
        if (!A0K(this)) {
            if (this.A0K == TriState.UNSET) {
                this.A0K = this.A05.A4R();
            }
            if (!this.A0K.asBoolean(false)) {
                if (!zA1R) {
                    return iA00;
                }
                ReentrantLock reentrantLock = this.A06.A01;
                reentrantLock.lock();
                try {
                    int i3 = this.A09.get(i, Integer.MIN_VALUE);
                    if (i3 != Integer.MIN_VALUE) {
                        i2 = 4;
                    } else {
                        i3 = Integer.MAX_VALUE;
                    }
                    return (int) C02890Xw.A00(i3, i2);
                } finally {
                    reentrantLock.unlock();
                }
            }
        }
        return 1;
    }

    static final long A00(C1sQ c1sQ, TimeUnit timeUnit, long j) {
        return j == -1 ? c1sQ.A02.nowNanos() : timeUnit.toNanos(j);
    }

    @Nullable
    static String A02(Object obj) {
        if (obj == null) {
            return null;
        }
        return obj.toString().replace("\\", "\\\\").replace("\"", "\\\"").replace("\b", "\\b").replace("\f", "\\f").replace(LogCatCollector.NEWLINE, LogCatCollector.COMPRESS_NEWLINE).replace("\r", "\\r").replace("\t", "\\t");
    }

    @Nullable
    private default void A03(int i, int i2) {
        C1sh<PivotData> c1sh = this.A0A;
        synchronized (c1sh) {
            int iIndexOfKey = c1sh.indexOfKey(C1sT.A00(i, i2));
            if (iIndexOfKey >= 0) {
                c1sh.valueAt(iIndexOfKey);
                c1sh.removeAt(iIndexOfKey);
            }
        }
    }

    private default void A04(int i, int i2, long j) {
        C1sT c1sT = this.A07;
        if (j != -1) {
            long jA00 = C1sT.A00(i, i2);
            ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
            try {
                C1sR c1sRA01 = c1sT.A02.A01(jA00);
                if (c1sRA01 != null) {
                    c1sRA01.A0B = j;
                }
            } finally {
                reentrantLockA01.unlock();
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r7v0 X.1sQ) */
    static synchronized void A0C(C1sQ c1sQ, String str, int i) {
        synchronized (c1sQ) {
            int length = str.length();
            int i2 = ((length + 1000) - 1) / 1000;
            int i3 = 0;
            while (i3 < i2) {
                String str2 = i3 > 0 ? "..." : "";
                int i4 = i3 * 1000;
                i3++;
                String strA02 = C003303x.A02(str2, str.substring(i4, Math.min(i3 * 1000, length)));
                if (i != 2) {
                    if (i != 3) {
                        C0Qr.A0F("QuickPerformanceLoggerImpl", strA02);
                    } else {
                        C0Qr.A0E("QuickPerformanceLoggerImpl", strA02);
                    }
                }
            }
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;Ljava/lang/StringBuilder;Ljava/util/List<*>;)Ljava/lang/StringBuilder; */
    static void A0H(String str, StringBuilder sb, List list) {
        sb.append('\"');
        sb.append(str);
        sb.append("\":[");
        boolean z = true;
        for (Object obj : list) {
            if (!z) {
                sb.append(',');
            }
            sb.append('\"');
            sb.append(A02(obj));
            sb.append('\"');
            z = false;
        }
        sb.append("]");
    }

    static void A0I(String str, StringBuilder sb, Map<?, ?> map) {
        sb.append('\"');
        sb.append(str);
        sb.append("\":{");
        Iterator itA0n = AnonymousClass000.A0n(map);
        boolean z = true;
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (!z) {
                sb.append(",");
            }
            if (entryA0p.getValue() instanceof Map) {
                A0I(entryA0p.getKey().toString(), sb, (Map) entryA0p.getValue());
            } else {
                sb.append('\"');
                sb.append(entryA0p.getKey());
                sb.append("\":\"");
                sb.append(A02(entryA0p.getValue()));
                sb.append('\"');
            }
            z = false;
        }
        sb.append("}");
    }

    static boolean A0K(C1sQ c1sQ) {
        TriState triState = c1sQ.A0I;
        TriState triState2 = TriState.UNSET;
        if (triState == triState2) {
            c1sQ.A0I = c1sQ.A05.A4Q();
        }
        if (!c1sQ.A0I.asBoolean(false)) {
            if (c1sQ.A0J == triState2) {
                c1sQ.A0J = TriState.NO;
            }
            if (!c1sQ.A0J.asBoolean(false)) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x0009  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static boolean A0L(java.lang.String r1) {
        /*
            if (r1 == 0) goto L9
            boolean r1 = r1.isEmpty()
            r0 = 0
            if (r1 == 0) goto La
        L9:
            r0 = 1
        La:
            r0 = r0 ^ 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sQ.A0L(java.lang.String):boolean");
    }

    @Override // kotlin.InterfaceC02850Xe
    final default void A4p(int i, int i2) {
        long jNowNanos = this.A02.nowNanos();
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        A03(i, i2);
        if (this.A07.A02(this.A08.A02, timeUnit, i, i2, jNowNanos) != null) {
            A0D(this, "markerDrop", null, null, i);
        }
    }

    @Override // kotlin.InterfaceC02850Xe
    final default void A4r(String str, @Nullable int i, int i2, short s) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        A0J(str, timeUnit, i, i2, -1L, s);
    }

    @Override // kotlin.InterfaceC02850Xe
    final default void A4s(String str, int i, int i2, long j, boolean z) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        C08781fR c08781fR = this.A08;
        C1sR c1sRA01 = A01(c08781fR.A02, str, timeUnit, i, i2, 2, -1L);
        A04(i, i2, j);
        if (c1sRA01 != null) {
            C1sT c1sT = this.A07;
            Process.myTid();
            C1sV c1sV = c08781fR.A02;
            ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
            try {
                c1sRA01.A01("sampling_basis", str);
                c1sV.A01(c1sRA01);
            } finally {
                reentrantLockA01.unlock();
            }
        }
    }

    @Override // kotlin.InterfaceC02850Xe
    final default void A4t(int i, int i2, long j, boolean z) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        A01(this.A08.A02, null, timeUnit, i, i2, 2, -1L);
        A04(i, i2, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    final default AbstractC02860Xg A93(int i, int i2) {
        C1sT c1sT = this.A07;
        C1sV c1sV = this.A08.A02;
        ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
        try {
            C1sR c1sRA01 = c1sT.A02.A01(C1sT.A00(i, i2));
            if (C1sU.A00(c1sV, c1sRA01)) {
                if (c1sRA01 != null) {
                    return new C1sS(c1sRA01, this);
                }
            }
            return C1bR.A00;
        } finally {
            reentrantLockA01.unlock();
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default long currentMonotonicTimestamp() {
        return TimeUnit.NANOSECONDS.toMillis(this.A02.nowNanos());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default boolean isMarkerOn(int i, int i2) {
        C1sT c1sT = this.A07;
        return c1sT.A02.A04(this.A08.A02, C1sT.A00(i, i2));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerEnd(int i, short s) {
        markerEnd(i, 0, s, -1L, TimeUnit.NANOSECONDS);
    }

    private final default void A05(int i, int i2, String str, double d) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            int i3 = c0xw.A00;
                            double[] dArrCopyOf = c0xw.A08;
                            int length = dArrCopyOf.length;
                            if (i3 == length) {
                                dArrCopyOf = Arrays.copyOf(dArrCopyOf, (int) (length * 1.4d));
                                c0xw.A08 = dArrCopyOf;
                            }
                            int i4 = c0xw.A00;
                            c0xw.A00 = i4 + 1;
                            dArrCopyOf[i4] = d;
                            C0XW.A00(c0xw, (byte) 6);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A06(int i, int i2, String str, double[] dArr) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            c0xw.A04.add(Arrays.copyOf(dArr, dArr.length));
                            C0XW.A00(c0xw, (byte) 7);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A07(int i, int i2, String str, int[] iArr) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            c0xw.A04.add(Arrays.copyOf(iArr, iArr.length));
                            C0XW.A00(c0xw, (byte) 5);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A08(int i, int i2, String str, long[] jArr) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            c0xw.A04.add(Arrays.copyOf(jArr, jArr.length));
                            C0XW.A00(c0xw, (byte) 10);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A09(int i, int i2, String str, String[] strArr) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            c0xw.A04.add(Arrays.copyOf(strArr, strArr.length));
                            C0XW.A00(c0xw, (byte) 4);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A0A(int i, int i2, String str, boolean[] zArr) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            c0xw.A04.add(Arrays.copyOf(zArr, zArr.length));
                            C0XW.A00(c0xw, (byte) 9);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A0B(int i, String str, int i2, long j) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            C0XW.A01(c0xw, j);
                            C0XW.A00(c0xw, (byte) 3);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    static void A0D(C1sQ c1sQ, String str, @Nullable String str2, @Nullable String str3, int i) {
        if (A0K(c1sQ)) {
            StringBuilder sbA0e = AnonymousClass000.A0e(str);
            sbA0e.append(": ");
            sbA0e.append(c1sQ.A0E.get().A3E(i));
            sbA0e.append(" (");
            sbA0e.append(i);
            sbA0e.append(") ");
            if (str2 == null) {
                str2 = "";
            }
            sbA0e.append(str2);
            sbA0e.append(str3 == null ? "" : ":");
            A0C(c1sQ, AnonymousClass000.A0U(str3 != null ? str3 : "", sbA0e), 2);
        }
    }

    private final default void A0E(String str, int i, int i2, int i3) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        C0XW c0xw = c1sRA01.A0M;
                        synchronized (c0xw) {
                            C08530qc.A13(c0xw, str);
                            C0XW.A01(c0xw, i3);
                            C0XW.A00(c0xw, (byte) 2);
                        }
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A0F(String str, int i, int i2, boolean z) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        c1sRA01.A02(str, z);
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    private final default void A0G(String str, String str2, int i, int i2) {
        if (A0L(str)) {
            C1sT c1sT = this.A07;
            C1sV c1sV = this.A08.A02;
            long jA00 = C1sT.A00(i, i2);
            C1sU c1sU = c1sT.A02;
            if (c1sU.A04(c1sV, jA00)) {
                ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
                try {
                    C1sR c1sRA01 = c1sU.A01(jA00);
                    if (C1sU.A00(c1sV, c1sRA01)) {
                        c1sRA01.A01(str, str2);
                        c1sV.A01(c1sRA01);
                    }
                } finally {
                    reentrantLockA01.unlock();
                }
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerDrop(int i, int i2) {
        Process.myTid();
        long jNowNanos = this.A02.nowNanos();
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        A03(i, i2);
        if (this.A07.A02(this.A08.A02, timeUnit, i, i2, jNowNanos) != null) {
            A0D(this, "markerDrop", null, null, i);
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str) {
        Process.myTid();
        C08781fR c08781fR = this.A08;
        C1sR c1sRA01 = A01(c08781fR.A02, str, timeUnit, i, i2, 0, j);
        if (c1sRA01 != null) {
            C1sT c1sT = this.A07;
            Process.myTid();
            C1sV c1sV = c08781fR.A02;
            ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
            try {
                c1sRA01.A01("sampling_basis", str);
                c1sV.A01(c1sRA01);
            } finally {
                reentrantLockA01.unlock();
            }
        }
    }

    @Override // kotlin.InterfaceC02850Xe
    @DisallowSensitive
    final default void A4o(int i, int i2, String str, String str2) {
        markerAnnotate(i, i2, str, str2);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.1jq] */
    /* JADX WARN: Type inference failed for: r1v2, types: [X.1sq] */
    default C1sQ(C0Q1 c0q1, C0Q6 c0q6, C1S7 c1s7, C1tC c1tC, C0XX c0xx, InterfaceC09211su interfaceC09211su, C08781fR c08781fR, C1S8 c1s8, @Nullable Provider provider, @Nullable Provider provider2, @Nullable Provider provider3) {
        TriState triState = TriState.UNSET;
        this.A0I = triState;
        this.A0J = triState;
        this.A0K = triState;
        this.A0B = new Random();
        this.A0C = provider;
        this.A03 = c1s7;
        this.A02 = c0q6;
        this.A01 = c0q1;
        this.A05 = interfaceC09211su;
        this.A04 = c1tC;
        this.A0F = c0xx;
        this.A0E = provider3;
        this.A0H = c1s8;
        this.A0G = new Object() { // from class: X.1jq
        };
        this.A09 = new C09201sr();
        this.A0A = new C1si();
        this.A0D = provider2;
        this.A06 = new C09171sm(c0q6);
        this.A07 = new C1sT(this.A02, c1tC, this.A0G, c1s8);
        this.A08 = c08781fR;
        synchronized (c08781fR) {
            if (c08781fR.A00 == null) {
                C0Xs[] c0XsArr = (C0Xs[]) c08781fR.A01.toArray(new C0Xs[0]);
                C1sV c1sV = new C1sV(c0q6, new Object() { // from class: X.1sq
                }, c1s8, c0XsArr.length == 0 ? null : c0XsArr);
                c08781fR.A02 = c1sV;
                C0Xs[] c0XsArr2 = c1sV.A06;
                if (c0XsArr2 != null && 0 < c0XsArr2.length) {
                    throw AnonymousClass000.A0K("setQuickPerformanceLogger");
                }
                c08781fR.A00 = this;
            } else {
                throw AnonymousClass000.A0J("QPL listeners were already created");
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:74:0x015f  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0170  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final default kotlin.C1sR A01(kotlin.C1sV r25, java.lang.String r26, java.util.concurrent.TimeUnit r27, int r28, int r29, @javax.annotation.Nullable int r30, @javax.annotation.Nullable long r31) {
        /*
            Method dump skipped, instructions count: 718
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sQ.A01(X.1sV, java.lang.String, java.util.concurrent.TimeUnit, int, int, int, long):X.1sR");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, int i2, String str, String str2) {
        markerStart(i, i2);
        markerAnnotate(i, i2, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, int i2, boolean z) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        A01(this.A08.A02, null, timeUnit, i, i2, 0, -1L);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3) {
        Process.myTid();
        A01(this.A08.A02, null, timeUnit, i, i2, i3, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, double d) {
        Process.myTid();
        A05(i, i2, str, d);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, int i3) {
        Process.myTid();
        A0E(str, i, i2, i3);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    final default void markerAnnotate(int i, int i2, String str, boolean z) {
        Process.myTid();
        A0F(str, i, i2, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerAnnotate(int i, String str, boolean z) {
        Process.myTid();
        A0F(str, i, 0, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, int i2) {
        Process.myTid();
        A0E(str, i, 0, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, String str2) {
        Process.myTid();
        A0G(str, str2, i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, String str2) {
        Process.myTid();
        A0G(str, str2, i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, double[] dArr) {
        Process.myTid();
        A06(i, i2, str, dArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, int[] iArr) {
        Process.myTid();
        A07(i, i2, str, iArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, long[] jArr) {
        Process.myTid();
        A08(i, i2, str, jArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, String[] strArr) {
        Process.myTid();
        A09(i, i2, str, strArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerAnnotate(int i, int i2, String str, boolean[] zArr) {
        Process.myTid();
        A0A(i, i2, str, zArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerAnnotate(int i, String str, boolean[] zArr) {
        Process.myTid();
        A0A(i, 0, str, zArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, double[] dArr) {
        Process.myTid();
        A06(i, 0, str, dArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, int[] iArr) {
        Process.myTid();
        A07(i, 0, str, iArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, long[] jArr) {
        Process.myTid();
        A08(i, 0, str, jArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, String[] strArr) {
        Process.myTid();
        A09(i, 0, str, strArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    @DisallowSensitive
    final default void markerAnnotate(int i, int i2, String str, long j) {
        Process.myTid();
        A0B(i, str, i2, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, long j) {
        Process.myTid();
        A0B(i, str, 0, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerAnnotate(int i, String str, double d) {
        Process.myTid();
        A05(i, 0, str, d);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerPoint(int i, int i2, @EventLevel int i3, String str, @Nullable C0Xn c0Xn, long j, TimeUnit timeUnit, int i4) {
        long nanos;
        int i5;
        C0Xn c0Xn2 = c0Xn;
        if (c0Xn == null) {
            c0Xn2 = null;
        } else {
            c0Xn2.A03 = true;
        }
        Process.myTid();
        if (A0L(str)) {
            if (A0K(this)) {
                A0D(this, "markerPoint", str, c0Xn2 == null ? null : c0Xn2.toString(), i);
            }
            long jA00 = A00(this, timeUnit, j);
            C1sT c1sT = this.A07;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            C1sV c1sV = this.A08.A02;
            long jA002 = C1sT.A00(i, i2);
            ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
            try {
                C1sU c1sU = c1sT.A02;
                C1sR c1sRA01 = c1sU.A01(jA002);
                boolean z = false;
                if (c1sRA01 != null) {
                    nanos = timeUnit2.toNanos(jA00) - c1sRA01.A08;
                    long j2 = c1sRA01.A07;
                    i5 = c1sRA01.A05;
                    if (j2 == 0 || i4 == 0) {
                        c1sRA01.A00(c0Xn2, str, timeUnit2, i3, nanos);
                        C1sV.A00(c1sV, c1sRA01, timeUnit2, jA00);
                    } else {
                        z = true;
                    }
                } else {
                    nanos = 0;
                    i5 = 0;
                }
                if (z) {
                    reentrantLockA01.lock();
                    C1sR c1sRA012 = c1sU.A01(jA002);
                    if (c1sRA012 != null && c1sRA012.A05 == i5 && C1sU.A00(c1sV, c1sRA012)) {
                        c1sRA012.A00(c0Xn2, str, timeUnit2, i3, nanos);
                        C1sV.A00(c1sV, c1sRA012, timeUnit2, jA00);
                    }
                }
            } finally {
                reentrantLockA01.unlock();
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    final default void markerPoint(int i, int i2, String str) {
        markerPoint(i, i2, str, null, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerPoint(int i, int i2, String str, @Nullable String str2) {
        markerPoint(i, i2, str, str2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, str, null, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerPoint(int i, String str, @Nullable String str2, long j, TimeUnit timeUnit) {
        markerPoint(i, 0, str, str2, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @DisallowSensitive
    final default void markerPoint(int i, String str, @Nullable String str2) {
        markerPoint(i, 0, str, str2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerPoint(int i, String str) {
        markerPoint(i, 0, str, null, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerPoint(int i, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, 0, str, null, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, str, str2, j, timeUnit, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit, int i3) {
        C0Xn c0Xn;
        long nanos;
        int i4;
        Process.myTid();
        if (A0L(str)) {
            A0D(this, "markerPoint", str, str2, i);
            long jA00 = A00(this, timeUnit, j);
            C1sT c1sT = this.A07;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            C1sV c1sV = this.A08.A02;
            if (str2 == null) {
                c0Xn = null;
            } else {
                c0Xn = new C0Xn();
                c0Xn.A01("__key", str2, 1);
                c0Xn.A03 = true;
            }
            long jA002 = C1sT.A00(i, i2);
            ReentrantLock reentrantLockA01 = C1sT.A01(c1sT);
            try {
                C1sU c1sU = c1sT.A02;
                C1sR c1sRA01 = c1sU.A01(jA002);
                boolean z = false;
                if (c1sRA01 != null) {
                    nanos = timeUnit2.toNanos(jA00) - c1sRA01.A08;
                    long j2 = c1sRA01.A07;
                    i4 = c1sRA01.A05;
                    if (j2 == 0 || i3 == 0) {
                        c1sRA01.A00(c0Xn, str, timeUnit2, 7, nanos);
                        C1sV.A00(c1sV, c1sRA01, timeUnit2, jA00);
                    } else {
                        z = true;
                    }
                } else {
                    nanos = 0;
                    i4 = 0;
                }
                if (z) {
                    reentrantLockA01.lock();
                    C1sR c1sRA012 = c1sU.A01(jA002);
                    if (c1sRA012 != null && c1sRA012.A05 == i4 && C1sU.A00(c1sV, c1sRA012)) {
                        c1sRA012.A00(c0Xn, str, timeUnit2, 7, nanos);
                        C1sV.A00(c1sV, c1sRA012, timeUnit2, jA00);
                    }
                }
            } finally {
                reentrantLockA01.unlock();
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i) {
        markerStart(i, 0, -1L, TimeUnit.NANOSECONDS, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, int i2) {
        markerStart(i, i2, -1L, TimeUnit.NANOSECONDS, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, int i2, long j, TimeUnit timeUnit) {
        markerStart(i, i2, j, timeUnit, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, int i2, String str, String str2, long j, TimeUnit timeUnit) {
        markerStart(i, i2, j, timeUnit);
        markerAnnotate(i, i2, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, String str, String str2) {
        markerStart(i);
        markerAnnotate(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit) {
        markerStart(i, 0, j, timeUnit);
        markerAnnotate(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStart(int i, boolean z) {
        markerStart(i, 0, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default boolean isMarkerOn(int i, int i2, boolean z) {
        return isMarkerOn(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerDrop(int i) {
        markerDrop(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerEnd(int i, int i2, short s) {
        markerEnd(i, i2, s, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit) {
        Process.myTid();
        A01(this.A08.A02, null, timeUnit, i, i2, 0, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default boolean isMarkerOn(int i, boolean z) {
        return isMarkerOn(i);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit) {
        Process.myTid();
        A0J(null, timeUnit, i, i2, j, s);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default boolean isMarkerOn(int i) {
        return isMarkerOn(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    final default void markerEnd(int i, short s, long j, TimeUnit timeUnit) {
        markerEnd(i, 0, s, j, timeUnit);
    }
}
