package com.facebook;

/* loaded from: classes2.dex */
public class FacebookOperationCanceledException extends FacebookException {
    public static final long serialVersionUID = 1;

    public FacebookOperationCanceledException(String str, Throwable th) {
        super(str, th);
    }

    public FacebookOperationCanceledException(String str) {
        super(str);
    }

    public FacebookOperationCanceledException(Throwable th) {
        super(th);
    }

    public FacebookOperationCanceledException() {
    }
}
