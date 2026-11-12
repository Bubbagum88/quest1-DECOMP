package X;

/* renamed from: X.12E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12E {
    public static final int A00(String str, int i) {
        int iDigit = Character.digit(str.charAt(i), 16);
        if (iDigit != -1) {
            return iDigit;
        }
        char cCharAt = str.charAt(i);
        StringBuilder sb = new StringBuilder("Invalid hexadecimal character ");
        sb.append(cCharAt);
        sb.append(" at index ");
        sb.append(i);
        sb.append(" in ");
        sb.append(str);
        throw new IllegalArgumentException(sb.toString());
    }

    public final C12F A01(String str) {
        int length = str.length();
        if ((length & 1) != 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("Hexadecimal string with odd number of characters cannot be converted to bytes: ", str));
        }
        byte[] bArr = new byte[length >> 1];
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int iA00 = (A00(str, i) << 4) | A00(str, i + 1);
            i += 2;
            bArr[i2] = (byte) (iA00 & 255);
            i2++;
        }
        C12F c12f = new C12F(bArr);
        c12f.A00 = str;
        return c12f;
    }
}
