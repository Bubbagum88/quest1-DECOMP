package X;

import android.os.SystemClock;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.lang.ref.WeakReference;
import java.util.Collection;
import java.util.Deque;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.TreeMap;
import java.util.concurrent.Callable;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.01c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002801c implements C0CB {
    public static WeakReference<C004802b> A0i;
    public double A00;
    public float A01;
    public int A02;
    public int A03;
    public int A04;
    public long A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public long A0C;
    public long A0D;
    public long A0E;
    public long A0F;
    public long A0G;
    public InterfaceC03180Dq A0H;
    public C000900h A0I;
    public AnonymousClass005 A0J;
    public AnonymousClass010 A0K;
    public boolean A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public boolean A0P;
    public boolean A0Q;
    public final float A0R;
    public final C0KQ A0S;
    public final C003401i A0T;
    public final C03X A0U;
    public final C010204r A0V;
    public final C002901d A0W;
    public final C00Z A0X;
    public final C003201g A0Y;
    public final C04R A0Z;
    public final HeroPlayerSetting A0a;
    public final Deque<Long> A0b;
    public final TreeMap<Long, Integer> A0c;
    public final AtomicReference<C01Z> A0d;
    public final AnonymousClass018 A0e;
    public final AnonymousClass058 A0f;
    public final boolean A0g;
    public volatile boolean A0h;

    /* JADX WARN: Removed duplicated region for block: B:10:0x00a3  */
    /* JADX WARN: Type inference failed for: r0v13, types: [X.01u] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C002801c(X.C0KQ r13, X.C003401i r14, X.C03X r15, X.AnonymousClass018 r16, X.C010204r r17, X.AnonymousClass058 r18, X.C004802b r19, X.C003201g r20, X.C04R r21, com.facebook.video.heroplayer.setting.HeroPlayerSetting r22) {
        /*
            Method dump skipped, instructions count: 277
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C002801c.<init>(X.0KQ, X.01i, X.03X, X.018, X.04r, X.058, X.02b, X.01g, X.04R, com.facebook.video.heroplayer.setting.HeroPlayerSetting):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(X.EnumC003601k r8, X.C002801c r9, java.lang.Integer r10) {
        /*
            X.01d r7 = r9.A0W
            long r5 = android.os.SystemClock.elapsedRealtime()
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r7.A03
            boolean r0 = r0.enableSuspensionAfterBroadcasterStall
            r3 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            if (r0 == 0) goto L27
            long r1 = r7.A00
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 == 0) goto L27
            long r5 = r5 - r1
            r1 = 3600000(0x36ee80, double:1.7786363E-317)
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 >= 0) goto L27
            r3 = -1
        L21:
            r0 = 1
        L22:
            X.C0PR.A03(r0)
            int r0 = (int) r3
            return r0
        L27:
            java.util.Map<X.01k, java.util.List<X.01o>> r0 = r7.A06
            java.util.List r0 = X.AnonymousClass001.A0v(r8, r0)
            if (r0 == 0) goto L54
            java.util.Iterator r2 = r0.iterator()
        L33:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L54
            java.lang.Object r1 = r2.next()
            X.01o r1 = (X.C003901o) r1
            java.lang.Integer r0 = r1.A02
            boolean r0 = r0.equals(r10)
            if (r0 == 0) goto L33
            int r0 = r1.A00
            long r3 = (long) r0
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L54
            goto L21
        L54:
            r0 = 0
            goto L22
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C002801c.A00(X.01k, X.01c, java.lang.Integer):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:134:0x01fa A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0297  */
    /* JADX WARN: Removed duplicated region for block: B:238:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00ff  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0129  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.AnonymousClass005 r33, X.EnumC003601k r34, X.C002801c r35, int r36, int r37) {
        /*
            Method dump skipped, instructions count: 849
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C002801c.A01(X.005, X.01k, X.01c, int, int):void");
    }

    public static final void A02(final AnonymousClass005 anonymousClass005, final C002801c c002801c, final String str, final long j) {
        c002801c.A0S.A01(new Callable() { // from class: X.01e
            @Override // java.util.concurrent.Callable
            public final /* bridge */ /* synthetic */ Object call() {
                HashMap mapA0w = AnonymousClass000.A0w();
                String str2 = str;
                C002801c c002801c2 = c002801c;
                AnonymousClass005 anonymousClass0052 = anonymousClass005;
                long j2 = j;
                AnonymousClass005.A00(anonymousClass0052, c002801c2, str2, mapA0w);
                long j3 = anonymousClass0052.A0B;
                C000900h c000900h = c002801c2.A0I;
                mapA0w.put("current_position_from_live_start_ms", Long.valueOf(j3 + Math.max(c000900h != null ? c000900h.A04 : 0L, 0L)));
                C000900h c000900h2 = c002801c2.A0I;
                mapA0w.put("manifest_first_segment_start_time_ms", Long.valueOf(c000900h2 != null ? c000900h2.A04 : -9223372036854775807L));
                AnonymousClass005.A01(anonymousClass0052, c002801c2, mapA0w, j2);
                return mapA0w;
            }
        });
        if (AbstractC03240Dw.A00 || !AbstractC03240Dw.A01) {
            HashMap mapA0w = AnonymousClass000.A0w();
            AnonymousClass005.A00(anonymousClass005, c002801c, str, mapA0w);
            long j2 = anonymousClass005.A0B;
            C000900h c000900h = c002801c.A0I;
            mapA0w.put("current_position_from_live_start_ms", Long.valueOf(j2 + Math.max(c000900h != null ? c000900h.A04 : 0L, 0L)));
            C000900h c000900h2 = c002801c.A0I;
            mapA0w.put("manifest_first_segment_start_time_ms", Long.valueOf(c000900h2 != null ? c000900h2.A04 : -9223372036854775807L));
            AnonymousClass005.A01(anonymousClass005, c002801c, mapA0w, j);
            AbstractC03240Dw.A02("LiveLatencyManager", "Live latency manager post-jump state: %s", mapA0w);
        }
    }

    public static final void A03(C002801c c002801c) {
        if (Math.abs(c002801c.A01 - 1.0f) >= 1.0E-4f) {
            c002801c.A01 = 1.0f;
            C04R c04r = c002801c.A0Z;
            C05M c05m = new C05M(1.0f, c04r.A03.A00);
            c04r.A04.AM6(c05m);
            C05G c05g = c04r.A0K;
            if (c05g != null) {
                c05g.A04(c05m);
            }
            c04r.A03 = c05m;
        }
    }

    public static final void A04(C002801c c002801c) {
        C00Z c00z = c002801c.A0X;
        if (c00z != null) {
            c00z.A05.clear();
            c00z.A03 = 0L;
            c00z.A02 = Integer.MAX_VALUE;
            c00z.A01 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
            AbstractC03240Dw.A02("BufferMeter", "Clearing buffer sample queue", new Object[0]);
        }
        c002801c.A08 = -9223372036854775807L;
        c002801c.A06 = -9223372036854775807L;
    }

    public static final void A05(C002801c c002801c) {
        A04(c002801c);
        A06(c002801c);
        c002801c.A0T.A02.clear();
        c002801c.A04 = 0;
        c002801c.A03 = 0;
        c002801c.A07 = -9223372036854775807L;
        c002801c.A0N = false;
        c002801c.A0c.clear();
        c002801c.A0b.clear();
        c002801c.A0G = SystemClock.elapsedRealtime();
        c002801c.A0M = false;
        A03(c002801c);
        c002801c.A0L = false;
        C002901d c002901d = c002801c.A0W;
        SystemClock.elapsedRealtime();
        c002901d.A00 = -9223372036854775807L;
        C002901d.A00(c002901d);
    }

    public static final void A06(C002801c c002801c) {
        C003201g c003201g = c002801c.A0Y;
        c002801c.A0K = C003201g.A02(c003201g.A0I, c003201g).useSimpleSpeedController ? new C003501j() : new C003301h(c002801c.A0a);
    }

    public static final boolean A07(C002801c c002801c) {
        int i = c002801c.A0V.A03.A01;
        return i >= 0 && i < c002801c.A0a.goodVsrScoreThreshold;
    }

    public static final boolean A08(C002801c c002801c) {
        if (c002801c.A0g && c002801c.A0U.A0J && c002801c.A0Y.A0I != EnumC003701m.A04) {
            C000900h c000900h = c002801c.A0I;
            boolean z = c002801c.A0a.disableLatencyManagerOnStaticManifest;
            if (z && c002801c.A0P && c000900h != null && !c000900h.A0C) {
                c002801c.A0P = false;
                A05(c002801c);
                return false;
            }
            if (z && c000900h != null && !c000900h.A0C) {
                return false;
            }
            AnonymousClass018 anonymousClass018 = c002801c.A0e;
            boolean z2 = anonymousClass018.A00;
            if (c002801c.A0Q && z2) {
                A05(c002801c);
                AbstractC03240Dw.A02("LiveLatencyManager", "Transition from %s to %s", "rewind state", "live");
            }
            c002801c.A0Q = !z2;
            if (c002801c.A0h && anonymousClass018.A00) {
                c002801c.A0P = true;
                return true;
            }
        }
        A03(c002801c);
        return false;
    }

    public static final boolean A09(C002801c c002801c) {
        C003201g c003201g = c002801c.A0Y;
        String str = C003201g.A02(c003201g.A0I, c003201g).allowedDataConnectionQualities;
        C12060fs.A0O(str);
        if (str.length() == 0) {
            str = "EXCELLENT";
        }
        List listA09 = AbstractC11310eY.A09(str, new String[]{InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1});
        if (!(listA09 instanceof Collection) || !listA09.isEmpty()) {
            Iterator it = listA09.iterator();
            while (it.hasNext()) {
                String string = AbstractC11310eY.A05(AnonymousClass001.A0k(it)).toString();
                if (string != null && string.equalsIgnoreCase("UNKNOWN")) {
                    return true;
                }
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x00a0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0A(X.C002801c r13, float r14) {
        /*
            X.0Dq r6 = r13.A0H
            if (r6 == 0) goto La0
            X.01g r1 = r13.A0Y
            X.01m r0 = r1.A0I
            X.01f r5 = X.C003201g.A02(r0, r1)
            boolean r0 = r5.useThroughputForBandwidthCheck
            if (r0 != 0) goto L83
            long r4 = r6.A5o()
        L14:
            r1 = -1
            r12 = 1
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 == 0) goto La4
            X.04R r0 = r13.A0Z
            X.00C r0 = r0.A04
            X.01n r0 = r0.A6Y()
            X.0JN[] r7 = r0.A00()
            X.C12060fs.A0L(r7)
            int r6 = r7.length
            r11 = 0
            r3 = 0
        L2d:
            if (r3 >= r6) goto La4
            r8 = r7[r3]
            if (r8 == 0) goto L68
            X.0SU r0 = r8.A9Y()
            if (r0 == 0) goto L68
            X.0SU r0 = r8.A9Y()
            int r1 = r0.A05
            r0 = -1
            if (r1 == r0) goto L68
            float r2 = (float) r4
            float r2 = r2 * r14
            java.util.ArrayList r10 = X.AnonymousClass000.A0t()
            X.0MG r9 = r8.AAB()
            int r8 = r9.A01
            r1 = 0
        L4f:
            if (r1 >= r8) goto L5e
            X.0SU[] r0 = r9.A04
            r0 = r0[r1]
            X.C12060fs.A0L(r0)
            r10.add(r0)
            int r1 = r1 + 1
            goto L4f
        L5e:
            boolean r0 = r10 instanceof java.util.Collection
            if (r0 == 0) goto L6b
            boolean r0 = r10.isEmpty()
            if (r0 == 0) goto L6b
        L68:
            int r3 = r3 + 1
            goto L2d
        L6b:
            java.util.Iterator r1 = r10.iterator()
        L6f:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L68
            java.lang.Object r0 = r1.next()
            X.0SU r0 = (X.C0SU) r0
            int r0 = r0.A05
            float r0 = (float) r0
            int r0 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r0 >= 0) goto L6f
            return r11
        L83:
            boolean r0 = r6 instanceof X.C0CC
            r4 = 0
            if (r0 == 0) goto La0
            X.0CC r6 = (X.C0CC) r6
            r2 = 0
            if (r6 == 0) goto La0
            X.0Cr r1 = r6.A5k()
            if (r1 == 0) goto La0
            int r0 = r5.bandwidthCheckThroughputConfidencePercentile
            long r4 = r1.A72(r4, r0)
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r0 <= 0) goto La0
            goto L14
        La0:
            r4 = -1
            goto L14
        La4:
            return r12
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C002801c.A0A(X.01c, float):boolean");
    }

    public final void A0B() {
        C01Z c01z;
        AtomicReference<C01Z> atomicReference = this.A0d;
        do {
            c01z = atomicReference.get();
        } while (!C04G.A00(c01z, new C01Z(c01z.A01 + 1, null, -9223372036854775807L), atomicReference));
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        this.A05 = this.A0Z.A04.AA8();
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) {
    }
}
