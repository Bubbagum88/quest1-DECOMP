package com.google.common.base;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public final class Verify {
    @CanIgnoreReturnValue
    public static <T> T verifyNotNull(@NullableDecl T t) {
        Object[] objArr = new Object[0];
        if (t != null) {
            return t;
        }
        throw new VerifyException(Strings.lenientFormat("expected a non-null reference", objArr));
    }
}
