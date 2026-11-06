package X;

import java.util.Arrays;

/* renamed from: X.1L6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1L6 {
    /* JADX WARN: Removed duplicated region for block: B:20:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0060 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C1L8 A00(java.lang.String r14) {
        /*
            Method dump skipped, instructions count: 211
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1L6.A00(java.lang.String):X.1L8");
    }

    public static final C1L8 A01(String str) {
        C12060fs.A0P(str, 0);
        C1L8 c1l8 = new C1L8(str.getBytes(AbstractC30771dn.A05));
        c1l8.A01 = str;
        return c1l8;
    }

    public static final C1L8 A02(byte... bArr) {
        C12060fs.A0P(bArr, 0);
        byte[] bArrCopyOf = Arrays.copyOf(bArr, bArr.length);
        C12060fs.A0L(bArrCopyOf);
        return new C1L8(bArrCopyOf);
    }
}
