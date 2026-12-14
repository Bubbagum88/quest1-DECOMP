package X;

import android.os.Process;
import android.util.SparseArray;
import com.facebook.acra.constants.ActionId;
import com.facebook.common.util.TriState;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;
import javax.inject.Provider;

/* renamed from: X.1BQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BQ implements QuickPerformanceLogger {
    public C1BP A00;
    public final C0GZ A01;
    public final C15531Bq A02;
    public final C15481Bk A03;
    public final C15471Bj A04;
    public final C1BU A05;
    public final C15431Be A06;
    public final InterfaceC05650dY A07;
    public final InterfaceC05690dc A08;
    public final Random A09;
    public final Provider A0A;
    public final Provider A0B;
    public final Provider A0C;
    public final C0GX A0D;
    public final InterfaceC02370Lq A0E;
    public final C15551Bt A0F;
    public final InterfaceC05680db A0G;
    public final InterfaceC05710de A0H;
    public volatile TriState A0I;
    public volatile TriState A0J;
    public volatile TriState A0K;

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerDrop(int i) {
        markerDrop(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, short s, long j, TimeUnit timeUnit) {
        markerEnd(i, 0, s, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit) {
        if (str != null) {
            int myTid = Process.myTid();
            C15431Be c15431Be = this.A06;
            C1BP A01 = A01(c15431Be.A02, str, null, timeUnit, i, i2, 0, myTid, j, z);
            if (A01 != null) {
                C1BU c1bu = this.A05;
                int myTid2 = Process.myTid();
                C1BS c1bs = c15431Be.A02;
                ReentrantLock A012 = C1BU.A01(c1bu);
                try {
                    A01.A07 = myTid2;
                    A01.A1D("join_id", str);
                    c1bs.A02(A01);
                    A012.unlock();
                    int myTid3 = Process.myTid();
                    C1BS c1bs2 = c15431Be.A02;
                    A012.lock();
                    A01.A07 = myTid3;
                    A01.A1D("source", "client");
                    c1bs2.A02(A01);
                } finally {
                    A012.unlock();
                }
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final int sampleRateForMarker(int i) {
        int i2 = 3;
        int A00 = (int) C0MH.A00(1, 3);
        boolean A1S = AnonymousClass000.A1S(A00, -1);
        if (!A0K(this)) {
            if (this.A0K == TriState.UNSET) {
                this.A0K = TriState.NO;
            }
            if (!this.A0K.asBoolean(false)) {
                if (!A1S) {
                    return A00;
                }
                ReentrantLock reentrantLock = this.A04.A01;
                reentrantLock.lock();
                try {
                    int i3 = this.A07.get(i, Integer.MIN_VALUE);
                    if (i3 != Integer.MIN_VALUE) {
                        i2 = 4;
                    } else {
                        i3 = Integer.MAX_VALUE;
                    }
                    return (int) C0MH.A00(i3, i2);
                } finally {
                    reentrantLock.unlock();
                }
            }
        }
        return 1;
    }

    public static final long A00(C1BQ c1bq, TimeUnit timeUnit, long j) {
        return j == -1 ? c1bq.A01.nowNanos() : timeUnit.toNanos(j);
    }

    public static String A02(Object obj) {
        if (obj == null) {
            return null;
        }
        return obj.toString().replace("\\", "\\\\").replace("\"", "\\\"").replace("\b", "\\b").replace("\f", "\\f").replace("\n", "\\n").replace("\r", "\\r").replace("\t", "\\t");
    }

    private void A03(int i, int i2) {
        InterfaceC05690dc interfaceC05690dc = this.A08;
        synchronized (interfaceC05690dc) {
            int indexOfKey = interfaceC05690dc.indexOfKey(C1BU.A00(i, i2));
            if (indexOfKey >= 0) {
                interfaceC05690dc.valueAt(indexOfKey);
                interfaceC05690dc.removeAt(indexOfKey);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00a0 A[Catch: all -> 0x00bf, TryCatch #0 {all -> 0x00bf, blocks: (B:16:0x0049, B:19:0x0057, B:21:0x0062, B:23:0x006a, B:26:0x0078, B:29:0x0096, B:31:0x00a0), top: B:15:0x0049 }] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00a6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A04(X.C1BS r26, java.util.concurrent.TimeUnit r27, int r28, int r29, int r30, long r31, short r33) {
        /*
            r25 = this;
            r4 = r26
            r10 = 0
            r8 = r28
            r3 = r29
            r9 = r25
            r9.A03(r8, r3)
            r5 = -1
            r0 = r31
            int r2 = (r31 > r5 ? 1 : (r31 == r5 ? 0 : -1))
            boolean r7 = X.AnonymousClass000.A1Q(r2)
            r2 = r27
            long r5 = A00(r9, r2, r0)
            if (r26 != 0) goto L22
            X.1Be r0 = r9.A06
            X.1BS r4 = r0.A02
        L22:
            X.1Bg r1 = r4.A01
            if (r1 == 0) goto L36
            r0 = 0
            long r13 = r1.A02(r8, r0)
            r11 = 0
            r2 = 0
            int r0 = (r13 > r11 ? 1 : (r13 == r11 ? 0 : -1))
            if (r0 == 0) goto L36
            X.0MB[] r1 = r1.A03
            if (r1 != 0) goto L43
        L36:
            X.1BU r13 = r9.A05
            java.util.concurrent.TimeUnit r12 = java.util.concurrent.TimeUnit.NANOSECONDS
            long r0 = X.C1BU.A00(r8, r3)
            java.util.concurrent.locks.ReentrantLock r18 = X.C1BU.A01(r13)
            goto L49
        L43:
            int r0 = r1.length
            if (r2 >= r0) goto L36
            int r2 = r2 + 1
            goto L43
        L49:
            X.1BW r2 = r13.A02     // Catch: java.lang.Throwable -> Lbf
            X.1BP r11 = r2.A03(r0)     // Catch: java.lang.Throwable -> Lbf
            r18.unlock()
            r18.lock()
            if (r11 == 0) goto Lbb
            long r2 = r12.toNanos(r5)     // Catch: java.lang.Throwable -> Lbf
            long r0 = r11.A0C     // Catch: java.lang.Throwable -> Lbf
            long r2 = r2 - r0
            boolean r0 = r11.A0M     // Catch: java.lang.Throwable -> Lbf
            if (r0 != 0) goto L77
            int r14 = r11.getMarkerId()     // Catch: java.lang.Throwable -> Lbf
            X.1Bf r1 = r4.A02     // Catch: java.lang.Throwable -> Lbf
            if (r1 == 0) goto L75
            r0 = 0
            long r16 = r1.A02(r14, r0)     // Catch: java.lang.Throwable -> Lbf
            r14 = 0
            int r0 = (r16 > r14 ? 1 : (r16 == r14 ? 0 : -1))
            if (r0 != 0) goto L77
        L75:
            r14 = 0
            goto L78
        L77:
            r14 = 1
        L78:
            r15 = r33
            r22 = r5
            r24 = r15
            r20 = r11
            r21 = r12
            r19 = r13
            X.C1BU.A02(r19, r20, r21, r22, r24)     // Catch: java.lang.Throwable -> Lbf
            long r0 = r12.toNanos(r5)     // Catch: java.lang.Throwable -> Lbf
            r11.A0B = r0     // Catch: java.lang.Throwable -> Lbf
            r11.A0L = r15     // Catch: java.lang.Throwable -> Lbf
            r11.A09 = r2     // Catch: java.lang.Throwable -> Lbf
            boolean r0 = r11.A0Q     // Catch: java.lang.Throwable -> Lbf
            if (r0 != 0) goto L96
            r7 = 0
        L96:
            r11.A0Q = r7     // Catch: java.lang.Throwable -> Lbf
            r0 = r30
            r11.A07 = r0     // Catch: java.lang.Throwable -> Lbf
            X.1BT r1 = r4.A03     // Catch: java.lang.Throwable -> Lbf
            if (r1 == 0) goto La4
            r0 = 2
            X.C1BT.A00(r11, r1, r0)     // Catch: java.lang.Throwable -> Lbf
        La4:
            if (r14 == 0) goto Lbb
            r18.unlock()
            com.facebook.common.util.TriState r0 = com.facebook.common.util.TriState.NO
            r11.A0F = r0
            java.lang.String r0 = "markerEnd"
            A07(r9, r0, r10, r10, r8)
            X.1BX r0 = new X.1BX
            r0.<init>(r11, r9)
            r0.run()
            return
        Lbb:
            r18.unlock()
            return
        Lbf:
            r0 = move-exception
            r18.unlock()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1BQ.A04(X.1BS, java.util.concurrent.TimeUnit, int, int, int, long, short):void");
    }

    public static synchronized void A06(C1BQ c1bq, String str, int i) {
        synchronized (c1bq) {
            int length = str.length();
            int i2 = ((length + 1000) - 1) / 1000;
            int i3 = 0;
            while (i3 < i2) {
                String str2 = i3 > 0 ? "..." : "";
                int i4 = i3 * 1000;
                i3++;
                String A0E = C000200j.A0E(str2, str.substring(i4, Math.min(i3 * 1000, length)));
                if (i != 2 && i != 3) {
                    C0H2.A02("QuickPerformanceLoggerImpl", A0E);
                }
            }
        }
    }

    public static void A0D(String str, StringBuilder sb, List list) {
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

    public static void A0E(String str, StringBuilder sb, Map map) {
        sb.append('\"');
        sb.append(str);
        sb.append("\":{");
        Iterator A0o = AnonymousClass000.A0o(map);
        boolean z = true;
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            if (!z) {
                sb.append(",");
            }
            if (A0p.getValue() instanceof Map) {
                A0E(A0p.getKey().toString(), sb, (Map) A0p.getValue());
            } else {
                sb.append('\"');
                sb.append(A0p.getKey());
                sb.append("\":\"");
                sb.append(A02(A0p.getValue()));
                sb.append('\"');
            }
            z = false;
        }
        sb.append("}");
    }

    public static boolean A0K(C1BQ c1bq) {
        TriState triState = c1bq.A0I;
        TriState triState2 = TriState.UNSET;
        if (triState == triState2) {
            c1bq.A0I = c1bq.A03.A00();
        }
        if (!c1bq.A0I.asBoolean(false)) {
            if (c1bq.A0J == triState2) {
                c1bq.A0J = c1bq.A03.A01();
            }
            if (!c1bq.A0J.asBoolean(false)) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:3:0x0007, code lost:
    
        if (r1.isEmpty() != false) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0L(java.lang.String r1) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.C1BQ.A0L(java.lang.String):boolean");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final long currentMonotonicTimestamp() {
        return TimeUnit.NANOSECONDS.toMillis(this.A01.nowNanos());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void endAllInstancesOfMarker(int i, short s) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        int myTid = Process.myTid();
        C1BU c1bu = this.A05;
        ArrayList A0i = AnonymousClass000.A0i();
        ReentrantLock A01 = C1BU.A01(c1bu);
        ReentrantLock reentrantLock = c1bu.A04.A01;
        reentrantLock.lock();
        try {
            C1BW c1bw = c1bu.A02;
            ReentrantLock reentrantLock2 = c1bw.A00.A01;
            reentrantLock2.lock();
            try {
                int size = c1bw.A01.size();
                for (int i2 = 0; i2 < size; i2++) {
                    C1BP A012 = c1bw.A01(i2);
                    if (A012.A03 == i) {
                        C06920gn.A0v(A0i, A012.A02);
                    }
                }
                reentrantLock.unlock();
                A01.unlock();
                Iterator it = A0i.iterator();
                while (it.hasNext()) {
                    A04(this.A06.A02, timeUnit, i, AnonymousClass000.A06(it.next()), myTid, -1L, s);
                }
            } finally {
                reentrantLock2.unlock();
            }
        } catch (Throwable th) {
            reentrantLock.unlock();
            A01.unlock();
            throw th;
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void endAllMarkers(short s, boolean z) {
        long nowNanos = this.A01.nowNanos();
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        int myTid = Process.myTid();
        if (this.A0I == TriState.UNSET) {
            this.A0I = this.A03.A00();
        }
        if (this.A0I.asBoolean(false)) {
            A06(this, "endAllMarkers", 2);
        }
        C1BU c1bu = this.A05;
        C1BS c1bs = this.A06.A02;
        ArrayList A0i = AnonymousClass000.A0i();
        ArrayList<C1BP> A0i2 = AnonymousClass000.A0i();
        SparseArray sparseArray = new SparseArray();
        ReentrantLock A01 = C1BU.A01(c1bu);
        ReentrantLock reentrantLock = c1bu.A04.A01;
        reentrantLock.lock();
        try {
            C1BW c1bw = c1bu.A02;
            ReentrantLock reentrantLock2 = c1bw.A00.A01;
            reentrantLock2.lock();
            try {
                InterfaceC05690dc interfaceC05690dc = c1bw.A01;
                int size = interfaceC05690dc.size();
                reentrantLock2.unlock();
                for (int i = 0; i < size; i++) {
                    C1BP A012 = c1bw.A01(i);
                    if (z && A012.A0P) {
                        A0i.add(A012);
                    } else {
                        A0i2.add(A012);
                    }
                }
                reentrantLock2.lock();
                interfaceC05690dc.clear();
                reentrantLock2.unlock();
                Iterator it = A0i.iterator();
                while (it.hasNext()) {
                    C1BP c1bp = (C1BP) it.next();
                    c1bw.A04(c1bp, C1BU.A00(c1bp.A03, c1bp.A02));
                }
                Iterator it2 = A0i2.iterator();
                while (it2.hasNext()) {
                    C1BP c1bp2 = (C1BP) it2.next();
                    C1BU.A02(c1bu, c1bp2, timeUnit, nowNanos, s);
                    if (((Integer) sparseArray.get(c1bp2.A08, -1)).intValue() == 1) {
                        c1bp2.A0K = ActionId.TIMEOUT;
                    } else {
                        c1bp2.A0L = s;
                    }
                    c1bp2.A07 = myTid;
                    c1bp2.A0B = timeUnit.toNanos(nowNanos);
                    C1BT c1bt = c1bs.A03;
                    if (c1bt != null) {
                        C1BT.A00(c1bp2, c1bt, 2);
                    }
                }
                reentrantLock.unlock();
                A01.unlock();
                for (C1BP c1bp3 : A0i2) {
                    A07(this, "markerEnd", null, null, c1bp3.getMarkerId());
                    new C1BX(c1bp3, this).run();
                }
            } catch (Throwable th) {
                reentrantLock2.unlock();
                throw th;
            }
        } catch (Throwable th2) {
            reentrantLock.unlock();
            A01.unlock();
            throw th2;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x00e1  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00f1  */
    @Override // com.facebook.quicklog.QuickPerformanceLogger
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.quicklog.EventBuilder markEventBuilder(int r22, java.lang.String r23) {
        /*
            Method dump skipped, instructions count: 362
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1BQ.markEventBuilder(int, java.lang.String):com.facebook.quicklog.EventBuilder");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markJoinRequestForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, C000200j.A0E("join_request_", str), j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markJoinResponseForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, C000200j.A0E("join_response_", str), j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerTag(int i, int i2, String str) {
        C1BU c1bu = this.A05;
        C1BS c1bs = this.A06.A02;
        long A00 = C1BU.A00(i, i2);
        C1BW c1bw = c1bu.A02;
        if (c1bw.A05(c1bs, A00)) {
            ReentrantLock A01 = C1BU.A01(c1bu);
            try {
                C1BP A02 = c1bw.A02(A00);
                if (C1BW.A00(c1bs, A02)) {
                    A02.A0S.add(str);
                }
            } finally {
                A01.unlock();
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void updateListenerMarkers() {
        InterfaceC05710de interfaceC05710de;
        C15431Be c15431Be = this.A06;
        synchronized (c15431Be) {
            C1BS c1bs = c15431Be.A02;
            C0GZ c0gz = c1bs.A00;
            if (c0gz != null && (interfaceC05710de = c1bs.A05) != null) {
                c1bs = new C1BS(c0gz, c1bs.A04, interfaceC05710de, c1bs.A06);
            }
            c15431Be.A02 = c1bs;
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final MarkerEditor withMarker(int i, int i2) {
        C1BU c1bu = this.A05;
        C1BS c1bs = this.A06.A02;
        ReentrantLock A01 = C1BU.A01(c1bu);
        try {
            C1BP A02 = c1bu.A02.A02(C1BU.A00(i, i2));
            if (C1BW.A00(c1bs, A02)) {
                if (A02 != null) {
                    return new C1BR(A02, this);
                }
            }
            return C16o.A00;
        } finally {
            A01.unlock();
        }
    }

    public static void A05(C1BP c1bp, TimeUnit timeUnit, long j, boolean z) {
        c1bp.A0C = timeUnit.toNanos(j);
        c1bp.A0Q = z;
    }

    public static void A07(C1BQ c1bq, String str, String str2, String str3, int i) {
        if (A0K(c1bq)) {
            StringBuilder A0g = AnonymousClass000.A0g(str);
            A0g.append(": ");
            c1bq.A0C.get();
            A0g.append(String.valueOf(i));
            A0g.append(" (");
            A0g.append(i);
            A0g.append(") ");
            if (str2 == null) {
                str2 = "";
            }
            A0g.append(str2);
            A0g.append(str3 == null ? "" : ":");
            if (str3 == null) {
                str3 = "";
            }
            A06(c1bq, AnonymousClass000.A0P(str3, A0g), 2);
        }
    }

    private final void A08(String str, double d, int i, int i2, int i3) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            int i4 = c0Lp.A00;
                            double[] dArr = c0Lp.A0A;
                            int length = dArr.length;
                            if (i4 == length) {
                                dArr = Arrays.copyOf(dArr, (int) (length * 1.4d));
                                c0Lp.A0A = dArr;
                            }
                            int i5 = c0Lp.A00;
                            c0Lp.A00 = i5 + 1;
                            dArr[i5] = d;
                            C0Lp.A00(c0Lp, (byte) 6);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A09(String str, int i, int i2, int i3, int i4) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i4;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            C0Lp.A01(c0Lp, i3);
                            C0Lp.A00(c0Lp, (byte) 2);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0A(String str, int i, int i2, int i3, long j) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            C0Lp.A01(c0Lp, j);
                            C0Lp.A00(c0Lp, (byte) 3);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0B(String str, int i, int i2, int i3, boolean z) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            C0Lp.A01(c0Lp, z ? 1L : 0L);
                            C0Lp.A00(c0Lp, (byte) 8);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0C(String str, String str2, int i, int i2, int i3) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        A02.A1D(str, str2);
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0F(String str, double[] dArr, int i, int i2, int i3) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            c0Lp.A06.add(Arrays.copyOf(dArr, dArr.length));
                            C0Lp.A00(c0Lp, (byte) 7);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0G(String str, int[] iArr, int i, int i2, int i3) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            c0Lp.A06.add(Arrays.copyOf(iArr, iArr.length));
                            C0Lp.A00(c0Lp, (byte) 5);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0H(String str, long[] jArr, int i, int i2, int i3) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            c0Lp.A06.add(Arrays.copyOf(jArr, jArr.length));
                            C0Lp.A00(c0Lp, (byte) 10);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0I(String str, String[] strArr, int i, int i2, int i3) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            c0Lp.A06.add(Arrays.copyOf(strArr, strArr.length));
                            C0Lp.A00(c0Lp, (byte) 4);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    private final void A0J(String str, boolean[] zArr, int i, int i2, int i3) {
        if (A0L(str)) {
            C1BU c1bu = this.A05;
            C1BS c1bs = this.A06.A02;
            long A00 = C1BU.A00(i, i2);
            C1BW c1bw = c1bu.A02;
            if (c1bw.A05(c1bs, A00)) {
                ReentrantLock A01 = C1BU.A01(c1bu);
                try {
                    C1BP A02 = c1bw.A02(A00);
                    if (C1BW.A00(c1bs, A02)) {
                        A02.A07 = i3;
                        C0Lp c0Lp = A02.A0R;
                        synchronized (c0Lp) {
                            C06910gm.A17(c0Lp, str);
                            c0Lp.A06.add(Arrays.copyOf(zArr, zArr.length));
                            C0Lp.A00(c0Lp, (byte) 9);
                        }
                        c1bs.A02(A02);
                    }
                } finally {
                    A01.unlock();
                }
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, int i2, boolean z) {
        return isMarkerOn(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str) {
        int myTid = Process.myTid();
        C15431Be c15431Be = this.A06;
        C1BP A01 = A01(c15431Be.A02, null, str, timeUnit, i, i2, 0, myTid, j, z);
        if (A01 != null) {
            C1BU c1bu = this.A05;
            int myTid2 = Process.myTid();
            C1BS c1bs = c15431Be.A02;
            ReentrantLock A012 = C1BU.A01(c1bu);
            try {
                A01.A07 = myTid2;
                A01.A1D("sampling_basis", str);
                c1bs.A02(A01);
            } finally {
                A012.unlock();
            }
        }
    }

    public C1BQ(C0GX c0gx, C0GZ c0gz, C15531Bq c15531Bq, InterfaceC02370Lq interfaceC02370Lq, C15481Bk c15481Bk, C15551Bt c15551Bt, C15431Be c15431Be, InterfaceC05710de interfaceC05710de, Provider provider, Provider provider2, Provider provider3) {
        TriState triState = TriState.UNSET;
        this.A0I = triState;
        this.A0J = triState;
        this.A0K = triState;
        this.A09 = new Random();
        this.A0A = provider;
        this.A02 = c15531Bq;
        this.A01 = c0gz;
        this.A0D = c0gx;
        this.A03 = c15481Bk;
        this.A0F = c15551Bt;
        this.A0E = interfaceC02370Lq;
        this.A0C = provider3;
        this.A0H = interfaceC05710de;
        InterfaceC05680db interfaceC05680db = new InterfaceC05680db() { // from class: X.1Bp
        };
        this.A0G = interfaceC05680db;
        this.A07 = new C19P();
        this.A08 = new C15491Bl();
        this.A0B = provider2;
        this.A04 = new C15471Bj(c0gz);
        this.A05 = new C1BU(c0gz, c15551Bt, interfaceC05680db, interfaceC05710de);
        this.A06 = c15431Be;
        synchronized (c15431Be) {
            if (c15431Be.A00 == null) {
                C0MB[] c0mbArr = (C0MB[]) c15431Be.A01.toArray(new C0MB[0]);
                C1BS c1bs = new C1BS(c0gz, new C0MD() { // from class: X.1Bm
                }, interfaceC05710de, c0mbArr.length == 0 ? null : c0mbArr);
                c15431Be.A02 = c1bs;
                C0MB[] c0mbArr2 = c1bs.A06;
                if (c0mbArr2 != null) {
                    for (C0MB c0mb : c0mbArr2) {
                        ((C0RL) c0mb).A00 = this;
                    }
                }
                c15431Be.A00 = this;
            } else {
                throw AnonymousClass000.A0G("QPL listeners were already created");
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:186:0x00c7, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:311:0x0446, code lost:
    
        if ((r3.getValue() % r6) != 0) goto L216;
     */
    /* JADX WARN: Code restructure failed: missing block: B:323:0x046d, code lost:
    
        if (r8 != 3) goto L216;
     */
    /* JADX WARN: Code restructure failed: missing block: B:324:0x0472, code lost:
    
        if (r6 == 0) goto L216;
     */
    /* JADX WARN: Removed duplicated region for block: B:202:0x034f  */
    /* JADX WARN: Removed duplicated region for block: B:235:0x03f8  */
    /* JADX WARN: Removed duplicated region for block: B:251:0x0496  */
    /* JADX WARN: Removed duplicated region for block: B:272:0x0540  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C1BP A01(X.C1BS r59, java.lang.String r60, java.lang.String r61, java.util.concurrent.TimeUnit r62, int r63, int r64, int r65, int r66, long r67, boolean r69) {
        /*
            Method dump skipped, instructions count: 1503
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1BQ.A01(X.1BS, java.lang.String, java.lang.String, java.util.concurrent.TimeUnit, int, int, int, int, long, boolean):X.1BP");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, double d) {
        A08(str, d, i, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, double d) {
        A08(str, d, i, 0, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, int i3) {
        A09(str, i, i2, i3, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, boolean z) {
        A0B(str, i, i2, Process.myTid(), z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, boolean z) {
        A0B(str, i, 0, Process.myTid(), z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, int i2) {
        A09(str, i, 0, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, String str2) {
        A0C(str, str2, i, 0, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, double[] dArr) {
        A0F(str, dArr, i, 0, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, int[] iArr) {
        A0G(str, iArr, i, 0, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, long[] jArr) {
        A0H(str, jArr, i, 0, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, String[] strArr) {
        A0I(str, strArr, i, 0, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, boolean[] zArr) {
        A0J(str, zArr, i, 0, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, boolean[] zArr) {
        A0J(str, zArr, i, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, String str2) {
        A0C(str, str2, i, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, double[] dArr) {
        A0F(str, dArr, i, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, int[] iArr) {
        A0G(str, iArr, i, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, long[] jArr) {
        A0H(str, jArr, i, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, String[] strArr) {
        A0I(str, strArr, i, i2, Process.myTid());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, long j) {
        A0A(str, i, i2, Process.myTid(), j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, long j) {
        A0A(str, i, 0, Process.myTid(), j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, int i3, String str, C0M4 c0m4, long j, TimeUnit timeUnit, int i4) {
        long j2;
        int i5;
        C0M4 c0m42 = c0m4;
        if (c0m4 == null) {
            c0m42 = null;
        } else {
            c0m42.A03 = true;
        }
        int myTid = Process.myTid();
        if (A0L(str)) {
            if (A0K(this)) {
                A07(this, "markerPoint", str, c0m42 == null ? null : c0m42.toString(), i);
            }
            boolean A1Q = AnonymousClass000.A1Q((j > (-1L) ? 1 : (j == (-1L) ? 0 : -1)));
            long A00 = A00(this, timeUnit, j);
            C1BU c1bu = this.A05;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            boolean z = !A1Q;
            C1BS c1bs = this.A06.A02;
            long A002 = C1BU.A00(i, i2);
            ReentrantLock A01 = C1BU.A01(c1bu);
            try {
                C1BW c1bw = c1bu.A02;
                C1BP A02 = c1bw.A02(A002);
                boolean z2 = false;
                if (A02 != null) {
                    A02.A07 = myTid;
                    j2 = timeUnit2.toNanos(A00) - A02.A0C;
                    long j3 = A02.A0A;
                    i5 = A02.A08;
                    if (j3 == 0 || i4 == 0) {
                        A02.A00(c0m42, str, timeUnit2, i3, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        c1bs.A01(c0m42, A02, str, i3, z);
                    } else {
                        z2 = true;
                    }
                } else {
                    j2 = 0;
                    i5 = 0;
                }
                if (z2) {
                    A01.lock();
                    C1BP A022 = c1bw.A02(A002);
                    if (A022 != null && A022.A08 == i5 && C1BW.A00(c1bs, A022)) {
                        A022.A00(c0m42, str, timeUnit2, i3, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        c1bs.A01(c0m42, A022, str, i3, z);
                    }
                }
            } finally {
                A01.unlock();
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str) {
        markerPoint(i, i2, str, null, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, String str2) {
        markerPoint(i, i2, str, str2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, str, null, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str, String str2, long j, TimeUnit timeUnit) {
        markerPoint(i, 0, str, str2, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str, String str2) {
        markerPoint(i, 0, str, str2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str) {
        markerPoint(i, 0, str, null, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, 0, str, null, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, String str2, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, str, str2, j, timeUnit, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, String str2, long j, TimeUnit timeUnit, int i3) {
        C0M4 c0m4;
        long j2;
        int i4;
        int myTid = Process.myTid();
        if (A0L(str)) {
            A07(this, "markerPoint", str, str2, i);
            boolean A1Q = AnonymousClass000.A1Q((j > (-1L) ? 1 : (j == (-1L) ? 0 : -1)));
            long A00 = A00(this, timeUnit, j);
            C1BU c1bu = this.A05;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            boolean z = !A1Q;
            C1BS c1bs = this.A06.A02;
            if (str2 == null) {
                c0m4 = null;
            } else {
                c0m4 = new C0M4();
                c0m4.A01("__key", str2, 1);
                c0m4.A03 = true;
            }
            long A002 = C1BU.A00(i, i2);
            ReentrantLock A01 = C1BU.A01(c1bu);
            try {
                C1BW c1bw = c1bu.A02;
                C1BP A02 = c1bw.A02(A002);
                boolean z2 = false;
                if (A02 != null) {
                    A02.A07 = myTid;
                    j2 = timeUnit2.toNanos(A00) - A02.A0C;
                    long j3 = A02.A0A;
                    i4 = A02.A08;
                    if (j3 == 0 || i3 == 0) {
                        A02.A00(c0m4, str, timeUnit2, 7, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        c1bs.A01(c0m4, A02, str, 7, z);
                    } else {
                        z2 = true;
                    }
                } else {
                    j2 = 0;
                    i4 = 0;
                }
                if (z2) {
                    A01.lock();
                    C1BP A022 = c1bw.A02(A002);
                    if (A022 != null && A022.A08 == i4 && C1BW.A00(c1bs, A022)) {
                        A022.A00(c0m4, str, timeUnit2, 7, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        c1bs.A01(c0m4, A022, str, 7, z);
                    }
                }
            } finally {
                A01.unlock();
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i) {
        markerStart(i, 0, -1L, TimeUnit.NANOSECONDS, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2) {
        markerStart(i, i2, -1L, TimeUnit.NANOSECONDS, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, long j, TimeUnit timeUnit) {
        markerStart(i, i2, j, timeUnit, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3) {
        A01(this.A06.A02, null, null, timeUnit, i, i2, i3, Process.myTid(), j, true);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, boolean z) {
        A01(this.A06.A02, null, null, TimeUnit.NANOSECONDS, i, i2, 0, Process.myTid(), -1L, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, String str, String str2) {
        markerStart(i, i2);
        markerAnnotate(i, i2, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, String str, String str2, long j, TimeUnit timeUnit) {
        markerStart(i, i2, j, timeUnit);
        markerAnnotate(i, i2, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, String str, String str2) {
        markerStart(i);
        markerAnnotate(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit) {
        markerStart(i, 0, j, timeUnit);
        markerAnnotate(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, boolean z) {
        markerStart(i, 0, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, int i2) {
        C1BU c1bu = this.A05;
        return c1bu.A02.A05(this.A06.A02, C1BU.A00(i, i2));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerDrop(int i, int i2) {
        int myTid = Process.myTid();
        long nowNanos = this.A01.nowNanos();
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        A03(i, i2);
        C1BU c1bu = this.A05;
        C1BS c1bs = this.A06.A02;
        long A00 = C1BU.A00(i, i2);
        ReentrantLock A01 = C1BU.A01(c1bu);
        try {
            C1BP A03 = c1bu.A02.A03(A00);
            if (A03 != null) {
                A03.A07 = myTid;
                A03.A0B = timeUnit.toNanos(nowNanos);
                C1BT c1bt = c1bs.A03;
                if (c1bt != null) {
                    C1BT.A00(A03, c1bt, 4);
                }
            }
            if (A03 != null) {
                A07(this, "markerDrop", null, null, i);
            }
        } finally {
            A01.unlock();
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, short s) {
        markerEnd(i, 0, s, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit) {
        A01(this.A06.A02, null, null, timeUnit, i, i2, 0, Process.myTid(), j, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i) {
        return isMarkerOn(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit) {
        A04(null, timeUnit, i, i2, Process.myTid(), j, s);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, boolean z) {
        return isMarkerOn(i);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s) {
        markerEnd(i, i2, s, -1L, TimeUnit.NANOSECONDS);
    }
}
