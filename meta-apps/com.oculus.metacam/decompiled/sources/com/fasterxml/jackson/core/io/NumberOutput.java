package com.fasterxml.jackson.core.io;

import com.facebook.acra.constants.ErrorReportingConstants;

/* loaded from: classes.dex */
public final class NumberOutput {
    public static int BILLION = 1000000000;
    public static final char[] FULL_TRIPLETS;
    public static final byte[] FULL_TRIPLETS_B;
    public static final char[] LEADING_TRIPLETS;
    public static long MAX_INT_AS_LONG = 2147483647L;
    public static int MILLION = 1000000;
    public static long MIN_INT_AS_LONG = -2147483648L;
    public static final String SMALLEST_LONG = String.valueOf(Long.MIN_VALUE);
    public static long TEN_BILLION_L = 10000000000L;
    public static long THOUSAND_L = 1000;
    public static final String[] sSmallIntStrs;
    public static final String[] sSmallIntStrs2;

    static {
        char[] cArr = new char[4000];
        LEADING_TRIPLETS = cArr;
        char[] cArr2 = new char[4000];
        FULL_TRIPLETS = cArr2;
        int i = 0;
        int i2 = 0;
        while (i < 10) {
            char c = (char) (i + 48);
            char c2 = i == 0 ? (char) 0 : c;
            int i3 = 0;
            while (i3 < 10) {
                char c3 = (char) (i3 + 48);
                char c4 = (i == 0 && i3 == 0) ? (char) 0 : c3;
                for (int i4 = 0; i4 < 10; i4++) {
                    char c5 = (char) (i4 + 48);
                    cArr[i2] = c2;
                    int i5 = i2 + 1;
                    cArr[i5] = c4;
                    int i6 = i2 + 2;
                    cArr[i6] = c5;
                    cArr2[i2] = c;
                    cArr2[i5] = c3;
                    cArr2[i6] = c5;
                    i2 += 4;
                }
                i3++;
            }
            i++;
        }
        byte[] bArr = new byte[4000];
        FULL_TRIPLETS_B = bArr;
        for (int i7 = 0; i7 < 4000; i7++) {
            bArr[i7] = (byte) cArr2[i7];
        }
        sSmallIntStrs = new String[]{"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "10"};
        sSmallIntStrs2 = new String[]{ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL, "-2", "-3", "-4", "-5", "-6", "-7", "-8", "-9", "-10"};
    }

    public static String toString(int i) {
        String[] strArr = sSmallIntStrs;
        if (i < strArr.length) {
            if (i >= 0) {
                return strArr[i];
            }
            int i2 = (-i) - 1;
            String[] strArr2 = sSmallIntStrs2;
            if (i2 < strArr2.length) {
                return strArr2[i2];
            }
        }
        return Integer.toString(i);
    }
}
