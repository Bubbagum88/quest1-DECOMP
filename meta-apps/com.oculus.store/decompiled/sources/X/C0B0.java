package X;

import com.facebook.debug.tracer.Tracer;

/* renamed from: X.0B0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B0 implements C0CV {
    public static C0B0 A05;
    public C02620Bk A00;
    public C0NQ A01;
    public String A02;
    public C2O1<? super C0IX, Boolean> A03;
    public boolean A04;

    /* JADX WARN: Removed duplicated region for block: B:14:0x0021 A[Catch: all -> 0x007f, TryCatch #0 {all -> 0x007f, blocks: (B:3:0x0007, B:5:0x000d, B:7:0x0013, B:9:0x0017, B:11:0x001b, B:12:0x001d, B:14:0x0021, B:17:0x002d, B:18:0x005d, B:21:0x0063, B:30:0x0078, B:24:0x006a, B:25:0x006d, B:27:0x0071, B:29:0x0075), top: B:36:0x0007 }] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0078 A[Catch: all -> 0x007f, TRY_LEAVE, TryCatch #0 {all -> 0x007f, blocks: (B:3:0x0007, B:5:0x000d, B:7:0x0013, B:9:0x0017, B:11:0x001b, B:12:0x001d, B:14:0x0021, B:17:0x002d, B:18:0x005d, B:21:0x0063, B:30:0x0078, B:24:0x006a, B:25:0x006d, B:27:0x0071, B:29:0x0075), top: B:36:0x0007 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(X.C0BG r30) {
        /*
            r29 = this;
            r27 = 0
            java.lang.String r0 = "CacheInstrumentationListener.onRequestComplete"
            com.facebook.debug.tracer.Tracer.A01(r0)
            r3 = r29
            X.0NQ r2 = r3.A01     // Catch: java.lang.Throwable -> L7f
            if (r2 == 0) goto L7b
            r4 = r30
            boolean r0 = r4.A08     // Catch: java.lang.Throwable -> L7f
            if (r0 != 0) goto L7b
            boolean r0 = r4.A09     // Catch: java.lang.Throwable -> L7f
            if (r0 == 0) goto L6d
            int r1 = r4.A01     // Catch: java.lang.Throwable -> L7f
            if (r1 != 0) goto L5d
            X.0BW r5 = X.C0BW.CACHE_HIT     // Catch: java.lang.Throwable -> L7f
        L1d:
            boolean r0 = r3.A04     // Catch: java.lang.Throwable -> L7f
            if (r0 != 0) goto L7b
            X.0BK r3 = r4.A0A     // Catch: java.lang.Throwable -> L7f
            java.lang.String r1 = r3.A07     // Catch: java.lang.Throwable -> L7f
            java.lang.String r12 = r4.A07     // Catch: java.lang.Throwable -> L7f
            java.lang.String r8 = r3.A03     // Catch: java.lang.Throwable -> L7f
            if (r8 != 0) goto L2d
            java.lang.String r8 = ""
        L2d:
            X.03T r0 = r3.A00     // Catch: java.lang.Throwable -> L7f
            java.lang.String r10 = r0.name()     // Catch: java.lang.Throwable -> L7f
            X.08Z r0 = r3.A02     // Catch: java.lang.Throwable -> L7f
            java.lang.String r17 = r0.name()     // Catch: java.lang.Throwable -> L7f
            java.lang.Boolean r6 = java.lang.Boolean.valueOf(r27)     // Catch: java.lang.Throwable -> L7f
            java.lang.String r7 = ""
            r9 = 0
            r19 = 0
            X.03W r4 = new X.03W     // Catch: java.lang.Throwable -> L7f
            r11 = r9
            r13 = r9
            r14 = r9
            r15 = r9
            r16 = r9
            r18 = r1
            r21 = r19
            r23 = r19
            r25 = r19
            r28 = r27
            r4.<init>(r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15, r16, r17, r18, r19, r21, r23, r25, r27, r28)     // Catch: java.lang.Throwable -> L7f
            java.util.List<X.03W> r0 = r2.A01     // Catch: java.lang.Throwable -> L7f
            r0.add(r4)     // Catch: java.lang.Throwable -> L7f
            goto L7b
        L5d:
            int r0 = r4.A00     // Catch: java.lang.Throwable -> L7f
            if (r0 != 0) goto L66
            if (r1 <= 0) goto L78
            X.0BW r5 = X.C0BW.CACHE_PARTIAL_MISS     // Catch: java.lang.Throwable -> L7f
            goto L1d
        L66:
            if (r0 <= 0) goto L78
            if (r1 <= 0) goto L78
            X.0BW r5 = X.C0BW.CACHE_PARTIAL_HIT     // Catch: java.lang.Throwable -> L7f
            goto L1d
        L6d:
            int r0 = r4.A00     // Catch: java.lang.Throwable -> L7f
            if (r0 != 0) goto L78
            int r0 = r4.A01     // Catch: java.lang.Throwable -> L7f
            if (r0 <= 0) goto L78
            X.0BW r5 = X.C0BW.CACHE_MISS     // Catch: java.lang.Throwable -> L7f
            goto L1d
        L78:
            X.0BW r5 = X.C0BW.CACHE_UNKNOWN     // Catch: java.lang.Throwable -> L7f
            goto L1d
        L7b:
            com.facebook.debug.tracer.Tracer.A00()
            return
        L7f:
            r0 = move-exception
            com.facebook.debug.tracer.Tracer.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0B0.A00(X.0BG):void");
    }

    @Override // X.C0CV
    public final void ADb() {
    }

    @Override // X.C0CV
    public final void AED(int i, int i2, String str, String str2) {
    }

    @Override // X.C0CW
    public final void AHD(C0BE c0be, C0IX c0ix) {
        String str;
        C0Cl c0Cl;
        String str2;
        String str3;
        String str4;
        String str5;
        String str6;
        String str7;
        String str8;
        boolean z;
        C12060fs.A0T(c0be, c0ix);
        Tracer.A01("CacheInstrumentationListener.onSpanAdded");
        try {
            if (this.A01 != null && (str = c0ix.A06) != null) {
                String strName = "UNKNOWN";
                C02620Bk c02620Bk = this.A00;
                String strName2 = null;
                if (c02620Bk != null) {
                    synchronized (c02620Bk) {
                        c0Cl = c02620Bk.A00.get(c02620Bk.A01.floor(c0ix));
                    }
                } else {
                    c0Cl = null;
                }
                str2 = "unknown";
                if (c0Cl != null) {
                    C0BK c0bk = c0Cl.A00;
                    str5 = c0bk.A03;
                    if (str5 == null) {
                        str5 = "";
                    }
                    str6 = c0bk.A04;
                    if (str6 == null) {
                        str6 = "unknown";
                    }
                    strName = c0bk.A00.name();
                    str4 = c0Cl.A02;
                    if (str4 == null) {
                        str4 = "";
                    }
                    String str9 = c0Cl.A01;
                    if (str9 == null) {
                        str9 = "";
                    }
                    strName2 = c0bk.A02.name();
                    str3 = c0bk.A07;
                    str7 = c0bk.A06;
                    if (str7 == null) {
                        str7 = "unknown";
                    }
                    String str10 = c0bk.A05;
                    str2 = str10 != null ? str10 : "unknown";
                    z = c0bk.A0A;
                    str8 = str2;
                    str2 = str9;
                } else {
                    str3 = null;
                    str4 = "";
                    str5 = "unknown";
                    str6 = str5;
                    str7 = str5;
                    str8 = str5;
                    z = false;
                }
                C0NQ c0nq = this.A01;
                if (c0nq != null) {
                    String str11 = this.A02;
                    String str12 = str11 != null ? str11 : "";
                    long j = c0ix.A04;
                    long j2 = c0ix.A03;
                    C2O1<? super C0IX, Boolean> c2o1 = this.A03;
                    c0nq.A01.add(new C03W(C0BW.SPAN_ADDED, null, str12, str5, str6, strName, str2, str, str4, null, str7, str8, strName2, str3, j, j2, 0L, 0L, z, c2o1 != null ? C2O1.A00(c0ix, c2o1) : false));
                }
            }
        } finally {
            Tracer.A00();
        }
    }

    @Override // X.C0CW
    public final void AHE(C0BE c0be, C0IX c0ix) {
        Tracer.A01("CacheInstrumentationListener.onSpanRemoved");
        Tracer.A00();
    }

    @Override // X.C0CW
    public final void AHF(C0BE c0be, C0IX c0ix, C0IX c0ix2, Integer num) {
        C12060fs.A0R(c0ix2, 2, num);
        Tracer.A01("CacheInstrumentationListener.onSpanTouched");
        try {
            C0NQ c0nq = this.A01;
            if (c0nq != null && c0ix != null && num != C1VU.A0N && num != C1VU.A0X) {
                String str = this.A02;
                if (str == null) {
                    str = "";
                }
                c0nq.A01.add(new C03W(C0BW.SPAN_TOUCHED, null, str, null, null, null, null, c0ix.A06, null, null, null, null, null, null, c0ix.A04, c0ix.A03, c0ix2.A04, c0ix2.A03, false, false));
            }
        } finally {
            Tracer.A00();
        }
    }

    @Override // X.C0CV
    public final void AHH(C0BE c0be, String str, long j, long j2) {
    }

    @Override // X.C0CV
    public final boolean AKl() {
        return false;
    }

    @Override // X.C0CV
    public final /* synthetic */ void ALY(String str) {
    }
}
