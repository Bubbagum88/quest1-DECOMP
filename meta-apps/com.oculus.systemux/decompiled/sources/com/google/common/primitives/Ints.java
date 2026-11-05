package com.google.common.primitives;

import com.google.common.annotations.GwtCompatible;
import com.oculus.library.database.contract.LibraryDBContract;

@GwtCompatible
/* loaded from: classes.dex */
public final class Ints {
    public static int saturatedCast(long j) {
        if (j > 2147483647L) {
            return Integer.MAX_VALUE;
        }
        if (j < LibraryDBContract.VERSION_NOT_INSTALLED) {
            return Integer.MIN_VALUE;
        }
        return (int) j;
    }

    private Ints() {
    }
}
