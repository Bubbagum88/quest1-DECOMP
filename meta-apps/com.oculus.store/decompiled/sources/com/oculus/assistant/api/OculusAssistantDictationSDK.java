package com.oculus.assistant.api;

import X.AbstractC27251Sy;
import X.AnonymousClass000;
import X.C1T4;
import X.C1T5;
import X.C1TC;
import X.C1TS;
import X.C1VU;
import X.C27311Te;
import X.C27341Th;
import X.C27401Tn;
import X.ExecutorC52602gC;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistantDictationSDK;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Queue;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
public class OculusAssistantDictationSDK {
    public static final Handler A0Q;
    public int A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public C1T4 A05;
    public C27401Tn A06;
    public Integer A07;
    public String A08;
    public List<C1T5> A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public Runnable A0E;
    public final Context A0F;
    public final Handler A0G;
    public final Object A0H;
    public final List<Runnable> A0I;
    public final Queue<Runnable> A0J;
    public final Executor A0K;
    public final AtomicBoolean A0L;
    public final ReentrantLock A0M;
    public volatile C27311Te A0N;
    public volatile C1TC A0O;
    public volatile boolean A0P;

    public final class SessionSubscriber extends IOculusAssistantSubscriber.Stub {
        public final long A00;
        public final Integer A01;

        public SessionSubscriber(Integer num, long j) {
            this.A01 = num;
            this.A00 = j;
        }

