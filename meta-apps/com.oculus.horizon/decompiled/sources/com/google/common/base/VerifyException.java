package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public class VerifyException extends RuntimeException {
    public VerifyException(@NullableDecl String str) {
        super(str);
    }

    public VerifyException() {
    }
}
