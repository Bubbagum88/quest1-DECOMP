package com.facebook.common.procread;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ByteParse {
    public static int maxExponent = 511;
    public static double[] powersOf10 = {10.0d, 100.0d, 10000.0d, 1.0E8d, 1.0E16d, 1.0E32d, 1.0E64d, 1.0E128d, 1.0E256d};
    public static final char[] SPACES = {' ', '\t', '\n', 11, '\f', '\r'};

    public static boolean isDigit(char c) {
        return '0' <= c && c <= '9';
    }

    public static boolean isSpace(char c) {
        int i = 0;
        while (true) {
            char[] cArr = SPACES;
            if (i >= cArr.length) {
                return false;
            }
            if (cArr[i] == c) {
                return true;
            }
            i++;
        }
    }
}
