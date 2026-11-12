package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;
import java.util.HashMap;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.05R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05R extends C05S {
    public long A01;
    public final InterfaceC013506a A02;
    public final VpsEventCallback A03;
    public final InterfaceC011605g A04;
    public final C004802b A05;
    public final boolean A07;
    public final C009704l A08;
    public long A00 = 0;
    public final AtomicInteger A06 = new AtomicInteger();

    public C05R(InterfaceC013506a interfaceC013506a, VpsEventCallback vpsEventCallback, InterfaceC011605g interfaceC011605g, C004802b c004802b, C009704l c009704l, boolean z) {
        this.A03 = vpsEventCallback;
        this.A04 = interfaceC011605g;
        this.A02 = interfaceC013506a;
        this.A05 = c004802b;
        this.A07 = z;
        this.A08 = c009704l;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static HashMap A00(C05R c05r) {
        AnonymousClass004 anonymousClass004;
        C010204r c010204r;
        int i;
        int iA1L;
        C009704l c009704l = c05r.A08;
        if (c009704l == null || (c010204r = (anonymousClass004 = c009704l.A01).A2M) == null || !c010204r.A03.A06()) {
            return null;
        }
        HashMap mapA0w = AnonymousClass000.A0w();
        int iOrdinal = c009704l.A02.A0I.ordinal();
        if (iOrdinal != 4) {
            i = 2;
            if (iOrdinal == 2) {
                i = 1;
            } else if (iOrdinal != 1) {
                i = -1;
            }
        } else {
            i = 0;
        }
        mapA0w.put("latency_level", Integer.toString(i));
        C002801c c002801c = anonymousClass004.A2P;
        if (c002801c != null) {
            C03X c03x = c002801c.A0U;
            iA1L = c03x.A0K ? 2 : AnonymousClass002.A1L(c03x.A0A.get());
        } else {
            iA1L = -1;
        }
        mapA0w.put("catch_up_strategy", Integer.toString(iA1L));
        mapA0w.put("playback_speed", Float.toString(c009704l.A03.A0v));
        String string = Long.toString(anonymousClass004.A1l);
        if (!string.isEmpty()) {
            mapA0w.put("session_id", string);
        }
        String str = anonymousClass004.A2T;
        if (!str.isEmpty()) {
            mapA0w.put("surface", str);
        }
        mapA0w.put("skip_count", Integer.toString(c009704l.A00.A0A.get()));
        return mapA0w;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    @Override // X.C05S
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(java.lang.String r20, java.lang.String r21, int r22) {
        /*
            r19 = this;
            r2 = r19
            r3 = r21
            if (r21 == 0) goto Lf
            java.lang.String r0 = r2.A01
            boolean r1 = r3.equals(r0)
            r0 = 1
            if (r1 == 0) goto L10
        Lf:
            r0 = 0
        L10:
            r5 = r20
            r1 = r22
            super.A01(r5, r3, r1)
            if (r0 == 0) goto L71
            long r14 = java.lang.System.currentTimeMillis()
            java.util.HashMap r12 = X.AnonymousClass000.A0w()
            java.lang.String r7 = ""
            java.lang.String r11 = "STREAM_INFO"
            java.lang.String r0 = X.C05Y.A0A
            double r0 = java.lang.Math.random()
            r3 = 4890909195324358656(0x43e0000000000000, double:9.223372036854776E18)
            double r0 = r0 * r3
            long r3 = (long) r0
            r0 = 0
            r9 = 0
            X.05e r6 = new X.05e
            r6.<init>(r3, r0)
            r18 = 0
            X.05e[] r13 = new X.C011505e[]{r6}
            X.05Y r6 = new X.05Y
            r8 = r5
            r10 = r9
            r6.<init>(r7, r8, r9, r10, r11, r12, r13, r14)
            java.lang.String r0 = r2.A01
            if (r0 == 0) goto L71
            r12 = 0
        L49:
            X.05e[] r0 = r6.A07
            int r0 = r0.length
            if (r12 >= r0) goto L71
            com.facebook.exoplayer.monitor.VpsEventCallback r3 = r2.A03
            long r14 = r2.A00
            r0 = 1
            long r0 = r0 + r14
            r2.A00 = r0
            java.lang.String r10 = r2.A01
            int r13 = r2.A00
            X.0CZ r7 = X.C0CZ.A07
            X.05Z r0 = X.C05Y.A09
            java.lang.String r8 = r0.A02
            long r0 = r6.A00
            X.05l r5 = new X.05l
            r11 = r9
            r16 = r0
            r5.<init>(r6, r7, r8, r9, r10, r11, r12, r13, r14, r16, r18)
            r3.A2M(r5)
            int r12 = r12 + 1
            goto L49
        L71:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05R.A01(java.lang.String, java.lang.String, int):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(X.C011205b r27) {
        /*
            r26 = this;
            r7 = r26
            java.lang.String r0 = r7.A01
            if (r0 == 0) goto L93
            long r23 = java.lang.System.currentTimeMillis()
            boolean r0 = r7.A07
            r6 = 1
            r11 = r27
            if (r0 == 0) goto L1c
            int r1 = r11.A01
            java.util.concurrent.atomic.AtomicInteger r0 = r7.A06
            int r0 = r0.get()
            r10 = 1
            if (r1 < r0) goto L1d
        L1c:
            r10 = 0
        L1d:
            com.facebook.exoplayer.monitor.VpsEventCallback r5 = r7.A03
            X.05Y r13 = r11.A02
            int r4 = r11.A00
            long r0 = r7.A00
            r2 = 1
            long r2 = r2 + r0
            r7.A00 = r2
            java.lang.String r9 = r7.A01
            int r8 = r7.A00
            boolean r2 = r11.A03
            if (r2 != 0) goto L36
            r25 = 0
            if (r10 == 0) goto L38
        L36:
            r25 = 1
        L38:
            java.util.HashMap r3 = A00(r7)
            r11 = 0
            java.lang.String r10 = r13.A04
            java.lang.String r2 = "moq://"
            boolean r2 = r10.startsWith(r2)
            if (r2 == 0) goto L56
            if (r3 == 0) goto L94
            java.util.HashMap r10 = new java.util.HashMap
            r10.<init>(r3)
        L4e:
            java.lang.String r3 = "protocol"
            java.lang.String r2 = "moq"
            r10.put(r3, r2)
            r3 = r10
        L56:
            X.0CZ r14 = X.C0CZ.A0D
            X.05Z r2 = X.C05Y.A09
            java.lang.String r15 = r2.A00
            java.lang.String r2 = r2.A02
            X.05m r12 = new X.05m
            r21 = r0
            r19 = r4
            r20 = r8
            r17 = r9
            r18 = r3
            r16 = r2
            r12.<init>(r13, r14, r15, r16, r17, r18, r19, r20, r21, r23, r25)
            r5.A2M(r12)
            X.05e[] r0 = r13.A07
            r0 = r0[r4]
            long r0 = r0.A01
            long[] r3 = new long[r6]
            r3[r11] = r0
            java.lang.String r2 = r7.A01
            if (r2 == 0) goto L93
            int r0 = r7.A00
            X.0FR r1 = new X.0FR
            r8 = r1
            r9 = r2
            r10 = r3
            r11 = r6
            r12 = r0
            r13 = r23
            r8.<init>(r9, r10, r11, r12, r13)
            X.02b r0 = r7.A05
            r0.AF6(r1)
        L93:
            return
        L94:
            java.util.HashMap r10 = X.AnonymousClass000.A0w()
            goto L4e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05R.A02(X.05b):void");
    }

    @Override // X.C0BZ
    public final void AEZ(C08f c08f, long j, long j2, long j3) {
    }

    @Override // X.C0BZ
    public final void AEa(long j, long j2) {
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void AHn(C0CP c0cp, C08f c08f) {
        this.A01 = System.currentTimeMillis();
    }
}
