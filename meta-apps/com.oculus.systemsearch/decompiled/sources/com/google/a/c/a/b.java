package com.google.a.c.a;

/* loaded from: classes.dex */
final class b extends Throwable {
    b(String str) {
        super(str);
    }

    @Override // java.lang.Throwable
    public final synchronized Throwable fillInStackTrace() {
        return this;
    }
}