        /* JADX WARN: Removed duplicated region for block: B:104:0x0178 A[DONT_GENERATE] */
        /* JADX WARN: Removed duplicated region for block: B:169:? A[RETURN, SYNTHETIC] */
        /* JADX WARN: Removed duplicated region for block: B:74:0x010e  */
        /* JADX WARN: Removed duplicated region for block: B:77:0x0116 A[Catch: all -> 0x017c, TryCatch #3 {, blocks: (B:57:0x00d4, B:59:0x00da, B:61:0x00dc, B:67:0x00f1, B:86:0x0142, B:83:0x0130, B:85:0x0138, B:77:0x0116, B:79:0x011e, B:81:0x0122, B:82:0x0129, B:68:0x00f9, B:69:0x0101), top: B:163:0x00d4 }] */
        /* JADX WARN: Removed duplicated region for block: B:88:0x0145  */
        /* JADX WARN: Removed duplicated region for block: B:92:0x014e  */
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void AFM(android.os.Bundle r10) {
            /*
                Method dump skipped, instructions count: 543
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.api.OculusAssistantDictationSDK.SessionSubscriber.AFM(android.os.Bundle):void");
        }
    }

    static {
        HandlerThread handlerThread = new HandlerThread("OCAssistantDictationTimeout");
        handlerThread.start();
        Looper looper = handlerThread.getLooper();
        looper.getClass();
        A0Q = new Handler(looper);
    }

    public OculusAssistantDictationSDK(Context context) {
        Handler handler = A0Q;
        ExecutorC52602gC executorC52602gC = new ExecutorC52602gC(0);
        this.A0H = AnonymousClass000.A0b();
        this.A0M = new ReentrantLock();
        this.A0J = new ConcurrentLinkedQueue();
        this.A0I = AnonymousClass000.A0t();
        this.A0D = false;
        this.A0B = false;
        this.A0C = false;
        this.A03 = 0L;
        this.A01 = 0L;
        this.A08 = "";
        this.A0N = new C27311Te();
        this.A0P = false;
        this.A04 = 0L;
        this.A02 = 0L;
        this.A0L = AnonymousClass000.A11(false);
        this.A07 = C1VU.A00;
        this.A0A = false;
        this.A00 = 0;
        this.A09 = AnonymousClass000.A0t();
        this.A0F = context;
        this.A0G = handler;
        this.A0K = executorC52602gC;
    }

    public static C27341Th A00(OculusAssistantDictationSDK oculusAssistantDictationSDK) {
        C27401Tn c27401Tn = oculusAssistantDictationSDK.A06;
        oculusAssistantDictationSDK.A02++;
        A05(oculusAssistantDictationSDK);
        List<C1T5> list = oculusAssistantDictationSDK.A09;
        oculusAssistantDictationSDK.A09 = AnonymousClass000.A0t();
        oculusAssistantDictationSDK.A0O = null;
        oculusAssistantDictationSDK.A0P = false;
        oculusAssistantDictationSDK.A08 = "";
        return new C27341Th(c27401Tn, list, false);
    }

    public static C27341Th A01(OculusAssistantDictationSDK oculusAssistantDictationSDK) {
        C27401Tn c27401Tn = oculusAssistantDictationSDK.A06;
        if (c27401Tn != null) {
            c27401Tn.A00 = true;
        }
        oculusAssistantDictationSDK.A01++;
        A05(oculusAssistantDictationSDK);
        oculusAssistantDictationSDK.A0I.clear();
        oculusAssistantDictationSDK.A0D = false;
        oculusAssistantDictationSDK.A0B = false;
        oculusAssistantDictationSDK.A03++;
        oculusAssistantDictationSDK.A0C = false;
        oculusAssistantDictationSDK.A02++;
        A05(oculusAssistantDictationSDK);
        List<C1T5> list = oculusAssistantDictationSDK.A09;
        oculusAssistantDictationSDK.A09 = AnonymousClass000.A0t();
        oculusAssistantDictationSDK.A0O = null;
        oculusAssistantDictationSDK.A0P = false;
        oculusAssistantDictationSDK.A08 = "";
        oculusAssistantDictationSDK.A05 = null;
        oculusAssistantDictationSDK.A06 = null;
        return new C27341Th(c27401Tn, list, c27401Tn != null);
    }

    private void A02() {
        Queue<Runnable> queue;
        do {
            ReentrantLock reentrantLock = this.A0M;
            if (reentrantLock.isHeldByCurrentThread() || !reentrantLock.tryLock()) {
                return;
            }
            while (true) {
                try {
                    queue = this.A0J;
                    Runnable runnablePoll = queue.poll();
                    if (runnablePoll == null) {
                        break;
                    } else {
                        runnablePoll.run();
                    }
                } catch (Throwable th) {
                    reentrantLock.unlock();
                    throw th;
                }
            }
            reentrantLock.unlock();
        } while (!queue.isEmpty());
    }

    public static void A03(C1T4 c1t4, List<C1T5> list) {
        Iterator<C1T5> it = list.iterator();
        while (it.hasNext()) {
            c1t4.A03(it.next());
        }
    }

    public static void A04(final C27341Th c27341Th, final OculusAssistantDictationSDK oculusAssistantDictationSDK) {
        oculusAssistantDictationSDK.A0J.add(new Runnable() { // from class: X.1TU
            public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda11";

            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantDictationSDK oculusAssistantDictationSDK2 = oculusAssistantDictationSDK;
                C27341Th c27341Th2 = c27341Th;
                C27401Tn c27401Tn = c27341Th2.A00;
                if (c27401Tn != null) {
                    C1T4 c1t4 = c27401Tn.A03;
                    boolean z = c27341Th2.A02;
                    if (z) {
                        c1t4.A00.removeCallbacksAndMessages(null);
                    }
                    OculusAssistantDictationSDK.A03(c1t4, c27341Th2.A01);
                    if (z) {
                        Object obj = oculusAssistantDictationSDK2.A0H;
                        synchronized (obj) {
                            if (c27401Tn.A01) {
                                return;
                            }
                            try {
                                oculusAssistantDictationSDK2.A0F.unbindService(c1t4);
                                synchronized (obj) {
                                    c27401Tn.A01 = true;
                                }
                            } catch (IllegalArgumentException e) {
                                Log.w("OCAssistantDictationSDK", "shutdown unbindService: connection not registered", e);
                            }
                        }
                    }
                }
            }
        });
        oculusAssistantDictationSDK.A02();
    }

    public static void A05(OculusAssistantDictationSDK oculusAssistantDictationSDK) {
        synchronized (oculusAssistantDictationSDK.A0H) {
            oculusAssistantDictationSDK.A04++;
            Runnable runnable = oculusAssistantDictationSDK.A0E;
            if (runnable != null) {
                oculusAssistantDictationSDK.A0G.removeCallbacks(runnable);
                oculusAssistantDictationSDK.A0E = null;
            }
        }
    }

    public static void A06(final OculusAssistantDictationSDK oculusAssistantDictationSDK) {
        synchronized (oculusAssistantDictationSDK.A0H) {
            Runnable runnable = oculusAssistantDictationSDK.A0E;
            if (runnable != null) {
                oculusAssistantDictationSDK.A0G.removeCallbacks(runnable);
            }
            final long j = oculusAssistantDictationSDK.A04 + 1;
            oculusAssistantDictationSDK.A04 = j;
            Runnable runnable2 = new Runnable() { // from class: X.1Tq
                public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda2";

                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.A0C(this.A01, "Reaching client timeout", j, -1L, false);
                }
            };
            oculusAssistantDictationSDK.A0E = runnable2;
            oculusAssistantDictationSDK.A0G.postDelayed(runnable2, 8000L);
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:12:0x001a
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public static void A07(final com.oculus.assistant.api.OculusAssistantDictationSDK r5, final long r6) {
        /*
            java.util.concurrent.Executor r1 = r5.A0K     // Catch: java.lang.RuntimeException -> Lb
            X.1Tf r0 = new X.1Tf     // Catch: java.lang.RuntimeException -> Lb
            r0.<init>()     // Catch: java.lang.RuntimeException -> Lb
            r1.execute(r0)     // Catch: java.lang.RuntimeException -> Lb
            return
        Lb:
            r4 = move-exception
            java.lang.Object r3 = r5.A0H
            monitor-enter(r3)
            long r1 = r5.A03     // Catch: java.lang.Throwable -> L1a
            int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
            if (r0 != 0) goto L18
            r0 = 0
            r5.A0C = r0     // Catch: java.lang.Throwable -> L1a
        L18:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L1a
            goto L1c
        L1a:
            r4 = move-exception
            goto L18
        L1c:
            throw r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.api.OculusAssistantDictationSDK.A07(com.oculus.assistant.api.OculusAssistantDictationSDK, long):void");
    }

    public static void A08(final OculusAssistantDictationSDK oculusAssistantDictationSDK, final long j) {
        synchronized (oculusAssistantDictationSDK.A0H) {
            if (A0E(oculusAssistantDictationSDK, j)) {
                if (oculusAssistantDictationSDK.A0D) {
                    final C1T4 c1t4 = oculusAssistantDictationSDK.A05;
                    c1t4.getClass();
                    final List<C1T5> list = oculusAssistantDictationSDK.A09;
                    oculusAssistantDictationSDK.A09 = AnonymousClass000.A0t();
                    final ArrayList arrayListA0t = AnonymousClass000.A0t();
                    arrayListA0t.add(new C1T5(oculusAssistantDictationSDK.new SessionSubscriber(C1VU.A00, j), "DictationPartialResponseMessage"));
                    arrayListA0t.add(new C1T5(oculusAssistantDictationSDK.new SessionSubscriber(C1VU.A01, j), "DictationFinalResponseMessage"));
                    arrayListA0t.add(new C1T5(oculusAssistantDictationSDK.new SessionSubscriber(C1VU.A0C, j), "DictationStateMessage"));
                    arrayListA0t.add(new C1T5(oculusAssistantDictationSDK.new SessionSubscriber(C1VU.A0N, j), "DictationMicVolumeMessage"));
                    arrayListA0t.add(new C1T5(oculusAssistantDictationSDK.new SessionSubscriber(C1VU.A0W, j), "DictationErrorMessage"));
                    oculusAssistantDictationSDK.A00 = 0;
                    oculusAssistantDictationSDK.A09 = arrayListA0t;
                    final Bundle bundleA0J = AnonymousClass000.A0J();
                    C27311Te c27311Te = oculusAssistantDictationSDK.A0N;
                    Bundle bundleA0J2 = AnonymousClass000.A0J();
                    bundleA0J2.putBoolean("on_device_only_processing", false);
                    bundleA0J2.putBoolean("multiphrase", c27311Te.A08);
                    bundleA0J2.putBoolean("nonspeech_timeout_enabled", true);
                    bundleA0J2.putInt("nonspeech_timeout_ms", c27311Te.A01);
                    bundleA0J2.putString("service_name", c27311Te.A07);
                    bundleA0J2.putString("scenario", c27311Te.A06);
                    bundleA0J2.putString("input_type", c27311Te.A02);
                    bundleA0J2.putInt("interaction_timeout_seconds", c27311Te.A00);
                    bundleA0J2.putString("request_purpose", c27311Te.A05);
                    bundleA0J2.putString("recording_surface", c27311Te.A04);
                    bundleA0J2.putString("language_tag", c27311Te.A03);
                    bundleA0J.putBundle("configuration", bundleA0J2);
                    oculusAssistantDictationSDK.A0J.add(new Runnable() { // from class: X.1TT
                        public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda8";

                        /* JADX WARN: Removed duplicated region for block: B:10:0x001f A[Catch: all -> 0x0084, TryCatch #1 {, blocks: (B:4:0x000f, B:6:0x0016, B:8:0x001a, B:17:0x0038, B:10:0x001f, B:12:0x0026, B:14:0x002a, B:16:0x002e), top: B:51:0x000f }] */
                        @Override // java.lang.Runnable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void run() {
                            /*
                                r12 = this;
                                com.oculus.assistant.api.OculusAssistantDictationSDK r8 = r3
                                long r4 = r6
                                X.1T4 r7 = r2
                                java.util.List r10 = r4
                                java.util.List r6 = r5
                                android.os.Bundle r3 = r1
                                java.lang.Object r2 = r8.A0H
                                monitor-enter(r2)
                                boolean r0 = com.oculus.assistant.api.OculusAssistantDictationSDK.A0E(r8, r4)     // Catch: java.lang.Throwable -> L84
                                r11 = 1
                                if (r0 == 0) goto L1f
                                boolean r0 = r8.A0D     // Catch: java.lang.Throwable -> L84
                                if (r0 == 0) goto L1f
                                X.1T4 r0 = r8.A05     // Catch: java.lang.Throwable -> L84
                                r9 = 1
                                if (r0 == r7) goto L38
                            L1f:
                                r9 = 0
                                boolean r0 = com.oculus.assistant.api.OculusAssistantDictationSDK.A0E(r8, r4)     // Catch: java.lang.Throwable -> L84
                                if (r0 == 0) goto L38
                                boolean r0 = r8.A0D     // Catch: java.lang.Throwable -> L84
                                if (r0 != 0) goto L38
                                X.1T4 r0 = r8.A05     // Catch: java.lang.Throwable -> L84
                                if (r0 != r7) goto L38
                                java.util.List<java.lang.Runnable> r1 = r8.A0I     // Catch: java.lang.Throwable -> L84
                                X.1Tt r0 = new X.1Tt     // Catch: java.lang.Throwable -> L84
                                r0.<init>()     // Catch: java.lang.Throwable -> L84
                                r1.add(r0)     // Catch: java.lang.Throwable -> L84
                            L38:
                                monitor-exit(r2)     // Catch: java.lang.Throwable -> L84
                                com.oculus.assistant.api.OculusAssistantDictationSDK.A03(r7, r10)
                                if (r9 == 0) goto L83
                                java.util.Iterator r1 = r6.iterator()
                            L42:
                                boolean r0 = r1.hasNext()
                                if (r0 == 0) goto L52
                                java.lang.Object r0 = r1.next()
                                X.1T5 r0 = (X.C1T5) r0
                                r7.A02(r0)
                                goto L42
                            L52:
                                monitor-enter(r2)
                                boolean r0 = com.oculus.assistant.api.OculusAssistantDictationSDK.A0E(r8, r4)     // Catch: java.lang.Throwable -> L80
                                if (r0 == 0) goto L73
                                boolean r0 = r8.A0D     // Catch: java.lang.Throwable -> L80
                                if (r0 == 0) goto L73
                                X.1T4 r0 = r8.A05     // Catch: java.lang.Throwable -> L80
                                if (r0 != r7) goto L73
                                r11 = 0
                                java.lang.Integer r1 = r8.A07     // Catch: java.lang.Throwable -> L80
                                java.lang.Integer r0 = X.C1VU.A0N     // Catch: java.lang.Throwable -> L80
                                if (r1 == r0) goto L73
                                java.lang.Integer r0 = X.C1VU.A0W     // Catch: java.lang.Throwable -> L80
                                if (r1 == r0) goto L73
                                java.lang.Integer r0 = X.C1VU.A01     // Catch: java.lang.Throwable -> L80
                                r8.A07 = r0     // Catch: java.lang.Throwable -> L80
                                com.oculus.assistant.api.OculusAssistantDictationSDK.A06(r8)     // Catch: java.lang.Throwable -> L80
                            L73:
                                monitor-exit(r2)     // Catch: java.lang.Throwable -> L80
                                if (r11 == 0) goto L7a
                                com.oculus.assistant.api.OculusAssistantDictationSDK.A03(r7, r6)
                                return
                            L7a:
                                java.lang.String r0 = "StartDictationMessage"
                                r7.A04(r0, r3)
                                return
                            L80:
                                r0 = move-exception
                                monitor-exit(r2)     // Catch: java.lang.Throwable -> L80
                                throw r0
                            L83:
                                return
                            L84:
                                r0 = move-exception
                                monitor-exit(r2)     // Catch: java.lang.Throwable -> L84
                                throw r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C1TT.run():void");
                        }
                    });
                    oculusAssistantDictationSDK.A02();
                    return;
                }
                oculusAssistantDictationSDK.A0I.add(new Runnable() { // from class: X.1Tu
                    public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda7";

                    @Override // java.lang.Runnable
                    public final void run() {
                        OculusAssistantDictationSDK.A08(this.A01, j);
                    }
                });
            }
        }
    }

    public static void A09(OculusAssistantDictationSDK oculusAssistantDictationSDK, Runnable runnable) {
        C27401Tn c27401Tn;
        long j;
        boolean z;
        Object obj = oculusAssistantDictationSDK.A0H;
        synchronized (obj) {
            c27401Tn = null;
            if (!oculusAssistantDictationSDK.A0D || oculusAssistantDictationSDK.A0C || !oculusAssistantDictationSDK.A0I.isEmpty()) {
                oculusAssistantDictationSDK.A0I.add(runnable);
                if (!oculusAssistantDictationSDK.A0D || oculusAssistantDictationSDK.A0C) {
                    runnable = null;
                } else {
                    oculusAssistantDictationSDK.A0C = true;
                    j = oculusAssistantDictationSDK.A03 + 1;
                    oculusAssistantDictationSDK.A03 = j;
                    runnable = null;
                    if (!oculusAssistantDictationSDK.A0D && !oculusAssistantDictationSDK.A0B) {
                        oculusAssistantDictationSDK.A0B = true;
                        long j2 = oculusAssistantDictationSDK.A01 + 1;
                        oculusAssistantDictationSDK.A01 = j2;
                        C1TS c1ts = new C1TS(oculusAssistantDictationSDK, j2);
                        oculusAssistantDictationSDK.A05 = c1ts;
                        c27401Tn = new C27401Tn(c1ts, j2);
                        oculusAssistantDictationSDK.A06 = c27401Tn;
                    }
                }
            }
            j = -1;
            if (!oculusAssistantDictationSDK.A0D) {
                oculusAssistantDictationSDK.A0B = true;
                long j22 = oculusAssistantDictationSDK.A01 + 1;
                oculusAssistantDictationSDK.A01 = j22;
                C1TS c1ts2 = new C1TS(oculusAssistantDictationSDK, j22);
                oculusAssistantDictationSDK.A05 = c1ts2;
                c27401Tn = new C27401Tn(c1ts2, j22);
                oculusAssistantDictationSDK.A06 = c27401Tn;
            }
        }
        if (c27401Tn != null) {
            try {
                AbstractC27251Sy.A00(oculusAssistantDictationSDK.A0F, c27401Tn.A03);
            } catch (IllegalStateException | SecurityException e) {
                Log.w("OCAssistantDictationSDK", "bindService failed", e);
                c27401Tn.A03.A01(null, "BindFailed");
            }
            synchronized (obj) {
                if (c27401Tn.A00) {
                    z = true;
                    if (c27401Tn.A01) {
                    }
                }
                z = false;
            }
            if (z) {
                A04(new C27341Th(c27401Tn, AnonymousClass000.A0t(), true), oculusAssistantDictationSDK);
            }
        }
        if (j != -1) {
            A07(oculusAssistantDictationSDK, j);
        }
        if (runnable != null) {
            runnable.run();
        }
    }

    public static void A0A(final OculusAssistantDictationSDK oculusAssistantDictationSDK, final String str) {
        synchronized (oculusAssistantDictationSDK.A0H) {
            AtomicBoolean atomicBoolean = oculusAssistantDictationSDK.A0L;
            if (atomicBoolean.get() && oculusAssistantDictationSDK.A0A) {
                return;
            }
            final long j = oculusAssistantDictationSDK.A02;
            if (atomicBoolean.get() || oculusAssistantDictationSDK.A0O != null || oculusAssistantDictationSDK.A0P) {
                A06(oculusAssistantDictationSDK);
                oculusAssistantDictationSDK.A07 = C1VU.A0N;
            }
            A09(oculusAssistantDictationSDK, new Runnable() { // from class: X.1Tr
                public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda3";

                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.A0B(this.A01, str, j);
                }
            });
        }
    }

    public static void A0B(final OculusAssistantDictationSDK oculusAssistantDictationSDK, final String str, final long j) {
        final Bundle bundleA0J = AnonymousClass000.A0J();
        synchronized (oculusAssistantDictationSDK.A0H) {
            AtomicBoolean atomicBoolean = oculusAssistantDictationSDK.A0L;
            if ((!atomicBoolean.get() || !oculusAssistantDictationSDK.A0A) && oculusAssistantDictationSDK.A02 == j) {
                if (oculusAssistantDictationSDK.A0D) {
                    final C1T4 c1t4 = oculusAssistantDictationSDK.A05;
                    c1t4.getClass();
                    final boolean z = atomicBoolean.get();
                    final long j2 = oculusAssistantDictationSDK.A02;
                    final long j3 = oculusAssistantDictationSDK.A01;
                    oculusAssistantDictationSDK.A07 = C1VU.A0W;
                    if (str != null) {
                        bundleA0J.putString("stop_reason", str);
                    }
                    oculusAssistantDictationSDK.A0J.add(new Runnable() { // from class: X.1TV
                        public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda5";

                        @Override // java.lang.Runnable
                        public final void run() {
                            boolean z2;
                            C27341Th c27341ThA01;
                            final OculusAssistantDictationSDK oculusAssistantDictationSDK2 = oculusAssistantDictationSDK;
                            long j4 = j2;
                            C1T4 c1t42 = c1t4;
                            long j5 = j3;
                            final String str2 = str;
                            final long j6 = j;
                            Bundle bundle = bundleA0J;
                            boolean z3 = z;
                            Object obj = oculusAssistantDictationSDK2.A0H;
                            synchronized (obj) {
                                AtomicBoolean atomicBoolean2 = oculusAssistantDictationSDK2.A0L;
                                if (!(atomicBoolean2.get() && oculusAssistantDictationSDK2.A0A) && oculusAssistantDictationSDK2.A02 == j4 && oculusAssistantDictationSDK2.A0D && oculusAssistantDictationSDK2.A05 == c1t42) {
                                    z2 = true;
                                    if (oculusAssistantDictationSDK2.A01 != j5) {
                                        z2 = false;
                                        if ((atomicBoolean2.get() || !oculusAssistantDictationSDK2.A0A) && oculusAssistantDictationSDK2.A02 == j4 && !oculusAssistantDictationSDK2.A0D && oculusAssistantDictationSDK2.A05 == c1t42 && oculusAssistantDictationSDK2.A01 == j5) {
                                            oculusAssistantDictationSDK2.A0I.add(new Runnable() { // from class: X.1Tp
                                                public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda13";

                                                @Override // java.lang.Runnable
                                                public final void run() {
                                                    OculusAssistantDictationSDK.A0B(oculusAssistantDictationSDK2, str2, j6);
                                                }
                                            });
                                        }
                                    }
                                } else {
                                    z2 = false;
                                    if (atomicBoolean2.get()) {
                                        oculusAssistantDictationSDK2.A0I.add(new Runnable() { // from class: X.1Tp
                                            public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda13";

                                            @Override // java.lang.Runnable
                                            public final void run() {
                                                OculusAssistantDictationSDK.A0B(oculusAssistantDictationSDK2, str2, j6);
                                            }
                                        });
                                    } else {
                                        oculusAssistantDictationSDK2.A0I.add(new Runnable() { // from class: X.1Tp
                                            public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda13";

                                            @Override // java.lang.Runnable
                                            public final void run() {
                                                OculusAssistantDictationSDK.A0B(oculusAssistantDictationSDK2, str2, j6);
                                            }
                                        });
                                    }
                                }
                            }
                            if (z2) {
                                c1t42.A04("StopDictationMessage", bundle);
                                synchronized (obj) {
                                    if (oculusAssistantDictationSDK2.A05 != c1t42 || oculusAssistantDictationSDK2.A01 != j5 || oculusAssistantDictationSDK2.A02 != j4) {
                                        c27341ThA01 = null;
                                    } else if (z3) {
                                        c27341ThA01 = OculusAssistantDictationSDK.A01(oculusAssistantDictationSDK2);
                                    } else {
                                        if (OculusAssistantDictationSDK.A0E(oculusAssistantDictationSDK2, j4)) {
                                            OculusAssistantDictationSDK.A06(oculusAssistantDictationSDK2);
                                        }
                                        c27341ThA01 = null;
                                    }
                                }
                                if (c27341ThA01 != null) {
                                    OculusAssistantDictationSDK.A04(c27341ThA01, oculusAssistantDictationSDK2);
                                }
                            }
                        }
                    });
                    oculusAssistantDictationSDK.A02();
                    return;
                }
                oculusAssistantDictationSDK.A0I.add(new Runnable() { // from class: X.1Ts
                    public static final String __redex_internal_original_name = "OculusAssistantDictationSDK$$ExternalSyntheticLambda4";

                    @Override // java.lang.Runnable
                    public final void run() {
                        OculusAssistantDictationSDK.A0B(this.A01, str, j);
                    }
                });
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0C(com.oculus.assistant.api.OculusAssistantDictationSDK r7, final java.lang.String r8, long r9, long r11, boolean r13) {
        /*
            java.lang.String r2 = "Failing dictation interaction: "
            java.lang.Object r4 = r7.A0H
            monitor-enter(r4)
            r5 = -1
            int r0 = (r9 > r5 ? 1 : (r9 == r5 ? 0 : -1))
            if (r0 == 0) goto L12
            long r0 = r7.A04     // Catch: java.lang.Throwable -> L71
            int r3 = (r9 > r0 ? 1 : (r9 == r0 ? 0 : -1))
            if (r3 == 0) goto L12
            goto L1c
        L12:
            int r0 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            if (r0 == 0) goto L1e
            long r0 = r7.A01     // Catch: java.lang.Throwable -> L71
            int r3 = (r11 > r0 ? 1 : (r11 == r0 ? 0 : -1))
            if (r3 == 0) goto L1e
        L1c:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L71
            return
        L1e:
            java.util.concurrent.atomic.AtomicBoolean r1 = r7.A0L     // Catch: java.lang.Throwable -> L71
            r6 = 1
            r0 = 0
            boolean r5 = r1.compareAndSet(r0, r6)     // Catch: java.lang.Throwable -> L71
            java.lang.Integer r3 = r7.A07     // Catch: java.lang.Throwable -> L71
            java.lang.Integer r0 = X.C1VU.A00     // Catch: java.lang.Throwable -> L71
            boolean r1 = X.AnonymousClass000.A1X(r3, r0)
            if (r5 == 0) goto L39
            if (r13 != 0) goto L37
            java.lang.Integer r0 = X.C1VU.A0C     // Catch: java.lang.Throwable -> L71
            if (r3 != r0) goto L37
            r6 = 0
        L37:
            r7.A0A = r1     // Catch: java.lang.Throwable -> L71
        L39:
            java.lang.String r0 = "OCAssistantDictationSDK"
            X.AbstractC10410d4.A0f(r2, r8, r0)     // Catch: java.lang.Throwable -> L71
            X.1TC r3 = r7.A0O     // Catch: java.lang.Throwable -> L71
            boolean r0 = r7.A0P     // Catch: java.lang.Throwable -> L71
            if (r6 == 0) goto L4a
            X.1Th r2 = A01(r7)     // Catch: java.lang.Throwable -> L71
        L48:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L71
            goto L4f
        L4a:
            X.1Th r2 = A00(r7)     // Catch: java.lang.Throwable -> L71
            goto L48
        L4f:
            if (r5 == 0) goto L6d
            if (r0 == 0) goto L59
            java.lang.String r0 = ""
            nativeOnClientError(r0, r8)     // Catch: java.lang.Throwable -> L68
            goto L6d
        L59:
            if (r3 == 0) goto L6d
            X.1TO r0 = r3.A00     // Catch: java.lang.Throwable -> L68
            android.os.Handler r1 = r0.A08     // Catch: java.lang.Throwable -> L68
            X.1T9 r0 = new X.1T9     // Catch: java.lang.Throwable -> L68
            r0.<init>()     // Catch: java.lang.Throwable -> L68
            r1.post(r0)     // Catch: java.lang.Throwable -> L68
            goto L6d
        L68:
            r0 = move-exception
            A04(r2, r7)
            throw r0
        L6d:
            A04(r2, r7)
            return
        L71:
            r0 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L71
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.api.OculusAssistantDictationSDK.A0C(com.oculus.assistant.api.OculusAssistantDictationSDK, java.lang.String, long, long, boolean):void");
    }

    public static boolean A0D(C1T4 c1t4, OculusAssistantDictationSDK oculusAssistantDictationSDK, long j) {
        C27401Tn c27401Tn = oculusAssistantDictationSDK.A06;
        return c27401Tn != null && !c27401Tn.A00 && c27401Tn.A03 == c1t4 && c27401Tn.A02 == j && oculusAssistantDictationSDK.A05 == c1t4 && oculusAssistantDictationSDK.A01 == j;
    }

    public static boolean A0E(OculusAssistantDictationSDK oculusAssistantDictationSDK, long j) {
        if (j != oculusAssistantDictationSDK.A02 || oculusAssistantDictationSDK.A0L.get()) {
            return false;
        }
        return oculusAssistantDictationSDK.A0O != null || oculusAssistantDictationSDK.A0P;
    }

    public static native void nativeOnClientError(String str, String str2);

    public static native void nativeOnError(String str, String str2, String str3);

    public static native void nativeOnFinalTranscription(String str, String str2);

    public static native void nativeOnMicAudioLevel(String str, int i);

    public static native void nativeOnPartialTranscription(String str, String str2);

    public static native void nativeOnStart(String str);

    public static native void nativeOnStopped(String str);
}
