package com.google.common.primitives;

import com.facebook.inject.statics.KeyType;
import com.google.common.annotations.GwtCompatible;

@GwtCompatible
/* loaded from: classes.dex */
public final class Ints {
    public static int saturatedCast(long j) {
        if (j > 2147483647L) {
            return Integer.MAX_VALUE;
        }
        return j < -2147483648L ? KeyType.DEFAULT_INT_KEY : (int) j;
    }

    private Ints() {
    }
}
