package X;

import java.io.IOException;
import java.io.RandomAccessFile;

/* renamed from: X.0S7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0S7 {
    public static final String A00 = "Mp4BoxParser";
    public static final int A0D = A00("moov");
    public static final int A0B = A00("trak");
    public static final int A07 = A00("mdia");
    public static final int A06 = A00("hdlr");
    public static final int A08 = A00("minf");
    public static final int A09 = A00("stbl");
    public static final int A0A = A00("stsd");
    public static final int A04 = A00("dvcC");
    public static final int A05 = A00("dvvC");
    public static final int A0C = A00("vexu");
    public static final int A03 = A00("dec3");
    public static final int A02 = A00("vide");
    public static final int A01 = A00("soun");

    public static int A00(String str) {
        return (str.codePointAt(3) & 255) | ((str.codePointAt(0) & 255) << 24) | ((str.codePointAt(1) & 255) << 16) | ((str.codePointAt(2) & 255) << 8);
    }

    public static long A01(RandomAccessFile randomAccessFile) throws IOException {
        int i = randomAccessFile.read();
        int i2 = randomAccessFile.read();
        int i3 = randomAccessFile.read();
        int i4 = randomAccessFile.read();
        if ((i | i2 | i3 | i4) < 0) {
            throw AnonymousClass000.A0T("Unexpected EOF reading u32");
        }
        return (i2 << 16) | (i << 24) | (i3 << 8) | i4;
    }

    public static long A02(RandomAccessFile randomAccessFile) {
        return (A01(randomAccessFile) << 32) | (A01(randomAccessFile) & 4294967295L);
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x003a, code lost:
    
        return -1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A03(java.io.RandomAccessFile r10, int r11, long r12, long r14) throws java.io.IOException {
        /*
        L0:
            r8 = 8
            long r1 = r12 + r8
            r6 = -1
            int r0 = (r1 > r14 ? 1 : (r1 == r14 ? 0 : -1))
            if (r0 > 0) goto L3a
            r10.seek(r12)
            long r4 = A01(r10)
            long r0 = A01(r10)
            int r3 = (int) r0
            r1 = 1
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 != 0) goto L31
            long r4 = A02(r10)
            r8 = 16
        L22:
            int r0 = (r4 > r8 ? 1 : (r4 == r8 ? 0 : -1))
            if (r0 < 0) goto L3a
            long r1 = r12 + r4
            int r0 = (r1 > r14 ? 1 : (r1 == r14 ? 0 : -1))
            if (r0 > 0) goto L3a
            if (r3 != r11) goto L2f
            return r12
        L2f:
            r12 = r1
            goto L0
        L31:
            r1 = 0
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 != 0) goto L22
            long r4 = r14 - r12
            goto L22
        L3a:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0S7.A03(java.io.RandomAccessFile, int, long, long):long");
    }

    public static long A04(RandomAccessFile randomAccessFile, long j) throws IOException {
        randomAccessFile.seek(j);
        return A01(randomAccessFile) == 1 ? 16L : 8L;
    }

    public static long A05(RandomAccessFile randomAccessFile, long j) throws IOException {
        randomAccessFile.seek(j);
        long jA01 = A01(randomAccessFile);
        if (jA01 != 1) {
            return jA01;
        }
        randomAccessFile.seek(j + 8);
        return A02(randomAccessFile);
    }

    /* JADX WARN: Code restructure failed: missing block: B:155:0x02d7, code lost:
    
        return new X.C37101p2(r14, r13, r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x02d8, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C37101p2 A06(java.io.RandomAccessFile r27, long r28, long r30, long r32) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 729
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0S7.A06(java.io.RandomAccessFile, long, long, long):X.1p2");
    }
}
