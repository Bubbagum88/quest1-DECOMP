package com.oculus.messengervr.fb.exceptions;

/* loaded from: classes2.dex */
public class ThreadOperationException extends RuntimeException {
    public ThreadOperationException(String str, Throwable th) {
        super(str, th);
    }

    public ThreadOperationException(String str) {
        super(str);
    }

    public ThreadOperationException(Throwable th) {
        super(th);
    }
}
