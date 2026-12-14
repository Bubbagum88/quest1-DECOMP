package com.facebook.errorreporting.lacrima.common.exception;

/* loaded from: classes.dex */
public class IdentityExceptionAdapter implements ExceptionAdapter {
    public static IdentityExceptionAdapter IDENTITY = new IdentityExceptionAdapter();

    @Override // com.facebook.errorreporting.lacrima.common.exception.ExceptionAdapter
    public Throwable adapt(Throwable th) {
        return th;
    }
}
