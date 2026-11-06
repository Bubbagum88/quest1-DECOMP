package X;

/* renamed from: X.25M, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C25M {
    public int A00;
    public long[] A02 = C2AQ.A00;
    public int[] A01 = C25O.A00;

    /* JADX WARN: Code restructure failed: missing block: B:25:0x00a4, code lost:
    
        if (((r20 & ((r20 ^ (-1)) << 6)) & (-9187201950435737472L)) != 0) goto L33;
     */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00ae  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r30) {
        /*
            r29 = this;
            r13 = r30
            r28 = 1
            r1 = r29
            if (r13 == r1) goto Lb5
            boolean r0 = r13 instanceof X.C25M
            r27 = 0
            if (r0 == 0) goto Lb4
            X.25M r13 = (X.C25M) r13
            int[] r12 = r1.A01
            long[] r11 = r1.A02
            int r0 = r11.length
            int r10 = r0 + (-2)
            if (r10 < 0) goto Lb5
            r9 = 0
        L1a:
            r25 = r11[r9]
            r23 = -1
            long r3 = r23 ^ r25
            r0 = 7
            long r3 = r3 << r0
            long r3 = r3 & r25
            r1 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r3 = r3 & r1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto Lae
            int r0 = r9 - r10
            r0 = r0 ^ (-1)
            int r0 = r0 >>> 31
            r8 = 8
            int r7 = 8 - r0
            r6 = 0
        L39:
            if (r6 >= r7) goto Lac
            r3 = 255(0xff, double:1.26E-321)
            long r3 = r3 & r25
            r1 = 128(0x80, double:6.3E-322)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L8f
            int r0 = r9 << 3
            int r0 = r0 + r6
            r5 = r12[r0]
            int r1 = r5 >>> 16
            r1 = r1 ^ r5
            r0 = -862048943(0xffffffffcc9e2d51, float:-8.293031E7)
            int r1 = r1 * r0
            int r0 = r1 >>> 16
            r1 = r1 ^ r0
            r4 = r1 & 127(0x7f, float:1.78E-43)
            int r3 = r13.A00
            int r2 = r1 >>> 7
            r2 = r2 & r3
            r22 = 0
        L5d:
            long[] r0 = r13.A02
            long r20 = X.AnonymousClass003.A0I(r0, r2)
            long r0 = (long) r4
            r16 = 72340172838076673(0x101010101010101, double:7.748604185489348E-304)
            long r0 = r0 * r16
            long r0 = r0 ^ r20
            long r14 = r0 - r16
            long r0 = r0 ^ r23
            long r0 = r0 & r14
            r18 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r0 = r0 & r18
        L79:
            r16 = 0
            int r14 = (r0 > r16 ? 1 : (r0 == r16 ? 0 : -1))
            if (r14 == 0) goto L9a
            int r14 = java.lang.Long.numberOfTrailingZeros(r0)
            int r15 = r14 >> 3
            int r15 = r15 + r2
            r15 = r15 & r3
            int[] r14 = r13.A01
            r14 = r14[r15]
            if (r14 != r5) goto L94
            if (r15 < 0) goto Lb4
        L8f:
            long r25 = r25 >> r8
            int r6 = r6 + 1
            goto L39
        L94:
            r16 = 1
            long r14 = r0 - r16
            long r0 = r0 & r14
            goto L79
        L9a:
            long r14 = r20 ^ r23
            r0 = 6
            long r14 = r14 << r0
            long r20 = r20 & r14
            long r20 = r20 & r18
            int r0 = (r20 > r16 ? 1 : (r20 == r16 ? 0 : -1))
            if (r0 != 0) goto Lb4
            int r22 = r22 + 8
            int r2 = r2 + r22
            r2 = r2 & r3
            goto L5d
        Lac:
            if (r7 != r8) goto Lb5
        Lae:
            if (r9 == r10) goto Lb5
            int r9 = r9 + 1
            goto L1a
        Lb4:
            return r27
        Lb5:
            return r28
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25M.equals(java.lang.Object):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x003e A[PHI: r14
  0x003e: PHI (r14v2 int) = (r14v1 int), (r14v4 int) binds: [B:6:0x001a, B:13:0x003c] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int hashCode() {
        /*
            r15 = this;
            int[] r11 = r15.A01
            long[] r10 = r15.A02
            int r0 = r10.length
            int r9 = r0 + (-2)
            r0 = 0
            if (r9 < 0) goto L44
            r8 = 0
            r14 = 0
        Lc:
            r12 = r10[r8]
            long r3 = X.AnonymousClass003.A0F(r12)
            r1 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r3 = r3 & r1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L3e
            int r0 = r8 - r9
            r0 = r0 ^ (-1)
            int r0 = r0 >>> 31
            r7 = 8
            int r6 = 8 - r0
            r5 = 0
        L27:
            if (r5 >= r6) goto L3c
            r3 = 255(0xff, double:1.26E-321)
            long r3 = r3 & r12
            r1 = 128(0x80, double:6.3E-322)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 >= 0) goto L38
            int r0 = r8 << 3
            int r0 = r0 + r5
            r0 = r11[r0]
            int r14 = r14 + r0
        L38:
            long r12 = r12 >> r7
            int r5 = r5 + 1
            goto L27
        L3c:
            if (r6 != r7) goto L43
        L3e:
            if (r8 == r9) goto L43
            int r8 = r8 + 1
            goto Lc
        L43:
            return r14
        L44:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25M.hashCode():int");
    }

    public final String toString() {
        char c;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append((CharSequence) "[");
        int[] iArr = this.A01;
        long[] jArr = this.A02;
        int length = jArr.length - 2;
        if (length >= 0) {
            int i = 0;
            int i2 = 0;
            loop0: while (true) {
                long j = jArr[i];
                if ((AnonymousClass003.A0F(j) & (-9187201950435737472L)) == -9187201950435737472L) {
                    if (i == length) {
                        break;
                    }
                    i++;
                } else {
                    int i3 = 8 - (((i - length) ^ (-1)) >>> 31);
                    int i4 = 0;
                    while (true) {
                        if (i4 >= i3) {
                            if (i3 != 8) {
                                break;
                            }
                        } else {
                            if ((j & 255) < 128) {
                                int i5 = iArr[(i << 3) + i4];
                                if (i2 != 0) {
                                    sbA0l.append((CharSequence) ", ");
                                }
                                c = '\b';
                                if (i2 == -1) {
                                    sbA0l.append((CharSequence) "...");
                                    break loop0;
                                }
                                sbA0l.append(i5);
                                i2++;
                            } else {
                                c = '\b';
                            }
                            j >>= c;
                            i4++;
                        }
                    }
                }
            }
        }
        sbA0l.append((CharSequence) "]");
        return sbA0l.toString();
    }
}
