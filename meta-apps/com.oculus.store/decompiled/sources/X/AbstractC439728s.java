package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.28s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC439728s<K, V> {
    public int A00;
    public long[] A01 = C2AQ.A00;
    public Object[] A02;
    public Object[] A03;

    public AbstractC439728s() {
        Object[] objArr = C1JN.A01;
        this.A02 = objArr;
        this.A03 = objArr;
    }

    private final V A00(K k) {
        int i = 0;
        int iA0B = AnonymousClass002.A0B(k);
        int i2 = (iA0B ^ (iA0B >>> 16)) * (-862048943);
        int i3 = i2 ^ (i2 >>> 16);
        int i4 = i3 & StringTreeSet.OFFSET_BASE_ENCODING;
        int i5 = this.A00;
        int i6 = i3 >>> 7;
        while (true) {
            int i7 = i6 & i5;
            long jA0I = AnonymousClass003.A0I(this.A01, i7);
            long j = (i4 * 72340172838076673L) ^ jA0I;
            for (long j2 = (j ^ (-1)) & (j - 72340172838076673L) & (-9187201950435737472L); j2 != 0; j2 &= j2 - 1) {
                int iNumberOfTrailingZeros = ((Long.numberOfTrailingZeros(j2) >> 3) + i7) & i5;
                if (C12060fs.areEqual(this.A02[iNumberOfTrailingZeros], k)) {
                    if (iNumberOfTrailingZeros >= 0) {
                        return (V) this.A03[iNumberOfTrailingZeros];
                    }
                    return null;
                }
            }
            if ((jA0I & ((jA0I ^ (-1)) << 6) & (-9187201950435737472L)) != 0) {
                return null;
            }
            i += 8;
            i6 = i7 + i;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x00ba, code lost:
    
        if (((r21 & ((r21 ^ (-1)) << 6)) & (-9187201950435737472L)) != 0) goto L40;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00cb  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r31) {
        /*
            Method dump skipped, instructions count: 211
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC439728s.equals(java.lang.Object):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x004d A[PHI: r15
  0x004d: PHI (r15v2 int) = (r15v1 int), (r15v4 int) binds: [B:6:0x001e, B:13:0x004b] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int hashCode() {
        /*
            r16 = this;
            r0 = r16
            java.lang.Object[] r10 = r0.A02
            java.lang.Object[] r9 = r0.A03
            long[] r8 = r0.A01
            int r0 = r8.length
            int r7 = r0 + (-2)
            r0 = 0
            if (r7 < 0) goto L53
            r6 = 0
            r15 = 0
        L10:
            r13 = r8[r6]
            long r3 = X.AnonymousClass003.A0F(r13)
            r1 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r3 = r3 & r1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L4d
            int r0 = r6 - r7
            r0 = r0 ^ (-1)
            int r0 = r0 >>> 31
            r5 = 8
            int r4 = 8 - r0
            r3 = 0
        L2b:
            if (r3 >= r4) goto L4b
            r11 = 255(0xff, double:1.26E-321)
            long r11 = r11 & r13
            r1 = 128(0x80, double:6.3E-322)
            int r0 = (r11 > r1 ? 1 : (r11 == r1 ? 0 : -1))
            if (r0 >= 0) goto L47
            int r0 = r6 << 3
            int r0 = r0 + r3
            r1 = r10[r0]
            r0 = r9[r0]
            int r1 = X.AnonymousClass002.A0B(r1)
            int r0 = X.AnonymousClass002.A0B(r0)
            r0 = r0 ^ r1
            int r15 = r15 + r0
        L47:
            long r13 = r13 >> r5
            int r3 = r3 + 1
            goto L2b
        L4b:
            if (r4 != r5) goto L52
        L4d:
            if (r6 == r7) goto L52
            int r6 = r6 + 1
            goto L10
        L52:
            return r15
        L53:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC439728s.hashCode():int");
    }

    public final String toString() {
        return "{}";
    }
}
