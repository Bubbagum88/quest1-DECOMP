package kotlin;

import java.lang.reflect.Method;

/* renamed from: X.0UB, reason: invalid class name */
/* loaded from: classes.dex */
public class C0UB {
    public final /* synthetic */ Runtime A00;
    public final /* synthetic */ String A01;
    public final /* synthetic */ String A02;
    public final /* synthetic */ Method A03;
    public final /* synthetic */ boolean A04;

    public C0UB(Runtime runtime, String str, String str2, Method method, boolean z) {
        this.A04 = z;
        this.A01 = str;
        this.A02 = str2;
        this.A00 = runtime;
        this.A03 = method;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:19:0x003c
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public final void A00(java.lang.String r16, int r17) throws java.security.NoSuchAlgorithmException, java.io.IOException {
        /*
            r15 = this;
            boolean r0 = r15.A04
            r2 = r16
            if (r0 == 0) goto La3
            r1 = 4
            r0 = r17 & 4
            r6 = 1
            r5 = 0
            if (r0 != r1) goto L11
            java.lang.String r14 = r15.A01
        Lf:
            r10 = 0
            goto L14
        L11:
            java.lang.String r14 = r15.A02
            goto Lf
        L14:
            java.lang.Runtime r4 = r15.A00     // Catch: java.lang.Throwable -> L3f java.lang.Throwable -> L50
            monitor-enter(r4)     // Catch: java.lang.Throwable -> L3f java.lang.Throwable -> L50
            java.lang.reflect.Method r3 = r15.A03     // Catch: java.lang.Throwable -> L3c
            r0 = 3
            java.lang.Object[] r1 = new java.lang.Object[r0]     // Catch: java.lang.Throwable -> L3c
            r1[r5] = r16     // Catch: java.lang.Throwable -> L3c
            java.lang.Class<X.0Cr> r0 = kotlin.C00770Cr.class
            java.lang.ClassLoader r0 = r0.getClassLoader()     // Catch: java.lang.Throwable -> L3c
            r1[r6] = r0     // Catch: java.lang.Throwable -> L3c
            r0 = 2
            r1[r0] = r14     // Catch: java.lang.Throwable -> L3c
            java.lang.Object r1 = r3.invoke(r4, r1)     // Catch: java.lang.Throwable -> L3c
            java.lang.String r1 = (java.lang.String) r1     // Catch: java.lang.Throwable -> L3c
            if (r1 != 0) goto L33
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L39
            return
        L33:
            java.lang.UnsatisfiedLinkError r0 = new java.lang.UnsatisfiedLinkError     // Catch: java.lang.Throwable -> L39
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L39
            throw r0     // Catch: java.lang.Throwable -> L39
        L39:
            r0 = move-exception
            r10 = r1
            goto L3d
        L3c:
            r0 = move-exception
        L3d:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L3c
            throw r0     // Catch: java.lang.Throwable -> L3f java.lang.Throwable -> L3f java.lang.Throwable -> L3f java.lang.Throwable -> L50
        L3f:
            r1 = move-exception
            java.lang.String r0 = "Error: Cannot load "
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r0)     // Catch: java.lang.Throwable -> L50
            java.lang.String r10 = kotlin.AnonymousClass000.A0Q(r2, r0)     // Catch: java.lang.Throwable -> L50
            java.lang.RuntimeException r0 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> L50
            r0.<init>(r10, r1)     // Catch: java.lang.Throwable -> L50
            throw r0     // Catch: java.lang.Throwable -> L50
        L50:
            r8 = move-exception
            if (r10 == 0) goto La2
            java.lang.String r9 = "Error when loading lib: "
            java.lang.String r11 = " lib hash: "
            java.io.File r1 = new java.io.File     // Catch: java.lang.Throwable -> L92
            r1.<init>(r2)     // Catch: java.lang.Throwable -> L92
            java.lang.String r0 = "MD5"
            java.security.MessageDigest r7 = java.security.MessageDigest.getInstance(r0)     // Catch: java.lang.Throwable -> L92
            java.io.FileInputStream r6 = new java.io.FileInputStream     // Catch: java.lang.Throwable -> L92
            r6.<init>(r1)     // Catch: java.lang.Throwable -> L92
            r0 = 4096(0x1000, float:5.74E-42)
            byte[] r1 = new byte[r0]     // Catch: java.lang.Throwable -> L8d
        L6b:
            int r0 = r6.read(r1)     // Catch: java.lang.Throwable -> L8d
            if (r0 <= 0) goto L75
            r7.update(r1, r5, r0)     // Catch: java.lang.Throwable -> L8d
            goto L6b
        L75:
            java.lang.String r4 = "%32x"
            r3 = 1
            java.lang.Object[] r2 = new java.lang.Object[r3]     // Catch: java.lang.Throwable -> L8d
            byte[] r1 = r7.digest()     // Catch: java.lang.Throwable -> L8d
            java.math.BigInteger r0 = new java.math.BigInteger     // Catch: java.lang.Throwable -> L8d
            r0.<init>(r3, r1)     // Catch: java.lang.Throwable -> L8d
            r2[r5] = r0     // Catch: java.lang.Throwable -> L8d
            java.lang.String r12 = java.lang.String.format(r4, r2)     // Catch: java.lang.Throwable -> L8d
            r6.close()     // Catch: java.lang.Throwable -> L92 java.lang.Throwable -> L92 java.lang.Throwable -> L92
            goto L97
        L8d:
            r0 = move-exception
            r6.close()     // Catch: java.lang.Throwable -> L91
        L91:
            throw r0     // Catch: java.lang.Throwable -> L92 java.lang.Throwable -> L92 java.lang.Throwable -> L92
        L92:
            r0 = move-exception
            java.lang.String r12 = r0.toString()
        L97:
            java.lang.String r13 = " search path is "
            java.lang.String r1 = kotlin.AnonymousClass008.A0G(r9, r10, r11, r12, r13, r14)
            java.lang.String r0 = "SoLoader"
            android.util.Log.e(r0, r1)
        La2:
            throw r8
        La3:
            java.lang.System.load(r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0UB.A00(java.lang.String, int):void");
    }
}
