package X;

import java.nio.charset.Charset;
import java.util.Arrays;

/* renamed from: X.2UT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2UT {
    public static byte A00(Object obj, long j) {
        return C48462Ua.A01.A00(obj, C48462Ua.A00 + j);
    }

    /* JADX WARN: Removed duplicated region for block: B:82:0x017f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A01(java.lang.String r26, byte[] r27, int r28, int r29) {
        /*
            Method dump skipped, instructions count: 522
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2UT.A01(java.lang.String, byte[], int, int):int");
    }

    /* JADX WARN: Code restructure failed: missing block: B:145:0x01d1, code lost:
    
        r0 = X.C2UR.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x01e0, code lost:
    
        return -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:222:?, code lost:
    
        return -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:223:?, code lost:
    
        return -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:224:?, code lost:
    
        return -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:230:?, code lost:
    
        return -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00ee, code lost:
    
        if (r1 == 0) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x00f1, code lost:
    
        if (r1 == 1) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00f4, code lost:
    
        if (r1 != 2) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x00f6, code lost:
    
        r10 = X.C48462Ua.A01;
        r2 = X.C48462Ua.A00;
        r9 = r10.A00(r19, r2 + r4);
        r1 = r10.A00(r19, r2 + (r4 + 1));
        r0 = X.C2UR.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x010b, code lost:
    
        if (r6 > (-12)) goto L152;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x010d, code lost:
    
        if (r9 > (-65)) goto L222;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x010f, code lost:
    
        if (r1 > (-65)) goto L223;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x0111, code lost:
    
        r0 = r9 << 8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x011a, code lost:
    
        throw new java.lang.AssertionError();
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x011b, code lost:
    
        r1 = A00(r19, r4);
        r0 = X.C2UR.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0123, code lost:
    
        if (r6 > (-12)) goto L224;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0125, code lost:
    
        if (r1 <= (-65)) goto L154;
     */
    /* JADX WARN: Removed duplicated region for block: B:176:0x00bc A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:181:0x0062 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:192:0x016f A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:203:0x0152 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A02(byte[] r19, int r20, int r21) {
        /*
            Method dump skipped, instructions count: 494
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2UT.A02(byte[], int, int):int");
    }

    public String A03(byte[] bytes, int index, int size) throws C2UU {
        Charset charset = AbstractC41661zF.A04;
        String str = new String(bytes, index, size, charset);
        if (str.indexOf(65533) < 0 || Arrays.equals(str.getBytes(charset), Arrays.copyOfRange(bytes, index, size + index))) {
            return str;
        }
        C2UU c2uu = new C2UU("Protocol message had invalid UTF-8.");
        c2uu.unfinishedMessage = null;
        throw c2uu;
    }
}
