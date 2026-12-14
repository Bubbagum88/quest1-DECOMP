package com.oculus.websafety.utils;

/* loaded from: classes.dex */
public final class HexString {
    public static byte[] decode(String str) {
        if (str.length() % 2 == 1) {
            throw new IllegalArgumentException("malformed input");
        }
        byte[] bArr = new byte[str.length() / 2];
        for (int i = 0; i < str.length() / 2; i++) {
            int i2 = i * 2;
            int digit = Character.digit(str.charAt(i2), 16);
            int digit2 = Character.digit(str.charAt(i2 + 1), 16);
            if (digit == -1 || digit2 == -1) {
                throw new IllegalArgumentException("invalid character");
            }
            bArr[i] = (byte) ((digit << 4) + digit2);
        }
        return bArr;
    }

    public static String encode(byte[] bArr) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < bArr.length; i++) {
            char forDigit = Character.forDigit((bArr[i] >> 4) & 15, 16);
            char forDigit2 = Character.forDigit(bArr[i] & 15, 16);
            stringBuffer.append(forDigit);
            stringBuffer.append(forDigit2);
        }
        return stringBuffer.toString();
    }
}
