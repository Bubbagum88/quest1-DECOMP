package X;

/* renamed from: X.0SN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SN {
    /* JADX WARN: Removed duplicated region for block: B:31:0x0070  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(android.media.MediaCrypto r8, android.media.MediaFormat r9, android.view.Surface r10, X.C0SU r11, java.lang.Object r12, java.lang.String r13, X.C0SO r14, int r15) {
        /*
            r7 = r12
            X.07O r0 = X.C07O.A1A
            boolean r0 = X.C07Q.A03(r0)
            r4 = r8
            r5 = r9
            r6 = r10
            r3 = r14
            r8 = r15
            if (r0 == 0) goto L77
            java.lang.String r0 = "meta.dav1d.av1.decoder"
            boolean r0 = r0.equals(r13)
            if (r0 == 0) goto L77
            java.lang.String r0 = "mime"
            java.lang.String r1 = r9.getString(r0)
            java.lang.String r0 = "video/av01"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L77
            X.0Sk r0 = r11.A0S
            boolean r0 = X.C06850Sk.A03(r0)
            if (r0 == 0) goto L77
            boolean r0 = r12 instanceof X.C0DL
            if (r0 == 0) goto L77
            java.lang.String r1 = "max-input-size"
            boolean r0 = r9.containsKey(r1)
            if (r0 == 0) goto L77
            int r2 = r9.getInteger(r1)
            if (r2 <= 0) goto L77
            r1 = r7
            X.0DL r1 = (X.C0DL) r1
            exoplayer2.av1.src.Dav1dMediaCodecAdapterSetting r1 = (exoplayer2.av1.src.Dav1dMediaCodecAdapterSetting) r1
            int r0 = r1.initialInputBufferSizeBytes
            int r2 = java.lang.Math.max(r0, r2)
            r0 = 8388608(0x800000, float:1.1754944E-38)
            if (r2 > r0) goto L73
            exoplayer2.av1.src.Dav1dMediaCodecAdapterSetting r7 = r1.withInitialInputBufferSizeBytes(r2)
            int r0 = r14.A3p()
            r1 = 0
            if (r0 < 0) goto L70
            java.nio.ByteBuffer r0 = r14.A7d(r0)     // Catch: java.lang.Throwable -> L65
            if (r0 == 0) goto L6b
            int r0 = r0.capacity()     // Catch: java.lang.Throwable -> L65
            if (r0 < r2) goto L6b
            goto L6a
        L65:
            r0 = move-exception
            r14.flush()
            throw r0
        L6a:
            r1 = 1
        L6b:
            r14.flush()
            if (r1 != 0) goto L73
        L70:
            r14.AJx()
        L73:
            r3.A2o(r4, r5, r6, r7, r8)
            return
        L77:
            r3.A2o(r4, r5, r6, r7, r8)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SN.A00(android.media.MediaCrypto, android.media.MediaFormat, android.view.Surface, X.0SU, java.lang.Object, java.lang.String, X.0SO, int):void");
    }
}
