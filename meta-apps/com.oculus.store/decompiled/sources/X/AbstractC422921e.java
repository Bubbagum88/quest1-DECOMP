package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.21e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC422921e<V> {
    public int A00;
    public int A01;
    public long[] A03 = C2AQ.A00;
    public int[] A02 = C25O.A00;
    public Object[] A04 = C1JN.A01;

    public final V A03(int i) {
        int i2 = ((i >>> 16) ^ i) * (-862048943);
        int i3 = i2 ^ (i2 >>> 16);
        int i4 = i3 & StringTreeSet.OFFSET_BASE_ENCODING;
        int i5 = this.A00;
        int i6 = (i3 >>> 7) & i5;
        int i7 = 0;
        while (true) {
            long[] jArr = this.A03;
            int i8 = i6 >> 3;
            int i9 = (i6 & 7) << 3;
            long j = ((jArr[i8 + 1] << (64 - i9)) & ((-i9) >> 63)) | (jArr[i8] >>> i9);
            long j2 = (i4 * 72340172838076673L) ^ j;
            for (long j3 = (j2 ^ (-1)) & (j2 - 72340172838076673L) & (-9187201950435737472L); j3 != 0; j3 &= j3 - 1) {
                int iNumberOfTrailingZeros = ((Long.numberOfTrailingZeros(j3) >> 3) + i6) & i5;
                if (this.A02[iNumberOfTrailingZeros] == i) {
                    if (iNumberOfTrailingZeros >= 0) {
                        return (V) this.A04[iNumberOfTrailingZeros];
                    }
                    return null;
                }
            }
            if ((j & ((j ^ (-1)) << 6) & (-9187201950435737472L)) != 0) {
                return null;
            }
            i7 += 8;
            i6 = (i6 + i7) & i5;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x006b, code lost:
    
        r3 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0076, code lost:
    
        if (((r16 & ((r16 ^ (-1)) << 6)) & (-9187201950435737472L)) != 0) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A04(int r22) {
        /*
            r21 = this;
            r8 = r22
            int r1 = r22 >>> 16
            r1 = r1 ^ r22
            r0 = -862048943(0xffffffffcc9e2d51, float:-8.293031E7)
            int r1 = r1 * r0
            int r0 = r1 >>> 16
            r1 = r1 ^ r0
            r7 = r1 & 127(0x7f, float:1.78E-43)
            r9 = r21
            int r6 = r9.A00
            int r20 = r1 >>> 7
            r20 = r20 & r6
            r19 = 0
        L19:
            long[] r3 = r9.A03
            int r2 = r20 >> 3
            r0 = r20 & 7
            int r1 = r0 << 3
            r10 = r3[r2]
            long r10 = r10 >>> r1
            r18 = 1
            int r0 = r2 + 1
            r16 = r3[r0]
            int r0 = 64 - r1
            long r16 = r16 << r0
            long r3 = (long) r1
            long r1 = -r3
            r0 = 63
            long r1 = r1 >> r0
            long r16 = r16 & r1
            long r16 = r16 | r10
            long r4 = (long) r7
            r2 = 72340172838076673(0x101010101010101, double:7.748604185489348E-304)
            long r4 = r4 * r2
            long r4 = r4 ^ r16
            long r0 = r4 - r2
            r14 = -1
            long r4 = r4 ^ r14
            long r4 = r4 & r0
            r12 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r4 = r4 & r12
        L4c:
            r10 = 0
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 == 0) goto L6b
            int r0 = java.lang.Long.numberOfTrailingZeros(r4)
            int r1 = r0 >> 3
            int r1 = r1 + r20
            r1 = r1 & r6
            r3 = 0
            int[] r0 = r9.A02
            r0 = r0[r1]
            if (r0 != r8) goto L65
            if (r1 < 0) goto L7f
            return r18
        L65:
            r2 = 1
            long r0 = r4 - r2
            long r4 = r4 & r0
            goto L4c
        L6b:
            r3 = 0
            long r1 = r16 ^ r14
            r0 = 6
            long r1 = r1 << r0
            long r16 = r16 & r1
            long r16 = r16 & r12
            int r0 = (r16 > r10 ? 1 : (r16 == r10 ? 0 : -1))
            if (r0 != 0) goto L7f
            int r19 = r19 + 8
            int r20 = r20 + r19
            r20 = r20 & r6
            goto L19
        L7f:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC422921e.A04(int):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0069  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r19) {
        /*
            r18 = this;
            r11 = r19
            r17 = 1
            r2 = r18
            if (r11 == r2) goto L6e
            boolean r0 = r11 instanceof X.AbstractC422921e
            r16 = 0
            if (r0 == 0) goto L5d
            X.21e r11 = (X.AbstractC422921e) r11
            int r1 = r11.A01
            int r0 = r2.A01
            if (r1 != r0) goto L5d
            int[] r10 = r2.A02
            java.lang.Object[] r9 = r2.A04
            long[] r8 = r2.A03
            int r0 = r8.length
            int r7 = r0 + (-2)
            if (r7 < 0) goto L6e
            r6 = 0
        L22:
            r14 = r8[r6]
            long r3 = X.AnonymousClass003.A0F(r14)
            r1 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r3 = r3 & r1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L69
            int r0 = r6 - r7
            r0 = r0 ^ (-1)
            int r0 = r0 >>> 31
            r5 = 8
            int r4 = 8 - r0
            r3 = 0
        L3d:
            if (r3 >= r4) goto L67
            r12 = 255(0xff, double:1.26E-321)
            long r12 = r12 & r14
            r1 = 128(0x80, double:6.3E-322)
            int r0 = (r12 > r1 ? 1 : (r12 == r1 ? 0 : -1))
            if (r0 >= 0) goto L63
            int r0 = r6 << 3
            int r0 = r0 + r3
            r2 = r10[r0]
            r1 = r9[r0]
            java.lang.Object r0 = r11.A03(r2)
            if (r1 != 0) goto L5e
            if (r0 != 0) goto L5d
            boolean r0 = r11.A04(r2)
        L5b:
            if (r0 != 0) goto L63
        L5d:
            return r16
        L5e:
            boolean r0 = r1.equals(r0)
            goto L5b
        L63:
            long r14 = r14 >> r5
            int r3 = r3 + 1
            goto L3d
        L67:
            if (r4 != r5) goto L6e
        L69:
            if (r6 == r7) goto L6e
            int r6 = r6 + 1
            goto L22
        L6e:
            return r17
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC422921e.equals(java.lang.Object):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0049 A[PHI: r15
  0x0049: PHI (r15v2 int) = (r15v1 int), (r15v4 int) binds: [B:6:0x001e, B:13:0x0047] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int hashCode() {
        /*
            r16 = this;
            r0 = r16
            int[] r10 = r0.A02
            java.lang.Object[] r9 = r0.A04
            long[] r8 = r0.A03
            int r0 = r8.length
            int r7 = r0 + (-2)
            r0 = 0
            if (r7 < 0) goto L4f
            r6 = 0
            r15 = 0
        L10:
            r13 = r8[r6]
            long r3 = X.AnonymousClass003.A0F(r13)
            r1 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r3 = r3 & r1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L49
            int r0 = r6 - r7
            r0 = r0 ^ (-1)
            int r0 = r0 >>> 31
            r5 = 8
            int r4 = 8 - r0
            r3 = 0
        L2b:
            if (r3 >= r4) goto L47
            r11 = 255(0xff, double:1.26E-321)
            long r11 = r11 & r13
            r1 = 128(0x80, double:6.3E-322)
            int r0 = (r11 > r1 ? 1 : (r11 == r1 ? 0 : -1))
            if (r0 >= 0) goto L43
            int r0 = r6 << 3
            int r0 = r0 + r3
            r1 = r10[r0]
            r0 = r9[r0]
            int r0 = X.AnonymousClass002.A0B(r0)
            r0 = r0 ^ r1
            int r15 = r15 + r0
        L43:
            long r13 = r13 >> r5
            int r3 = r3 + 1
            goto L2b
        L47:
            if (r4 != r5) goto L4e
        L49:
            if (r6 == r7) goto L4e
            int r6 = r6 + 1
            goto L10
        L4e:
            return r15
        L4f:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC422921e.hashCode():int");
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0069 A[PHI: r5
  0x0069: PHI (r5v2 int) = (r5v1 int), (r5v3 int) binds: [B:10:0x002a, B:22:0x0067] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r19 = this;
            r12 = r19
            int r0 = r12.A01
            if (r0 != 0) goto L9
            java.lang.String r0 = "{}"
            return r0
        L9:
            java.lang.String r0 = "{"
            java.lang.StringBuilder r11 = X.AnonymousClass000.A0o(r0)
            int[] r10 = r12.A02
            java.lang.Object[] r9 = r12.A04
            long[] r8 = r12.A03
            int r0 = r8.length
            int r7 = r0 + (-2)
            if (r7 < 0) goto L6e
            r6 = 0
            r5 = 0
        L1c:
            r17 = r8[r6]
            long r3 = X.AnonymousClass003.A0F(r17)
            r1 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r3 = r3 & r1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L69
            int r0 = r6 - r7
            r0 = r0 ^ (-1)
            int r0 = r0 >>> 31
            r4 = 8
            int r3 = 8 - r0
            r2 = 0
        L37:
            if (r2 >= r3) goto L67
            r15 = 255(0xff, double:1.26E-321)
            long r15 = r15 & r17
            r13 = 128(0x80, double:6.3E-322)
            int r0 = (r15 > r13 ? 1 : (r15 == r13 ? 0 : -1))
            if (r0 >= 0) goto L62
            int r1 = r6 << 3
            int r1 = r1 + r2
            r0 = r10[r1]
            r1 = r9[r1]
            r11.append(r0)
            java.lang.String r0 = "="
            r11.append(r0)
            if (r1 != r12) goto L56
            java.lang.String r1 = "(this)"
        L56:
            r11.append(r1)
            int r5 = r5 + 1
            int r0 = r12.A01
            if (r5 >= r0) goto L62
            X.AnonymousClass000.A1Q(r11)
        L62:
            long r17 = r17 >> r4
            int r2 = r2 + 1
            goto L37
        L67:
            if (r3 != r4) goto L6e
        L69:
            if (r6 == r7) goto L6e
            int r6 = r6 + 1
            goto L1c
        L6e:
            java.lang.String r0 = X.AnonymousClass002.A0q(r11)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC422921e.toString():java.lang.String");
    }
}
