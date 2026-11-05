package com.facebook.fbtrace.utils;

import java.util.Random;

/* loaded from: classes.dex */
public class FbTraceId {
    private static final Random random = new Random();

    public static String encode(long j) {
        return internalEncode(j, 11);
    }

    private static String internalEncode(long j, int i) {
        if (i < 0) {
            throw new IllegalArgumentException("n must be positive");
        }
        if (j < 0) {
            throw new IllegalArgumentException("Cannot internalEncode negative integer " + j);
        }
        if (j > (1 << Math.min(63, i * 6)) - 1) {
            throw new IllegalArgumentException("Cannot internalEncode integer " + j + " in " + i + " chars");
        }
        StringBuilder sb = new StringBuilder();
        for (int i2 = 0; i2 < i; i2++) {
            sb.append("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/".charAt((int) (j % 64)));
            j >>= 6;
        }
        if (j > 0) {
            throw new IllegalArgumentException("Number won't fit in string");
        }
        sb.reverse();
        return sb.toString();
    }
}
