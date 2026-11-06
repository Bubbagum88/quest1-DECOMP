package com.facebook.common.patch.core;

import X.C12060fs;

/* loaded from: classes.dex */
public final class PatchException extends Exception {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PatchException(String str, Throwable th) {
        super(str, th);
        C12060fs.A0T(str, th);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PatchException(String str) {
        super(str);
        C12060fs.A0P(str, 0);
    }
}
