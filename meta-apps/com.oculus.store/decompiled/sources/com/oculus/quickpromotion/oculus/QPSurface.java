package com.oculus.quickpromotion.oculus;

import X.AnonymousClass000;
import X.C10350cv;
import X.C12890hc;
import X.C16310oR;
import X.C16830pT;
import X.C1AY;
import X.C24141Ax;
import X.C2RN;
import X.InterfaceC17590r4;

/* loaded from: classes.dex */
public final class QPSurface {
    public long A00;
    public long A01;
    public InterfaceC17590r4<C16830pT<C2RN>> A02;
    public boolean A03;
    public final int A04;
    public final C10350cv A05;
    public final C1AY<String, C24141Ax, C2RN> A06;
    public final Object A07;
    public volatile boolean A08;

    public /* synthetic */ QPSurface(int i) {
        C10350cv c10350cv = C10350cv.A00;
        this.A04 = i;
        this.A05 = c10350cv;
        this.A07 = AnonymousClass000.A0b();
        this.A06 = new C1AY<>(new C16310oR(16));
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0060 A[Catch: all -> 0x0071, TryCatch #0 {all -> 0x0071, blocks: (B:21:0x0059, B:22:0x005c, B:24:0x0060, B:25:0x0063, B:26:0x0070), top: B:49:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0063 A[Catch: all -> 0x0071, TryCatch #0 {all -> 0x0071, blocks: (B:21:0x0059, B:22:0x005c, B:24:0x0060, B:25:0x0063, B:26:0x0070), top: B:49:0x0059 }] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0086 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.C19r r9, com.oculus.quickpromotion.oculus.QPSurface r10, X.InterfaceC17170qF r11, X.C1OR r12) throws java.lang.Throwable {
        /*
            r8 = r9
            java.lang.String r3 = "Timed out fetching QP surface (surfaceId="
            r5 = 1
            boolean r0 = r11 instanceof X.C13L
            r9 = r10
            if (r0 == 0) goto L2f
            r4 = r11
            X.13L r4 = (X.C13L) r4
            int r0 = r4.$t
            if (r0 != r5) goto L2f
            int r2 = r4.A01
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2f
            int r2 = r2 - r1
            r4.A01 = r2
        L1b:
            java.lang.Object r1 = r4.A04
            X.0fP r2 = X.EnumC11810fP.A02
            int r0 = r4.A01
            r10 = 0
            if (r0 == 0) goto L3a
            if (r0 != r5) goto L35
            java.lang.Object r0 = r4.A03
            com.oculus.quickpromotion.oculus.QPSurface r0 = (com.oculus.quickpromotion.oculus.QPSurface) r0
            java.lang.Object r8 = r4.A02
            X.19r r8 = (X.C19r) r8
            goto L59
        L2f:
            X.13L r4 = new X.13L
            r4.<init>(r10, r11, r5)
            goto L1b
        L35:
            java.lang.IllegalStateException r4 = X.AnonymousClass000.A0W()
            throw r4
        L3a:
            X.AbstractC15950nj.A00(r1)
            r11 = 10
            X.12X r6 = new X.12X     // Catch: java.lang.Throwable -> L73
            r7 = r12
            r6.<init>(r7, r8, r9, r10, r11)     // Catch: java.lang.Throwable -> L73
            r4.A02 = r8     // Catch: java.lang.Throwable -> L73
            r4.A03 = r9     // Catch: java.lang.Throwable -> L73
            r0 = 0
            r4.A00 = r0     // Catch: java.lang.Throwable -> L73
            r4.A01 = r5     // Catch: java.lang.Throwable -> L73
            r0 = 10000(0x2710, double:4.9407E-320)
            java.lang.Object r1 = X.AbstractC17340qc.A00(r4, r6, r0)     // Catch: java.lang.Throwable -> L73
            if (r1 != r2) goto L57
            return r2
        L57:
            r0 = r9
            goto L5c
        L59:
            X.AbstractC15950nj.A00(r1)     // Catch: java.lang.Throwable -> L71
        L5c:
            X.2RN r1 = (X.C2RN) r1     // Catch: java.lang.Throwable -> L71
            if (r1 == 0) goto L63
            X.2RN r5 = X.C2RN.A00     // Catch: java.lang.Throwable -> L71
            goto L79
        L63:
            int r1 = r0.A04     // Catch: java.lang.Throwable -> L71
            java.lang.String r0 = ")"
            java.lang.String r1 = X.AbstractC10410d4.A0K(r3, r0, r1)     // Catch: java.lang.Throwable -> L71
            java.util.concurrent.TimeoutException r0 = new java.util.concurrent.TimeoutException     // Catch: java.lang.Throwable -> L71
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L71
            throw r0     // Catch: java.lang.Throwable -> L71
        L71:
            r0 = move-exception
            goto L74
        L73:
            r0 = move-exception
        L74:
            X.0ni r5 = new X.0ni
            r5.<init>(r0)
        L79:
            java.lang.Throwable r1 = X.C16830pT.A00(r5)
            boolean r0 = r1 instanceof java.util.concurrent.CancellationException
            r4 = r10
            if (r0 == 0) goto L83
            r4 = r1
        L83:
            java.lang.Object r2 = r9.A07
            monitor-enter(r2)
            X.0r4<X.0pT<X.2RN>> r0 = r9.A02     // Catch: java.lang.Throwable -> Lbd
            X.0r4<X.0pT<X.2RN>> r3 = r8.A02     // Catch: java.lang.Throwable -> Lbd
            if (r0 != r3) goto L8e
            r9.A02 = r10     // Catch: java.lang.Throwable -> Lbd
        L8e:
            X.2RN r1 = X.C2RN.A00     // Catch: java.lang.Throwable -> Lbd
            monitor-exit(r2)
            if (r4 != 0) goto L9e
            X.0pT r0 = new X.0pT
            r0.<init>(r5)
            X.1fc r3 = (X.AbstractC31711fc) r3
            r3.A0J(r0)
            return r1
        L9e:
            int r2 = r9.A04
            java.lang.String r1 = "QP surface fetch was cancelled (surfaceId="
            java.lang.String r0 = ")"
            java.lang.String r1 = X.AbstractC10410d4.A0K(r1, r0, r2)
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1, r4)
            X.0ni r1 = new X.0ni
            r1.<init>(r0)
            X.0pT r0 = new X.0pT
            r0.<init>(r1)
            X.1fc r3 = (X.AbstractC31711fc) r3
            r3.A0J(r0)
            throw r4
        Lbd:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.quickpromotion.oculus.QPSurface.A00(X.19r, com.oculus.quickpromotion.oculus.QPSurface, X.0qF, X.1OR):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x00c7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(com.oculus.quickpromotion.oculus.QPSurface r12, java.lang.String r13, X.InterfaceC17170qF r14, X.C1OR r15, long r16) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 245
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.quickpromotion.oculus.QPSurface.A01(com.oculus.quickpromotion.oculus.QPSurface, java.lang.String, X.0qF, X.1OR, long):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00c2 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:67:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0010  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(com.oculus.quickpromotion.oculus.QPSurface r13, java.lang.String r14, X.InterfaceC17170qF r15, X.C1OR r16, boolean r17) {
        /*
            Method dump skipped, instructions count: 255
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.quickpromotion.oculus.QPSurface.A02(com.oculus.quickpromotion.oculus.QPSurface, java.lang.String, X.0qF, X.1OR, boolean):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A03(com.oculus.quickpromotion.oculus.QPSurface r5, X.InterfaceC17170qF r6, X.InterfaceC17590r4 r7) throws java.lang.Throwable {
        /*
            r3 = 9
            boolean r0 = r6 instanceof X.C1F5
            if (r0 == 0) goto Le
            r0 = r6
            X.1F5 r0 = (X.C1F5) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r3) goto Lf
        Le:
            r0 = 0
        Lf:
            if (r0 == 0) goto L49
            r4 = r6
            X.1F5 r4 = (X.C1F5) r4
            int r2 = r4.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L49
            int r2 = r2 - r1
            r4.A00 = r2
        L1f:
            java.lang.Object r3 = r4.A02
            X.0fP r2 = X.EnumC11810fP.A02
            int r0 = r4.A00
            r1 = 1
            if (r0 == 0) goto L38
            if (r0 != r1) goto L5a
            X.AbstractC15950nj.A00(r3)
        L2d:
            X.0pT r3 = (X.C16830pT) r3
            java.lang.Object r0 = r3.value
            X.AbstractC15950nj.A00(r0)
            java.lang.Object r1 = r5.A07
            monitor-enter(r1)
            goto L4f
        L38:
            X.AbstractC15950nj.A00(r3)
            r0 = 0
            r4.A01 = r0
            r4.A00 = r1
            X.1fc r7 = (X.AbstractC31711fc) r7
            java.lang.Object r3 = r7.A0E(r4)
            if (r3 != r2) goto L2d
            return r2
        L49:
            X.1F5 r4 = new X.1F5
            r4.<init>(r5, r6, r3)
            goto L1f
        L4f:
            boolean r0 = r5.A03     // Catch: java.lang.Throwable -> L57
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.Throwable -> L57
            monitor-exit(r1)
            return r2
        L57:
            r0 = move-exception
            monitor-exit(r1)
            throw r0
        L5a:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.quickpromotion.oculus.QPSurface.A03(com.oculus.quickpromotion.oculus.QPSurface, X.0qF, X.0r4):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;LX/1OR;LX/0qF<-LX/1Ax;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:26:0x009e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(java.lang.String r13, java.lang.String r14, X.InterfaceC17170qF r15, X.C1OR r16) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 245
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.quickpromotion.oculus.QPSurface.A04(java.lang.String, java.lang.String, X.0qF, X.1OR):java.lang.Object");
    }

    public final void A05() {
        synchronized (this.A07) {
            this.A00++;
            this.A02 = null;
            this.A03 = false;
            this.A06.A02(C12890hc.A00);
        }
    }
}
