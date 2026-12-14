package X;

import android.os.Process;
import android.util.SparseArray;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.acra.constants.ActionId;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.common.util.TriState;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0zG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12560zG implements QuickPerformanceLogger {
    public RunnableC12570zH A00;
    public final C0KY A01;
    public final C0q7 A02;
    public final C09800pw A03;
    public final InterfaceC12700zY A04;
    public final C12710zZ A05;
    public final C12550zF A06;
    public final C09660pg A07;
    public final InterfaceC12760ze A08;
    public final InterfaceC12670zV A09;
    public final Random A0A;
    public final C08J A0B;
    public final C08J A0C;
    public final C08J A0D;
    public final C0MQ A0E;
    public final InterfaceC02650Qk A0F;
    public final C09890q9 A0G;
    public final C12750zd A0H;
    public final C09880q8 A0I;
    public volatile TriState A0J;
    public volatile TriState A0K;
    public volatile TriState A0L;

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, short s, long j, TimeUnit timeUnit) {
        markerEnd(i, 0, s, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit) {
        if (str != null) {
            Process.myTid();
            C09660pg c09660pg = this.A07;
            RunnableC12570zH A01 = A01(c09660pg.A02, str, null, timeUnit, i, i2, 0, j, z);
            if (A01 != null) {
                C12550zF c12550zF = this.A06;
                Process.myTid();
                C12490z7 c12490z7 = c09660pg.A02;
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    A01.A01("join_id", str);
                    c12490z7.A00(A01);
                    A02.unlock();
                    Process.myTid();
                    C12490z7 c12490z72 = c09660pg.A02;
                    A02.lock();
                    A01.A01("source", "client");
                    c12490z72.A00(A01);
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final int sampleRateForMarker(int i) {
        int i2 = 3;
        int A00 = (int) C0R4.A00(1, 3);
        boolean A1N = C0S9.A1N(A00, -1);
        if (!A0K(this)) {
            if (this.A0L == TriState.UNSET) {
                this.A0L = TriState.NO;
            }
            if (!this.A0L.asBoolean(false) && !this.A04.A3o()) {
                if (!A1N) {
                    return A00;
                }
                ReentrantLock reentrantLock = this.A05.A01;
                reentrantLock.lock();
                try {
                    int i3 = this.A08.get(i, RecyclerView.UNDEFINED_DURATION);
                    if (i3 != Integer.MIN_VALUE) {
                        i2 = 4;
                    } else {
                        i3 = Integer.MAX_VALUE;
                    }
                    return (int) C0R4.A00(i3, i2);
                } finally {
                    reentrantLock.unlock();
                }
            }
        }
        return 1;
    }

    public static final long A00(C12560zG c12560zG, TimeUnit timeUnit, long j) {
        return j == -1 ? c12560zG.A01.nowNanos() : timeUnit.toNanos(j);
    }

    public static String A02(Object obj) {
        if (obj == null) {
            return null;
        }
        return obj.toString().replace("\\", "\\\\").replace("\"", "\\\"").replace("\b", "\\b").replace("\f", "\\f").replace("\n", "\\n").replace("\r", "\\r").replace("\t", "\\t");
    }

    private void A03(int i, int i2) {
        InterfaceC12670zV interfaceC12670zV = this.A09;
        synchronized (interfaceC12670zV) {
            int indexOfKey = interfaceC12670zV.indexOfKey(C12550zF.A00(i, i2));
            if (indexOfKey >= 0) {
                interfaceC12670zV.valueAt(indexOfKey);
                interfaceC12670zV.removeAt(indexOfKey);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00a6 A[Catch: all -> 0x00c5, TryCatch #0 {all -> 0x00c5, blocks: (B:16:0x0049, B:18:0x0051, B:21:0x0068, B:23:0x0075, B:25:0x007d, B:28:0x008b, B:31:0x00a0, B:33:0x00a6), top: B:15:0x0049 }] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00ac  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0B(X.C12490z7 r18, java.util.concurrent.TimeUnit r19, int r20, int r21, long r22, short r24) {
        /*
            r17 = this;
            r8 = r18
            r12 = 0
            r11 = r17
            r10 = r20
            r3 = r21
            r11.A03(r10, r3)
            r4 = -1
            r0 = r22
            int r2 = (r22 > r4 ? 1 : (r22 == r4 ? 0 : -1))
            boolean r9 = X.AnonymousClass000.A0h(r2)
            r2 = r19
            long r4 = A00(r11, r2, r0)
            if (r18 != 0) goto L22
            X.0pg r0 = r11.A07
            X.0z7 r8 = r0.A02
        L22:
            X.0z9 r1 = r8.A02
            if (r1 == 0) goto L36
            r0 = 0
            long r13 = r1.A02(r10, r0)
            r6 = 0
            r2 = 0
            int r0 = (r13 > r6 ? 1 : (r13 == r6 ? 0 : -1))
            if (r0 == 0) goto L36
            X.0R1[] r1 = r1.A03
            if (r1 != 0) goto L43
        L36:
            X.0zF r7 = r11.A06
            java.util.concurrent.TimeUnit r6 = java.util.concurrent.TimeUnit.NANOSECONDS
            long r0 = X.C12550zF.A00(r10, r3)
            java.util.concurrent.locks.ReentrantLock r18 = X.C12550zF.A02(r7)
            goto L49
        L43:
            int r0 = r1.length
            if (r2 >= r0) goto L36
            int r2 = r2 + 1
            goto L43
        L49:
            X.0zL r2 = r7.A03     // Catch: java.lang.Throwable -> Lc5
            X.0zH r13 = r2.A03(r0)     // Catch: java.lang.Throwable -> Lc5
            if (r13 == 0) goto L56
            X.0PB r2 = r13.A0G     // Catch: java.lang.Throwable -> Lc5
            long r0 = r13.A08     // Catch: java.lang.Throwable -> Lc5
            goto L59
        L56:
            r0 = 0
            r2 = r12
        L59:
            r18.unlock()
            X.0PB r14 = r7.A05(r0)
            X.C12550zF.A04(r7, r2, r0)
            r18.lock()
            if (r13 == 0) goto Lc1
            long r2 = r6.toNanos(r4)     // Catch: java.lang.Throwable -> Lc5
            long r0 = r13.A09     // Catch: java.lang.Throwable -> Lc5
            long r2 = r2 - r0
            r13.A0H = r14     // Catch: java.lang.Throwable -> Lc5
            boolean r0 = r13.A0K     // Catch: java.lang.Throwable -> Lc5
            if (r0 != 0) goto L8a
            int r14 = r13.getMarkerId()     // Catch: java.lang.Throwable -> Lc5
            X.0z8 r1 = r8.A03     // Catch: java.lang.Throwable -> Lc5
            if (r1 == 0) goto L88
            r0 = 0
            long r16 = r1.A02(r14, r0)     // Catch: java.lang.Throwable -> Lc5
            r14 = 0
            int r0 = (r16 > r14 ? 1 : (r16 == r14 ? 0 : -1))
            if (r0 != 0) goto L8a
        L88:
            r14 = 0
            goto L8b
        L8a:
            r14 = 1
        L8b:
            r22 = r4
            r19 = r7
            r20 = r13
            r21 = r6
            X.C12550zF.A03(r19, r20, r21, r22, r24)     // Catch: java.lang.Throwable -> Lc5
            r6.toNanos(r4)     // Catch: java.lang.Throwable -> Lc5
            r13.A07 = r2     // Catch: java.lang.Throwable -> Lc5
            boolean r0 = r13.A0O     // Catch: java.lang.Throwable -> Lc5
            if (r0 != 0) goto La0
            r9 = 0
        La0:
            r13.A0O = r9     // Catch: java.lang.Throwable -> Lc5
            X.0z6 r1 = r8.A04     // Catch: java.lang.Throwable -> Lc5
            if (r1 == 0) goto Laa
            r0 = 2
            X.C12480z6.A00(r13, r1, r0)     // Catch: java.lang.Throwable -> Lc5
        Laa:
            if (r14 == 0) goto Lc1
            r18.unlock()
            com.facebook.common.util.TriState r0 = com.facebook.common.util.TriState.NO
            r13.A0C = r0
            java.lang.String r0 = "markerEnd"
            A0E(r11, r0, r12, r12, r10)
            X.0zA r0 = new X.0zA
            r0.<init>(r13, r11)
            r0.run()
            return
        Lc1:
            r18.unlock()
            return
        Lc5:
            r0 = move-exception
            r18.unlock()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12560zG.A0B(X.0z7, java.util.concurrent.TimeUnit, int, int, long, short):void");
    }

    public static synchronized void A0D(C12560zG c12560zG, String str, int i) {
        synchronized (c12560zG) {
            int length = str.length();
            int i2 = ((length + 1000) - 1) / 1000;
            int i3 = 0;
            while (i3 < i2) {
                String str2 = i3 > 0 ? "..." : OacrConstants.AUTO_SPEECH_DOMAIN;
                int i4 = i3 * 1000;
                i3++;
                String A02 = AnonymousClass002.A02(str2, str.substring(i4, Math.min(i3 * 1000, length)));
                if (i == 2) {
                    C0LX.A0F("QuickPerformanceLoggerImpl", A02);
                } else if (i != 3) {
                    C0LX.A0J("QuickPerformanceLoggerImpl", A02);
                } else {
                    C0LX.A0H("QuickPerformanceLoggerImpl", A02);
                }
            }
        }
    }

    public static void A0I(String str, StringBuilder sb, List list) {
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

    public static void A0J(String str, StringBuilder sb, Map map) {
        sb.append('\"');
        sb.append(str);
        sb.append("\":{");
        Iterator A0V = AnonymousClass000.A0V(map);
        boolean z = true;
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            if (!z) {
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            }
            if (A0W.getValue() instanceof Map) {
                A0J(A0W.getKey().toString(), sb, (Map) A0W.getValue());
            } else {
                sb.append('\"');
                sb.append(A0W.getKey());
                sb.append("\":\"");
                sb.append(A02(A0W.getValue()));
                sb.append('\"');
            }
            z = false;
        }
        sb.append("}");
    }

    public static boolean A0K(C12560zG c12560zG) {
        TriState triState = c12560zG.A0J;
        TriState triState2 = TriState.UNSET;
        if (triState == triState2) {
            c12560zG.A0J = TriState.NO;
        }
        if (!c12560zG.A0J.asBoolean(false)) {
            if (c12560zG.A0K == triState2) {
                c12560zG.A0K = TriState.NO;
            }
            if (!c12560zG.A0K.asBoolean(false)) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.C12560zG.A0L(java.lang.String):boolean");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final long currentMonotonicTimestamp() {
        return TimeUnit.NANOSECONDS.toMillis(this.A01.nowNanos());
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void endAllInstancesOfMarker(int i, short s) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        C12550zF c12550zF = this.A06;
        ArrayList A0R = AnonymousClass000.A0R();
        ReentrantLock A02 = C12550zF.A02(c12550zF);
        ReentrantLock reentrantLock = c12550zF.A05.A01;
        reentrantLock.lock();
        try {
            C0zL c0zL = c12550zF.A03;
            ReentrantLock reentrantLock2 = c0zL.A00.A01;
            reentrantLock2.lock();
            try {
                int size = c0zL.A01.size();
                for (int i2 = 0; i2 < size; i2++) {
                    RunnableC12570zH A01 = c0zL.A01(i2);
                    if (A01.A03 == i) {
                        A0R.add(Integer.valueOf(A01.A02));
                    }
                }
                reentrantLock.unlock();
                A02.unlock();
                Iterator it = A0R.iterator();
                while (it.hasNext()) {
                    A0B(this.A07.A02, timeUnit, i, C0SA.A05(it.next()), -1L, s);
                }
            } finally {
                reentrantLock2.unlock();
            }
        } catch (Throwable th) {
            reentrantLock.unlock();
            A02.unlock();
            throw th;
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void endAllMarkers(short s, boolean z) {
        long nowNanos = this.A01.nowNanos();
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        if (this.A0J == TriState.UNSET) {
            this.A0J = TriState.NO;
        }
        if (this.A0J.asBoolean(false)) {
            A0D(this, "endAllMarkers", 2);
        }
        C12550zF c12550zF = this.A06;
        C12490z7 c12490z7 = this.A07.A02;
        ArrayList<RunnableC12570zH> A0R = AnonymousClass000.A0R();
        ArrayList<RunnableC12570zH> A0R2 = AnonymousClass000.A0R();
        SparseArray sparseArray = new SparseArray();
        ReentrantLock A02 = C12550zF.A02(c12550zF);
        ReentrantLock reentrantLock = c12550zF.A05.A01;
        reentrantLock.lock();
        try {
            C0zL c0zL = c12550zF.A03;
            ReentrantLock reentrantLock2 = c0zL.A00.A01;
            reentrantLock2.lock();
            try {
                InterfaceC12670zV interfaceC12670zV = c0zL.A01;
                int size = interfaceC12670zV.size();
                reentrantLock2.unlock();
                for (int i = 0; i < size; i++) {
                    RunnableC12570zH A01 = c0zL.A01(i);
                    if (z && A01.A0N) {
                        A0R.add(A01);
                    } else {
                        A0R2.add(A01);
                    }
                }
                reentrantLock2.lock();
                interfaceC12670zV.clear();
                reentrantLock2.unlock();
                for (RunnableC12570zH runnableC12570zH : A0R) {
                    c0zL.A04(runnableC12570zH, C12550zF.A00(runnableC12570zH.A03, runnableC12570zH.A02));
                }
                for (RunnableC12570zH runnableC12570zH2 : A0R2) {
                    runnableC12570zH2.A0H = c12550zF.A05(runnableC12570zH2.A08);
                    C12550zF.A04(c12550zF, runnableC12570zH2.A0G, runnableC12570zH2.A08);
                    C12550zF.A03(c12550zF, runnableC12570zH2, timeUnit, nowNanos, s);
                    if (C0SA.A05(sparseArray.get(runnableC12570zH2.A06, -1)) == 1) {
                        runnableC12570zH2.A0J = ActionId.TIMEOUT;
                    }
                    timeUnit.toNanos(nowNanos);
                    C12480z6 c12480z6 = c12490z7.A04;
                    if (c12480z6 != null) {
                        C12480z6.A00(runnableC12570zH2, c12480z6, 2);
                    }
                }
                reentrantLock.unlock();
                A02.unlock();
                for (RunnableC12570zH runnableC12570zH3 : A0R2) {
                    A0E(this, "markerEnd", null, null, runnableC12570zH3.getMarkerId());
                    new RunnableC12500zA(runnableC12570zH3, this).run();
                }
            } catch (Throwable th) {
                reentrantLock2.unlock();
                throw th;
            }
        } catch (Throwable th2) {
            reentrantLock.unlock();
            A02.unlock();
            throw th2;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x009a  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00ea  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00f4  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00fa  */
    @Override // com.facebook.quicklog.QuickPerformanceLogger
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.quicklog.EventBuilder markEventBuilder(int r22, java.lang.String r23) {
        /*
            Method dump skipped, instructions count: 374
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12560zG.markEventBuilder(int, java.lang.String):com.facebook.quicklog.EventBuilder");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markJoinRequestForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, AnonymousClass002.A02("join_request_", str), j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markJoinResponseForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, AnonymousClass002.A02("join_response_", str), j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerTag(int i, int i2, String str) {
        C12550zF c12550zF = this.A06;
        C12490z7 c12490z7 = this.A07.A02;
        long A00 = C12550zF.A00(i, i2);
        C0zL c0zL = c12550zF.A03;
        if (c0zL.A05(c12490z7, A00)) {
            ReentrantLock A02 = C12550zF.A02(c12550zF);
            try {
                RunnableC12570zH A022 = c0zL.A02(A00);
                if (C0zL.A00(c12490z7, A022)) {
                    A022.A0Q.add(str);
                }
            } finally {
                A02.unlock();
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final AbstractC02710Qr withMarker(int i, int i2) {
        C12550zF c12550zF = this.A06;
        C12490z7 c12490z7 = this.A07.A02;
        ReentrantLock A02 = C12550zF.A02(c12550zF);
        try {
            RunnableC12570zH A022 = c12550zF.A03.A02(C12550zF.A00(i, i2));
            if (C0zL.A00(c12490z7, A022)) {
                if (A022 != null) {
                    return new C12580zI(A022, this);
                }
            }
            return C12630zR.A00;
        } finally {
            A02.unlock();
        }
    }

    private final void A04(int i, int i2, String str, double d) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            int i3 = c02640Qj.A00;
                            double[] dArr = c02640Qj.A08;
                            int length = dArr.length;
                            if (i3 == length) {
                                dArr = Arrays.copyOf(dArr, (int) (length * 1.4d));
                                c02640Qj.A08 = dArr;
                            }
                            int i4 = c02640Qj.A00;
                            c02640Qj.A00 = i4 + 1;
                            dArr[i4] = d;
                            C02640Qj.A00(c02640Qj, (byte) 6);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A05(int i, int i2, String str, long j) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            C02640Qj.A01(c02640Qj, j);
                            C02640Qj.A00(c02640Qj, (byte) 3);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A06(int i, int i2, String str, double[] dArr) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            c02640Qj.A04.add(Arrays.copyOf(dArr, dArr.length));
                            C02640Qj.A00(c02640Qj, (byte) 7);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A07(int i, int i2, String str, int[] iArr) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            c02640Qj.A04.add(Arrays.copyOf(iArr, iArr.length));
                            C02640Qj.A00(c02640Qj, (byte) 5);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A08(int i, int i2, String str, long[] jArr) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            c02640Qj.A04.add(Arrays.copyOf(jArr, jArr.length));
                            C02640Qj.A00(c02640Qj, (byte) 10);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A09(int i, int i2, String str, String[] strArr) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            c02640Qj.A04.add(Arrays.copyOf(strArr, strArr.length));
                            C02640Qj.A00(c02640Qj, (byte) 4);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A0A(int i, int i2, String str, boolean[] zArr) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            c02640Qj.A04.add(Arrays.copyOf(zArr, zArr.length));
                            C02640Qj.A00(c02640Qj, (byte) 9);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    public static void A0C(RunnableC12570zH runnableC12570zH, TimeUnit timeUnit, long j, boolean z) {
        runnableC12570zH.A09 = timeUnit.toNanos(j);
        runnableC12570zH.A0O = z;
    }

    public static void A0E(C12560zG c12560zG, String str, String str2, String str3, int i) {
        if (A0K(c12560zG)) {
            StringBuilder A0N = AnonymousClass000.A0N(str);
            A0N.append(": ");
            A0N.append(((C0R2) c12560zG.A0D.get()).A2n(i));
            A0N.append(" (");
            A0N.append(i);
            A0N.append(") ");
            if (str2 == null) {
                str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
            }
            A0N.append(str2);
            A0N.append(str3 == null ? OacrConstants.AUTO_SPEECH_DOMAIN : ":");
            if (str3 == null) {
                str3 = OacrConstants.AUTO_SPEECH_DOMAIN;
            }
            A0D(c12560zG, AnonymousClass000.A0G(str3, A0N), 2);
        }
    }

    private final void A0F(String str, int i, int i2, int i3) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            C02640Qj.A01(c02640Qj, i3);
                            C02640Qj.A00(c02640Qj, (byte) 2);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A0G(String str, int i, int i2, boolean z) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        C02640Qj c02640Qj = A022.A0P;
                        synchronized (c02640Qj) {
                            C0S9.A12(c02640Qj, str);
                            C02640Qj.A01(c02640Qj, C0S9.A04(z ? 1 : 0));
                            C02640Qj.A00(c02640Qj, (byte) 8);
                        }
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    private final void A0H(String str, String str2, int i, int i2) {
        if (A0L(str)) {
            C12550zF c12550zF = this.A06;
            C12490z7 c12490z7 = this.A07.A02;
            long A00 = C12550zF.A00(i, i2);
            C0zL c0zL = c12550zF.A03;
            if (c0zL.A05(c12490z7, A00)) {
                ReentrantLock A02 = C12550zF.A02(c12550zF);
                try {
                    RunnableC12570zH A022 = c0zL.A02(A00);
                    if (C0zL.A00(c12490z7, A022)) {
                        A022.A01(str, str2);
                        c12490z7.A00(A022);
                    }
                } finally {
                    A02.unlock();
                }
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, int i2, boolean z) {
        return isMarkerOn(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerDrop(int i, int i2) {
        Process.myTid();
        long nowNanos = this.A01.nowNanos();
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        A03(i, i2);
        C12550zF c12550zF = this.A06;
        C12490z7 c12490z7 = this.A07.A02;
        long A00 = C12550zF.A00(i, i2);
        ReentrantLock A02 = C12550zF.A02(c12550zF);
        try {
            RunnableC12570zH A03 = c12550zF.A03.A03(A00);
            if (A03 != null) {
                C0PB c0pb = A03.A0G;
                if (c0pb != null) {
                    C12550zF.A04(c12550zF, c0pb, A03.A08);
                }
                timeUnit.toNanos(nowNanos);
                C12480z6 c12480z6 = c12490z7.A04;
                if (c12480z6 != null) {
                    C12480z6.A00(A03, c12480z6, 4);
                }
            }
            if (A03 != null) {
                A0E(this, "markerDrop", null, null, i);
            }
        } finally {
            A02.unlock();
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str) {
        Process.myTid();
        C09660pg c09660pg = this.A07;
        RunnableC12570zH A01 = A01(c09660pg.A02, null, str, timeUnit, i, i2, 0, j, z);
        if (A01 != null) {
            C12550zF c12550zF = this.A06;
            Process.myTid();
            C12490z7 c12490z7 = c09660pg.A02;
            ReentrantLock A02 = C12550zF.A02(c12550zF);
            try {
                A01.A01("sampling_basis", str);
                c12490z7.A00(A01);
            } finally {
                A02.unlock();
            }
        }
    }

    /* JADX WARN: Type inference failed for: r6v0, types: [X.0zd] */
    public C12560zG(C0KY c0ky, C0MQ c0mq, C0q7 c0q7, InterfaceC02650Qk interfaceC02650Qk, C09800pw c09800pw, InterfaceC12700zY interfaceC12700zY, C09890q9 c09890q9, C09660pg c09660pg, C09880q8 c09880q8, C08J c08j, C08J c08j2, C08J c08j3) {
        C09800pw c09800pw2 = c09800pw;
        TriState triState = TriState.UNSET;
        this.A0J = triState;
        this.A0K = triState;
        this.A0L = triState;
        this.A0A = new Random();
        this.A0B = c08j;
        this.A02 = c0q7;
        this.A01 = c0ky;
        this.A0E = c0mq;
        this.A04 = interfaceC12700zY;
        this.A0G = c09890q9;
        this.A0F = interfaceC02650Qk;
        this.A0C = c08j2;
        this.A03 = c09800pw;
        this.A0D = c08j3;
        this.A0I = c09880q8;
        ?? r6 = new Object() { // from class: X.0zd
        };
        this.A0H = r6;
        this.A08 = new C12730zb();
        this.A09 = new C12720za();
        this.A05 = new C12710zZ(c0ky);
        this.A06 = new C12550zF(c0ky, c09800pw2, c09890q9, r6, c09880q8, c08j2);
        this.A07 = c09660pg;
        synchronized (c09660pg) {
            if (c09660pg.A00 == null) {
                C0R1[] c0r1Arr = (C0R1[]) c09660pg.A01.toArray(new C0R1[0]);
                c09660pg.A02 = new C12490z7(c0ky, c09800pw == null ? new C09800pw() : c09800pw2, c09880q8, c0r1Arr.length == 0 ? null : c0r1Arr);
                c09660pg.A00 = this;
            } else {
                throw AnonymousClass000.A0A("QPL listeners were already created");
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:138:0x0150, code lost:
    
        if ((r0.getValue() % r0) != 0) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x017a, code lost:
    
        if (r9 != 3) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:153:0x017f, code lost:
    
        if (r0 == 0) goto L86;
     */
    /* JADX WARN: Removed duplicated region for block: B:71:0x01a7  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x024e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.RunnableC12570zH A01(X.C12490z7 r24, java.lang.String r25, java.lang.String r26, java.util.concurrent.TimeUnit r27, int r28, int r29, int r30, long r31, boolean r33) {
        /*
            Method dump skipped, instructions count: 752
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12560zG.A01(X.0z7, java.lang.String, java.lang.String, java.util.concurrent.TimeUnit, int, int, int, long, boolean):X.0zH");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, double d) {
        Process.myTid();
        A04(i, i2, str, d);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, long j) {
        Process.myTid();
        A05(i, i2, str, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, int i3) {
        Process.myTid();
        A0F(str, i, i2, i3);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, boolean z) {
        Process.myTid();
        A0G(str, i, i2, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, boolean z) {
        Process.myTid();
        A0G(str, i, 0, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, int i2) {
        Process.myTid();
        A0F(str, i, 0, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, String str2) {
        Process.myTid();
        A0H(str, str2, i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, String str2) {
        Process.myTid();
        A0H(str, str2, i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, double[] dArr) {
        Process.myTid();
        A06(i, i2, str, dArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, int[] iArr) {
        Process.myTid();
        A07(i, i2, str, iArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, long[] jArr) {
        Process.myTid();
        A08(i, i2, str, jArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, String[] strArr) {
        Process.myTid();
        A09(i, i2, str, strArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, boolean[] zArr) {
        Process.myTid();
        A0A(i, i2, str, zArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, boolean[] zArr) {
        Process.myTid();
        A0A(i, 0, str, zArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, double[] dArr) {
        Process.myTid();
        A06(i, 0, str, dArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, int[] iArr) {
        Process.myTid();
        A07(i, 0, str, iArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, long[] jArr) {
        Process.myTid();
        A08(i, 0, str, jArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, String[] strArr) {
        Process.myTid();
        A09(i, 0, str, strArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, double d) {
        Process.myTid();
        A04(i, 0, str, d);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, long j) {
        Process.myTid();
        A05(i, 0, str, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, int i3, String str, C0Qw c0Qw, long j, TimeUnit timeUnit, int i4) {
        long j2;
        int i5;
        C0R1[] c0r1Arr;
        C0R1[] c0r1Arr2;
        C0Qw c0Qw2 = c0Qw;
        if (c0Qw == null) {
            c0Qw2 = null;
        } else {
            c0Qw2.A03 = true;
        }
        Process.myTid();
        if (A0L(str)) {
            if (A0K(this)) {
                A0E(this, "markerPoint", str, c0Qw2 == null ? null : c0Qw2.toString(), i);
            }
            long A00 = A00(this, timeUnit, j);
            C12550zF c12550zF = this.A06;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            C12490z7 c12490z7 = this.A07.A02;
            long A002 = C12550zF.A00(i, i2);
            ReentrantLock A02 = C12550zF.A02(c12550zF);
            try {
                C0zL c0zL = c12550zF.A03;
                RunnableC12570zH A022 = c0zL.A02(A002);
                boolean z = false;
                long j3 = 0;
                if (A022 != null) {
                    j2 = timeUnit2.toNanos(A00) - A022.A09;
                    long j4 = A022.A08;
                    i5 = A022.A06;
                    if (j4 == 0 || i4 == 0) {
                        A022.A00(c0Qw2, null, str, timeUnit2, i3, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        C12480z6 c12480z6 = c12490z7.A04;
                        if (c12480z6 != null && c12480z6.A02(A022.A03, A022.A01) != 0 && (c0r1Arr2 = c12480z6.A03) != null) {
                            for (int i6 = 0; i6 < c0r1Arr2.length; i6++) {
                            }
                        }
                    } else {
                        z = true;
                    }
                    j3 = j4;
                } else {
                    j2 = 0;
                    i5 = 0;
                }
                if (z) {
                    C0PB A05 = c12550zF.A05(j3);
                    A02.lock();
                    RunnableC12570zH A023 = c0zL.A02(A002);
                    if (A023 != null && A023.A06 == i5 && C0zL.A00(c12490z7, A023)) {
                        A023.A00(c0Qw2, A05, str, timeUnit2, i3, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        C12480z6 c12480z62 = c12490z7.A04;
                        if (c12480z62 != null && c12480z62.A02(A023.A03, A023.A01) != 0 && (c0r1Arr = c12480z62.A03) != null) {
                            for (int i7 = 0; i7 < c0r1Arr.length; i7++) {
                            }
                        }
                    }
                }
            } finally {
                A02.unlock();
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, String str2, long j, TimeUnit timeUnit, int i3) {
        C0Qw c0Qw;
        long j2;
        int i4;
        C0R1[] c0r1Arr;
        C0R1[] c0r1Arr2;
        Process.myTid();
        if (A0L(str)) {
            A0E(this, "markerPoint", str, str2, i);
            long A00 = A00(this, timeUnit, j);
            C12550zF c12550zF = this.A06;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            C12490z7 c12490z7 = this.A07.A02;
            if (str2 == null) {
                c0Qw = null;
            } else {
                c0Qw = new C0Qw();
                c0Qw.A01("__key", str2, 1);
                c0Qw.A03 = true;
            }
            long A002 = C12550zF.A00(i, i2);
            ReentrantLock A02 = C12550zF.A02(c12550zF);
            try {
                C0zL c0zL = c12550zF.A03;
                RunnableC12570zH A022 = c0zL.A02(A002);
                boolean z = false;
                long j3 = 0;
                if (A022 != null) {
                    j2 = timeUnit2.toNanos(A00) - A022.A09;
                    long j4 = A022.A08;
                    i4 = A022.A06;
                    if (j4 == 0 || i3 == 0) {
                        A022.A00(c0Qw, null, str, timeUnit2, 7, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        C12480z6 c12480z6 = c12490z7.A04;
                        if (c12480z6 != null && c12480z6.A02(A022.A03, A022.A01) != 0 && (c0r1Arr2 = c12480z6.A03) != null) {
                            for (int i5 = 0; i5 < c0r1Arr2.length; i5++) {
                            }
                        }
                    } else {
                        z = true;
                    }
                    j3 = j4;
                } else {
                    j2 = 0;
                    i4 = 0;
                }
                if (z) {
                    C0PB A05 = c12550zF.A05(j3);
                    A02.lock();
                    RunnableC12570zH A023 = c0zL.A02(A002);
                    if (A023 != null && A023.A06 == i4 && C0zL.A00(c12490z7, A023)) {
                        A023.A00(c0Qw, A05, str, timeUnit2, 7, j2);
                        timeUnit2.toMillis(A00);
                        timeUnit2.toNanos(A00);
                        C12480z6 c12480z62 = c12490z7.A04;
                        if (c12480z62 != null && c12480z62.A02(A023.A03, A023.A01) != 0 && (c0r1Arr = c12480z62.A03) != null) {
                            for (int i6 = 0; i6 < c0r1Arr.length; i6++) {
                            }
                        }
                    }
                }
            } finally {
                A02.unlock();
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
    public final void markerPoint(int i, String str) {
        markerPoint(i, 0, str, null, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str, String str2) {
        markerPoint(i, 0, str, str2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, str, null, j, timeUnit);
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
    public final void markerPoint(int i, String str, String str2, long j, TimeUnit timeUnit) {
        markerPoint(i, 0, str, str2, j, timeUnit);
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
        Process.myTid();
        A01(this.A07.A02, null, null, timeUnit, i, i2, i3, j, true);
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
    public final void markerStart(int i, int i2, boolean z) {
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        Process.myTid();
        A01(this.A07.A02, null, null, timeUnit, i, i2, 0, -1L, z);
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
        C12550zF c12550zF = this.A06;
        return c12550zF.A03.A05(this.A07.A02, C12550zF.A00(i, i2));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerDrop(int i) {
        markerDrop(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, short s) {
        markerEnd(i, 0, s, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit) {
        Process.myTid();
        A01(this.A07.A02, null, null, timeUnit, i, i2, 0, j, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final AbstractC02710Qr withMarker(int i) {
        return withMarker(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, boolean z) {
        return isMarkerOn(i);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit) {
        Process.myTid();
        A0B(null, timeUnit, i, i2, j, s);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i) {
        return isMarkerOn(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s) {
        markerEnd(i, i2, s, -1L, TimeUnit.NANOSECONDS);
    }
}
