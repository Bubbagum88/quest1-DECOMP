package X;

import java.io.EOFException;

/* renamed from: X.1Mz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC26281Mz {
    public static final byte[] A00 = "0123456789abcdef".getBytes(AbstractC30771dn.A05);
    public static final long[] A01 = {-1, 9, 99, 999, 9999, 99999, 999999, 9999999, 99999999, 999999999, 9999999999L, 99999999999L, 999999999999L, 9999999999999L, 99999999999999L, 999999999999999L, 9999999999999999L, 99999999999999999L, 999999999999999999L, Long.MAX_VALUE};

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0049, code lost:
    
        r1 = r9[r5];
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x007b, code lost:
    
        if (r16 == false) goto L42;
     */
    /* JADX WARN: Removed duplicated region for block: B:27:0x004e A[LOOP:0: B:7:0x0014->B:27:0x004e, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0051 A[PHI: r0 r2 r3 r4
  0x0051: PHI (r0v6 X.1ND) = (r0v5 X.1ND), (r0v8 X.1ND) binds: [B:19:0x0037, B:21:0x0044] A[DONT_GENERATE, DONT_INLINE]
  0x0051: PHI (r2v5 int) = (r2v4 int), (r2v7 int) binds: [B:19:0x0037, B:21:0x0044] A[DONT_GENERATE, DONT_INLINE]
  0x0051: PHI (r3v5 byte[]) = (r3v4 byte[]), (r3v7 byte[]) binds: [B:19:0x0037, B:21:0x0044] A[DONT_GENERATE, DONT_INLINE]
  0x0051: PHI (r4v4 int) = (r4v3 int), (r4v6 int) binds: [B:19:0x0037, B:21:0x0044] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x004d A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(X.C26051Mc r14, X.C13140i2 r15, boolean r16) {
        /*
            X.1ND r8 = r14.A01
            r14 = -2
            r7 = -1
            if (r8 != 0) goto L9
            if (r16 != 0) goto L7d
            return r7
        L9:
            byte[] r3 = r8.A06
            int r6 = r8.A01
            int r2 = r8.A00
            int[] r9 = r15.A00
            r0 = r8
            r5 = 0
            r13 = -1
        L14:
            int r1 = r5 + 1
            r11 = r9[r5]
            int r10 = r5 + 2
            r1 = r9[r1]
            if (r1 == r7) goto L1f
            r13 = r1
        L1f:
            if (r0 == 0) goto L7b
            r12 = 0
            if (r11 >= 0) goto L56
            int r1 = -r11
            int r11 = r10 + r1
        L27:
            int r4 = r6 + 1
            r1 = r3[r6]
            r6 = r1 & 255(0xff, float:3.57E-43)
            int r5 = r10 + 1
            r1 = r9[r10]
            if (r6 != r1) goto L7e
            r1 = 0
            if (r5 != r11) goto L37
            r1 = 1
        L37:
            if (r4 != r2) goto L51
            X.1ND r0 = r0.A02
            X.C12060fs.A0O(r0)
            int r4 = r0.A01
            byte[] r3 = r0.A06
            int r2 = r0.A00
            if (r0 != r8) goto L51
            if (r1 == 0) goto L7b
            r0 = r12
        L49:
            r1 = r9[r5]
        L4b:
            if (r1 < 0) goto L4e
            return r1
        L4e:
            int r5 = -r1
            r6 = r4
            goto L14
        L51:
            if (r1 != 0) goto L49
            r6 = r4
            r10 = r5
            goto L27
        L56:
            int r4 = r6 + 1
            r1 = r3[r6]
            r6 = r1 & 255(0xff, float:3.57E-43)
            int r5 = r10 + r11
        L5e:
            if (r10 == r5) goto L7e
            r1 = r9[r10]
            if (r6 != r1) goto L78
            int r10 = r10 + r11
            r1 = r9[r10]
            if (r4 != r2) goto L4b
            X.1ND r0 = r0.A02
            X.C12060fs.A0O(r0)
            int r4 = r0.A01
            byte[] r3 = r0.A06
            int r2 = r0.A00
            if (r0 != r8) goto L4b
            r0 = r12
            goto L4b
        L78:
            int r10 = r10 + 1
            goto L5e
        L7b:
            if (r16 == 0) goto L7e
        L7d:
            return r14
        L7e:
            return r13
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC26281Mz.A00(X.1Mc, X.0i2, boolean):int");
    }

    public static final String A01(C26051Mc c26051Mc, long j) throws EOFException {
        if (j > 0) {
            long j2 = j - 1;
            if (c26051Mc.A02(j2) == 13) {
                String strA00 = C26051Mc.A00(AbstractC30771dn.A05, c26051Mc, j2);
                c26051Mc.AMq(2L);
                return strA00;
            }
        }
        String strA002 = C26051Mc.A00(AbstractC30771dn.A05, c26051Mc, j);
        c26051Mc.AMq(1L);
        return strA002;
    }
}
