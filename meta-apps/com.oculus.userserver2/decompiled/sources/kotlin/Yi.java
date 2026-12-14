package kotlin;

/* loaded from: classes2.dex */
public final class Yi implements ZU {
    /* JADX WARN: Code restructure failed: missing block: B:27:0x00a7, code lost:
    
        if ("close".equalsIgnoreCase(r0) != false) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0032, code lost:
    
        if (r7 == null) goto L10;
     */
    @Override // kotlin.ZU
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.Yo A1X(kotlin.Yk r12) throws java.io.IOException {
        /*
            r11 = this;
            X.Z7 r2 = r12.A04
            X.Yf r3 = r12.A03
            X.Yy r8 = r12.A01
            long r4 = java.lang.System.currentTimeMillis()
            r2.A3D(r8)
            java.lang.String r0 = r8.A01
            boolean r0 = kotlin.X7.A00(r0)
            r7 = 0
            if (r0 == 0) goto L56
            X.ZB r10 = r8.A04
            if (r10 == 0) goto L56
            java.lang.String r1 = "Expect"
            X.Z2 r0 = r8.A02
            java.lang.String r1 = r0.A00(r1)
            java.lang.String r0 = "100-continue"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 == 0) goto L34
            r2.A14()
            r0 = 1
            X.Ym r7 = r2.A2R(r0)
            if (r7 != 0) goto L56
        L34:
            boolean r6 = r10 instanceof kotlin.ZI
            if (r6 == 0) goto Le4
            r0 = r10
            X.ZI r0 = (kotlin.ZI) r0
            int r0 = r0.A00
            long r0 = (long) r0
        L3e:
            X.YA r0 = r2.A0t(r8, r0)
            X.aT r9 = new X.aT
            r9.<init>(r0)
            if (r6 == 0) goto Ld7
            X.ZI r10 = (kotlin.ZI) r10
            byte[] r6 = r10.A01
            r1 = 0
            int r0 = r10.A00
            r9.A37(r6, r1, r0)
        L53:
            r9.close()
        L56:
            r2.finishRequest()
            if (r7 != 0) goto L60
            r0 = 0
            X.Ym r7 = r2.A2R(r0)
        L60:
            r7.A07 = r8
            X.Yb r0 = r3.A01()
            X.YY r0 = r0.A05
            r7.A04 = r0
            r7.A02 = r4
            long r0 = java.lang.System.currentTimeMillis()
            r7.A01 = r0
            X.Yo r0 = r7.A00()
            int r6 = r0.A01
            X.Ym r1 = new X.Ym
            r1.<init>(r0)
            X.ZC r0 = r2.A25(r0)
            r1.A0B = r0
            X.Yo r7 = r1.A00()
            X.Yy r0 = r7.A07
            java.lang.String r4 = "Connection"
            X.Z2 r0 = r0.A02
            java.lang.String r0 = r0.A00(r4)
            java.lang.String r2 = "close"
            boolean r0 = r2.equalsIgnoreCase(r0)
            if (r0 != 0) goto La9
            r1 = 0
            X.Z2 r0 = r7.A06
            java.lang.String r0 = r0.A00(r4)
            if (r0 != 0) goto La3
            r0 = r1
        La3:
            boolean r0 = r2.equalsIgnoreCase(r0)
            if (r0 == 0) goto Lac
        La9:
            r3.A02()
        Lac:
            r0 = 204(0xcc, float:2.86E-43)
            if (r6 == r0) goto Lb4
            r0 = 205(0xcd, float:2.87E-43)
            if (r6 != r0) goto Lef
        Lb4:
            X.ZC r5 = r7.A0B
            long r3 = r5.A00()
            r1 = 0
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 <= 0) goto Lef
            java.lang.String r0 = "HTTP "
            java.lang.StringBuilder r2 = kotlin.AnonymousClass00.A0N(r0)
            r2.append(r6)
            java.lang.String r0 = " had non-zero Content-Length: "
            r2.append(r0)
            long r0 = r5.A00()
            java.net.ProtocolException r0 = kotlin.C0122Wf.A0H(r2, r0)
            throw r0
        Ld7:
            X.ZA r10 = (kotlin.ZA) r10
            retrofit.mime.TypedOutput r1 = r10.A01
            java.io.OutputStream r0 = r9.A26()
            r1.writeTo(r0)
            goto L53
        Le4:
            r0 = r10
            X.ZA r0 = (kotlin.ZA) r0
            retrofit.mime.TypedOutput r0 = r0.A01
            long r0 = r0.length()
            goto L3e
        Lef:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Yi.A1X(X.Yk):X.Yo");
    }
}
