package com.facebook.common.dextricks;

/* loaded from: classes.dex */
public class LightClassNotFoundException extends ClassNotFoundException {
    public static final long serialVersionUID = 1;

    public LightClassNotFoundException(String str, Throwable th) {
        super(str, th);
    }

    @Override // java.lang.Throwable
    public synchronized Throwable fillInStackTrace() {
        return this;
    }

    public LightClassNotFoundException(String str) {
        super(str);
    }
}
