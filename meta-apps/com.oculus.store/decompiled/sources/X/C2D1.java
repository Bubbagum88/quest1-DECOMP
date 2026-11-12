package X;

/* renamed from: X.2D1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2D1 {
    public static final ThreadLocal<byte[]> A00 = new ThreadLocal<byte[]>() { // from class: X.2D3
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ byte[] initialValue() {
            return new byte[1024];
        }
    };

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0028, code lost:
    
        return r4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(java.lang.String r6, byte[] r7) throws java.io.IOException {
        /*
            java.io.FileInputStream r5 = new java.io.FileInputStream
            r5.<init>(r6)
            r4 = 0
        L6:
            int r0 = r7.length     // Catch: java.lang.Throwable -> L29
            if (r4 >= r0) goto L25
            int r0 = r0 - r4
            int r3 = r5.read(r7, r4, r0)     // Catch: java.lang.Throwable -> L29
            if (r3 <= 0) goto L25
            r2 = r4
        L11:
            int r0 = r4 + r3
            if (r2 >= r0) goto L1f
            r1 = r7[r2]     // Catch: java.lang.Throwable -> L29
            r0 = 10
            if (r1 != r0) goto L1c
            goto L21
        L1c:
            int r2 = r2 + 1
            goto L11
        L1f:
            r4 = r0
            goto L6
        L21:
            r5.close()
            return r2
        L25:
            r5.close()
            return r4
        L29:
            r0 = move-exception
            r5.close()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2D1.A00(java.lang.String, byte[]):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0023 A[PHI: r6
  0x0023: PHI (r6v1 boolean) = (r6v0 boolean), (r6v3 boolean) binds: [B:14:0x001c, B:16:0x0021] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A01(byte[] r7, int r8, int r9, int r10) {
        /*
            r2 = 0
        L1:
            if (r8 >= r9) goto L10
            r1 = r7[r8]
            r0 = 32
            if (r1 == r0) goto Ld
            r0 = 9
            if (r1 != r0) goto L10
        Ld:
            int r8 = r8 + 1
            goto L1
        L10:
            if (r8 < r9) goto L47
            r8 = -1
        L13:
            r2 = -9223372036854775808
            if (r8 < 0) goto L60
            r1 = r7[r8]
            r0 = 45
            r6 = 1
            if (r1 == r0) goto L23
            r6 = 0
            r0 = 43
            if (r1 != r0) goto L25
        L23:
            int r8 = r8 + 1
        L25:
            if (r8 >= r9) goto L60
            r0 = r7[r8]
            r5 = 48
            if (r0 < r5) goto L60
            r4 = 57
            if (r0 > r4) goto L60
            r2 = 0
        L33:
            if (r8 >= r9) goto L5c
            r0 = r7[r8]
            if (r0 < r5) goto L5c
            if (r0 > r4) goto L5c
            r0 = 10
            long r2 = r2 * r0
            r0 = r7[r8]
            int r0 = r0 + (-48)
            long r0 = (long) r0
            long r2 = r2 + r0
            int r8 = r8 + 1
            goto L33
        L47:
            if (r2 != r10) goto L4a
            goto L13
        L4a:
            if (r8 >= r9) goto L59
            r1 = r7[r8]
            r0 = 32
            if (r1 == r0) goto L59
            r0 = 9
            if (r1 == r0) goto L59
            int r8 = r8 + 1
            goto L4a
        L59:
            int r2 = r2 + 1
            goto L1
        L5c:
            if (r6 == 0) goto L60
            long r0 = -r2
            return r0
        L60:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2D1.A01(byte[], int, int, int):long");
    }
}
