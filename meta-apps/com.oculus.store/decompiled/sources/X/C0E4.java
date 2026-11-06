package X;

import android.os.RemoteException;
import android.os.SystemClock;
import android.os.Trace;
import android.view.Surface;
import com.facebook.debug.tracer.Tracer;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.ListIterator;
import java.util.TreeMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0E4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E4 {
    public int A00;
    public int A01;
    public long A04;
    public long A05;
    public Surface A06;
    public C010204r A07;
    public C07N A08;
    public String A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public volatile Surface A0E;
    public volatile boolean A0F;
    public volatile boolean A0G;
    public final /* synthetic */ C0E3 A0H;
    public String A09 = "";
    public int A03 = -1;
    public int A02 = -1;

    public C0E4(C0E3 c0e3) {
        this.A0H = c0e3;
    }

    public static C07N A00(C0E4 c0e4) throws RemoteException {
        C07N c07n = c0e4.A08;
        if (c07n != null) {
            return c07n;
        }
        throw new RemoteException("No service api available");
    }

    public static void A01(C0E4 c0e4) {
        boolean z;
        boolean zCompareAndSet;
        String str;
        C0E3 c0e3 = c0e4.A0H;
        AtomicInteger atomicInteger = C0E3.A0k;
        C03520Ey c03520Ey = c0e3.A03;
        C07N c07n = c03520Ey.A00;
        if (c07n == null) {
            c07n = c03520Ey.A01.A00;
            c03520Ey.A00 = c07n;
        }
        c0e4.A08 = c07n;
        if (c0e4.A07 != null) {
            try {
                long jA08 = c07n.A08(C03I.IN_PLAY, c0e4.A07, c0e3.A04, c0e3.A0Y);
                if (jA08 != c0e3.A0Y) {
                    c0e4.A06 = null;
                }
                c0e3.A0Y = jA08;
                long[] jArr = c0e3.A0U;
                jArr[1] = jArr[0];
                jArr[0] = c0e3.A0Y;
            } catch (IllegalStateException | NullPointerException e) {
                String string = "Error occurs while creating player";
                if (c0e3.A05.enableLogExceptionMessageOnError) {
                    StringBuilder sb = new StringBuilder("Error occurs while creating player with exception ");
                    sb.append(e);
                    string = sb.toString();
                }
                C0E3.A07(c0e3, EnumC001800q.A0X, EnumC001900r.A0X, string, c0e4.A07.A05, e);
                c0e3.A0Y = 0L;
                throw new RemoteException(AbstractC10410d4.A0G("Failed ensure service player, ", e.getMessage()));
            }
        }
        C07N c07n2 = c0e4.A08;
        if (c07n2 != null) {
            if (c0e4.A0E != null && c0e4.A0E != c0e4.A06) {
                if (c07n2.A0D(c0e4.A0E, null, c0e4.A03, c0e4.A02, c0e3.A0Y)) {
                    c0e4.A06 = c0e4.A0E;
                }
            }
            C010204r c010204r = c0e4.A07;
            String str2 = c0e4.A09;
            if (c010204r != null) {
                if (c0e4.A04 > 0) {
                    if (c010204r.A03.A06()) {
                        c07n2.A0B(c0e3.A0Y, c0e4.A05);
                    } else {
                        long jIncrementAndGet = C0E3.A0l.incrementAndGet();
                        if (c07n2.A0E("", c0e3.A0Y, c0e4.A04, jIncrementAndGet, false, false)) {
                            c0e3.A0Z = c0e4.A04;
                            c0e3.A0a = jIncrementAndGet;
                            c0e3.A0b = SystemClock.elapsedRealtime();
                        } else {
                            c0e3.A0a = 0L;
                        }
                    }
                    c0e4.A04 = 0L;
                    c0e4.A05 = 0L;
                } else {
                    if (c0e4.A01 > 0) {
                        long jIncrementAndGet2 = C0E3.A0l.incrementAndGet();
                        if (c07n2.A0E("", c0e3.A0Y, c0e4.A01, jIncrementAndGet2, false, false)) {
                            c0e3.A0Z = c0e4.A01;
                            c0e3.A0a = jIncrementAndGet2;
                            c0e3.A0b = SystemClock.elapsedRealtime();
                        } else {
                            c0e3.A0a = 0L;
                        }
                    }
                    if (c0e4.A00 > 0) {
                        c07n2.A0B(c0e3.A0Y, c0e4.A00);
                    }
                }
                float f = c0e3.A0X;
                long j = c0e3.A0Y;
                boolean z2 = true;
                boolean z3 = c0e4.A0D;
                if (!c0e3.A0g && !c010204r.A07) {
                    z2 = false;
                }
                Trace.beginSection("HeroManager.prepareAndMayPlay");
                try {
                    C00N.A02("id [%d]: prepareAndMayPlay, shouldPlay=%b, videoSource=%s", Long.valueOf(j), Boolean.valueOf(z3), c010204r.A03);
                    AnonymousClass004 anonymousClass004A00 = c07n2.A0d.A00(j);
                    if (anonymousClass004A00 != null) {
                        if (z3) {
                            zCompareAndSet = c07n2.A0T.compareAndSet(true, false);
                            z = true;
                        } else {
                            z = false;
                            zCompareAndSet = false;
                        }
                        Trace.beginSection("HeroServicePlayer.prepareAndMayPlay");
                        try {
                            anonymousClass004A00.A1C(f);
                            anonymousClass004A00.A1E(c010204r);
                            anonymousClass004A00.A1I(z2);
                            if (z) {
                                anonymousClass004A00.A1D(-1L, zCompareAndSet);
                            } else {
                                anonymousClass004A00.A1H(false);
                            }
                            Trace.endSection();
                            C019708v c019708v = c010204r.A03;
                            if (c019708v != null && (str = c019708v.A0Q) != null) {
                                HeroPlayerSetting heroPlayerSetting = c07n2.A0M;
                                if (heroPlayerSetting.enableCancelPrefetchInQueuePrepare) {
                                    Trace.beginSection("HeroManager.cancelPrefetchForVideo");
                                    C00N.A02("cancelPrefetchForVideo %s, %b", str, false);
                                    C07H c07h = c07n2.A0B;
                                    if (c07h != null) {
                                        synchronized (c07h) {
                                            try {
                                                c07h.A00.remove(str);
                                            } catch (Throwable th) {
                                                throw th;
                                            }
                                        }
                                    }
                                    C0AK c0ak = (C0AK) c07n2.A0E;
                                    C12060fs.A0P(str, 0);
                                    Tracer.A01("UnifiedPrefetchManager.cancelPrefetchForVideo");
                                    try {
                                        C02610Bj c02610Bj = new C02610Bj(str);
                                        C0AM c0am = c0ak.A02;
                                        LinkedList linkedList = new LinkedList();
                                        LinkedList<C02640Bm> linkedList2 = c0am.A04;
                                        synchronized (linkedList2) {
                                            ListIterator<C02640Bm> listIterator = linkedList2.listIterator();
                                            C12060fs.A0L(listIterator);
                                            while (listIterator.hasNext()) {
                                                C02640Bm next = listIterator.next();
                                                C12060fs.A0L(next);
                                                C02640Bm c02640Bm = next;
                                                if (c02640Bm == null) {
                                                    throw new IllegalStateException("Required value was null.");
                                                }
                                                InterfaceC02630Bl interfaceC02630Bl = c02640Bm.A01;
                                                if (c02610Bj.equals(interfaceC02630Bl)) {
                                                    interfaceC02630Bl.AGZ("CANCELED_IN_HERO_PREPARE");
                                                    linkedList.add(interfaceC02630Bl);
                                                    listIterator.remove();
                                                }
                                            }
                                        }
                                        int size = linkedList.size();
                                        C016507j c016507j = c0ak.A07;
                                        if (c016507j != null) {
                                            c016507j.A00.A0L.A2M(new C02840Cg(str, "false", "CANCELED_IN_HERO_PREPARE", 0, size > 0));
                                        }
                                        if (c0ak.A08.enableCancelFollowupPrefetch) {
                                            synchronized (linkedList2) {
                                                Iterator<C02640Bm> it = c0am.A03.iterator();
                                                C12060fs.A0L(it);
                                                while (it.hasNext()) {
                                                    C02640Bm next2 = it.next();
                                                    C12060fs.A0L(next2);
                                                    InterfaceC02630Bl interfaceC02630Bl2 = next2.A01;
                                                    if (c02610Bj.equals(interfaceC02630Bl2)) {
                                                        interfaceC02630Bl2.ALg(false);
                                                    }
                                                }
                                            }
                                        }
                                        Tracer.A00();
                                    } catch (Throwable th2) {
                                        Tracer.A00();
                                        throw th2;
                                    }
                                }
                                if (heroPlayerSetting.enableBoostOngoingPrefetchPriorityPrepare) {
                                    c07n2.A0A(c010204r.A03.A0Q);
                                }
                            }
                        } finally {
                            Trace.endSection();
                        }
                    }
                    Trace.endSection();
                    if (c010204r.A03.A06() && !str2.isEmpty()) {
                        AnonymousClass004 anonymousClass004A002 = c07n2.A0d.A00(c0e3.A0Y);
                        if (anonymousClass004A002 != null) {
                            AnonymousClass004.A12(anonymousClass004A002.A0W.obtainMessage(79, str2), anonymousClass004A002);
                        }
                    }
                } catch (Throwable th3) {
                    throw th3;
                }
            }
        }
        c0e4.A0B = false;
    }

    public static void A02(C0E4 c0e4) {
        C019708v c019708v;
        C010204r c010204r = c0e4.A07;
        String.valueOf((c010204r == null || (c019708v = c010204r.A03) == null) ? null : c019708v.A0Q);
    }

    public static void A03(C0E4 c0e4) {
        C0E3 c0e3 = c0e4.A0H;
        AtomicInteger atomicInteger = C0E3.A0k;
        C05N c05n = c0e3.A05.gen;
        if (c05n == null || !c05n.use_lock_free_snapl_listener) {
            synchronized (c0e3.A0K) {
                C0F8 c0f8 = c0e3.A0c;
                if (c0f8 != null) {
                    c0e4.A09(c0f8);
                }
            }
        } else {
            C0F8 c0f82 = c0e3.A0c;
            if (c0f82 != null) {
                c0e4.A09(c0f82);
            }
        }
        try {
            try {
                if (AnonymousClass002.A1I((c0e3.A0Y > 0L ? 1 : (c0e3.A0Y == 0L ? 0 : -1)))) {
                    C07N c07nA00 = A00(c0e4);
                    long j = c0e3.A0Y;
                    Trace.beginSection("HeroManager.reset");
                    try {
                        C00N.A02("id [%d]: reset", Long.valueOf(j));
                        AnonymousClass004 anonymousClass004A00 = c07nA00.A0d.A00(j);
                        if (anonymousClass004A00 == null) {
                            Trace.endSection();
                            C0E3.A0A(c0e3, "When reset(), service player is noticed to be evicted earlier. Lazy recover at next play()", new Object[0]);
                            A08(c0e4, true);
                        } else {
                            anonymousClass004A00.A1A();
                            Trace.endSection();
                        }
                    } catch (Throwable th) {
                        Trace.endSection();
                        throw th;
                    }
                } else {
                    C0E3.A0A(c0e3, "Before reset(), service player was evicted. Lazy recover at next play()", new Object[0]);
                }
                c0e3.hashCode();
                A02(c0e4);
            } catch (RemoteException e) {
                C0E3.A09(c0e3, "Error occurs while pausing the video", e, new Object[0]);
            }
        } finally {
            A04(c0e4);
        }
    }

    public static void A04(C0E4 c0e4) {
        c0e4.A0D = false;
        c0e4.A0G = false;
        c0e4.A0F = false;
        c0e4.A01 = 0;
        c0e4.A00 = 0;
        c0e4.A07 = null;
        c0e4.A09 = "";
        c0e4.A0A = null;
        c0e4.A0C = false;
        C0E3 c0e3 = c0e4.A0H;
        AtomicInteger atomicInteger = C0E3.A0k;
        c0e3.A0W = 1.0f;
        c0e3.A0V = 1.0f;
        c0e4.A04 = 0L;
        c0e4.A05 = 0L;
        c0e3.A0a = 0L;
        c0e3.A0g = false;
        c0e3.A0S.set(new AnonymousClass005());
        c0e3.A0Q.set(C000900h.A0D);
        List<C0F3> list = c0e3.A0L;
        synchronized (list) {
            list.clear();
            c0e3.A00 = -1L;
        }
        c0e3.A0P.set("");
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x009d, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x00a1, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(X.C0E4 r10, float r11, float r12) {
        /*
            r6 = 1082130432(0x40800000, float:4.0)
            r4 = 0
            r5 = 1048576000(0x3e800000, float:0.25)
            int r0 = (r11 > r5 ? 1 : (r11 == r5 ? 0 : -1))
            if (r0 < 0) goto Ld
            int r0 = (r11 > r6 ? 1 : (r11 == r6 ? 0 : -1))
            if (r0 <= 0) goto L16
        Ld:
            X.0E3 r2 = r10.A0H
            java.lang.String r1 = "Trying to set playback speed with invalid value"
            java.lang.Object[] r0 = new java.lang.Object[r4]
            X.C0E3.A0A(r2, r1, r0)
        L16:
            X.0E3 r3 = r10.A0H
            float r0 = java.lang.Math.min(r6, r11)
            float r1 = java.lang.Math.max(r5, r0)
            java.util.concurrent.atomic.AtomicInteger r0 = X.C0E3.A0k
            r3.A0W = r1
            float r0 = java.lang.Math.min(r6, r12)
            float r8 = java.lang.Math.max(r5, r0)
            r3.A0V = r8
            long r1 = r3.A0Y     // Catch: android.os.RemoteException -> La2
            r5 = 0
            int r0 = (r1 > r5 ? 1 : (r1 == r5 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1I(r0)     // Catch: android.os.RemoteException -> La2
            if (r0 != 0) goto L42
            java.lang.String r1 = "Before setPlaybackSpeed(), service player was evicted. Lazy recover at next play()"
            java.lang.Object[] r0 = new java.lang.Object[r4]     // Catch: android.os.RemoteException -> La2
            X.C0E3.A0A(r3, r1, r0)     // Catch: android.os.RemoteException -> La2
            return
        L42:
            X.07N r9 = A00(r10)     // Catch: android.os.RemoteException -> La2
            long r1 = r3.A0Y     // Catch: android.os.RemoteException -> La2
            float r7 = r3.A0W     // Catch: android.os.RemoteException -> La2
            java.lang.String r0 = "HeroManager.setPlaybackSpeed"
            android.os.Trace.beginSection(r0)     // Catch: android.os.RemoteException -> La2
            java.lang.String r5 = "id [%d]: setPlaybackSpeed(speed, pitch)"
            java.lang.Long r0 = java.lang.Long.valueOf(r1)     // Catch: java.lang.Throwable -> L9d
            r6 = 1
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L9d
            X.C00N.A02(r5, r0)     // Catch: java.lang.Throwable -> L9d
            X.039 r0 = r9.A0d     // Catch: java.lang.Throwable -> L9d
            X.004 r5 = r0.A00(r1)     // Catch: java.lang.Throwable -> L9d
            if (r5 != 0) goto L73
            android.os.Trace.endSection()     // Catch: android.os.RemoteException -> La2
            java.lang.String r1 = "When setPlaybackSpeed(), service player is noticed to be evicted earlier. Lazy recover at next play()"
            java.lang.Object[] r0 = new java.lang.Object[r4]     // Catch: android.os.RemoteException -> La2
            X.C0E3.A0A(r3, r1, r0)     // Catch: android.os.RemoteException -> La2
            A08(r10, r6)     // Catch: android.os.RemoteException -> La2
            return
        L73:
            java.lang.String r0 = "HeroServicePlayer.setPlaybackSpeed"
            android.os.Trace.beginSection(r0)     // Catch: java.lang.Throwable -> L9d
            java.lang.String r1 = "Set playback speed and pitch"
            java.lang.Object[] r0 = new java.lang.Object[r4]     // Catch: java.lang.Throwable -> L98
            X.AnonymousClass004.A0k(r5, r1, r0)     // Catch: java.lang.Throwable -> L98
            android.os.Handler r2 = r5.A0W     // Catch: java.lang.Throwable -> L98
            r0 = 2
            float[] r1 = new float[r0]     // Catch: java.lang.Throwable -> L98
            r1[r4] = r7     // Catch: java.lang.Throwable -> L98
            r1[r6] = r8     // Catch: java.lang.Throwable -> L98
            r0 = 27
            android.os.Message r0 = r2.obtainMessage(r0, r1)     // Catch: java.lang.Throwable -> L98
            X.AnonymousClass004.A12(r0, r5)     // Catch: java.lang.Throwable -> L98
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L9d
            android.os.Trace.endSection()     // Catch: android.os.RemoteException -> La2
            return
        L98:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: java.lang.Throwable -> L9d
            throw r0     // Catch: java.lang.Throwable -> L9d
        L9d:
            r0 = move-exception
            android.os.Trace.endSection()     // Catch: android.os.RemoteException -> La2
            throw r0     // Catch: android.os.RemoteException -> La2
        La2:
            r2 = move-exception
            java.lang.String r1 = "Error occurs while setting playback speed"
            java.lang.Object[] r0 = new java.lang.Object[r4]
            X.C0E3.A09(r3, r1, r2, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0E4.A05(X.0E4, float, float):void");
    }

    public static void A06(C0E4 c0e4, C000900h c000900h, C000900h c000900h2) {
        C0E3 c0e3 = c0e4.A0H;
        AtomicInteger atomicInteger = C0E3.A0k;
        TreeMap<Long, Integer> treeMap = c0e3.A0M;
        if (treeMap.isEmpty() || c000900h == null || c000900h2.A00 != c000900h.A00) {
            AnonymousClass001.A1D(Long.valueOf(c000900h2.A09), treeMap, c000900h2.A00);
        }
    }

    public static void A07(C0E4 c0e4, AnonymousClass005 anonymousClass005) {
        boolean z;
        C0E3 c0e3 = c0e4.A0H;
        AtomicInteger atomicInteger = C0E3.A0k;
        AtomicReference<AnonymousClass005> atomicReference = c0e3.A0S;
        synchronized (atomicReference) {
            AnonymousClass005 anonymousClass0052 = atomicReference.get();
            if (anonymousClass0052 == null || anonymousClass0052.A0O <= anonymousClass005.A0O) {
                atomicReference.set(anonymousClass005);
                if (c0e3.A05.gen.enable_sync_player_state_api) {
                    c0e3.A0E.A02();
                }
                if (anonymousClass005.A0I >= c0e3.A0a) {
                    z = anonymousClass005.A0n ? false : true;
                }
                c0e3.A0h = z;
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:5:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A08(X.C0E4 r8, boolean r9) {
        /*
            X.0E3 r3 = r8.A0H
            r1 = 0
            java.util.concurrent.atomic.AtomicInteger r0 = X.C0E3.A0k
            r3.A0a = r1
            long[] r4 = r3.A0U
            r0 = 1
            r4[r0] = r1
            r7 = 0
            r4[r7] = r1
            boolean r5 = r8.A0G
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r6 = r3.A05
            X.05N r4 = r6.gen
            boolean r0 = r4.eager_player_recover_when_evicted
            if (r0 == 0) goto L1f
            if (r5 == 0) goto L1f
        L1c:
            if (r9 == 0) goto L3a
            goto L36
        L1f:
            boolean r0 = r4.eager_recover_player_while_playing
            if (r0 == 0) goto L3a
            java.util.concurrent.atomic.AtomicReference<X.005> r4 = r3.A0S
            java.lang.Object r0 = r4.get()
            if (r0 == 0) goto L3a
            java.lang.Object r0 = r4.get()
            X.005 r0 = (X.AnonymousClass005) r0
            boolean r0 = r0.A0n
            if (r0 == 0) goto L3a
            goto L1c
        L36:
            A01(r8)     // Catch: android.os.RemoteException -> L7a
            return
        L3a:
            boolean r0 = r6.enableEvictedReleaseCallback
            if (r0 == 0) goto L45
            if (r9 == 0) goto L45
            X.0E6 r0 = r3.A0G
            r0.AEc()
        L45:
            long r4 = r3.A0Y
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1I(r0)
            if (r0 == 0) goto L82
            r3.A0Y = r1
            r0 = 0
            r8.A06 = r0
            java.util.concurrent.atomic.AtomicReference<X.005> r0 = r3.A0S
            java.lang.Object r0 = r0.get()
            X.005 r0 = (X.AnonymousClass005) r0
            if (r9 == 0) goto L73
            if (r0 == 0) goto L73
            boolean r0 = r0.A0n
            if (r0 == 0) goto L73
            X.05N r0 = r6.gen
            boolean r0 = r0.enable_evicted_while_playing_logging
            if (r0 == 0) goto L73
            X.00r r2 = X.EnumC001900r.A0a
            X.00q r1 = X.EnumC001800q.A1Q
            java.lang.String r0 = "evicted while playing"
            X.C0E3.A05(r3, r1, r2, r0)
        L73:
            r3.hashCode()
            A02(r8)
            return
        L7a:
            r2 = move-exception
            java.lang.Object[] r1 = new java.lang.Object[r7]
            java.lang.String r0 = "Error occurs while ensureAndRecoverServicePlayer in handleServicePlayerRelease"
            X.C0E3.A09(r3, r0, r2, r1)
        L82:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0E4.A08(X.0E4, boolean):void");
    }

    private final /* synthetic */ void A09(C0F8 c0f8) {
        long jA0D = this.A0H.A0D();
        c0f8.A0C.A00();
        String strA03 = c0f8.A08;
        if (strA03 == null) {
            strA03 = C0F8.A03(c0f8);
        }
        C0F9 c0f9 = c0f8.A0E;
        C0F9.A00(C0FE.A0N, c0f9, strA03);
        C0F9.A01(c0f9, strA03);
        c0f8.A08 = null;
        String str = c0f8.A0F.mEnableResetEvent ? "reset" : "requested_pause";
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        C03640Fn c03640FnA02 = C0F8.A02(c0f8, strA03);
        if (c03640FnA02 != null) {
            c03640FnA02.A02(null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, str, strA03, null, null, null, null, null, null, null, jA0D, c0f8.A03, jElapsedRealtime, false);
        }
    }
}
