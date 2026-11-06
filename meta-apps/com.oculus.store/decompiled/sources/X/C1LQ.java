package X;

/* renamed from: X.1LQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1LQ {
    public static final String A00(int i) {
        if (i == 0) {
            return "0";
        }
        char[] cArr = C1L9.A00;
        int i2 = 0;
        char[] cArr2 = {cArr[(i >> 28) & 15], cArr[(i >> 24) & 15], cArr[(i >> 20) & 15], cArr[(i >> 16) & 15], cArr[(i >> 12) & 15], cArr[(i >> 8) & 15], cArr[(i >> 4) & 15], cArr[i & 15]};
        while (cArr2[i2] == '0' && (i2 = i2 + 1) < 8) {
        }
        if (i2 < 0) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0S("startIndex: ", ", endIndex: ", ", size: ", i2, 8, 8));
        }
        if (i2 <= 8) {
            return new String(cArr2, i2, 8 - i2);
        }
        throw AnonymousClass000.A0V(AbstractC10410d4.A0L("startIndex: ", " > endIndex: ", i2, 8));
    }

    public static final void A01(long j, long j2, long j3) {
        if ((j2 | j3) < 0 || j2 > j || j - j2 < j3) {
            StringBuilder sb = new StringBuilder("size=");
            sb.append(j);
            sb.append(" offset=");
            sb.append(j2);
            sb.append(" byteCount=");
            sb.append(j3);
            throw new ArrayIndexOutOfBoundsException(sb.toString());
        }
    }
}
