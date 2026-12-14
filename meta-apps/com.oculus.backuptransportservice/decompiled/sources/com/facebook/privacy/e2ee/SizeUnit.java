package com.facebook.privacy.e2ee;

/* loaded from: classes.dex */
public enum SizeUnit {
    KILOBYTE;

    public int toBytes(int i) {
        return checkedMultiply(i, 1024);
    }

    private static int checkedMultiply(int i, int i2) {
        long j = i * i2;
        int i3 = (int) j;
        if (i3 == j) {
            return i3;
        }
        throw new ArithmeticException("integer overflow");
    }
}
