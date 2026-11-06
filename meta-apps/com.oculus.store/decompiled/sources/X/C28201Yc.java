package X;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.util.TriState;
import com.facebook.quicklog.EventBuilder;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.QuickEventImpl;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerGKs;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1Yc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28201Yc implements QuickPerformanceLogger {
    public QuickEventImpl A00;
    public C10O A01;
    public ExecutorC18190sK A02;
    public C1Z4[] A03;
    public final AwakeTimeSinceBootClock A04;
    public final C28231Yg A05;
    public final QuickPerformanceLoggerGKs A06;
    public final C226713s A07;
    public final Integer A08;
    public final Random A09;
    public final ConcurrentLinkedQueue<Exception> A0A;
    public final ConcurrentLinkedQueue<QuickEventImpl> A0B;
    public final AtomicInteger A0C;
    public final ReentrantLock A0D;
    public final InterfaceC17660rC A0E;
    public final InterfaceC17660rC<C1Z9> A0F;
    public final InterfaceC17660rC A0G;
    public final InterfaceC17660rC<C27501Tz> A0H;
    public final InterfaceC17660rC A0I;
    public final InterfaceC17660rC A0J;
    public final InterfaceC17660rC<C1Z5> A0K;
    public final InterfaceC17660rC A0L;
    public final InterfaceC17660rC<Collection<C1Z4>> A0M;
    public final InterfaceC17660rC A0N;
    public final C10350cv A0O;
    public final C1Z0 A0P;
    public final C225113c A0Q;
    public volatile int A0R;
    public volatile TriState A0S;
    public volatile TriState A0T;
    public volatile TriState A0U;
    public volatile C1Z9 A0V;
    public volatile C27501Tz A0W;
    public volatile C1Z5 A0X;

    /* JADX WARN: Type inference failed for: r0v24, types: [X.1Z7] */
    public C28201Yc(AwakeTimeSinceBootClock awakeTimeSinceBootClock, C10350cv c10350cv, QuickPerformanceLoggerGKs quickPerformanceLoggerGKs, C226713s c226713s, Integer num, InterfaceC17660rC interfaceC17660rC, InterfaceC17660rC interfaceC17660rC2, InterfaceC17660rC interfaceC17660rC3, InterfaceC17660rC interfaceC17660rC4, InterfaceC17660rC interfaceC17660rC5, InterfaceC17660rC interfaceC17660rC6, InterfaceC17660rC interfaceC17660rC7, InterfaceC17660rC interfaceC17660rC8, InterfaceC17660rC interfaceC17660rC9, InterfaceC17660rC interfaceC17660rC10) {
        C226713s c226713s2;
        InterfaceC28321Yr[] interfaceC28321YrArr;
        InterfaceC28321Yr[] interfaceC28321YrArr2;
        int length;
        AwakeTimeSinceBootClock awakeTimeSinceBootClock2;
        C226713s c226713s3;
        TriState triState = TriState.A03;
        this.A0S = triState;
        this.A0T = triState;
        this.A0U = triState;
        this.A09 = new Random();
        this.A0B = new ConcurrentLinkedQueue<>();
        this.A0C = new AtomicInteger();
        this.A0A = new ConcurrentLinkedQueue<>();
        this.A0R = 0;
        this.A0D = new ReentrantLock();
        this.A0J = interfaceC17660rC;
        this.A0F = interfaceC17660rC2;
        this.A0V = new C1ZB(10);
        this.A04 = awakeTimeSinceBootClock;
        this.A0O = c10350cv;
        this.A0G = interfaceC17660rC3;
        this.A0E = interfaceC17660rC4;
        this.A0L = interfaceC17660rC7;
        this.A06 = quickPerformanceLoggerGKs;
        this.A0N = interfaceC17660rC8;
        this.A0I = interfaceC17660rC9;
        this.A08 = num;
        this.A07 = c226713s;
        C225113c c225113c = C225113c.A00;
        this.A0Q = c225113c;
        this.A0P = new C1Z0();
        this.A0M = interfaceC17660rC6;
        this.A05 = new C28231Yg(awakeTimeSinceBootClock, new C28381Yy(), quickPerformanceLoggerGKs, c225113c, c226713s);
        this.A0H = interfaceC17660rC5;
        this.A0K = interfaceC17660rC10;
        ReentrantLock reentrantLock = this.A0D;
        reentrantLock.lock();
        try {
            if (this.A0R != 0) {
                throw new IllegalStateException("transitToEarlyStage can be done as first transition");
            }
            this.A0R = 1;
            C1ZJ.A00 = new Object() { // from class: X.1Z7
            };
            reentrantLock.unlock();
            ReentrantLock reentrantLock2 = this.A0D;
            reentrantLock2.lock();
            try {
                if (this.A0R != 1) {
                    throw new IllegalStateException("transitToWarmStage can be done only after early stage");
                }
                QuickPerformanceLoggerGKs quickPerformanceLoggerGKs2 = this.A06;
                C27501Tz c27501Tz = this.A0H.get();
                A0Q(c27501Tz, "QPLListenersHolder");
                this.A0W = c27501Tz;
                AwakeTimeSinceBootClock awakeTimeSinceBootClock3 = this.A04;
                C226713s c226713s4 = this.A07;
                synchronized (c27501Tz) {
                    try {
                        if (c27501Tz.A00 != null) {
                            throw new IllegalStateException("QPL listeners were already created");
                        }
                        InterfaceC28321Yr[] interfaceC28321YrArr3 = (InterfaceC28321Yr[]) c27501Tz.A01.toArray(new InterfaceC28321Yr[0]);
                        C28271Ym c28271Ym = new C28271Ym(awakeTimeSinceBootClock3, quickPerformanceLoggerGKs2 == null ? new C13W() : quickPerformanceLoggerGKs2, null, c226713s4, interfaceC28321YrArr3.length == 0 ? null : interfaceC28321YrArr3);
                        c27501Tz.A02 = c28271Ym;
                        InterfaceC28321Yr[] interfaceC28321YrArr4 = c28271Ym.A06;
                        if (interfaceC28321YrArr4 != null) {
                            for (InterfaceC28321Yr interfaceC28321Yr : interfaceC28321YrArr4) {
                                try {
                                    interfaceC28321Yr.AMM(this);
                                } catch (Exception unused) {
                                }
                            }
                        }
                        c27501Tz.A00 = this;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                Iterator<QuickEventImpl> it = this.A0B.iterator();
                while (it.hasNext()) {
                    A0K(c27501Tz.A02, it.next(), true);
                }
                A0J(c27501Tz.A02);
                this.A01 = (C10O) this.A0G.get();
                this.A0R = 2;
                reentrantLock2.unlock();
                reentrantLock = this.A0D;
                reentrantLock.lock();
                try {
                    if (this.A0R != 2) {
                        throw new IllegalStateException("transitToMatureStage can be done only after warm stage");
                    }
                    QuickPerformanceLoggerGKs quickPerformanceLoggerGKs3 = this.A06;
                    C1Z9 c1z9 = this.A0F.get();
                    A0Q(c1z9, "QPLConfiguration");
                    this.A0V = c1z9;
                    this.A0I.get();
                    C27501Tz c27501Tz2 = this.A0W;
                    A0R(c27501Tz2, "QPLListenerListHolder", "Mature");
                    C28271Ym c28271Ym2 = c27501Tz2.A02;
                    ExecutorC18190sK executorC18190sK = (ExecutorC18190sK) this.A0E.get();
                    this.A02 = executorC18190sK;
                    synchronized (c27501Tz2) {
                        try {
                            C28271Ym c28271Ym3 = c27501Tz2.A02;
                            if (c28271Ym3.A04 != executorC18190sK && (awakeTimeSinceBootClock2 = c28271Ym3.A00) != null && (c226713s3 = c28271Ym3.A05) != null) {
                                c28271Ym3 = new C28271Ym(awakeTimeSinceBootClock2, c28271Ym3.A03, executorC18190sK, c226713s3, c28271Ym3.A06);
                            }
                            c27501Tz2.A02 = c28271Ym3;
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                    C28231Yg c28231Yg = this.A05;
                    C12060fs.A0P(c1z9, 1);
                    this.A0X = this.A0K.get();
                    C28271Ym c28271Ym4 = c27501Tz2.A02;
                    C12060fs.A0P(c28271Ym2, 0);
                    AwakeTimeSinceBootClock awakeTimeSinceBootClock4 = c28271Ym4.A00;
                    if (awakeTimeSinceBootClock4 != null && (c226713s2 = c28271Ym4.A05) != null && (interfaceC28321YrArr = c28271Ym4.A06) != null && (interfaceC28321YrArr2 = c28271Ym2.A06) != null && (length = interfaceC28321YrArr2.length) != 0) {
                        HashSet hashSet = new HashSet(AbstractC11560ex.A0V(Arrays.copyOf(interfaceC28321YrArr2, length)));
                        ArrayList arrayList = new ArrayList();
                        for (InterfaceC28321Yr interfaceC28321Yr2 : interfaceC28321YrArr) {
                            if (!hashSet.contains(interfaceC28321Yr2)) {
                                arrayList.add(interfaceC28321Yr2);
                            }
                        }
                        c28271Ym4 = new C28271Ym(awakeTimeSinceBootClock4, c28271Ym4.A03, c28271Ym4.A04, c226713s2, (InterfaceC28321Yr[]) arrayList.toArray(new InterfaceC28321Yr[0]));
                    }
                    try {
                        C1Z4[] c1z4Arr = (C1Z4[]) this.A0M.get().toArray(new C1Z4[0]);
                        this.A03 = c1z4Arr;
                        Arrays.sort(c1z4Arr, C1Z4.A00);
                    } catch (Exception e) {
                        ConcurrentLinkedQueue<Exception> concurrentLinkedQueue = this.A0A;
                        if (concurrentLinkedQueue.size() < 10) {
                            concurrentLinkedQueue.add(e);
                        } else {
                            C18D.A03("QuickPerformanceLoggerImpl", "SoftError occurred, but was not reported: error queue is full", e);
                        }
                        this.A03 = null;
                    }
                    while (true) {
                        QuickEventImpl quickEventImplPoll = this.A0B.poll();
                        if (quickEventImplPoll == null) {
                            break;
                        }
                        this.A0C.decrementAndGet();
                        A0K(c28271Ym4, quickEventImplPoll, true);
                        if (A0V(c1z9, quickEventImplPoll, this)) {
                            A0N(quickEventImplPoll, this, false);
                        }
                    }
                    A0J(c28271Ym4);
                    try {
                        for (QuickEventImpl quickEventImpl : c28231Yg.A01.A00.A00.values()) {
                            C12060fs.A0L(quickEventImpl);
                            QuickEventImpl quickEventImpl2 = quickEventImpl;
                            try {
                                C28371Yw c28371Yw = quickEventImpl2.A0R;
                                c28371Yw.A00();
                                A0V(c1z9, quickEventImpl2, this);
                                c28371Yw.A01();
                            } catch (Throwable th3) {
                                quickEventImpl2.A0R.A01();
                                throw th3;
                            }
                        }
                        this.A0R = 3;
                        ConcurrentLinkedQueue<Exception> concurrentLinkedQueue2 = this.A0A;
                        Iterator<Exception> it2 = concurrentLinkedQueue2.iterator();
                        while (it2.hasNext()) {
                            C18D.A03("QuickPerformanceLoggerImpl", "SoftError occurred, but was not reported: health monitor is off", it2.next());
                        }
                        concurrentLinkedQueue2.clear();
                        boolean z = quickPerformanceLoggerGKs3 == null || !quickPerformanceLoggerGKs3.isAppIdBasedConfigWithSamplingFallbackEnabled();
                        EventBuilder eventBuilderAnnotate = markEventBuilder(27792138, "app_init").setLevel(7).annotate("qpl_internal__missing_config_tracker_enabled", z);
                        if (z) {
                            eventBuilderAnnotate.annotate("qpl_internal__missing_config_tracker_within_ttl", ((Boolean) AnonymousClass044.A00.getValue()).booleanValue());
                        }
                        eventBuilderAnnotate.report();
                        reentrantLock.unlock();
                    } catch (Throwable th4) {
                    }
                } finally {
                }
            } catch (Throwable th5) {
                reentrantLock2.unlock();
                throw th5;
            }
        } finally {
        }
    }

    public static final long A00(C28201Yc c28201Yc, TimeUnit timeUnit, long j) {
        return j == -1 ? c28201Yc.A04.nowNanos() : timeUnit.toNanos(j);
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0092 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private long A01(java.lang.String r8, java.lang.String r9, int r10, long r11, boolean r13, boolean r14) {
        /*
            r7 = this;
            r3 = 1
            if (r13 == 0) goto L12
            r2 = 1
            r11 = 7
        L7:
            r0 = 48
            long r11 = r11 << r0
            long r11 = r11 | r2
            r1 = 1
            r0 = 32
            long r1 = r1 << r0
            long r11 = r11 | r1
        L11:
            return r11
        L12:
            if (r14 == 0) goto L1a
            r2 = 2147483647(0x7fffffff, double:1.060997895E-314)
            r11 = 3
            goto L7
        L1a:
            r0 = 48
            long r0 = r11 >> r0
            r5 = 255(0xff, double:1.26E-321)
            long r0 = r0 & r5
            int r4 = (int) r0
            r0 = 19
            if (r4 != r0) goto L5e
            com.facebook.quicklog.QuickPerformanceLoggerGKs r0 = r7.A06
            if (r0 == 0) goto L30
            boolean r0 = r0.isAppIdBasedConfigWithSamplingFallbackEnabled()
            if (r0 != 0) goto L5e
        L30:
            X.0pn r0 = X.AnonymousClass044.A00
            java.lang.Object r0 = r0.getValue()
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto L5e
            X.0pn r0 = X.AnonymousClass044.A02
            java.lang.Object r0 = r0.getValue()
            X.C12060fs.A0L(r0)
            java.util.Set r0 = (java.util.Set) r0
            java.lang.Integer r1 = java.lang.Integer.valueOf(r10)
            boolean r0 = r0.add(r1)
            if (r0 == 0) goto L5e
            X.0pn r0 = X.AnonymousClass044.A01
            java.lang.Object r0 = r0.getValue()
            java.util.AbstractCollection r0 = (java.util.AbstractCollection) r0
            r0.add(r1)
        L5e:
            r0 = 32
            long r0 = r11 >> r0
            long r0 = r0 & r5
            int r2 = (int) r0
            if (r2 == r3) goto L73
            r0 = 2
            if (r2 == r0) goto L6f
            r0 = 3
            if (r2 == r0) goto L6f
        L6c:
            long r11 = X.C1ZO.A00
            return r11
        L6f:
            int r0 = (int) r11
            if (r0 != 0) goto L11
            goto L6c
        L73:
            if (r8 == 0) goto L93
            int r2 = (int) r11
            if (r2 == 0) goto L6c
            if (r2 == r3) goto L11
            java.util.zip.CRC32 r1 = new java.util.zip.CRC32
            r1.<init>()
            byte[] r0 = r8.getBytes()
        L83:
            r1.update(r0)
            long r3 = r1.getValue()
            long r0 = (long) r2
            long r3 = r3 % r0
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L6c
            return r11
        L93:
            if (r9 == 0) goto Laa
            boolean r0 = r9.isEmpty()
            if (r0 != 0) goto Laa
            int r2 = (int) r11
            if (r2 == 0) goto L6c
            if (r2 == r3) goto L11
            java.util.zip.CRC32 r1 = new java.util.zip.CRC32
            r1.<init>()
            byte[] r0 = r9.getBytes()
            goto L83
        Laa:
            int r0 = (int) r11
            long r2 = (long) r0
            r0 = 4294967295(0xffffffff, double:2.1219957905E-314)
            long r2 = r2 & r0
            long r11 = (long) r4
            goto L7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.A01(java.lang.String, java.lang.String, int, long, boolean, boolean):long");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0036  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.quicklog.EventBuilder A02(X.C1Z8 r29, java.lang.String r30, int r31) {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.A02(X.1Z8, java.lang.String, int):com.facebook.quicklog.EventBuilder");
    }

    private C1Z8 A03(int i, int i2) {
        return this.A0P.A00.remove(Long.valueOf(C28231Yg.A00(i, i2)));
    }

    private final C1Z8 A04(int i, int i2) {
        return this.A0P.A00.get(Long.valueOf(C28231Yg.A00(i, i2)));
    }

    public static final C28271Ym A05(C28201Yc c28201Yc) {
        C27501Tz c27501Tz = c28201Yc.A0W;
        return c27501Tz == null ? C28271Ym.A07 : c27501Tz.A02;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0022  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.facebook.quicklog.QuickEventImpl A06(X.C1Z8 r21, java.lang.String r22, java.lang.String r23, java.util.concurrent.TimeUnit r24, int r25, int r26, int r27, long r28, boolean r30, boolean r31) {
        /*
            r20 = this;
            r0 = r21
            r15 = r25
            if (r21 == 0) goto L8
            int r15 = r0.A01     // Catch: java.lang.Throwable -> L99
        L8:
            r3 = -1
            r4 = 8
            r12 = r20
            X.1Z9 r0 = r12.A0V     // Catch: java.lang.Throwable -> L99
            X.1ZB r0 = (X.C1ZB) r0     // Catch: java.lang.Throwable -> L99
            int r0 = r0.A00     // Catch: java.lang.Throwable -> L99
            r5 = 1
            long r0 = (long) r0     // Catch: java.lang.Throwable -> L99
            r2 = 48
            long r0 = r0 << r2
            long r0 = r0 | r5
            r2 = 32
            long r5 = r5 << r2
            long r0 = r0 | r5
            int r2 = (int) r0     // Catch: java.lang.Throwable -> L99
            r8 = 0
            if (r2 != r3) goto L23
            r8 = 1
        L23:
            boolean r3 = r12.A0U()     // Catch: java.lang.Throwable -> L99
            boolean r2 = A0W(r12)     // Catch: java.lang.Throwable -> L99
            if (r2 != 0) goto L30
            r7 = 0
            if (r3 == 0) goto L31
        L30:
            r7 = 1
        L31:
            r13 = r22
            r14 = r23
            r18 = r7
            r19 = r8
            r16 = r0
            long r2 = r12.A01(r13, r14, r15, r16, r18, r19)     // Catch: java.lang.Throwable -> L99
            int r0 = (int) r2     // Catch: java.lang.Throwable -> L99
            r5 = 2147483647(0x7fffffff, float:NaN)
            if (r0 == r5) goto L97
            r11 = r27
            r0 = r27 & 8
            if (r0 != r4) goto L4e
            r0 = 0
            goto L54
        L4e:
            X.1Z9 r0 = r12.A0V     // Catch: java.lang.Throwable -> L99
            long r0 = r0.A8L(r15)     // Catch: java.lang.Throwable -> L99
        L54:
            java.util.Random r4 = r12.A09     // Catch: java.lang.Throwable -> L99
            int r10 = r4.nextInt(r5)     // Catch: java.lang.Throwable -> L99
            long r4 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> L99
            r9 = r31 ^ 1
            com.facebook.common.time.AwakeTimeSinceBootClock r12 = r12.A04     // Catch: java.lang.Throwable -> L99
            com.facebook.quicklog.QuickEventImpl r6 = new com.facebook.quicklog.QuickEventImpl     // Catch: java.lang.Throwable -> L99
            r6.<init>(r12)     // Catch: java.lang.Throwable -> L99
            r6.mMarkerId = r15     // Catch: java.lang.Throwable -> L99
            r6.A08 = r2     // Catch: java.lang.Throwable -> L99
            r6.A06 = r0     // Catch: java.lang.Throwable -> L99
            r6.A0L = r7     // Catch: java.lang.Throwable -> L99
            r6.A0M = r8     // Catch: java.lang.Throwable -> L99
            r2 = r24
            r0 = r28
            long r0 = r2.toNanos(r0)     // Catch: java.lang.Throwable -> L99
            r6.A07 = r0     // Catch: java.lang.Throwable -> L99
            r0 = r30
            r6.A0P = r0     // Catch: java.lang.Throwable -> L99
            r6.mTimestampMs = r4     // Catch: java.lang.Throwable -> L99
            r0 = r26
            r6.A02 = r0     // Catch: java.lang.Throwable -> L99
            r6.A04 = r10     // Catch: java.lang.Throwable -> L99
            r6.A01 = r11     // Catch: java.lang.Throwable -> L99
            r0 = 1
            r6.A0K = r0     // Catch: java.lang.Throwable -> L99
            r6.A0N = r9     // Catch: java.lang.Throwable -> L99
            r0 = 0
            r6.A05 = r0     // Catch: java.lang.Throwable -> L99
            r6.A0G = r13     // Catch: java.lang.Throwable -> L99
            r6.A0H = r14     // Catch: java.lang.Throwable -> L99
            return r6
        L97:
            r6 = 0
            return r6
        L99:
            r0 = move-exception
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.A06(X.1Z8, java.lang.String, java.lang.String, java.util.concurrent.TimeUnit, int, int, int, long, boolean, boolean):com.facebook.quicklog.QuickEventImpl");
    }

    /* JADX WARN: Removed duplicated region for block: B:103:0x0213  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x006d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.facebook.quicklog.QuickEventImpl A07(X.C28271Ym r37, java.lang.String r38, java.lang.String r39, java.util.concurrent.TimeUnit r40, int r41, int r42, int r43, long r44, boolean r46) {
        /*
            Method dump skipped, instructions count: 583
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.A07(X.1Ym, java.lang.String, java.lang.String, java.util.concurrent.TimeUnit, int, int, int, long, boolean):com.facebook.quicklog.QuickEventImpl");
    }

    private final void A08(int i, int i2, int i3, String str, C1YN c1yn, long j, TimeUnit timeUnit, int i4) {
        boolean z;
        QuickEventImpl quickEventImplA00;
        C12060fs.A0P(str, 2);
        if (A0Y(str)) {
            if (A0W(this)) {
                A0P(this, "markerPoint", str, c1yn == null ? null : c1yn.toString(), i);
            }
            boolean z2 = j == -1;
            long jA00 = A00(this, timeUnit, j);
            C28231Yg c28231Yg = this.A05;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            boolean z3 = !z2;
            C28271Ym c28271YmA05 = A05(this);
            long jA002 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            QuickEventImpl quickEventImplA002 = c28301Yp.A00(jA002);
            if (quickEventImplA002 != null) {
                C28371Yw c28371Yw = quickEventImplA002.A0R;
                c28371Yw.A00();
                try {
                    long nanos = timeUnit2.toNanos(jA00) - quickEventImplA002.A07;
                    long j2 = quickEventImplA002.A06;
                    int i5 = quickEventImplA002.A04;
                    if (j2 == 0 || i4 == 0) {
                        c28271YmA05.A01(quickEventImplA002, quickEventImplA002.A00(c1yn, str, timeUnit2, i3, nanos, z3));
                        z = false;
                    } else {
                        z = true;
                    }
                    c28371Yw.A01();
                    if (z && (quickEventImplA00 = c28301Yp.A00(jA002)) != null) {
                        C28371Yw c28371Yw2 = quickEventImplA00.A0R;
                        c28371Yw2.A00();
                        try {
                            if (quickEventImplA00.A04 == i5 && AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                                c28271YmA05.A01(quickEventImplA00, quickEventImplA00.A00(c1yn, str, timeUnit2, i3, nanos, z3));
                            }
                            c28371Yw2.A01();
                        } catch (Throwable th) {
                            c28371Yw2.A01();
                            throw th;
                        }
                    }
                } catch (Throwable th2) {
                    c28371Yw.A01();
                    throw th2;
                }
            }
            try {
                if (this.A0X != null) {
                    A04(i, i2);
                }
            } catch (Throwable th3) {
            }
        }
    }

    private void A09(int i, int i2, long j) {
        C28231Yg c28231Yg = this.A05;
        if (j != -1) {
            QuickEventImpl quickEventImplA00 = c28231Yg.A01.A00(C28231Yg.A00(i, i2));
            if (quickEventImplA00 != null) {
                C28371Yw c28371Yw = quickEventImplA00.A0R;
                c28371Yw.A00();
                try {
                    quickEventImplA00.A09 = j;
                } finally {
                    c28371Yw.A01();
                }
            }
        }
    }

    private final void A0A(int i, int i2, long j, TimeUnit timeUnit, int i3) {
        C1Z8 c1z8A03 = A03(i, i2);
        int i4 = c1z8A03 == null ? i : c1z8A03.A01;
        C1Z5 c1z5 = this.A0X;
        if (c1z5 != null && ((i3 & 2) != 0 || this.A0V.A6J().ABj())) {
            ((C227914g) c1z5).AK9(i4, i2);
        }
        if (this.A05.A05(A05(this), timeUnit, i, i2, j) != null) {
            A0P(this, "markerDrop", null, null, i);
        }
    }

    private final void A0B(int i, int i2, String str, double d) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A09(str, d));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private final void A0C(int i, int i2, String str, long j) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0B(str, j));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private final void A0D(int i, int i2, String str, boolean z) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0D(str, z));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private final void A0E(int i, int i2, String str, double[] dArr) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0E(str, dArr));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private final void A0F(int i, int i2, String str, int[] iArr) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0F(str, iArr));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private final void A0G(int i, int i2, String str, long[] jArr) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0G(str, jArr));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private final void A0H(int i, int i2, String str, String[] strArr) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0H(str, strArr));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private final void A0I(int i, int i2, String str, boolean[] zArr) {
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (!c28301Yp.A01(c28271YmA05, jA00) || (quickEventImplA00 = c28301Yp.A00(jA00)) == null) {
                return;
            }
            C28371Yw c28371Yw = quickEventImplA00.A0R;
            c28371Yw.A00();
            try {
                if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                    c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0I(str, zArr));
                }
            } finally {
                c28371Yw.A01();
            }
        }
    }

    private void A0J(C28271Ym c28271Ym) {
        for (QuickEventImpl quickEventImpl : this.A05.A01.A00.A00.values()) {
            C12060fs.A0L(quickEventImpl);
            QuickEventImpl quickEventImpl2 = quickEventImpl;
            try {
                C28371Yw c28371Yw = quickEventImpl2.A0R;
                c28371Yw.A00();
                A0K(c28271Ym, quickEventImpl2, false);
                c28371Yw.A01();
            } finally {
            }
        }
    }

    public static void A0K(C28271Ym c28271Ym, C1ZC c1zc, boolean z) {
        int i;
        int i2;
        QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
        if (c28271Ym.A03(quickEventImpl.A0C, c1zc.getMarkerId(), quickEventImpl.A01)) {
            String str = quickEventImpl.A0I;
            C28261Yl c28261Yl = c28271Ym.A02;
            if (str == null) {
                if (c28261Yl != null) {
                    C28261Yl.A00(c1zc, c28261Yl, 1, -1);
                }
                AbstractC28221Yf abstractC28221Yf = quickEventImpl.A0Q;
                synchronized (abstractC28221Yf) {
                    i = abstractC28221Yf.A01;
                }
                for (int i3 = 0; i3 < i; i3++) {
                    c28271Ym.A00(c1zc, i3);
                }
                C28311Yq c28311Yq = quickEventImpl.A0A;
                if (c28311Yq != null) {
                    int i4 = c28311Yq.A01;
                    for (int i5 = 0; i5 < i4; i5++) {
                        c28271Ym.A01(c1zc, i5);
                    }
                }
                if (!z || c28261Yl == null) {
                    return;
                } else {
                    i2 = 2;
                }
            } else if (c28261Yl == null) {
                return;
            } else {
                i2 = 6;
            }
            C28261Yl.A00(c1zc, c28261Yl, i2, -1);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:48:0x00c5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A0L(X.C28271Ym r14, java.lang.String r15, java.util.concurrent.TimeUnit r16, int r17, int r18, int r19, long r20, short r22) {
        /*
            Method dump skipped, instructions count: 247
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.A0L(X.1Ym, java.lang.String, java.util.concurrent.TimeUnit, int, int, int, long, short):void");
    }

    public static void A0M(QuickEventImpl quickEventImpl, C28201Yc c28201Yc, String str) {
        if (quickEventImpl != null) {
            C28231Yg.A01(A05(c28201Yc), quickEventImpl, "sampling_basis", str);
        }
    }

    public static final void A0N(final QuickEventImpl quickEventImpl, final C28201Yc c28201Yc, boolean z) {
        if (!z) {
            final ExecutorC18190sK executorC18190sK = c28201Yc.A02;
            A0R(executorC18190sK, "BackgroundExecution", "MATURE");
            executorC18190sK.execute(new Runnable() { // from class: X.1Yj
                public static final String __redex_internal_original_name = "QuickPerformanceLoggerImpl$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    final C28201Yc c28201Yc2 = c28201Yc;
                    final QuickEventImpl quickEventImpl2 = quickEventImpl;
                    ExecutorC18190sK executorC18190sK2 = executorC18190sK;
                    final SettableFuture settableFuture = new SettableFuture();
                    C28201Yc.A0R(c28201Yc2.A02, "BackgroundExecution", "mature");
                    InterfaceC17660rC interfaceC17660rC = c28201Yc2.A0L;
                    if (quickEventImpl2.A06 != 0) {
                        Iterator it = ((Collection) interfaceC17660rC.get()).iterator();
                        if (it.hasNext()) {
                            it.next();
                            throw new NullPointerException("metadataCategory");
                        }
                    }
                    C28351Yu c28351Yu = new C28351Yu(ImmutableList.A0A(new ListenableFuture[]{C35691mg.A00}));
                    C35721mj c35721mj = new C35721mj(c28351Yu.A00, new CallableC52382fl(new Runnable() { // from class: X.1Yn
                        public static final String __redex_internal_original_name = "QuickPerformanceLoggerImpl$$ExternalSyntheticLambda6";

                        @Override // java.lang.Runnable
                        public final void run() {
                            InterfaceC28321Yr[] interfaceC28321YrArr;
                            C28201Yc c28201Yc3 = c28201Yc2;
                            QuickEventImpl quickEventImpl3 = quickEventImpl2;
                            SettableFuture settableFuture2 = settableFuture;
                            try {
                                C1Z1 c1z1 = C28201Yc.A05(c28201Yc3).A01;
                                if (c1z1 != null) {
                                    C1Z8 c1z8 = quickEventImpl3.A0C;
                                    if ((c1z8 == null ? c1z1.A02(quickEventImpl3.getMarkerId(), 0) : c1z1.A02(c1z8.A00, 0) | c1z1.A02(c1z8.A01, 0)) != 0 && (interfaceC28321YrArr = c1z1.A02) != null) {
                                        for (int i = 0; i < interfaceC28321YrArr.length; i++) {
                                        }
                                    }
                                }
                                if (C19640vH.A00()) {
                                    InterfaceC17660rC interfaceC17660rC2 = c28201Yc3.A0N;
                                    interfaceC17660rC2.get();
                                    interfaceC17660rC2.get();
                                }
                                C1Z4[] c1z4Arr = c28201Yc3.A03;
                                if (c1z4Arr != null) {
                                    for (C1Z4 c1z4 : c1z4Arr) {
                                        c1z4.AOC(quickEventImpl3);
                                    }
                                }
                            } finally {
                                settableFuture2.set(quickEventImpl3);
                            }
                        }
                    }, 6, c28351Yu), executorC18190sK2);
                    c35721mj.addListener(new C16Z(new C11Z<Object>() { // from class: X.16Y
                        @Override // X.C11Z
                        public final void AES(Throwable th) {
                            C18D.A03("QuickPerformanceLoggerImpl", "Failed to notify metadata collection or to visit QPL event", th);
                        }

                        @Override // X.C11Z
                        public final void AHX(Object obj) {
                        }
                    }, c35721mj), executorC18190sK2);
                    C28351Yu c28351Yu2 = new C28351Yu(ImmutableList.A0A(new ListenableFuture[]{settableFuture}));
                    new C35721mj(c28351Yu2.A00, new CallableC52382fl(new Runnable() { // from class: X.1Yb
                        public static final String __redex_internal_original_name = "QuickPerformanceLoggerImpl$$ExternalSyntheticLambda0";

                        /* JADX WARN: Removed duplicated region for block: B:12:0x0031  */
                        /* JADX WARN: Removed duplicated region for block: B:45:0x00d6  */
                        @Override // java.lang.Runnable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void run() {
                            /*
                                Method dump skipped, instructions count: 426
                                To view this dump add '--comments-level debug' option
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.RunnableC28191Yb.run():void");
                        }
                    }, 6, c28351Yu2), executorC18190sK2);
                }
            });
            return;
        }
        if (c28201Yc.A0R != 3) {
            AtomicInteger atomicInteger = c28201Yc.A0C;
            if (atomicInteger.incrementAndGet() <= 15000) {
                c28201Yc.A0B.add(quickEventImpl);
                return;
            }
            do {
                atomicInteger.decrementAndGet();
            } while (c28201Yc.A0B.poll() != null);
            RuntimeException runtimeException = new RuntimeException("Postponed events queue is full");
            ConcurrentLinkedQueue<Exception> concurrentLinkedQueue = c28201Yc.A0A;
            if (concurrentLinkedQueue.size() < 10) {
                concurrentLinkedQueue.add(runtimeException);
                return;
            } else {
                C18D.A03("QuickPerformanceLoggerImpl", "SoftError occurred, but was not reported: error queue is full", runtimeException);
                return;
            }
        }
        if (((int) ((quickEventImpl.A08 >> 48) & 255)) != 10 || A0V(c28201Yc.A0V, quickEventImpl, c28201Yc)) {
            A0N(quickEventImpl, c28201Yc, false);
        }
        C1Z9 c1z9 = c28201Yc.A0V;
        while (true) {
            QuickEventImpl quickEventImplPoll = c28201Yc.A0B.poll();
            if (quickEventImplPoll == null) {
                return;
            }
            c28201Yc.A0C.decrementAndGet();
            if (A0V(c1z9, quickEventImplPoll, c28201Yc)) {
                A0N(quickEventImplPoll, c28201Yc, false);
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r7v0 X.1Yc) */
    public static synchronized void A0O(C28201Yc c28201Yc, String str, int i) {
        synchronized (c28201Yc) {
            int length = str.length();
            int i2 = (length + 999) / 1000;
            int i3 = 0;
            while (i3 < i2) {
                String str2 = i3 > 0 ? "..." : "";
                int i4 = i3 * 1000;
                i3++;
                String strA0G = AbstractC10410d4.A0G(str2, str.substring(i4, Math.min(i3 * 1000, length)));
                if (i != 2) {
                    C18D.A01("QuickPerformanceLoggerImpl", strA0G);
                }
            }
        }
    }

    public static void A0P(C28201Yc c28201Yc, String str, String str2, String str3, int i) {
        if (A0W(c28201Yc)) {
            StringBuilder sb = new StringBuilder();
            sb.append(str);
            sb.append(": ");
            c28201Yc.A0N.get();
            sb.append(String.valueOf(i));
            sb.append(" (");
            sb.append(i);
            sb.append(") ");
            if (str2 == null) {
                str2 = "";
            }
            sb.append(str2);
            sb.append(str3 == null ? "" : ":");
            if (str3 == null) {
                str3 = "";
            }
            sb.append(str3);
            A0O(c28201Yc, sb.toString(), 2);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/String;)TT; */
    public static void A0Q(Object obj, String str) {
        if (obj == null) {
            throw AnonymousClass000.A0a(AbstractC10410d4.A0G(str, " must not be null"));
        }
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(TT;Ljava/lang/String;Ljava/lang/String;)TT; */
    public static void A0R(Object obj, String str, String str2) {
        if (obj == null) {
            throw new IllegalStateException(AbstractC10410d4.A0Y("Component ", str, " should already be resolved, but was not. Check if the ", str2, " is a correct stage, or a stack trace: why it is called earlier then expected?"));
        }
    }

    private final void A0S(String str, int i, int i2, int i3, int i4) {
        C227714e c227714e;
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (c28301Yp.A01(c28271YmA05, jA00) && (quickEventImplA00 = c28301Yp.A00(jA00)) != null) {
                C28371Yw c28371Yw = quickEventImplA00.A0R;
                c28371Yw.A00();
                try {
                    if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                        c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0A(str, i3));
                    }
                    c28371Yw.A01();
                } catch (Throwable th) {
                    c28371Yw.A01();
                    throw th;
                }
            }
            try {
                C1Z5 c1z5 = this.A0X;
                if (c1z5 != null) {
                    C1Z8 c1z8A04 = A04(i, i2);
                    if (c1z8A04 != null) {
                        i = c1z8A04.A01;
                    }
                    if ((i4 & 2) != 0) {
                        C227914g c227914g = (C227914g) c1z5;
                        ReentrantLock reentrantLock = c227914g.A04;
                        reentrantLock.lock();
                        try {
                            int iA00 = C227914g.A00(c227914g, i, i2);
                            if (iA00 != -1 && (c227714e = c227914g.A02) != null) {
                                ByteBuffer byteBuffer = C227714e.A04;
                                byteBuffer.position(0);
                                byteBuffer.putInt(i3);
                                C227714e.A00(c227714e, str, byteBuffer.array(), iA00, 1);
                            }
                        } finally {
                            reentrantLock.unlock();
                        }
                    }
                }
            } catch (Throwable th2) {
            }
        }
    }

    private final void A0T(String str, String str2, int i, int i2, int i3) {
        C227714e c227714e;
        QuickEventImpl quickEventImplA00;
        if (A0Y(str)) {
            C28231Yg c28231Yg = this.A05;
            C28271Ym c28271YmA05 = A05(this);
            long jA00 = C28231Yg.A00(i, i2);
            C28301Yp c28301Yp = c28231Yg.A01;
            if (c28301Yp.A01(c28271YmA05, jA00) && (quickEventImplA00 = c28301Yp.A00(jA00)) != null) {
                C28371Yw c28371Yw = quickEventImplA00.A0R;
                c28371Yw.A00();
                try {
                    if (AbstractC28361Yv.A00(c28271YmA05, quickEventImplA00)) {
                        c28271YmA05.A00(quickEventImplA00, quickEventImplA00.A0Q.A0C(str, str2));
                    }
                    c28371Yw.A01();
                } catch (Throwable th) {
                    c28371Yw.A01();
                    throw th;
                }
            }
            try {
                C1Z5 c1z5 = this.A0X;
                if (c1z5 != null) {
                    C1Z8 c1z8A04 = A04(i, i2);
                    if (c1z8A04 != null) {
                        i = c1z8A04.A01;
                    }
                    if ((i3 & 2) != 0) {
                        C227914g c227914g = (C227914g) c1z5;
                        ReentrantLock reentrantLock = c227914g.A04;
                        reentrantLock.lock();
                        try {
                            int iA00 = C227914g.A00(c227914g, i, i2);
                            if (iA00 != -1 && (c227714e = c227914g.A02) != null) {
                                if (str2 == null) {
                                    str2 = "null";
                                }
                                C227714e.A00(c227714e, str, str2.getBytes(), iA00, 0);
                            }
                        } finally {
                            reentrantLock.unlock();
                        }
                    }
                }
            } catch (Throwable th2) {
            }
        }
    }

    private boolean A0U() {
        if (this.A01 == null) {
            return false;
        }
        if (this.A0U == TriState.A03) {
            this.A0U = TriState.A02;
        }
        return this.A0U.A00();
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0041  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0V(X.C1Z9 r11, com.facebook.quicklog.QuickEventImpl r12, X.C28201Yc r13) {
        /*
            long r4 = r12.A08
            r6 = 48
            long r2 = r4 >> r6
            r0 = 255(0xff, double:1.26E-321)
            long r2 = r2 & r0
            int r1 = (int) r2
            r0 = 4
            r3 = 2147483647(0x7fffffff, float:NaN)
            r2 = 1
            if (r1 == r0) goto L4c
            r0 = 10
            if (r1 == r0) goto L18
            boolean r2 = r12.A0K
            return r2
        L18:
            X.1Z8 r0 = r12.A0C
            if (r0 == 0) goto L56
            int r7 = r0.A01
        L1e:
            X.1ZB r11 = (X.C1ZB) r11
            int r4 = r11.A00
            r0 = 1
            long r8 = (long) r4
            long r8 = r8 << r6
            long r8 = r8 | r0
            r4 = 1
            r0 = 32
            long r4 = r4 << r0
            long r8 = r8 | r4
            int r1 = (int) r8
            r0 = -1
            boolean r11 = X.AnonymousClass002.A1O(r1, r0)
            r4 = r13
            boolean r1 = r13.A0U()
            boolean r0 = A0W(r13)
            if (r0 != 0) goto L41
            r10 = 0
            if (r1 == 0) goto L42
        L41:
            r10 = 1
        L42:
            java.lang.String r5 = r12.A0G
            java.lang.String r6 = r12.A0H
            long r4 = r4.A01(r5, r6, r7, r8, r10, r11)
            r12.A08 = r4
        L4c:
            int r0 = (int) r4
            if (r0 == r3) goto L54
            if (r0 == 0) goto L54
        L51:
            r12.A0K = r2
            return r2
        L54:
            r2 = 0
            goto L51
        L56:
            int r7 = r12.mMarkerId
            goto L1e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.A0V(X.1Z9, com.facebook.quicklog.QuickEventImpl, X.1Yc):boolean");
    }

    public static boolean A0W(C28201Yc c28201Yc) {
        if (A0X(c28201Yc)) {
            return true;
        }
        C10O c10o = c28201Yc.A01;
        if (c10o == null) {
            return false;
        }
        if (c28201Yc.A0T == TriState.A03) {
            c28201Yc.A0T = c10o.A00();
        }
        return c28201Yc.A0T.A00();
    }

    public static boolean A0X(C28201Yc c28201Yc) {
        if (c28201Yc.A01 == null) {
            return false;
        }
        if (c28201Yc.A0S == TriState.A03) {
            c28201Yc.A0S = TriState.A02;
        }
        return c28201Yc.A0S.A00();
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x0009  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0Y(java.lang.String r1) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.A0Y(java.lang.String):boolean");
    }

    public final void A0Z(QuickEventImpl quickEventImpl, String str, int i) {
        if (A0Y(str)) {
            C28271Ym c28271YmA05 = A05(this);
            C28371Yw c28371Yw = quickEventImpl.A0R;
            c28371Yw.A00();
            try {
                c28271YmA05.A00(quickEventImpl, quickEventImpl.A0Q.A0A(str, i));
            } finally {
                c28371Yw.A01();
            }
        }
    }

    public final void A0a(QuickEventImpl quickEventImpl, String str, String str2, TimeUnit timeUnit, int i, int i2, long j) {
        C1YN c1yn;
        if (A0Y(str)) {
            boolean z = j == -1;
            long jA00 = A00(this, timeUnit, j);
            C28231Yg c28231Yg = this.A05;
            TimeUnit timeUnit2 = TimeUnit.NANOSECONDS;
            boolean z2 = !z;
            C28271Ym c28271YmA05 = A05(this);
            if (str2 != null) {
                c1yn = new C1YN();
                c1yn.A00("__key", str2, 1);
                c1yn.A03 = true;
            } else {
                c1yn = null;
            }
            if (c28231Yg.A04(c1yn, c28271YmA05, quickEventImpl, str, timeUnit2, i, i2, jA00, z2) >= 0) {
                A0P(this, "markerPoint", str, str2, quickEventImpl.mMarkerId);
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final long currentMonotonicTimestamp() {
        return this.A04.now();
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final long currentMonotonicTimestampNanos() {
        return this.A04.nowNanos();
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void endAllInstancesOfMarker(int i, short s) {
        C1Z8 c1z8;
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        C28231Yg c28231Yg = this.A05;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator itA0z = AnonymousClass002.A0z(c28231Yg.A01.A00.A00);
        while (itA0z.hasNext()) {
            QuickEventImpl quickEventImpl = (QuickEventImpl) C12060fs.A0C(itA0z);
            try {
                C28371Yw c28371Yw = quickEventImpl.A0R;
                c28371Yw.A00();
                if (quickEventImpl.getMarkerId() == i || ((c1z8 = quickEventImpl.A0C) != null && c1z8.A00 == i)) {
                    AnonymousClass000.A1R(arrayListA0t, quickEventImpl.A02);
                }
                c28371Yw.A01();
            } finally {
            }
        }
        Iterator it = arrayListA0t.iterator();
        while (it.hasNext()) {
            A0L(A05(this), null, timeUnit, i, ((Integer) it.next()).intValue(), 0, -1L, s);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00a7 A[Catch: all -> 0x0118, TryCatch #2 {all -> 0x0118, blocks: (B:36:0x009d, B:41:0x00a7, B:43:0x00af, B:39:0x00a3), top: B:83:0x009d, outer: #3 }] */
    @Override // com.facebook.quicklog.QuickPerformanceLogger
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void endAllMarkers(short r15, boolean r16) {
        /*
            Method dump skipped, instructions count: 332
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.endAllMarkers(short, boolean):void");
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final boolean isMarkerCrashResilient(int i, int i2) {
        QuickEventImpl quickEventImplA00 = this.A05.A01.A00(C28231Yg.A00(i, i2));
        if (this.A0X == null || quickEventImplA00 == null) {
            return false;
        }
        int i3 = quickEventImplA00.A01;
        if ((i3 & 16) == 0) {
            return (i3 & 2) > 0 || this.A0V.A6J().ABj();
        }
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, int i2) {
        C28231Yg c28231Yg = this.A05;
        return c28231Yg.A01.A01(A05(this), C28231Yg.A00(i, i2));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final EventBuilder markEventBuilder(int i, String str) {
        return A02(null, str, i);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markJoinRequestForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, AbstractC10410d4.A0G("join_request_", str), j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markJoinResponseForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, AbstractC10410d4.A0G("join_response_", str), j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotateCrucialForUserFlow(int i, int i2, String str, int i3) {
        A0S(str, i, i2, i3, 2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerDrop(int i, int i2) {
        A0A(i, i2, currentMonotonicTimestampNanos(), TimeUnit.NANOSECONDS, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerDropForUserFlow(int i, int i2) {
        A0A(i, i2, currentMonotonicTimestampNanos(), TimeUnit.NANOSECONDS, 2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerEnd(int i, short s) {
        markerEnd(i, 0, s, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerEndAtPointForUserFlow(int i, int i2, short s, String str) {
        A0L(null, str, TimeUnit.NANOSECONDS, i, i2, 2, -1L, s);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerEndForUserFlow(int i, int i2, short s) {
        markerEndForUserFlow(i, null, i2, s);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerGenerateWithAnnotations(int i, short s, long j, TimeUnit timeUnit, Map<String, String> map) {
        long nanos = j;
        if (j > 0) {
            nanos = timeUnit.toNanos(nanos);
        }
        QuickEventImpl quickEventImplA06 = A06(A04(i, 0), null, null, TimeUnit.NANOSECONDS, i, 0, 0, -1L, true, true);
        if (quickEventImplA06 != null) {
            if (map != null) {
                Iterator itA10 = AnonymousClass002.A10(map);
                while (itA10.hasNext()) {
                    Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                    quickEventImplA06.A0Q.A0C(AnonymousClass001.A0m(entryA0x), (String) entryA0x.getValue());
                }
            }
            quickEventImplA06.A05 = nanos;
            quickEventImplA06.A0J = s;
            quickEventImplA06.mTimestampMs = System.currentTimeMillis();
            quickEventImplA06.A07 = this.A04.nowNanos();
            A0N(quickEventImplA06, this, true);
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerLinkPivot(int i, int i2, String str) {
        this.A0P.A00.put(Long.valueOf(C28231Yg.A00(i, i2)), new C1Z8(i, i, str));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit) {
        QuickEventImpl quickEventImplA07;
        if (str == null || (quickEventImplA07 = A07(A05(this), str, null, timeUnit, i, i2, 0, j, z)) == null) {
            return;
        }
        C28231Yg.A01(A05(this), quickEventImplA07, "join_id", str);
        C28231Yg.A01(A05(this), quickEventImplA07, "source", "client");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartForUserFlow(int i, int i2, String str, boolean z, long j) {
        QuickEventImpl quickEventImplA07 = A07(A05(this), null, str, TimeUnit.NANOSECONDS, i, i2, 2, -1L, z);
        A09(i, i2, j);
        A0M(quickEventImplA07, this, str);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z) {
        markerStartWithCancelPolicy(i, z, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerTag(int i, String str) {
        this.A05.A06(A05(this), str, i, 0);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x00e5  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0180  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0262  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0264  */
    /* JADX WARN: Removed duplicated region for block: B:58:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:63:? A[RETURN, SYNTHETIC] */
    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean passThroughOperation(X.C28331Ys r18) {
        /*
            Method dump skipped, instructions count: 766
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28201Yc.passThroughOperation(X.1Ys):boolean");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final int sampleRateForMarker(int i) {
        long j = 1 << 32;
        int i2 = (int) ((((C1ZB) this.A0V).A00 << 48) | 1 | j);
        boolean zA1O = AnonymousClass002.A1O(i2, -1);
        if (A0W(this) || A0U()) {
            return 1;
        }
        return zA1O ? (int) ((3 << 48) | 2147483647L | j) : i2;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void updateListenerMarkers() {
        C226713s c226713s;
        C27501Tz c27501Tz = this.A0W;
        if (c27501Tz != null) {
            synchronized (c27501Tz) {
                C28271Ym c28271Ym = c27501Tz.A02;
                AwakeTimeSinceBootClock awakeTimeSinceBootClock = c28271Ym.A00;
                if (awakeTimeSinceBootClock != null && (c226713s = c28271Ym.A05) != null) {
                    c28271Ym = new C28271Ym(awakeTimeSinceBootClock, c28271Ym.A03, c28271Ym.A04, c226713s, c28271Ym.A06);
                }
                c27501Tz.A02 = c28271Ym;
            }
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final MarkerEditor withMarker(int i, int i2) {
        QuickEventImpl quickEventImplA00 = this.A05.A01.A00(C28231Yg.A00(i, i2));
        return quickEventImplA00 == null ? C239019v.A00 : new C28211Ye(A05(this), quickEventImplA00, this.A06, this);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, double d) {
        A0B(i, i2, str, d);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, int i3) {
        A0S(str, i, i2, i3, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, long j) {
        A0C(i, i2, str, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, String str2) {
        A0T(str, str2, i, i2, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, boolean z) {
        A0D(i, i2, str, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, double[] dArr) {
        A0E(i, i2, str, dArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, int[] iArr) {
        A0F(i, i2, str, iArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, long[] jArr) {
        A0G(i, i2, str, jArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, String[] strArr) {
        A0H(i, i2, str, strArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, int i2, String str, boolean[] zArr) {
        A0I(i, i2, str, zArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, double d) {
        A0B(i, 0, str, d);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, int i2) {
        A0S(str, i, 0, i2, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, long j) {
        A0C(i, 0, str, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, String str2) {
        A0T(str, str2, i, 0, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, boolean z) {
        A0D(i, 0, str, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, double[] dArr) {
        A0E(i, 0, str, dArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, int[] iArr) {
        A0F(i, 0, str, iArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, long[] jArr) {
        A0G(i, 0, str, jArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, String[] strArr) {
        A0H(i, 0, str, strArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotate(int i, String str, boolean[] zArr) {
        A0I(i, 0, str, zArr);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, int i3, String str, C1YN c1yn, long j, TimeUnit timeUnit, int i4) {
        if (c1yn == null) {
            c1yn = null;
        } else {
            c1yn.A03 = true;
        }
        A08(i, i2, i3, str, c1yn, j, timeUnit, i4);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str) {
        markerPoint(i, i2, str, null, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, str, null, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, String str2) {
        markerPoint(i, i2, str, str2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, String str2, long j, TimeUnit timeUnit) {
        markerPoint(i, i2, str, str2, j, timeUnit, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, String str2, long j, TimeUnit timeUnit, int i3) {
        C1YN c1yn;
        if (str2 == null) {
            c1yn = null;
        } else {
            c1yn = new C1YN();
            c1yn.A00("__key", str2, 1);
            c1yn.A03 = true;
        }
        A08(i, i2, 7, str, c1yn, j, timeUnit, i3);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, String str) {
        markerPoint(i, 0, str, null, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, String str, long j, TimeUnit timeUnit) {
        markerPoint(i, 0, str, null, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, String str, String str2) {
        markerPoint(i, 0, str, str2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerPoint(int i, String str, String str2, long j, TimeUnit timeUnit) {
        markerPoint(i, 0, str, str2, j, timeUnit);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i) {
        markerStart(i, 0, -1L, TimeUnit.NANOSECONDS, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i, int i2) {
        markerStart(i, i2, -1L, TimeUnit.NANOSECONDS, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i, int i2, long j, TimeUnit timeUnit) {
        markerStart(i, i2, j, timeUnit, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3) {
        A07(A05(this), null, null, timeUnit, i, i2, i3, j, true);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i, int i2, String str, String str2) {
        markerStart(i, i2);
        markerAnnotate(i, i2, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i, int i2, String str, String str2, long j, TimeUnit timeUnit) {
        markerStart(i, i2, j, timeUnit);
        markerAnnotate(i, i2, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, boolean z) {
        markerStartWithCancelPolicy(i, z, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i, String str, String str2) {
        markerStart(i);
        markerAnnotate(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit) {
        markerStart(i, 0, j, timeUnit);
        markerAnnotate(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, boolean z) {
        markerStartWithCancelPolicy(i, z);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final boolean isMarkerOn(int i, int i2, boolean z) {
        return isMarkerOn(i, i2);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final EventBuilder markEventBuilder(int i, int i2, String str) {
        C1Z8 c1z8A03 = A03(i, i2);
        if (c1z8A03 != null) {
            i = c1z8A03.A01;
        }
        EventBuilder eventBuilderA02 = A02(c1z8A03, str, i);
        if (c1z8A03 != null) {
            eventBuilderA02.annotate("qpl_pivot_name", c1z8A03.A02);
            eventBuilderA02.annotate("qpl_pivot_host", c1z8A03.A00);
        }
        return eventBuilderA02;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerAnnotateCrucialForUserFlow(int i, int i2, String str, String str2) {
        A0T(str, str2, i, i2, 2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerDrop(int i) {
        markerDrop(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s) {
        markerEnd(i, i2, s, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerEndForUserFlow(int i, String str, int i2, short s) {
        A0L(null, str, TimeUnit.NANOSECONDS, i, i2, 2, -1L, s);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartForUserFlow(int i, int i2, String str, boolean z, long j, long j2, TimeUnit timeUnit) {
        QuickEventImpl quickEventImplA07 = A07(A05(this), null, str, timeUnit, i, i2, 2, j2, z);
        A09(i, i2, j);
        A0M(quickEventImplA07, this, str);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2) {
        markerStartWithCancelPolicy(i, z, i2, -1L, TimeUnit.NANOSECONDS);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerTag(int i, int i2, String str) {
        this.A05.A06(A05(this), str, i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final MarkerEditor withMarker(int i) {
        return withMarker(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final boolean isMarkerOn(int i, boolean z) {
        return isMarkerOn(i);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerEnd(int i, short s, long j, TimeUnit timeUnit) {
        markerEnd(i, 0, s, j, timeUnit);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartForUserFlow(int i, int i2, boolean z, long j) {
        A07(A05(this), null, null, TimeUnit.NANOSECONDS, i, i2, 2, -1L, z);
        A09(i, i2, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str) {
        A0M(A07(A05(this), null, str, timeUnit, i, i2, 0, j, z), this, str);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i) {
        return isMarkerOn(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit) {
        A0L(null, null, timeUnit, i, i2, 0, j, s);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartForUserFlow(int i, int i2, boolean z, long j, long j2, TimeUnit timeUnit) {
        A07(A05(this), null, null, timeUnit, i, i2, 2, j2, z);
        A09(i, i2, j);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit) {
        A07(A05(this), null, null, timeUnit, i, i2, 0, j, z);
    }

    @Override // com.facebook.quicklog.LightweightQuickPerformanceLogger
    public final void markerStartForUserFlow(int i, int i2, long j, TimeUnit timeUnit, boolean z) {
        A07(A05(this), null, null, timeUnit, i, i2, 2, j, z);
    }
}
