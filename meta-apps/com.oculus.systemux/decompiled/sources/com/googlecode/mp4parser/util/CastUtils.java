package com.googlecode.mp4parser.util;

import com.oculus.library.database.contract.LibraryDBContract;

/* loaded from: classes2.dex */
public class CastUtils {
    public static int l2i(long j) {
        if (j <= 2147483647L && j >= LibraryDBContract.VERSION_NOT_INSTALLED) {
            return (int) j;
        }
        throw new RuntimeException("A cast to int has gone wrong. Please contact the mp4parser discussion group (" + j + ")");
    }
}
