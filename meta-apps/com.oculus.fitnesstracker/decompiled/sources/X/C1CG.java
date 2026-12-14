package X;

import java.io.UnsupportedEncodingException;
import java.nio.charset.Charset;

/* renamed from: X.1CG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CG {
    public static final Charset A00 = Charset.forName("UTF-8");

    public static String A00(final byte[] input) {
        int i;
        try {
            int length = input.length;
            byte[] bArr = C1CH.A00;
            int i2 = (length / 3) << 2;
            if (length % 3 > 0) {
                i2 += 4;
            }
            byte[] bArr2 = new byte[i2];
            int i3 = -1;
            int i4 = 0;
            int i5 = 0;
            while (true) {
                int i6 = i4 + 3;
                if (i6 > length) {
                    break;
                }
                int i7 = ((input[i4 + 1] & 255) << 8) | ((input[i4] & 255) << 16) | (input[i4 + 2] & 255);
                bArr2[i5] = bArr[(i7 >> 18) & 63];
                bArr2[i5 + 1] = bArr[(i7 >> 12) & 63];
                bArr2[i5 + 2] = bArr[(i7 >> 6) & 63];
                bArr2[i5 + 3] = bArr[i7 & 63];
                i5 += 4;
                i3--;
                if (i3 == 0) {
                    bArr2[i5] = 10;
                    i5++;
                    i4 = i6;
                    i3 = 19;
                } else {
                    i4 = i6;
                }
            }
            if (i4 != length - 1) {
                if (i4 == length - 2) {
                    int i8 = ((input[i4] & 255) << 10) | ((input[i4 + 1] & 255) << 2);
                    int i9 = i5 + 1;
                    bArr2[i5] = bArr[(i8 >> 12) & 63];
                    int i10 = i9 + 1;
                    bArr2[i9] = bArr[(i8 >> 6) & 63];
                    i = i10 + 1;
                    bArr2[i10] = bArr[i8 & 63];
                }
                return new String(bArr2, "US-ASCII");
            }
            int i11 = (input[i4] & 255) << 4;
            int i12 = i5 + 1;
            bArr2[i5] = bArr[(i11 >> 6) & 63];
            int i13 = i12 + 1;
            bArr2[i12] = bArr[i11 & 63];
            i = i13 + 1;
            bArr2[i13] = 61;
            bArr2[i] = 61;
            return new String(bArr2, "US-ASCII");
        } catch (UnsupportedEncodingException e) {
            throw new AssertionError(e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x00d2, code lost:
    
        if (r2 == r4) goto L49;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x00d4, code lost:
    
        r1 = new byte[r2];
        java.lang.System.arraycopy(r3, 0, r1, 0, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x00da, code lost:
    
        return r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x00fc, code lost:
    
        return r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x00d0, code lost:
    
        if (r13 != 4) goto L41;
     */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00f5 A[EDGE_INSN: B:39:0x00f5->B:40:0x00f5 BREAK  A[LOOP:0: B:2:0x0016->B:63:0x0082, LOOP_LABEL: LOOP:0: B:2:0x0016->B:63:0x0082], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0017 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static byte[] A01(java.lang.String r17) {
        /*
            Method dump skipped, instructions count: 253
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1CG.A01(java.lang.String):byte[]");
    }
}
