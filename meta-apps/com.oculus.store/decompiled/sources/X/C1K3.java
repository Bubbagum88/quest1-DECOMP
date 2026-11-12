package X;

/* renamed from: X.1K3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1K3 extends AbstractC39661u4 {
    /* JADX WARN: Removed duplicated region for block: B:9:0x0055  */
    @Override // X.AbstractC39661u4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C39501tl A00(X.C437627t r7) {
        /*
            r6 = this;
            android.net.Uri r0 = r7.A04
            java.lang.String r5 = r0.toString()
            r0 = 5
            r4 = 0
            java.lang.String r1 = r5.substring(r4, r0)
            java.lang.String r0 = "data:"
            boolean r0 = r1.equals(r0)
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            X.AbstractC28951ad.A01(r0)
            r0 = 44
            int r2 = r5.indexOf(r0)
            int r1 = r2 + 1
            int r0 = r5.length()
            java.lang.String r3 = r5.substring(r1, r0)
            java.lang.String r2 = r5.substring(r4, r2)
            java.lang.String r1 = ";"
            boolean r0 = r2.contains(r1)
            if (r0 == 0) goto L55
            java.lang.String[] r1 = r2.split(r1)
            int r0 = r1.length
            int r0 = r0 + (-1)
            r1 = r1[r0]
            java.lang.String r0 = "base64"
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L55
            byte[] r0 = android.util.Base64.decode(r3, r4)
        L4a:
            java.io.ByteArrayInputStream r1 = new java.io.ByteArrayInputStream
            r1.<init>(r0)
            int r0 = r0.length
            X.1tl r0 = r6.A01(r1, r0)
            return r0
        L55:
            java.lang.String r0 = android.net.Uri.decode(r3)
            r0.getClass()
            byte[] r0 = r0.getBytes()
            goto L4a
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1K3.A00(X.27t):X.1tl");
    }

    @Override // X.AbstractC39661u4
    public final String A02() {
        return "DataFetchProducer";
    }
}
